;;; -*- Mode: Lisp; Package: EBONY -*-
;;; Which values are held as they are while they stay in a function: doubles in float registers, whole numbers of 64 bits in ordinary ones. All else in the system knows objects only, and so does the GC: its maps leave
;;; out whatever isn't one (NOTE-MAP). So a value is made an object, by a step of its own, just where it's returned, passed on, stored, or kept for the debugger: outside the loops that make it, if it's only wanted there.
;;; What's a fixnum by its range is always held as one: that's a number in a register already.
(in-package "EBONY")

(defmacro define-wants (&rest list)		;(operator what it gives, what each argument may be): :DOUBLE, :WORD or NIL, an object. What may be one of the first two may be an object of that kind too: the code takes it out
  `(progn ,@(mapcar #'(lambda (one) `(setf (get ',(first one) 'gives) ',(second one) (get ',(first one) 'wants) ',(cddr one))) list)))
(define-wants
  (kernel::%d+ :double :double :double) (kernel::%d- :double :double :double) (kernel::%d* :double :double :double) (kernel::%d/ :double :double :double) (kernel::%d-sqrt :double :double) (kernel::%d-negate :double :double) (kernel::%d-abs :double :double)
  (kernel::%d< nil :double :double) (kernel::%d= nil :double :double) (kernel::%word-double :double :word) (kernel::%double-word :word :double) (kernel::%single-double :double nil) (kernel::%double-single nil :double)
  (kernel::%double-bits :word :double) (kernel::%bits-double :double :word) (kernel::%read-double :double nil nil) (kernel::%write-double nil :double nil nil) (kernel::%read-word :word nil nil) (kernel::%write-word nil :word nil nil)
  (kernel::%w+ :word :word :word) (kernel::%w- :word :word :word) (kernel::%w* :word :word :word) (kernel::%w<< :word :word nil) (kernel::%w>> :word :word nil) (kernel::%u>> :word :word nil)
  (kernel::%w/ :word :word :word) (kernel::%w-rem :word :word :word) (kernel::%u/ :word :word :word) (kernel::%u-rem :word :word :word) (kernel::%u64< nil :word :word) (kernel::%signed nil :word nil))
(defun held-operator-p (op) (and (operator-p op) (o-portable op) (not (member (o-name op) '(ash char schar kernel::set-char char-code kernel::%to-double kernel::%the-double kernel::%the-range kernel::double-float-p) :test #'eq))))
(defparameter *either-way* '(kernel::%to-double ash + - * / 1+ 1- logand logior logxor < > = eql kernel::fixnump))	;done on objects, or on what's held

(defvar *narrow* nil)				;what's known of the arguments of the step that's being looked at: S-NARROW
(defun type-here (step) (let ((n (if *narrow* (assoc step *narrow* :test #'eq) nil))) (if n (logand (cadr n) (s-type step)) (s-type step))))
(defun range-here (step)
  (let ((n (if *narrow* (assoc step *narrow* :test #'eq) nil))) (if (and n (caddr n)) (values (caddr n) (cdddr n)) (if (= (type-here step) t-fixnum) (if (s-low step) (values (max (s-low step) least-fixnum) (min (s-high step) most-fixnum)) (values least-fixnum most-fixnum)) (range-of step)))))
(defun ranged-p (step) (and (range-here step) t))
(defun as-double (step)				;a constant as the double it's equal to; or NIL
  (and (constant-p step) (let ((n (s-data step))) (cond ((typep n 'double-float) n) ((typep n 'single-float) (float n 1d0)) ((and (integerp n) (<= -9007199254740992 n 9007199254740992)) (float n 1d0)) (t nil)))))
(defun doubles-p (a b &optional exact)		;do they come together as doubles? EXACT: compared, so that a whole number has to be one that a double can be
  (flet ((goes (x) (or (= (type-here x) t-double) (= (type-here x) t-single) (as-double x)
		       (and (= (type-here x) t-fixnum) (or (not exact) (multiple-value-bind (low high) (range-here x) (<= -9007199254740992 low high 9007199254740992)))))))
    (and (or (= (type-here a) t-double) (= (type-here b) t-double)) (goes a) (goes b))))

;;; ---- how deep in loops each block is: only for what's better done where, so what this doesn't see costs time and nothing else
(defun find-depths (function)
  (let ((n 0) (heads nil))
    (dolist (b (f-blocks function)) (setf (b-start b) (incf n) (b-depth b) 0 (b-mark b) nil))
    (dolist (b (f-blocks function))
      (let ((back (remove-if-not #'(lambda (from) (>= (b-start from) (b-start b))) (b-before b)))) (when back (push (cons b back) heads))))
    (dolist (h heads)
      (let ((left (cdr h)) (head (car h)))
	(setf (b-mark head) head) (incf (b-depth head))
	(loop (when (null left) (return))
	  (let ((b (pop left))) (unless (or (eq (b-mark b) head) (< (b-start b) (b-start head))) (setf (b-mark b) head) (incf (b-depth b)) (dolist (from (b-before b)) (push from left)))))))
    (dolist (b (f-blocks function)) (setf (b-mark b) nil))))

(defun wants-of (step)				;for each argument, what the code can take. NIL: objects only
  (cond ((held-operator-p (s-op step)) (get (o-name (s-op step)) 'wants))
	((s-mode step) (mapcar #'(lambda (a) (declare (ignore a)) (s-mode step)) (s-args step)))
	(t nil)))
(defun choose-held (function any)		;sets REP and MODE. Gives NIL if there's nothing of the kind, and wasn't ANY before
  (let ((maybe nil))
    (dolist (b (f-blocks function))
      (dolist (s (b-steps b))
	(when (operator-p (s-op s))
	  (let ((name (o-name (s-op s))))
	    (cond ((held-operator-p (s-op s)) (setq any t) (let ((gives (get name 'gives))) (setf (s-rep s) (if (and (eq gives :word) (= (s-type s) t-fixnum)) nil gives))))
		  ((and (eq name 'kernel::%the-range) (/= (s-type s) t-fixnum)) (push s maybe))
		  ((member name *either-way* :test #'eq)
		   (let ((*narrow* (s-narrow s)))
		     (cond ((eq name 'kernel::%to-double)
			    (let ((from (s-first s))) (cond ((or (constant-p from) (= (type-here from) t-double) (= (type-here from) t-single)) (when (or (as-double from) (not (constant-p from))) (setq any t) (setf (s-mode s) :double (s-rep s) :double)))
							    ((ranged-p from) (setq any t) (setf (s-op s) (get-operator 'kernel::%word-double) (s-rep s) :double))
							    ((within (type-here from) t-real) (setq any t) (setf (s-op s) (get-operator '%rational-double) (s-rep s) :double)))))
			   ((and (s-second s) (member name '(+ - * /) :test #'eq) (= (s-type s) t-double) (doubles-p (s-first s) (s-second s))) (setq any t) (setf (s-mode s) :double (s-rep s) :double))
			   ((and (s-second s) (member name '(< > =) :test #'eq) (doubles-p (s-first s) (s-second s) t)) (setq any t) (setf (s-mode s) :double))
			   ((and (not (eq name '/)) (or (not (eq name 'ash)) (constant-p (s-second s))) (every #'ranged-p (s-args s)) (or (o-test (s-op s)) (member name '(< > = eql) :test #'eq) (range-of s))) (push s maybe))))))))))
    (when any
      (unless *keep-variables* (dolist (b (f-blocks function)) (dolist (p (b-parameters b)) (when (or (= (s-type p) t-double) (and (= (s-type p) t-integer) (s-low p))) (push p maybe)))))
      (dolist (b (f-blocks function)) (dolist (p (b-parameters b)) (setf (s-users p) nil)) (dolist (s (b-steps b)) (setf (s-users s) nil)))
      (dolist (b (f-blocks function)) (flet ((note (s) (dolist (a (s-args s)) (push s (s-users a))))) (mapc #'note (b-parameters b)) (mapc #'note (b-steps b))))
      (loop
	(let ((left nil) (more nil))
	  (dolist (s maybe)
	    (let ((rep (if (= (s-type s) t-double) :double :word)))
	      (if (or (some #'(lambda (a) (eq (s-rep a) rep)) (s-args s))
		      (and (or (eq (s-op s) :parameter) (/= (s-type s) t-boolean)) (/= (s-type s) t-fixnum)
			   (some #'(lambda (u) (if (eq (s-op u) :parameter) (eq (s-rep u) rep) (do ((as (s-args u) (cdr as)) (ws (wants-of u) (cdr ws))) ((null as) nil) (when (and (eq (car as) s) (eq (car ws) rep)) (return t))))) (s-users s))))
		  (progn (setq more t) (if (eq (s-op s) :parameter) (setf (s-rep s) rep) (progn (setf (s-mode s) :word) (when (= (s-type s) t-integer) (setf (s-rep s) :word)))))
		  (push s left))))
	  (setq maybe left)
	  (unless more (return)))))
    any))

(defun made-for (op a block data)		;a new step, to be put somewhere
  (let ((s (new-step (get-operator op) (list a) data block))) (setf (s-effects s) (o-effects (s-op s))) s))
(defun deeper-p (block a) (or *keep-variables* (> (b-depth block) (b-depth (s-block a)))))
(defun can-follow-p (a) (or (operator-p (s-op a)) (eq (s-op a) :parameter)))
(defun put-behind (a step) (if (eq (s-op a) :parameter) (push step (b-ahead (s-block a))) (push step (s-behind a))))
;;; A as WANT has it: an object (NIL), :DOUBLE or :WORD. PUT is given a new step to put where it's wanted
(defun turned (a want block put &optional must)	;MUST: it has to be held, as for a parameter; or else an operator's code can take it out of an object by itself
  (let ((have (s-rep a)))
    (flet ((once (key make place) (or (cdr (assoc key (s-turned a) :test #'equal)) (let ((s (funcall make))) (push (cons key s) (s-turned a)) (funcall place s) s)))
	   (behind (s) (put-behind a s)))
      (cond
	((eq have want) a)
	((constant-p a) (if (or (not must) (null want)) a (once want #'(lambda () (let ((s (new-step :constant nil (if (eq want :double) (as-double a) (s-data a)) nil))) (setf (s-type s) (s-type a) (s-rep s) want) s)) #'identity)))
	((and (eq want :double) (eq have :word)) (once (list block :double) #'(lambda () (let ((s (made-for 'kernel::%word-double a block nil))) (setf (s-type s) t-double (s-rep s) :double) s)) put))
	((null want)
	 (let ((fixnum (and (eq have :word) (= (type-here a) t-fixnum))))
	   (flet ((make () (let ((s (made-for (if (eq have :double) '%box-double '%box-word) a block nil)))
			     (setf (s-type s) (if fixnum t-fixnum (s-type a)) (s-names s) (s-names a)) (unless fixnum (setf (s-low s) (s-low a) (s-high s) (s-high a)))
			     s)))
	     (cond (fixnum (once (list block :fixnum) #'make put)) ((cdr (assoc :all (s-turned a)))) ((deeper-p block a) (once :all #'make #'behind)) (t (once (list block nil) #'make put))))))
	((eq want :double)
	 (flet ((make () (let ((s (made-for '%unbox-double a block nil))) (setf (s-type s) t-double (s-rep s) :double) s)))
	   (cond ((cdr (assoc :double (s-turned a)))) ((and (= (s-type a) t-double) (not *keep-variables*) (can-follow-p a) (deeper-p block a)) (once :double #'make #'behind)) (must (once (list block :double) #'make put)) (t a))))
	(t (flet ((make () (let ((s (made-for '%to-word a block nil))) (setf (s-rep s) :word (s-type s) t-integer (s-low s) least-word (s-high s) most-word (s-narrow s) (let ((n (assoc a *narrow* :test #'eq))) (if n (list n) nil))) s)))
	     (cond ((cdr (assoc :word (s-turned a)))) ((and (not must) (= (type-here a) t-fixnum)) a) ((and (whole-p a) (not *keep-variables*) (can-follow-p a) (deeper-p block a)) (once :word #'make #'behind)) (t (once (list block :word) #'make put)))))))))

(defun check-once (function)			;what's too large for a double is an error, and comes out of + - * as what's too large, or as no number, whatever it's taken with. So what such a step uses, soon after, needn't be looked at itself: that one is
  (flet ((double-p (s names) (and (not (eq s :end)) (operator-p (s-op s)) (eq (s-mode s) :double) (member (o-name (s-op s)) names :test #'eq))))
    (when (some #'(lambda (b) (some #'(lambda (s) (double-p s '(+ - * /))) (b-steps b))) (f-blocks function))
      (note-users function)
      (dolist (b (f-blocks function))
	(do ((l (b-steps b) (cdr l))) ((null l))
	  (let ((s (car l)))
	    (when (and (double-p s '(+ - * /)) (s-users s))
	      (dolist (x (cdr l))		;one of them is enough, if nothing's done before it that would be seen
		(when (and (member x (s-users s) :test #'eq) (double-p x '(+ - *))) (setf (s-data s) :later) (return))
		(when (meets (s-effects x) (logandc2 -1 (logior e-reads e-traps))) (return))))))))))
(defun represent (function)
  (dolist (b (f-blocks function)) (dolist (p (b-parameters b)) (setf (s-block p) b)) (dolist (s (b-steps b)) (setf (s-block s) b)))
  (when (choose-held function (find-raw function))
    (find-depths function)
    (let ((splits nil))
      (dolist (b (f-blocks function)) (setf (b-ahead b) nil (b-last b) nil))
      (dolist (b (f-blocks function))
	(flet ((object (v) (let ((*narrow* nil)) (turned v (if (and (eq (b-ending b) :return) (first (f-raw function))) :double nil) b #'(lambda (s) (push s (b-last b))) t))))
	  (dolist (s (b-steps b))
	    (unless (eq (s-op s) :also)
	      (let* ((*narrow* (s-narrow s)) (raw (raw-call-p s)) (wants (if raw (mapcar #'(lambda (a) (if (or (eq (s-rep a) :double) (= (s-type a) t-double)) :double nil)) (s-args s)) (wants-of s))) (doubles (if raw (count :double wants) 0)))
		(when raw (setf (s-mode s) :raw))
		(setf (s-args s) (mapcar #'(lambda (a) (turned a (pop wants) b #'(lambda (new) (push new (s-ahead s))) raw)) (s-args s)))
		(when (> doubles 0) (let ((room (made-for '%room nil b (* 16 doubles)))) (setf (s-args room) nil) (push room (s-ahead s))))))
	    (when (and *keep-variables* (s-rep s) (s-names s)) (object s)))
	  (let ((v (b-value b))) (cond ((null v)) ((listp v) (setf (b-value b) (mapcar #'object v))) (t (setf (b-value b) (object v)))))
	  (setf (b-keep b) (mapcar #'object (b-keep b)))))
      (setq *narrow* nil)
      (dolist (b (f-blocks function))		;what's given to parameters, by each way in. If its block may go elsewhere too, it's done in a new one between them
	(when (b-parameters b)
	  (let ((n -1))
	    (dolist (from (copy-list (b-before b)))
	      (incf n)
	      (let ((new nil) (here from))
		(when (cdr (b-after from)) (setq here (new-block)) (setf (b-depth here) (min (b-depth from) (b-depth b)) (b-reached here) t (b-start here) (b-start from)))
		(dolist (p (b-parameters b)) (setf (nth n (s-args p)) (turned (nth n (s-args p)) (s-rep p) here #'(lambda (s) (push s new)) t)))
		(when new
		  (if (eq here from) (setf (b-last from) (append new (b-last from)))
		      (let ((which 0)) (dotimes (i n) (when (eq (nth i (b-before b)) from) (incf which)))	;the same block may come here twice
			(setf (b-ending here) :go (b-before here) (list from) (b-after here) (list b) (b-steps here) (nreverse new))
			(dolist (s (b-steps here)) (setf (s-block s) here))
			(setf (nth n (b-before b)) here)
			(let ((l (b-after from))) (loop (setq l (member b l :test #'eq)) (when (or (null l) (= which 0)) (return)) (setq l (cdr l)) (decf which)) (when l (setf (car l) here)))
			(push (cons from here) splits)))))))))
      (dolist (b (f-blocks function))
	(let ((out (b-ahead b)))		;the last first
	  (dolist (s (b-steps b)) (dolist (a (reverse (s-ahead s))) (push a out)) (push s out) (dolist (a (reverse (s-behind s))) (push a out)) (setf (s-ahead s) nil (s-behind s) nil))
	  (dolist (a (reverse (b-last b))) (push a out))
	  (setf (b-steps b) (nreverse out))))
      (when splits
	(let ((out nil)) (dolist (b (f-blocks function)) (push b out) (dolist (p splits) (when (eq (car p) b) (push (cdr p) out)))) (setf (f-blocks function) (nreverse out)))))))
