;;; -*- Mode: Lisp; Package: EBONY -*-
;;; Top-level forms, of a file or typed: what each defines is noted for the compiler, and goes to SINK, a function of what it is, its name and its code or value:
;;;   :function name code, :macro name code, :value name value (a variable's), :first-value name value (if it has none yet), :special name, :constant name value, :global name, :property name (key . value), :do nil code
(in-package "EBONY")

;;; a structure's layout: its slots ((name keyword) ...), those of its parent first. In the world it's the kernel's, which its objects have in their first word
#+sbcl (defstruct (layout (:constructor new-layout (name parent slots depth))) name parent slots depth)
#+sbcl (defun make-layout (name parent slots) (new-layout name parent slots (if parent (1+ (layout-depth parent)) 0)))
#+heartwood (defun make-layout (name parent slots) (kernel::new-layout name parent slots (if parent (1+ (kernel::layout-depth parent)) 0)))
(defun slots-of-layout (l) #+sbcl (layout-slots l) #+heartwood (kernel::layout-slots l))
(defun parent-of-layout (l) #+sbcl (layout-parent l) #+heartwood (kernel::layout-parent l))
(defun name-of-layout (l) #+sbcl (layout-name l) #+heartwood (kernel::layout-name l))
(defun depth-of-layout (l) #+sbcl (layout-depth l) #+heartwood (kernel::layout-depth l))
(defun layout-object-p (x) #+sbcl (layout-p x) #+heartwood (kernel::layout-p x))
(defun define-layout (name include slots)	;the one there is, if it's the same again
  (let* ((parent (and include (layout-for include))) (all (append (and parent (slots-of-layout parent)) slots)) (old (get name 'layout)))
    (if (and old (eq (parent-of-layout old) parent) (equal (slots-of-layout old) all)) old
	(setf (get name 'layout) (make-layout name parent all)))))
(defun layout-for (name) (or (get name 'layout) (refuse "~S isn't a structure" name)))

;;; Common Lisp's functions and macros are everybody's: a package that uses COMMON-LISP and gives one of them a definition of its own, often by a structure's slot (MACRO with a FUNCTION in it is enough), would change it for all. So that's an error, unless it's the system's own sources. One that wasn't there, as rare ones may be missing, can be added, and defined again by the package that added it
(defun refuse-replacing (name)
  (let ((s (function-symbol name)) (own (if (consp name) (second name) name)))	;(SETF CAR) is as much its own as CAR
    (if (and (symbolp own) (eq (symbol-package own) (find-package "COMMON-LISP")) (not (member (package-name *package*) '("COMMON-LISP" "KERNEL" "EBONY") :test #'string=)) (not (equal (get s 'added) (package-name *package*))))
	(progn (if (or (fboundp s) (get s 'macro) (get s 'walker) (get s 'rewriter)) (cerror "Define it anyway, for every program" "~S is Common Lisp's own, and the package ~A would replace it for every program. Give it another name: a structure's slots give names too. Or shadow it: (:shadow ~S) in the DEFPACKAGE" name (package-name *package*) (symbol-name own)))
	       (setf (get s 'added) (package-name *package*))))
    nil))

(defun compile-lambda (name lambda)		;(arguments . body) to CODE. An error if it can't be done
  (compiling name (let ((f (middle name lambda))) (case *back-end* (:c (generate-c f)) (:none (generate-none f)) (t (generate f))))))
(defun evaluate (form) #+sbcl (eval form) #+heartwood (kernel::evaluate-now form))	;by the Lisp we run in
(defun plain-value-p (form)			;is it known already? then its value too
  (cond ((consp form) (if (eq (car form) 'quote) (values t (second form)) nil))
	((symbolp form) (cond ((or (null form) (eq form t) (keywordp form)) (values t form)) (t (multiple-value-bind (known value) (named-constant form) (if known (values t value) nil)))))
	(t (values t form))))
(defun note-optimize (d)			;(DEBUG 2) or more keeps every variable for the debugger; less, or (SPEED 2) or more without a word of DEBUG, lets the code be fast
  (when (eq (car d) 'optimize)
    (flet ((level (what) (dolist (x (cdr d) nil) (cond ((eq x what) (return 3)) ((and (consp x) (eq (car x) what)) (return (second x)))))))
      (let ((debug (level 'debug)) (speed (level 'speed))) (cond (debug (setq *keep-variables* (>= debug 2))) ((and speed (>= speed 2)) (setq *keep-variables* nil))))))
  nil)
(defun note-special (name) (setf (get name 'special) t))
(defun process (form sink)
  (if (atom form) nil
      (let ((head (car form)))
	(case head
	  (progn (dolist (f (cdr form)) (process f sink)))
	  (eval-when (when (intersection (second form) '(:compile-toplevel compile)) (evaluate `(progn ,@(cddr form)))) (when (intersection (second form) '(:load-toplevel load)) (dolist (f (cddr form)) (process f sink))))
	  (kernel::define-layout (funcall sink :property (second form) (cons 'layout (define-layout (second form) (third form) (fourth form)))))
	  (kernel::define-structure-maker (setf (get (second form) 'structure-maker) (cddr form)) (funcall sink :property (second form) (cons 'structure-maker (cddr form))))	;(constructor function (keyword default) ...)
	  (kernel::define-slot-place (let ((place (cddr form))) (setf (get (second form) 'slot-place) place) (funcall sink :property (second form) (cons 'slot-place place))))	;(accessor structure offset)
	  (in-package (setq *package* (or (find-package (second form)) (error "There's no package ~A" (second form)))) (funcall sink :package (second form) nil))
	  (defun #-sbcl (refuse-replacing (second form)) (when (and (symbolp (second form)) (get (second form) 'slot-place)) (setf (get (second form) 'slot-place) nil))
	   (when (and (symbolp (second form)) (get (second form) 'structure-maker)) (setf (get (second form) 'structure-maker) nil))	;it's no structure's accessor any more
	   (funcall sink :function (function-symbol (second form)) (compile-function (second form) (cddr form))))
	  (defmacro #-sbcl (refuse-replacing (second form)) (let ((lambda (macro-lambda (second form) (third form) (cdddr form))))
		      (setf (get (second form) 'macro) (make-function lambda))
		      (funcall sink :macro (second form) (compile-lambda (list 'macro (second form)) (cdr lambda)))))
	  (define-setf-expander (let ((lambda (macro-lambda (second form) (third form) (cdddr form))))
				  (setf (get (second form) 'place) (make-function lambda))
				  (funcall sink :place (second form) (compile-lambda (list 'place (second form)) (cdr lambda)))))
	  (define-symbol-macro (setf (get (second form) 'symbol-macro) (cddr form)) (funcall sink :property (second form) (cons 'symbol-macro (cddr form))))
	  (defconstant (let ((value (evaluate (third form)))) (setf (get (second form) 'constant) (list value)) #+sbcl (unless (boundp (second form)) (eval `(defconstant ,(second form) ',value))) (funcall sink :constant (second form) value)))
	  ((defvar defparameter kernel::defglobal)	;DEFGLOBAL: never bound, one value for all threads
	   (let ((name (second form)))
	     (if (eq head 'kernel::defglobal) (setf (get name 'global) t))
	     (note-special name) (funcall sink (if (eq head 'kernel::defglobal) :global :special) name nil)
	     (when (cddr form)
	       (multiple-value-bind (known value) (plain-value-p (third form))
		 (if known (funcall sink (if (eq head 'defvar) :first-value :value) name value)
		     (funcall sink :do nil (compile-lambda name (list nil (if (eq head 'defvar) `(if (boundp ',name) nil (setq ,name ,(third form))) `(setq ,name ,(third form)))))))))))
	  (declaim (dolist (d (cdr form)) (note-optimize d) (when (eq (car d) 'special) (dolist (name (cdr d)) (note-special name) (funcall sink :special name nil)))))
	  (t (multiple-value-bind (new expanded) (expand-once form)
	       (if expanded (process new sink) (funcall sink :do nil (compile-lambda 'top-level (list nil form))))))))))

;;; the same forms inside others, where they're done as the code around them runs. That a name is special, or a structure, is known from here on, as it's compiled
(defun split-head (body)			;a body's string and declarations, and what's after them
  (let ((head nil)) (loop (cond ((and (stringp (car body)) (cdr body)) (pop body)) ((and (consp (car body)) (eq (caar body) 'declare)) (push (pop body) head)) (t (return (values (nreverse head) body)))))))
(define-rewrite defun (form)
  #-sbcl (refuse-replacing (first form))
  (multiple-value-bind (said body) (split-head (cddr form))
    (let ((name (first form))) `(progn (kernel::set-function ',(function-symbol name) (function (named-lambda ,name ,(second form) ,@said (block ,(if (consp name) (second name) name) ,@body)))) ',name))))
(defun put-now (name key value) `(progn (setf (get ',name ',key) ,value) ',name))
(define-rewrite defmacro (form) #-sbcl (refuse-replacing (first form)) (put-now (first form) 'macro `(function ,(macro-lambda (first form) (second form) (cddr form)))))
(define-rewrite define-setf-expander (form) (put-now (first form) 'place `(function ,(macro-lambda (first form) (second form) (cddr form)))))
(define-rewrite define-symbol-macro (form) (put-now (first form) 'symbol-macro `',(cdr form)))
(define-rewrite kernel::define-layout (form) (put-now (first form) 'layout `',(define-layout (first form) (second form) (third form))))
(define-rewrite kernel::define-structure-maker (form) (setf (get (first form) 'structure-maker) (cdr form)) (put-now (first form) 'structure-maker `',(cdr form)))
(define-rewrite kernel::define-slot-place (form) (setf (get (first form) 'slot-place) (cdr form)) (put-now (first form) 'slot-place `',(cdr form)))
(define-rewrite defvar (form) (note-special (first form)) `(progn (setf (get ',(first form) 'special) t) ,@(when (cdr form) `((if (boundp ',(first form)) nil (set ',(first form) ,(second form))))) ',(first form)))
(define-rewrite defparameter (form) (note-special (first form)) `(progn (setf (get ',(first form) 'special) t) (set ',(first form) ,(second form)) ',(first form)))
(define-rewrite in-package (form) `(setq *package* (or (find-package ',(first form)) (error "There's no package ~A" ',(first form)))))
(define-rewrite declaim (form) (dolist (d form) (when (eq (car d) 'special) (mapc #'note-special (cdr d)))) `(progn ,@(mapcar #'(lambda (d) `(proclaim ',d)) form) nil))
