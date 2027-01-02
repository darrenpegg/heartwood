;;; -*- Mode: Lisp; Package: EBONY -*-
;;; The third back end: none. A function's steps are done one after another as they are, for a world with no compiler for the machine it's on: what's typed, and macros while a world is built.
;;; What's inside a CATCH, a protection or a special binding is run by a call of RUN-FROM of its own, which gives back where to go on when that's closed
(in-package "EBONY")

(defvar *own-back-end* :machine)		;what this world's own functions are made by: a world in C has :NONE. BUILD-WORLD says
(defun for-ourselves (thunk)
  (let ((*back-end* *own-back-end*) (*trap-doubles* *own-trap-doubles*) (building *processor*) (names #+heartwood kernel::*gensym-counter* #-heartwood 0))
    (unwind-protect
	(if (or (eq building *own-processor*) (not (eq *back-end* :machine))) (funcall thunk)
	    (progn (use-processor *own-processor*) (unwind-protect (funcall thunk) (use-processor building))))
      #+heartwood (setq kernel::*gensym-counter* names))))	;what's made up here mustn't show in the names of what's built
(defun generate-none (function) (make-code (f-name function) :none nil nil (f-lambda function) function nil))
(defstruct (activation (:conc-name a-) (:constructor new-activation (values arguments free))) values arguments free (came nil))	;CAME: the values of the last call, or what was thrown

(defun make-ready (function)			;a number for each value, once. Gives how many
  (let ((first (f-first function)))
    (unless (eq (b-mark first) :ready)
      (let ((n 0))
	(flet ((slot-for (v) (unless (integerp (v-slot v)) (setf (v-slot v) (1- (incf n))))))
	  (dolist (b (f-blocks function))
	    (dolist (p (b-parameters b)) (setf (s-number p) (1- (incf n)) (s-block p) b))
	    (dolist (s (b-steps b)) (setf (s-number s) (1- (incf n))) (when (member (s-op s) '(:slot :set-slot)) (slot-for (s-data s))))))
	(setf (f-steps function) n (b-mark first) :ready)))
    (f-steps function)))
(defun interpreted (function free) (make-ready function) #'(lambda (&rest arguments) (values-list (run-function function free arguments))))
(defun run-function (function free arguments)	;gives a list of its values
  (let* ((n (length arguments)) (required (length (f-required function))) (first (f-first function)) (a (new-activation (make-array (f-steps function) :initial-element nil) arguments free)))
    (if (or (< n required) (and (null (f-rest function)) (> n (+ required (length (f-optional function)))))) (error "~S was called with ~D argument~:P" (f-name function) n))
    (multiple-value-bind (how values) (run-from function a first (b-steps first)) (if (eq how :done) values (error "~S was left in the middle" (f-name function))))))

(defmacro step-value (s) `(let ((s ,s)) (if (constant-p s) (s-data s) (svref (a-values a) (s-number s)))))
(defun values-of (a steps) (let ((l nil)) (dolist (s steps (nreverse l)) (push (step-value s) l))))
(defun take-edge (a from to)
  (when (b-parameters to)
    (let ((new (mapcar #'(lambda (p) (let ((s (edge-value p from))) (step-value s))) (b-parameters to))))
      (dolist (p (b-parameters to)) (setf (svref (a-values a) (s-number p)) (pop new))))))
(defun do-call-of (op data given)		;all the values, in a list
  (multiple-value-list
    (case op (:call (apply (symbol-function data) given)) (:funcall (apply (car given) (cdr given))) (:apply (apply #'apply given)) (t (refuse "~S can't be done without a compiler" op)))))
(defun give-values (a step values)
  (setf (svref (a-values a) (s-number step)) (car values))
  (dolist (also (s-more step)) (setq values (cdr values)) (setf (svref (a-values a) (s-number also)) (car values))))
(defun run-step (function a s)
  (let ((op (s-op s)) (data (s-data s)) (args (s-args s)) (all (a-values a)))
    (flet ((give (x) (setf (svref all (s-number s)) x)))
      (if (operator-p op)
	  (let ((f (or (get (o-name op) 'doer) (error "~S can't be done without a compiler" (o-name op)))))
	    (cond ((s-more s) (give-values a s (multiple-value-list (apply f (values-of a args)))))
		  ((null args) (give (funcall f)))
		  ((null (cdr args)) (give (funcall f (step-value (car args)))))
		  ((null (cddr args)) (give (funcall f (step-value (car args)) (step-value (cadr args)))))
		  (t (give (apply f (values-of a args))))))
	  (case op
	    ((:also :surroundings) nil)
	    (:argument (give (nth data (a-arguments a))))
	    ((:call :funcall :apply) (setf (a-came a) (do-call-of op data (values-of a args))) (give-values a s (a-came a)))
	    (:list-of (setf (a-came a) (do-call-of (car data) (cdr data) (values-of a args))) (give (a-came a)))
	    (:go-on (setf (a-came a) (multiple-value-list (apply (step-value (car args)) (a-arguments a)))))
	    ((:count :arg-count) (give (length (a-arguments a))))
	    (:rest (give (copy-list (nthcdr (+ (length (f-required function)) (length (f-optional function))) (a-arguments a)))))
	    (:arg (give (nth (step-value (car args)) (a-arguments a))))
	    (:caught (if (eq data :list) (give (a-came a)) (give-values a s (a-came a))))
	    (:function (give (symbol-function data)))
	    (:inner (give (interpreted data nil)))
	    (:make-closure (give (interpreted data (coerce (values-of a args) 'simple-vector))))
	    (:free (give (svref (a-free a) data)))
	    (:slot (give (svref all (v-slot data))))
	    (:set-slot (setf (svref all (v-slot data)) (step-value (car args))))
	    (:global (give (symbol-value data)))
	    (:set-global (set data (step-value (car args))))
	    (:refine (give (step-value (car args))))
	    (t (error "~S can't be done without a compiler" op)))))))
(defun run-from (function a block steps)	;from there on. Gives :DONE and the function's values; or how many bindings and catches to leave, and the block and the steps to go on with
  (loop
    (let ((how nil) (next nil) (rest nil))	;HOW: from a call of this for what's inside
      (loop
	(when (null steps) (return))
	(let* ((s (car steps)) (op (s-op s)))
	  (setq steps (cdr steps))
	  (case op
	    (:bind (multiple-value-setq (how next rest) (progv (list (s-data s)) (list (step-value (car (s-args s)))) (run-from function a block steps))) (return))
	    (:unbind (return-from run-from (values (s-data s) block steps)))
	    (:close (return-from run-from (values 1 block steps)))
	    (:protect
	     (let ((after (step-value (car (s-args s)))) (closed nil))
	       (unwind-protect (progn (multiple-value-setq (how next rest) (run-from function a block steps)) (setq closed t)) (if closed nil (funcall after)))
	       (unless (eq how :done) (funcall after)))
	     (return))
	    (t (run-step function a s)))))
      (when (and (null how) (eq (b-ending block) :open))
	(let* ((value (b-value block)) (thrown t) (body (first (b-after block))) (came (multiple-value-list (catch (step-value value) (multiple-value-setq (how next rest) (run-from function a body (b-steps body))) (setq thrown nil)))))
	  (when thrown (setf (a-came a) came) (setq how 1 next (second (b-after block)) rest (b-steps next)))))
      (cond ((eq how :done) (return (values how next)))
	    ((and how (> how 1)) (return (values (1- how) next rest)))
	    (how (setq block next steps rest))
	    (t (let ((value (b-value block)) (after (b-after block)))
		 (setq next
		       (case (b-ending block)
			 (:go (car after))
			 (:if (if (step-value value) (first after) (second after)))
			 (:enter (nth (- (length (a-arguments a)) (length (f-required function))) after))
			 (:return (return (values :done (list (step-value value)))))
			 (:values (return (values :done (values-of a value))))
			 (:call (return (values :done (a-came a))))
			 (t (error "A block that ends by ~S" (b-ending block)))))
		 (take-edge a block next) (setq block next steps (b-steps next))))))))

(defmacro define-doers (&rest list) `(progn ,@(mapcar #'(lambda (one) `(setf (get ',(first one) 'doer) #'(lambda ,(second one) ,(or (third one) one)))) list)))
(define-doers (car (x) (car x)) (cdr (x) (cdr x)) (rplaca (x v) (rplaca x v)) (rplacd (x v) (rplacd x v)) (cons (a d) (cons a d)) (box-value (x) (car x)) (set-box (v x) (rplaca x v))
  (eq (a b) (eq a b)) (eql (a b) (eql a b)) (+ (a b) (+ a b)) (- (a b) (- a b)) (* (a b) (* a b)) (/ (a b) (/ a b)) (1+ (a) (1+ a)) (1- (a) (1- a)) (= (a b) (= a b)) (< (a b) (< a b)) (> (a b) (> a b))
  (logand (a b) (logand a b)) (logior (a b) (logior a b)) (logxor (a b) (logxor a b)) (aref (v i) (aref v i)) (svref (v i) (svref v i)) (set-aref (x v i) (setf (aref v i) x))
  (consp (x) (consp x)) (listp (x) (listp x)) (symbolp (x) (symbolp x)) (stringp (x) (stringp x)) (characterp (x) (characterp x)) (functionp (x) (functionp x)))
#+heartwood
(define-doers (kernel::fixnump (x) (kernel::fixnump x)) (kernel::single-float-p (x) (kernel::single-float-p x)) (kernel::%< (a b) (kernel::%< a b)) (kernel::%u< (a b) (kernel::%u< a b)) (kernel::%poll () nil)
  (kernel::%+ (a b) (kernel::%+ a b)) (kernel::%- (a b) (kernel::%- a b)) (kernel::%* (a b) (kernel::%* a b)) (kernel::%logand (a b) (kernel::%logand a b)) (kernel::%logior (a b) (kernel::%logior a b)) (kernel::%logxor (a b) (kernel::%logxor a b))
  (kernel::%lsl (a n) (kernel::%lsl a n)) (kernel::%lsr (a n) (kernel::%lsr a n)) (kernel::%asr (a n) (kernel::%asr a n)) (kernel::%quotient (a b) (kernel::%quotient a b)) (kernel::%remainder (a b) (kernel::%remainder a b))
  (kernel::%char-code (c) (kernel::%char-code c)) (kernel::%code-char (n) (kernel::%code-char n)) (kernel::%tag (x) (kernel::%tag x)) (kernel::%laid (a l) (if (eq (kernel::%tag a) 3) (eq (kernel::%read a 5) l) nil)) (kernel::%sized (a kind) (if (if (eq (kernel::%tag a) 5) (eq (kernel::%read-8 a -4) kind) nil) (kernel::%read a 3) 0)) (kernel::%no-value () (kernel::%no-value)) (kernel::%unbound () (kernel::%unbound)) (kernel::%block () (kernel::%block))
  (kernel::%to-single (x) (kernel::%to-single x)) (kernel::%the-single (x) (kernel::%the-single x)) (kernel::%as-single (x) (kernel::%as-single x)) (kernel::%single-bits (x) (kernel::%single-bits x)) (kernel::%bits-single (x) (kernel::%bits-single x))
  (kernel::%read (x n) (kernel::%read x n)) (kernel::%write (v x n) (progn (kernel::%write v x n) v)) (kernel::%read-8 (x n) (kernel::%read-8 x n)) (kernel::%read-32 (x n) (kernel::%read-32 x n)) (kernel::%thread (n) (kernel::%thread n)))
