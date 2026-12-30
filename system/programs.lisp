;;; -*- Mode: Lisp; Package: PROGRAMS -*-
;;; Other programs of this machine, run from here: git, make, ffmpeg. The machine layer starts them, and keeps the register of them (hal/program.txt). No shell's between: a command is a list, and what's in it reaches the program as it is. Ours
;;;   (programs:run-program '("git" "status") :folder "~/heartwood")     what it wrote, a text; what it ended with, 0 if all's well
;;;   (programs:run-program '("make") :output #'write-string)             as it comes
;;;   (programs:run-program '("sort") :input "b
;;; a")
(defpackage "PROGRAMS" (:use "COMMON-LISP") (:export #:run-program #:start-program #:next-output #:send #:send-end #:interrupt #:end #:close-program #:program #:program-command #:program-code #:program-trouble #:cannot-start #:failed #:failed-code #:failed-output #:too-long #:program-stopped #:split-command #:join-command #:without-codes
						     #:running #:running-p #:all-running #:running-command #:running-folder #:running-process #:running-since #:end-running #:interrupt-running))
(in-package "PROGRAMS")

(define-condition program-trouble (error) ((text :initarg :text)) (:report (lambda (c s) (write-string (slot-value c 'text) s))))
(define-condition cannot-start (program-trouble) ())
(define-condition too-long (program-trouble) ())
(define-condition program-stopped (program-trouble) () (:default-initargs :text "It was stopped"))
(define-condition failed (program-trouble) ((code :initarg :code :reader failed-code) (output :initarg :output :reader failed-output)))	;only signalled if RUN-PROGRAM is asked to CHECK
(defun program-wrong (kind text &rest l) (error kind :text (apply #'format nil (kernel::tr text :format) l)))

;;; ---- letters. A piece of what a program writes may end within one: what's left over waits for the next
(defun text-from-octets (v from to)		;a letter that isn't UTF-8 is �. Gives the text, and up to where it goes
  (let ((s (make-string (- to from))) (n 0) (i from))
    (declare (fixnum n i from to))
    (flet ((put (c) (setf (schar s n) (code-char c)) (setq n (the fixnum (1+ n)))))
      (loop
	(if (>= i to) (return))
	(let ((b (aref v i))) (declare (fixnum b))
	  (if (< b 128) (progn (put b) (setq i (the fixnum (1+ i))))
	      (let* ((more (cond ((< b 194) 0) ((< b 224) 1) ((< b 240) 2) ((< b 245) 3) (t 0))) (c (if (= more 0) 65533 (logand b (ash 63 (- more))))) (k 0))
		(declare (fixnum more c k))
		(loop (if (>= k more) (return)) (if (>= (+ i k 1) to) (return-from text-from-octets (values (subseq s 0 n) i)))
		      (let ((x (aref v (+ i k 1)))) (declare (fixnum x)) (if (= (logand x 192) 128) (progn (setq c (logior (ash c 6) (logand x 63))) (setq k (the fixnum (1+ k)))) (progn (setq c 65533) (return)))))
		(put (if (or (> c 1114111) (<= 55296 c 57343) (< c (case more ((1) 128) ((2) 2048) ((3) 65536) (t 0)))) 65533 c)) (setq i (the fixnum (+ i 1 k))))))))
    (values (if (= n (length s)) s (subseq s 0 n)) i)))
(defun without-codes ()				;a function of a text that gives it without what's meant for a terminal: colors, titles, lines written over. It remembers where it was, for the next piece
  (let ((state nil) (return-seen nil))
    #'(lambda (text)
	(with-output-to-string (o)
	  (loop for c across text do
	    (case state
	      ((:escape) (setq state (case c ((#\[) :code) ((#\]) :title) ((#\( #\)) :one) (t nil))))
	      ((:code) (if (char<= #\@ c #\~) (setq state nil)))
	      ((:one) (setq state nil))
	      ((:title) (cond ((= (char-code c) 7) (setq state nil)) ((= (char-code c) 27) (setq state :one))))
	      (t (if return-seen (progn (setq return-seen nil) (if (char/= c #\Newline) (terpri o))))
		 (cond ((= (char-code c) 27) (setq state :escape)) ((= (char-code c) 13) (setq return-seen t)) ((or (>= (char-code c) 32) (char= c #\Newline) (char= c #\Tab)) (write-char c o))))))))))

;;; ---- a command as it's typed, and as a list. Quotes and \ are as a shell has them; nothing else is: no * and no |
(defun split-command (line)
  (let ((words nil) (word nil) (quote nil) (i 0) (n (length line)))
    (flet ((put (c) (push c word)) (ended () (if word (progn (push (coerce (nreverse (remove :begun word)) 'simple-string) words) (setq word nil)))))
      (loop
	(if (>= i n) (return))
	(let ((c (char line i)) (next (if (< (1+ i) n) (char line (1+ i)) nil)))
	  (cond ((eql quote #\') (if (char= c #\') (setq quote nil) (put c)))
		((eql quote #\") (cond ((char= c #\") (setq quote nil)) ((and (char= c #\\) next (find next "\"\\$`")) (put next) (incf i)) (t (put c))))
		((find c "'\"") (setq quote c) (put :begun))
		((char= c #\\) (if next (progn (put next) (incf i)) (program-wrong 'program-trouble "A \\ at the end has nothing after it")))
		((or (char<= c #\Space)) (ended))
		(t (put c))))
	(incf i))
      (if quote (program-wrong 'program-trouble "The ~A isn't closed" quote)) (ended) (nreverse words))))
(defun join-command (l)				;what SPLIT-COMMAND would take apart like that
  (with-output-to-string (o)
    (let ((first t)) (dolist (w l) (if first (setq first nil) (write-char #\Space o))
			     (if (and (string/= w "") (every #'(lambda (c) (or (alphanumericp c) (find c "-_./:=,+@%^~"))) w)) (write-string w o) (progn (write-char #\' o) (loop for c across w do (if (char= c #\') (write-string "'\\''" o) (write-char c o))) (write-char #\' o)))))))

;;; ---- one that's been started from here. Only the process that started it takes what it writes
(defstruct (program (:constructor new-program (number command)) (:print-function print-program)) number command (code nil) (to-send nil) (sent 0) (ending nil) (left (list nil nil)) (open (list nil nil)) (quiet nil) (octets (make-array 65536 :element-type '(unsigned-byte 8))))
;;   CODE: once it has ended. TO-SEND: octets, from SENT on; ENDING: nothing more is to come. LEFT: the beginning of a letter, of its output and its errors. OPEN: may more come of each?
(defun print-program (p s depth) (declare (ignore depth)) (format s "#<Program ~A>" (join-command (program-command p))))
;; What C is given: every text with a 0 after it
(defun strings-for-c (l) (let ((zero (string (code-char 0)))) (dolist (x l) (if (find (code-char 0) x) (program-wrong 'cannot-start "What a program's told can't have the character 0 in it"))) (kernel::c-string (apply #'concatenate 'string (mapcan #'(lambda (x) (list x zero)) l)))))
(defun start-program (command &key folder input environment (errors :with))
  ;; INPUT: NIL, it finds nothing to read; a text or octets; or T, and SEND is used. ENVIRONMENT: a list of (name . value), NIL for one that's to be taken away. ERRORS: :WITH its output, or :APART
  (if (and (consp command) (every #'stringp command) (< (length command) 2000)) nil (program-wrong 'cannot-start "A command is a list of texts"))
  (let* ((where (kernel::full-folder (if folder (namestring folder) "."))) (environment (if (assoc "ANTHROPIC_API_KEY" environment :test #'string=) environment (cons '("ANTHROPIC_API_KEY") environment)))	;Heartwood's own key is nobody else's, unless it's given
	 (about (strings-for-c command)) (changes (strings-for-c (mapcar #'(lambda (e) (if (cdr e) (concatenate 'string (car e) "=" (cdr e)) (car e))) environment)))
	 (n (kernel::%hal 91 (kernel::data-address about) (kernel::data-address changes) (kernel::data-address (kernel::c-string where)) (+ (if input 1 0) (if (eq errors :apart) 2 0) (* 256 (length command)) (ash (length environment) 32)))))
    (if (< n 0) (case (- n) ((2) (program-wrong 'cannot-start "There's no program named ~A" (first command))) ((13) (program-wrong 'cannot-start "~A isn't a program, or may not be run" (first command))) ((20) (program-wrong 'cannot-start "There's no folder ~A" where)) ((1000) (program-wrong 'cannot-start "There are too many programs running")) (t (program-wrong 'cannot-start "~A can't be started: error ~D" (first command) (- n)))))
    (let ((p (new-program n command))) (setf (program-open p) (list t (eq errors :apart))) (if (and input (not (eq input t))) (progn (send p input) (send-end p))) p)))
(defun send (p what)				;it goes as NEXT-OUTPUT is called: a program that isn't listened to may not listen either
  (let ((new (if (stringp what) (http:text-octets what) what))) (setf (program-to-send p) (if (program-to-send p) (concatenate '(vector (unsigned-byte 8)) (subseq (program-to-send p) (program-sent p)) new) new) (program-sent p) 0) p))
(defun send-end (p) (setf (program-ending p) t) p)
(defun send-some (p)
  (let ((v (program-to-send p)) (at (program-sent p)))
    (if (and v (< at (length v)))
	(let* ((b (program-octets p)) (n (min (length b) (- (length v) at)))) (replace b v :start2 at :end2 (+ at n)) (let ((k (kernel::%hal 93 (program-number p) (kernel::data-address b) n))) (if (< k 0) (setf (program-to-send p) nil) (if (= (setf (program-sent p) (+ at k)) (length v)) (setf (program-to-send p) nil))))))	;less than 0: it has closed its input, and doesn't want the rest
    (if (and (program-ending p) (null (program-to-send p))) (progn (setf (program-ending p) nil) (kernel::%hal 93 (program-number p) 0 0)))))
(defun take-some (p i octets)			;of its output, 0, or its errors, 1: a text or octets, or NIL
  (let* ((b (program-octets p)) (left (nth i (program-left p))) (n (kernel::%hal 94 (program-number p) (1+ i) (kernel::data-address b) (length b))))
    (cond ((< n 0) nil)
	  ((= n 0) (setf (nth i (program-open p)) nil (nth i (program-left p)) nil) (if left (string (code-char 65533)) nil))
	  (octets (subseq b 0 n))
	  (t (let* ((k (length left)) (v (if left (concatenate '(vector (unsigned-byte 8)) left (subseq b 0 n)) b)) (all (+ k n)))
	       (multiple-value-bind (text at) (text-from-octets v 0 all) (setf (nth i (program-left p)) (if (< at all) (subseq v at all) nil)) (if (string= text "") nil text)))))))
(defun next-output (p &key (seconds 0.05) octets)
  ;; What it has written since: a text, or octets if they're wanted; and :OUTPUT or :ERRORS. Or NIL, and :NOTHING, none within SECONDS; or :ENDED, and there won't be any
  (let ((until (+ (get-internal-real-time) (* seconds internal-time-units-per-second))))
    (loop
      (if (program-code p) (if (equal (program-open p) '(nil nil)) (return (values nil :ended))))
      (let* ((open (program-open p)) (r (kernel::%hal 92 (program-number p) (+ (if (first open) 1 0) (if (second open) 2 0) (if (or (program-to-send p) (program-ending p)) 4 0) (if (program-code p) 0 8)) (max 0 (min 50 (round (* 1000 (- until (get-internal-real-time))) internal-time-units-per-second))))))
	(if (logtest r 4) (send-some p))
	(dotimes (i 2) (if (and (nth i open) (logtest r (1+ i))) (let ((x (take-some p i octets))) (if x (progn (setf (program-quiet p) nil) (return-from next-output (values x (if (= i 0) :output :errors))))))))
	(if (logtest r 8) (setf (program-code p) (code-of (program-number p))))
	(cond ((logtest r 3) nil)
	      ((program-code p)			;one that it left behind may still have its output open: that isn't waited for long
	       (if (null (program-quiet p)) (setf (program-quiet p) (get-internal-real-time)) (if (> (- (get-internal-real-time) (program-quiet p)) (* 0.3 internal-time-units-per-second)) (setf (program-open p) (list nil nil))))))
	(if (and (>= (get-internal-real-time) until) (not (logtest r 11))) (return (values nil :nothing)))))))
(defun interrupt (p) (kernel::%hal 95 (program-number p) 0) p)
(defun end (p &key now) (kernel::%hal 95 (program-number p) (if now 2 1)) p)
(defun close-program (p) (if (>= (program-number p) 0) (progn (kernel::%hal 96 (program-number p)) (setf (program-number p) -1 (program-open p) (list nil nil)) (if (null (program-code p)) (setf (program-code p) -15)))) nil)	;it's to end, if it hasn't

;;; ---- all at once
(defun run-program (command &key folder input environment output (errors :with) octets check stop seconds)
  ;; Gives what it wrote, what it ended with (0: all's well; less than 0: a signal ended it), and its errors, if they're :APART. OUTPUT: a function that's given each piece as it comes, and :ERRORS or :OUTPUT if it takes two; then the first value is NIL.
  ;; STOP: a function that's asked every 50 ms. SECONDS: how long it may take. CHECK: a program that doesn't end with 0 is an error
  (let ((p (start-program command :folder folder :input input :environment environment :errors errors)) (all nil) (wrong nil) (t0 (get-internal-real-time)))
    (unwind-protect
	 (loop
	   (multiple-value-bind (x kind) (next-output p :octets octets)
	     (cond (x (cond ((eq kind :errors) (push x wrong)) (output (funcall output x)) (t (push x all)))) ((eq kind :ended) (return)))
	     (if (and stop (funcall stop)) (error 'program-stopped)) (if (and seconds (> (- (get-internal-real-time) t0) (* seconds internal-time-units-per-second))) (program-wrong 'too-long "~A took longer than ~D seconds, and was ended" (first command) seconds))))
      (close-program p))
    (let ((all (if output nil (pieces-together all octets))) (wrong (pieces-together wrong octets)) (code (program-code p)))
      (if (and check (/= code 0)) (error 'failed :code code :output all :text (format nil "~A ended with ~D~@[: ~A~]" (join-command command) code (let ((s (if octets "" (string-trim '(#\Space #\Newline) (if (eq errors :apart) wrong (or all "")))))) (if (string= s "") nil s)))))
      (values all code (if (eq errors :apart) wrong nil)))))
(defun pieces-together (l octets)		;the last one first
  (let* ((n (reduce #'+ l :key #'length)) (v (if octets (make-array n :element-type '(unsigned-byte 8)) (make-string n)))) (dolist (x l v) (replace v x :start1 (decf n (length x))))))

;;; ---- which there are, whoever started them. As they were when they were asked for
(defstruct (running (:constructor new-running (number process id since sent got code command folder)) (:print-function print-running)) number process id since sent got code command folder)	;SINCE: a universal time. CODE: NIL while it runs
(defun print-running (r s depth) (declare (ignore depth)) (format s "#<Running ~A>" (join-command (running-command r))))
(defun code-of (n) (let ((r (running-numbered n))) (if r (or (running-code r) 0) 0)))
(defun running-numbered (i)
  (let ((v (make-array 6000 :element-type '(unsigned-byte 8))))
    (if (= 1 (kernel::%hal 97 i (kernel::data-address v)))
	(flet ((word (k) (let ((x 0)) (dotimes (j 8) (setq x (+ (* 256 x) (aref v (+ (* 8 k) (- 7 j)))))) (if (>= x (ash 1 63)) (- x (ash 1 64)) x))))
	  (let ((n (word 7)) (words nil) (from 72)) (loop for k from 72 below (+ 72 n) do (if (= (aref v k) 0) (progn (push (text-from-octets v from k) words) (setq from (1+ k)))))
	    (new-running i (kernel::process-of-block (word 0)) (word 1) (+ (word 2) 2208988800) (word 3) (word 4) (if (= (word 5) 1) (word 6) nil) (nreverse words) (text-from-octets v (+ 72 n) (+ 72 n (word 8)))))))))
(defun all-running () (loop for i below 32 for r = (running-numbered i) if (and r (null (running-code r))) collect r))
(defun same-running-p (a b) (and (eql (running-id a) (running-id b)) (eql (running-since a) (running-since b))))
(defun tell-running (r how) (let ((now (running-numbered (running-number r)))) (if (and now (null (running-code now)) (same-running-p now r)) (progn (kernel::%hal 95 (running-number r) how) t) nil)))	;not another one that has its place by now
(defun interrupt-running (r) (tell-running r 0))
(defun end-running (r) (tell-running r 1))
