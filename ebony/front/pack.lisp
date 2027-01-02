;;; -*- Mode: Lisp; Package: EBONY -*-
;;; A walked function as octets and a vector of constants, and back: so that it can be compiled again, or into another, without its source. Macros are expanded in it and names resolved, as they were when it was written.
;;; An item begins with an octet: 0 NIL; 1 a number, its bits after it by sevens; 2 a list, its length, its items; 3 a cons that ends in something else; 4 and 5 one of the constants, or what was there before, whose
;;; number follows; 6 an operator, by the constant that's its name; 7 what comes will be there again; 8 a :CONSTANT node, and its value; 9, 10, 11 a variable, a function, an exit: which of its slots aren't as usual, and those; 12-19 a list
;;; of 1 to 8; 20-63 one of *KEYS*; 64-127 one of the first 64 constants; 128-255 one of the first 128 that were there before. Ours.
(in-package "EBONY")

(defparameter *keys* '#(:constant :variable :set :global :set-global :progn :operate :call :funcall :hal :apply :rest-now :arg :arg-count :go-on :function :closure :declared :values :list :first :let :let* :bind-values :if :or :block :return :tagbody :go :catch :protect :throw :notinline :internal t :call-plainly :call-rarely))
(defmacro define-packed (name test make &rest slots)	;(accessor what it usually is): the functions PUT-name and GET-name
  (let ((put (intern (concatenate 'string "PUT-" (symbol-name name)) "EBONY")) (get (intern (concatenate 'string "GET-" (symbol-name name)) "EBONY")) (n -1) (k -1))
    `(progn
       (defun ,put (x) (let ((mask 0)) ,@(mapcar #'(lambda (s) `(if (eql (,(first s) x) ,(second s)) nil (setq mask (logior mask ,(ash 1 (incf n)))))) slots) (put-count mask) ,@(mapcar #'(lambda (s) `(if (eql (,(first s) x) ,(second s)) nil (put-item (,(first s) x)))) slots)))
       (defun ,get () (let ((x ,make) (mask (get-count))) (note-there x) ,@(mapcar #'(lambda (s) `(if (logbitp ,(incf k) mask) (setf (,(first s) x) (get-item)))) slots) x))
       ',test)))
(defvar *out*) (defvar *held-constants*) (defvar *seen*) (defvar *there*)	;SEEN: for each cons and structure how often it's met, then, as -1 and down, which it is of those that are there again. THERE: how many, or when it's read, a vector of them
(defun put-octet (n) (vector-push-extend n *out*))
(defun put-count (n) (loop (if (< n 128) (progn (put-octet n) (return nil))) (put-octet (logior 128 (logand n 127))) (setq n (ash n -7))))
(defun put-constant (x)				;each once
  (let ((at (gethash x *held-constants*)))
    (if at nil (setf at (hash-table-count *held-constants*) (gethash x *held-constants*) at))
    (if (< at 64) (put-octet (+ 64 at)) (progn (put-octet 4) (put-count at)))))
(defun put-there (n) (if (< n 128) (put-octet (+ 128 n)) (progn (put-octet 5) (put-count n))))
(defun plain-number-p (x) (and (integerp x) (<= least-fixnum x most-fixnum)))
(defun put-number-item (x) (put-octet 1) (put-count (if (< x 0) (1- (* -2 x)) (* 2 x))))
(defun own-name (v) (let ((name (v-name v))) (if (and name (symbolp name) (symbol-package name)) name nil)))	;what GENSYM made tells nobody anything
(defun (setf own-name) (name v) (setf (v-name v) name))
(define-packed variable local-p (new-local nil) (own-name nil) (v-assigned nil) (v-captured nil) (v-fixed nil) (v-holds nil) (v-special nil) (v-elements nil) (v-type t-any) (v-range nil) (v-function nil))
(defstruct (as-is (:constructor as-is (what))) what)	;put among the constants, whatever it is
(defun kept-lambda (f) (if (f-lambda f) (as-is (f-lambda f)) nil)) (defun (setf kept-lambda) (x f) (setf (f-lambda f) x))
(defun kept-name (f) (if (consp (f-name f)) (as-is (f-name f)) (f-name f))) (defun (setf kept-name) (x f) (setf (f-name f) x))
(define-packed function ebony-function-p (new-function nil) (kept-name nil) (f-required nil) (f-optional nil) (f-rest nil) (f-body nil) (f-parent nil) (f-free nil) (f-children nil) (kept-lambda nil))
(define-packed exit exit-p (new-exit nil) (x-used nil) (x-wants nil) (x-variable nil) (x-function nil) (x-number 0) (x-tag nil) (x-value nil))
(defun count-items (x)				;what's met twice has to be told apart
  (loop
    (cond ((consp x) (let ((n (gethash x *seen*))) (if n (progn (setf (gethash x *seen*) (1+ n)) (return nil)) (setf (gethash x *seen*) 1)))
		     (if (eq (car x) :constant) (return nil)) (count-items (car x)) (setq x (cdr x)))
	  ((or (local-p x) (ebony-function-p x) (exit-p x))
	   (if (gethash x *seen*) (return nil)) (setf (gethash x *seen*) 1)
	   (cond ((local-p x) (count-items (v-holds x)) (count-items (v-range x)) (setq x (v-function x)))
		 ((exit-p x) (count-items (x-wants x)) (count-items (x-variable x)) (count-items (x-tag x)) (count-items (x-value x)) (setq x (x-function x)))
		 (t (count-items (f-required x)) (count-items (f-optional x)) (count-items (f-rest x)) (count-items (f-parent x)) (count-items (f-free x)) (count-items (f-children x)) (setq x (f-body x)))))
	  (t (return nil)))))
(defun now-there (x) (setf (gethash x *seen*) (- -1 *there*)) (incf *there*))
(defun put-item (x)
  (cond ((null x) (put-octet 0)) ((plain-number-p x) (put-number-item x))
	((symbolp x) (let ((k (position x *keys* :test #'eq))) (if k (put-octet (+ 20 k)) (put-constant x))))
	((consp x) (let ((n (gethash x *seen*))) (cond ((< n 0) (put-there (- -1 n))) (t (when (> n 1) (put-octet 7) (now-there x)) (put-cons x)))))
	((local-p x) (put-structure x 9 #'put-variable)) ((ebony-function-p x) (put-structure x 10 #'put-function)) ((exit-p x) (put-structure x 11 #'put-exit))
	((operator-p x) (put-octet 6) (put-constant (o-name x))) ((as-is-p x) (put-constant (as-is-what x))) (t (put-constant x))))
(defun put-structure (x kind put) (let ((n (gethash x *seen*))) (if (< n 0) (put-there (- -1 n)) (progn (put-octet kind) (now-there x) (funcall put x)))))
(defun put-cons (x)
  (if (eq (car x) :constant) (let ((value (second x))) (put-octet 8) (cond ((null value) (put-octet 0)) ((plain-number-p value) (put-number-item value)) (t (put-constant value))))
      (let ((n 1) (end (cdr x)))		;a tail that's met by itself too begins another list
	(loop (if (and (consp end) (= (gethash end *seen*) 1) (not (eq (car end) :constant))) (setq n (1+ n) end (cdr end)) (return nil)))
	(if (null end) (progn (if (<= n 8) (put-octet (+ 11 n)) (progn (put-octet 2) (put-count n))) (dotimes (i n) (put-item (car x)) (setq x (cdr x))))
	    (progn (put-octet 3) (put-count n) (dotimes (i n) (put-item (car x)) (setq x (cdr x))) (put-item end))))))
(defun pack-function (function)			;as it is before MIDDLE-OF: (octets . constants)
  (let ((*out* (make-array 200 :element-type '(unsigned-byte 8) :adjustable t :fill-pointer 0)) (*held-constants* (make-hash-table :test 'eq)) (*seen* (make-hash-table :test 'eq)) (*there* 0))
    (count-items function) (put-item function)
    (let ((constants (make-array (hash-table-count *held-constants*)))) (maphash #'(lambda (x at) (setf (svref constants at) x)) *held-constants*) (cons (coerce *out* '(simple-array (unsigned-byte 8) (*))) constants))))

(defvar *in*) (defvar *in-at*) (defvar *in-constants*)
(defun get-octet () (prog1 (aref *in* *in-at*) (incf *in-at*)))
(defun get-count () (let ((n 0) (shift 0)) (loop (let ((o (get-octet))) (setq n (logior n (ash (logand o 127) shift)) shift (+ shift 7)) (if (< o 128) (return n))))))
(defun note-there (x) (vector-push-extend x *there*) x)
(defun get-items (n) (let ((l nil)) (dotimes (i n) (push (get-item) l)) (nreverse l)))
(defun get-item ()
  (let ((o (get-octet)))
    (cond ((>= o 128) (aref *there* (- o 128))) ((>= o 64) (svref *in-constants* (- o 64))) ((>= o 20) (svref *keys* (- o 20))) ((>= o 12) (get-items (- o 11)))
	  (t (ecase o
	       (0 nil) (1 (let ((n (get-count))) (if (logbitp 0 n) (- (ash (1+ n) -1)) (ash n -1)))) (2 (get-items (get-count)))
	       (3 (let* ((l (get-items (get-count)))) (rplacd (last l) (get-item)) l))
	       (4 (svref *in-constants* (get-count))) (5 (aref *there* (get-count))) (6 (get-operator (get-item)))
	       (7 (let ((at (length *there*))) (note-there nil) (setf (aref *there* at) (get-item))))
	       (8 (list :constant (get-item))) (9 (get-variable)) (10 (get-function)) (11 (get-exit)))))))
(defun unpack-function (packed)
  (let ((*in* (car packed)) (*in-at* 0) (*in-constants* (cdr packed)) (*there* (make-array 20 :adjustable t :fill-pointer 0))) (let ((f (get-item))) (values f *there*))))	;and its variables, exits and functions
