;;; -*- Mode: Lisp; Package: EBONY -*-
;;; Doubles from one function to another without an object. A function whose arguments are declared doubles, or that always gives one, has a second way in, for whoever has them in float registers. It begins so:
;;;	a jump to the ordinary way in;  the mark;  the raw way in
;;; The mark's a word that no other function has there, as it's no instruction: it says how many arguments there are, which are doubles, and whether the value is. A caller takes the function from its symbol, as ever, and compares
;;; the mark with what it wants: if it's another, or none, objects are made and the ordinary call. So a function may be defined anew at any moment, with other types too, and there's nothing to be told to those who call it.
;;; Not for x86-64 yet, where every call is the ordinary one.
(in-package "EBONY")

(defun mark-for (count doubles result) (logior #x4000 (if result #x1000 0) (ash count 8) doubles))	;DOUBLES: a bit for each argument
(defun which-doubles (steps) (let ((n 0) (bits 0)) (dolist (s steps bits) (when (eq (s-rep s) :double) (setq bits (logior bits (ash 1 n)))) (incf n))))

;;; ---- before representations are chosen: what may come and go raw
(defun note-users (function)			;S-USERS: the steps that use each, or :END
  (dolist (b (f-blocks function)) (dolist (p (b-parameters b)) (setf (s-users p) nil)) (dolist (s (b-steps b)) (setf (s-users s) nil)))
  (dolist (b (f-blocks function))
    (flet ((note (s) (dolist (a (s-args s)) (push s (s-users a)))) (end (v) (push :end (s-users v))))
      (mapc #'note (b-parameters b)) (mapc #'note (b-steps b)) (mapc #'end (b-keep b)) (let ((v (b-value b))) (if (listp v) (mapc #'end v) (end v))))))
(defun a-double-check-p (s) (and (not (eq s :end)) (operator-p (s-op s)) (eq (o-name (s-op s)) 'kernel::%the-double)))
(defun put-for (old new function)		;NEW wherever OLD was
  (flet ((now (l) (if (member old l :test #'eq) (substitute new old l :test #'eq) l)))
    (dolist (b (f-blocks function))
      (dolist (p (b-parameters b)) (setf (s-args p) (now (s-args p))))
      (setf (b-steps b) (delete old (b-steps b) :test #'eq) (b-keep b) (now (b-keep b)))
      (dolist (s (b-steps b)) (setf (s-args s) (now (s-args s))) (when (s-narrow s) (setf (s-narrow s) (mapcar #'(lambda (n) (if (eq (car n) old) (cons new (cdr n)) n)) (s-narrow s)))))
      (let ((v (b-value b))) (cond ((null v)) ((listp v) (setf (b-value b) (now v))) ((eq v old) (setf (b-value b) new)))))
    (setf (s-users new) (append (s-users old) (remove old (s-users new) :test #'eq)))))
(defun gives-double-p (function)		;does it always, one that it has made itself?
  (let ((made nil))
    (dolist (b (f-blocks function) made)
      (case (b-ending b)
	((:values :call :enter :open) (return nil))
	(:return (let ((v (b-value b)))
		   (unless (= (s-type v) t-double) (return nil))
		   (unless (or (constant-p v) (and (operator-p (s-op v)) (member (o-name (s-op v)) '(kernel::%the-double svref aref) :test #'eq))) (setq made t))))))))
(defun find-raw (function)			;gives whether there's anything
  (setf (f-raw function) nil)
  (when (and (eq *processor* :arm64) (not *keep-variables*) (not *trust*)
	     (some #'(lambda (b) (some #'(lambda (s) (or (a-double-check-p s) (= (s-type s) t-double))) (b-steps b))) (f-blocks function)))
    (note-users function)
    (let ((first (f-first function)) (any nil))
      (dolist (b (f-blocks function))		;a call whose value's looked at next thing: is it a double?
	(do ((l (b-steps b) (cdr l))) ((null l))
	  (let ((s (car l)) (next (cadr l)))
	    (when (and next (eq (s-op s) :call) (not (s-rare s)) (null (s-more s)) (<= (length (s-args s)) 8) (a-double-check-p next) (equal (s-users s) (list next)) (eq (s-first next) s))
	      (setf (cdr l) (cddr l) (s-type s) t-double (s-rep s) :double any t) (put-for next s function)))))
      (unless (or (f-optional function) (f-rest function) (f-free function) (> (length (f-required function)) 8) (eq (b-ending first) :enter))
	(let ((raw nil) (arguments nil) (others nil))
	  (dolist (a (copy-list (b-steps first)))
	    (when (eq (s-op a) :argument)
	      (let ((check (first (s-users a)))) (when (and check (null (cdr (s-users a))) (a-double-check-p check) (member check (b-steps first) :test #'eq)) (setf (s-type a) t-double (s-rep a) :double raw t) (put-for check a function)))))
	  (when (gives-double-p function) (setq raw :result))
	  (when raw
	    (setf (f-raw function) (list (eq raw :result) nil nil) any t)
	    (dolist (s (b-steps first)) (if (eq (s-op s) :argument) (push s arguments) (push s others)))
	    (setf (b-steps first) (append (nreverse arguments) (list (new-step (get-operator 'kernel::%poll) nil nil first)) (nreverse others))))))	;the raw way in doesn't look at the stack's limit itself: there'd be nowhere to keep the doubles
      any)))
(defun raw-call-p (s) (and (eq (s-op s) :call) (not (s-rare s)) (eq *processor* :arm64) (not *keep-variables*) (<= (length (s-args s)) 8) (or (eq (s-rep s) :double) (and (not *trust*) (some #'(lambda (a) (eq (s-rep a) :double)) (s-args s))))))

;;; ---- the way in
(defun do-raw-entry (function)
  (let* ((steps (remove-if-not #'(lambda (s) (eq (s-op s) :argument)) (b-steps (f-first function)))) (n (length (f-required function))) (ordinary (new-label)) (body (new-label)) (deep (new-label)) (bad (new-label)) (doubles 0) (result (first (f-raw function))))
    (dolist (s steps) (when (eq (s-rep s) :double) (setq doubles (logior doubles (ash 1 (s-data s))))))
    (flet ((frame () (stp-before 29 30 31 -16) (mov-sp 29 31) (add-i 31 31 (- *size*)) (str 23 29 -8)))
      (b ordinary) (put (mark-for n doubles result))
      (frame) (dolist (slot *kept*) (str 31 31 (slot-at slot))) (b body)
      (place-label ordinary) (ldr 16 28 at-stack-limit) (cmp-sp 16) (b-if c-lo deep)
      (frame) (setq *own* t)
      (push #'(lambda () (place-label deep) (ldr 16 28 at-stopper) (ldr 16 16 1) (br 16)
			 (place-label bad) (setq *own* t) (mov 0 23) (lsl-i 1 8 1) (put-number 8 2) (jump-function 'kernel::wrong-count nil) (note-map nil) (brk 1)) *stubs*)
      (if (= n 0) (cbnz 8 bad) (progn (cmp-i 8 n) (b-if c-ne bad)))
      (dotimes (i n)
	(when (logbitp i doubles)
	  (let ((wrong (wrong i 'double-float nil))) (low-bits 16 i 4) (cmp-i 16 tag-object) (b-if c-ne wrong) (ldr-8 16 i -4) (cmp-i 16 k-double) (b-if c-ne wrong) (ldr-d i i 3))))
      (dolist (slot *kept*) (str 31 31 (slot-at slot)))
      (when result (put-number 16 2) (str 16 31 (slot-at (second (f-raw function)))))	;an object's wanted
      (place-label body))
    (let ((moves nil))
      (dolist (s steps)
	(when (s-users s) (push (cons (or (s-place s) (- -1 (s-slot s))) (+ (s-data s) (if (eq (s-rep s) :double) 64 0))) moves)))
      (settle-moves (remove-if #'(lambda (m) (= (car m) (cdr m))) moves)))))
(defun return-double (value raw)		;as it's wanted
  (let ((r (in-float value 0)) (object (new-label)))
    (mov-d 0 r) (ldr 16 31 (slot-at (second raw))) (cbnz 16 object) (leave-frame) (ret)
    (push #'(lambda ()
	      (let ((full (new-label)) (again (new-label)))
		(place-label object) (place-label again) (add-i 16 27 16) (ldr 17 28 at-room-end) (cmp 16 17) (b-if c-hi full)
		(box-here 0 0) (put-number 8 1) (leave-frame) (ret)
		(place-label full) (str-d 0 31 (slot-at (third raw))) (move-registers (list (list :n 16))) (setq *own* nil) (call-symbol 'kernel::more-room 1 nil) (ldr-d 0 31 (slot-at (third raw))) (b again))) *stubs*)))
(defun box-here (to d)				;an object of the double D, in register TO. There's room. Changes 17
  (put-number 17 (logior #xb (ash k-double 8) (ash 2 16))) (str 17 27 0) (str-d d 27 8) (add-i to 27 tag-object) (add-i 27 27 16))

;;; ---- a call
(define-operator %room 0 e-allocates t-any)	;room for as many bytes as its data says, so that nothing's collected before the next call
(define-code %room :retry ()
  (let ((again (new-label)) (n (s-data step)))
    (place-label again)
    (multiple-value-bind (slow settle) (aside step 'kernel::more-room (list (list :n n)) #'(lambda () (b again)))
      (add-i 16 27 n) (ldr 17 28 at-room-end) (cmp 16 17) (b-if c-hi slow) (funcall settle))))
(defun raw-call (step tail)
  (let* ((args (s-args step)) (n (length args)) (doubles (which-doubles args)) (result (eq (s-rep step) :double)) (slow (new-label)) (back (new-label)) (live (s-across step)) (moves nil) (i -1))
    (setq *pinned* nil)
    (dolist (a args) (incf i) (push (cons (if (logbitp i doubles) (+ i 64) i) a) moves))
    (move-all moves)
    (own) (load-pooled 23 (s-data step)) (setq *own* nil) (ldr 23 23 11) (ldr 16 23 1) (ldr-32 17 16 4) (put-number 9 (mark-for n doubles result)) (cmp 17 9) (b-if c-ne slow)
    (when tail (leave-frame)) (add-i 16 16 8) (if tail (br 16) (progn (blr 16) (note-map live)))
    (push #'(lambda ()				;23 is the function, 16 its ordinary way in
	      (place-label slow) (setq *own* nil)
	      (dotimes (i n) (when (logbitp i doubles) (box-here i i)))
	      (put-number 8 n) (when tail (leave-frame))
	      (if tail (br 16)
		  (progn (blr 16) (note-map live) (setq *own* nil)
			 (when result (let ((wrong (wrong 0 'double-float live))) (low-bits 16 0 4) (cmp-i 16 tag-object) (b-if c-ne wrong) (ldr-8 16 0 -4) (cmp-i 16 k-double) (b-if c-ne wrong) (ldr-d 0 0 3)))
			 (b back)))) *stubs*)
    (unless tail (place-label back))
    (forget)
    (unless tail (if result (float-made step 0) (take-values step)))))
