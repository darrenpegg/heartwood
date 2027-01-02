;;; -*- Mode: Lisp; Package: EBONY -*-
;;; A call of a small function becomes what the function does. This is between the walk and the middle: the tree's kept packed as it was written (pack.lisp), and in another copy each such call is replaced with the other function's own tree, its
;;; arguments bound by a LET*. Which functions are in it goes with the code, so that it's compiled again once one of them is defined anew: see KERNEL::DEFINITION in lisp/evaluate.lisp. Only in functions that have a name to be found by. Ours.
(in-package "EBONY")

(defparameter *most-octets* 120)		;of a packed function that's put into others
(defparameter *most-grown* 1500)		;so many octets of others in one
(defvar *grown*) (defvar *within*) (defvar *relies*) (defvar *in-closures*)	;WITHIN: the functions we're inside, by name. RELIES: ((symbol . definition) ...). IN-CLOSURES: the names of those that are in closures that may be kept

(defun can-go-p (x)				;nothing in it that needs a frame of its own
  (loop
    (cond ((consp x) (case (car x) (:constant (return t)) ((:arg :arg-count :rest-now :go-on :closure :catch :protect :throw) (return nil))) (if (can-go-p (car x)) nil (return nil)) (setq x (cdr x)))
	  ((local-p x) (return (not (v-special x)))) (t (return t)))))
(defun calls-p (names x) (loop (cond ((atom x) (return nil)) ((eq (car x) :constant) (return nil)) ((and (member (car x) '(:call :call-plainly :call-rarely) :test #'eq) (member (second x) names :test #'eq)) (return t))) (if (calls-p names (car x)) (return t)) (setq x (cdr x))))
(defun goes-in-p (function name)			;may it go into others? Not if all it does is to signal
  (let ((body (f-body function)))
    (and (null (f-optional function)) (null (f-rest function)) (null (f-free function)) (null (f-children function)) (notany #'v-special (f-required function)) (can-go-p body) (not (calls-p (list name) body)) (not (calls-p *no-return* body)))))
(defun to-put-in (name count)			;the definition, if a call of NAME with COUNT arguments may be replaced
  (let ((d (or (cdr (assoc name *relies* :test #'eq)) (kernel::definition-of name))))	;the same one everywhere in a function, though another thread may define it anew meanwhile
    (and d (kernel::definition-small d) (= (kernel::definition-small d) count) (not (member name *within* :test #'eq)) d)))
(defun any-to-put-in-p (x)
  (loop (cond ((atom x) (return (and (ebony-function-p x) (some-in-function-p x)))) ((eq (car x) :constant) (return nil)) ((and (eq (car x) :call) (to-put-in (second x) (length (cddr x)))) (return t))) (if (any-to-put-in-p (car x)) (return t)) (setq x (cdr x))))
(defun some-in-function-p (f) (or (any-to-put-in-p (f-body f)) (some #'(lambda (o) (any-to-put-in-p (second o))) (f-optional f))))
(defun put-in (function kept)			;FUNCTION's own tree changes. KEPT: it's a closure that may still be there when it's done
  (dolist (o (f-optional function)) (put-in-node (second o) function kept)) (put-in-node (f-body function) function kept))
(defun put-in-node (x function kept)
  (loop
    (if (atom x) (return nil))
    (case (car x)
      (:constant (return nil))
      (:closure (put-in (second x) t) (return nil))
      (:call (let ((down (member (second x) *passes-down* :test #'eq)))
	       (dolist (a (cddr x)) (if (and down (eq (car a) :closure)) (put-in (second a) kept) (put-in-node a function kept)))
	       (replace-call x function kept) (return nil))))
    (put-in-node (car x) function kept) (setq x (cdr x))))
(defun replace-call (x function kept)
  (let* ((name (second x)) (arguments (cddr x)) (d (to-put-in name (length arguments))) (size (if d (length (car (kernel::definition-packed d))) 0)))
    (when (and d (< (length *within*) 5) (<= (+ *grown* size) *most-grown*))
      (incf *grown* size) (pushnew (cons name d) *relies* :key #'car :test #'eq) (if kept (pushnew name *in-closures* :test #'eq))
      (multiple-value-bind (other parts) (unpack-function (kernel::definition-packed d))
	(dotimes (i (length parts)) (let ((p (aref parts i))) (cond ((local-p p) (if (eq (v-function p) other) (setf (v-function p) function))) ((exit-p p) (if (eq (x-function p) other) (setf (x-function p) function))))))
	(let ((body (f-body other)))
	  (if arguments (progn (rplaca x :let*) (rplacd x (list (mapcar #'list (f-required other) arguments) body))) (progn (rplaca x :progn) (rplacd x (list body))))
	  (let ((*within* (cons name *within*))) (put-in-node body function kept)))))))

(defstruct (kept (:constructor new-kept (code packed small relies in-closures))) code packed small relies in-closures)	;CODE, and what's to be known of it: PACKED if it has others in it or may go into others, SMALL how many arguments it takes then
(defun compile-kept (name symbol make)		;to a KEPT, of what MAKE gives: a walked function
  (flet ((finish-it (f) (generate (middle-of f))))
    (compiling name
      (let* ((f (funcall make)) (*within* (list symbol)) (*grown* 0) (*relies* nil) (*in-closures* nil) (some (some-in-function-p f)) (small (and (goes-in-p f symbol) (length (f-required f)))) (packed (if (or some small) (pack-function f) nil)))
	(if (and small (> (length (car packed)) *most-octets*)) (setq small nil))
	(when some (setq f (unpack-function packed)) (put-in f nil))
	(new-kept (finish-it f) (if (or small *relies*) packed nil) small *relies* *in-closures*)))))
(defun compile-function (name lambda)		;one that's defined by DEFUN: to a KEPT, or just CODE
  (let ((symbol (function-symbol name)))
    (if (and *inline-calls* (not *keep-variables*) (not *trust*) (eq *back-end* :machine)) (compile-kept name symbol #'(lambda () (walk-function name lambda))) (compile-lambda name lambda))))
(defun compile-again (name symbol packed) (let ((*keep-variables* nil) (*trust* nil)) (compile-kept name symbol #'(lambda () (unpack-function packed)))))
