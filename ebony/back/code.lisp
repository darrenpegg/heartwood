;;; -*- Mode: Lisp; Package: EBONY -*-
;;; What every back end gives: CODE, its constants, and for each place a call comes back to, which slots of the frame hold objects then
(in-package "EBONY")

(defvar *at* 0)					;how many instructions so far. In C, how many places a call comes back to
(defvar *pool*)					;the constants the code uses, the last first: values, or inner functions
(defvar *pool-size*)
(defvar *maps*)					;for each place a call comes back to: (instruction where . slots), a bit for each slot that holds an object then. WHERE, for the debugger: the step's number, and above 20 bits how many special variables are bound
(defvar *where* 0)
(defvar *size*)					;the frame's, in bytes
(defstruct (code (:constructor make-code (name words maps constants lambda function names))) name words maps constants lambda function names)	;CONSTANTS: values, or CODEs of inner functions

;;; ---- constants
(defun pooled (value)				;its number among them
  (let ((l (member value *pool*))) (if l (1- (length l)) (progn (push value *pool*) (incf *pool-size*) (1- *pool-size*)))))
(defun word-of-constant (value)			;if it's all in the word
  (cond ((and (integerp value) (<= least-fixnum value most-fixnum)) (* value 2)) ((characterp value) (logior 9 (ash (char-code value) 8)))
	((typep value 'single-float) (logior #x19 (ash (logand (bits-of-single value) #xffffffff) 32))) (t nil)))
(defun bits-of-double (x) #+sbcl (logior (ash (logand (sb-kernel:double-float-high-bits x) #xffffffff) 32) (sb-kernel:double-float-low-bits x)) #+heartwood (logior (ash (kernel::double-high-bits x) 32) (kernel::double-low-bits x)))
(defun bits-of-single (x) #+sbcl (sb-kernel:single-float-bits x) #+heartwood (kernel::%single-bits x))

(defun note-map (live &optional over)		;after the call: which slots hold objects. What's held as it is, a double or 64 bits, is none, and the GC mustn't see it
  (let ((slots (1- (ash 1 (or over 0)))))	;a bit for each
    (dolist (slot *kept*) (setq slots (logior slots (ash 1 slot))))
    (dolist (v live) (when (and (s-slot v) (null (s-rep v))) (setq slots (logior slots (ash 1 (s-slot v))))))
    (push (list* *at* *where* slots) *maps*)))
(defun moves-p (to) (some #'s-users (b-parameters to)))

;;; ---- for the debugger
(defun count-bound (function)			;how many special variables are bound as each block's entered
  (when (some #'(lambda (b) (find :bind (b-steps b) :key #'s-op :test #'eq)) (f-blocks function))
    (dolist (b (f-blocks function)) (setf (b-binds b) nil))
    (let ((left (list (f-first function)))) (setf (b-binds (f-first function)) 0)
      (loop (when (null left) (return))
	(let* ((b (pop left)) (n (b-binds b)))
	  (dolist (s (b-steps b)) (setq n (bound-after s n)))
	  (dolist (a (b-after b)) (unless (b-binds a) (setf (b-binds a) n) (push a left))))))))
(defun bound-after (step n) (case (s-op step) (:bind (1+ n)) (:unbind (max 0 (- n (s-data step)))) (t n)))
(defun where (number bound) (logior (min number #xfffff) (ash (min bound 2047) 20)))
(defun names-of (function)			;(name slot from to) for each variable that's in the frame, one after another: FROM and TO are steps' numbers
  (let ((out nil) (own nil))
    (flet ((look (s) (when (and (s-names s) (s-slot s) (null (s-rep s))) (dolist (n (s-names s)) (push (list n (s-slot s) (s-start s) (s-end s)) out)))))
      (dolist (b (f-blocks function))
	(mapc #'look (b-parameters b))
	(dolist (s (b-steps b))
	  (look s)
	  (when (and (eq (s-op s) :set-slot) (v-name (s-data s)) (symbol-package (v-name (s-data s))))
	    (let ((old (assoc (s-data s) own :test #'eq))) (if old (setf (cdr old) (min (cdr old) (s-number s))) (push (cons (s-data s) (s-number s)) own)))))))
    (dolist (o own) (push (list (v-name (car o)) (v-slot (car o)) (cdr o) most-positive-fixnum) out))
    (if out (coerce (mapcan #'copy-list (sort out #'(lambda (a b) (or (< (third a) (third b)) (and (= (third a) (third b)) (< (second a) (second b))))))) 'simple-vector) nil)))
(defparameter *no-return* '(error break kernel::invoke-debugger))	;never jumped to: who called them is what's wanted then
(defun may-jump-p (step function)		;may the call take this function's frame? Not if that's to be seen
  (or (eq (s-op step) :go-on)
      (and (eq (s-op step) :call) (eq (s-data step) (f-name function)))
      (and (not *keep-variables*) (not (and (eq (s-op step) :call) (member (s-data step) *no-return* :test #'eq))))))

(defun pack-maps ()				;for the GC, as numbers of 32 bits: the frame's size, how many places, (instruction, where its list is) for each in order, then the lists, each after its length; and at the end, for the debugger, where each place is
  (let* ((maps (sort *maps* #'< :key #'car)) (n (length maps)) (at (+ 2 (* 2 n))) (lists nil) (out nil))
    (dolist (m maps)
      (let* ((slots (cddr m)) (old (assoc slots lists)))
	(unless old (setq old (cons slots at) at (+ at 1 (logcount slots))) (push old lists))
	(push (car m) out) (push (cdr old) out)))
    (setq out (append (list *size* n) (nreverse out)))
    (let ((v (make-array (+ at n) :element-type '(unsigned-byte 32) :initial-element 0)) (i 0))
      (dolist (x out) (setf (aref v i) x) (incf i))
      (dolist (l (reverse lists)) (setf (aref v i) (logcount (car l))) (incf i) (do ((left (car l) (ash left -1)) (slot 0 (1+ slot))) ((= left 0)) (when (logbitp 0 left) (setf (aref v i) slot) (incf i))))
      (dolist (m maps) (setf (aref v i) (cadr m)) (incf i))
      v)))
