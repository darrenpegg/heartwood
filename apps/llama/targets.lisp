;;; -*- Mode: Lisp; Package: LLAMA -*-
;;; What's best on which GPU. The graph and the model's file are the same everywhere; the kernels' shapes, and how the weights lie in memory, are the target's. Ours.
;;; An entry: a name, then what differs from the entry it's LIKE. The one used is that whose name is the longest beginning of the GPU's own ("Apple M4 Max": "Apple M4 Max", else "Apple M4", else "Apple"),
;;; else :ANY. (tune model) times the choices on the machine it runs on, and writes what was fastest to *TUNED-FILE*, whose entries come before these. MEASURED says where the numbers are from: what's not measured is a guess
(in-package "LLAMA")

(defparameter *targets*
  '((:any :lanes 32				;threads that step together
	  :rows 4				;of a matrix, that a group of threads does for one token: a power of 2
	  :few 8				;tokens that a group does at once, when there are several: 1, 2, 4 or 8. The weights are read once for all of them
	  :least-groups 1			;of a matrix: if it would have fewer, each does fewer rows
	  :guessed-from 98304			;the draft chooses from so many of the commonest tokens, while the text has few others: a multiple of 4096
	  :expert-rows 4			;as :ROWS, in experts for several tokens
	  :expert-tokens 4			;and how many tokens at once: 1, 2, 4 or 8. What isn't used costs too: the kernel has registers for the most there can be
	  :delta-teams 4 :delta-pieces 1	;a head's rows are shared out over so many teams of lanes in a group, and so many groups
	  :mixed-teams 4		;in a group of the streams' mixture, for few tokens
	  :delta-rows 8			;of a delta net's state, that a team of lanes does together
	  :shrunk-rows 4			;of the matrix that makes the streams' mixture. Fewer: more groups, that wait less for each other's memory
	  :short t				;whether the vectors are kept in 16 bits in registers
	  :alone nil				;for one token alone: whether the kernels for a few are used too
	  :products nil				;the GPU's own products of matrices that the wide kernels can use: :SQUARES, 8 by 8; NIL: no wide kernels
	  :team-tokens 2			;in the wide kernels: eights of tokens a team of lanes does, 2 or 4
	  :eights nil			;whether squares of 8 by 8 are multiplied straight from the lanes' registers: for many tokens by KEPT-TIMES and EXPERTS-KEPT; and whether eight tokens go through matrices in 8 bits as one matrix of 8 by 8, straight from the lanes' registers: it's known which elements a lane has only where that was tried
	  :copy-vectors nil			;in them: whether the vectors are copied to the group's memory first
	  :sum-threads 256			;for one vector's sum of squares
	  :many-tokens 32			;in programs for many, that want the same expert and share its unpacked weights: 8, 16 or 32
	  :attention-heads 2		;done together, of those that have the same keys
	  :attention-teams 8			;that share the tokens so far
	  :batch 128				;tokens read at once
	  :measured nil)
    ("NVIDIA" :like :any :alone t :measured "2026-12-30, on an RTX 2070 Super Max-Q")	;its threads share the registers of a core: kernels that keep little in them go a third faster
    ("Apple" :like :any :products :squares)	;M1 and on have them
    ("Apple M1" :like "Apple") ("Apple M2" :like "Apple") ("Apple M3" :like "Apple")
    ("Apple M4" :like "Apple" :eights t :batch 512 :least-groups 256 :expert-rows 2 :delta-teams 1 :delta-pieces 16 :mixed-teams 1)
    ("Apple M4 Max" :like "Apple M4" :measured "2026-12-28, 40 cores")
    ("Apple M5" :like "Apple M4" :eights nil)))		;it has products of its own for whole tiles, in each core, that need another kernel: not written yet
(defparameter *choices* '((:rows 2 4 8) (:sum-threads 32 128 256) (:attention-teams 4 8)))	;what TUNE tries for one token at a time
(defparameter *few-choices* '((:few 4 8) (:least-groups 1 128 256 512) (:expert-rows 2 4 8) (:expert-tokens 2 4 8) (:short nil t)))	;for eight
(defparameter *wide-choices* '((:team-tokens 2 4) (:copy-vectors nil t)))	;and for many
(defvar *tuned-file* nil)
(defvar *tuned* nil)
(defvar *target* nil)				;the entry in use, with all it's like put together

(defun gpu-name () (kernel::%hal 71) (let* ((v (kernel:make-c-array 256)) (n (kernel:with-lock (kernel:*draw-lock*) (kernel::%hal 78 (kernel::data-address v) 256)))) (letters (subseq v 0 n))))
(defun entry (name) (or (assoc name *tuned* :test #'equal) (assoc name *targets* :test #'equal) (error "No target's called ~S" name)))
(defun whole-entry (name) (let* ((facts (cdr (entry name))) (like (getf facts :like))) (append facts (if like (whole-entry like) nil))))
(defun entry-for (gpu)				;the name of the entry that's nearest
  (let ((best :any)) (dolist (e (append *tuned* *targets*) best) (let ((n (car e))) (if (and (stringp n) (<= (length n) (length gpu)) (string= n gpu :end2 (length n)) (or (eq best :any) (> (length n) (length best)))) (setq best n))))))
(defun use-target (name) (setq *target* (whole-entry name)) name)
(defun the-target () (or *target* (progn (if (and *tuned-file* (probe-file *tuned-file*)) (with-open-file (s *tuned-file*) (setq *tuned* (let ((*read-eval* nil)) (read s nil nil))))) (use-target (entry-for (gpu-name))) *target*)))
(defun target (fact) (let ((x (getf (the-target) fact :none))) (if (eq x :none) (error "The target doesn't say its ~S" fact) x)))

;;; ---- found by trying. One fact at a time: they hardly touch each other
(defun fastest (tries function) (let ((least nil)) (dotimes (i tries least) (let ((t0 (get-internal-real-time))) (funcall function) (let ((x (- (get-internal-real-time) t0))) (if (or (null least) (< x least)) (setq least x)))))))
(defun tune (model &key (file *tuned-file*) (tries 12) (context 512) (stream *standard-output*))	;gives the new entry
  (let* ((gpu (gpu-name)) (found nil) (first (load-program model :most 1 :context context :choose t)) (old (the-target)))
    (flet ((try-all (choices across)
	     (dolist (c choices)
	       (let ((best nil) (least nil) (times nil))
		 (dolist (x (cdr c))
		   (setq *target* (list* (car c) x (append found old)))
		   (let* ((p (let ((*wide* (> across 8))) (load-program model :most across :context context :choose t :like first))) (ids (loop repeat across collect 300)) (time (progn (evaluate p ids 0) (fastest tries #'(lambda () (evaluate p ids 0))))))
		     (release-program p) (push (cons x time) times) (if (or (null least) (< time least)) (setq least time best x))))
		 (setf (getf found (car c)) best)
		 (if stream (format stream "~&~S~{ ~S~}~%" (car c) (mapcan #'(lambda (e) (list (car e) (list (cdr e) 'us))) (reverse times))))))))
      (unwind-protect (progn (try-all *choices* 1) (setq *target* old) (try-all *few-choices* 8) (if (target :products) (try-all *wide-choices* 128))) (setq *target* old) (release-program first)))
    (let ((e (list* gpu :like (let ((n (entry-for gpu))) (if (equal n gpu) (getf (cdr (entry n)) :like :any) n)) :measured "by TUNE" found)))
      (setq *tuned* (cons e (remove gpu *tuned* :key #'car :test #'equal))) (if file (with-open-file (s file :direction :output :if-exists :supersede) (prin1 *tuned* s) (terpri s))) (use-target gpu) e)))
