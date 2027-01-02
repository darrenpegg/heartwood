;;; -*- Mode: Lisp; Package: KERNEL -*-
;;; EVAL, COMPILE and LOAD: every function is compiled, by Ebony; only the plainest forms are done without
(in-package "KERNEL")

(defun function-of-code (c)			;Ebony's result, put where it can run
  (if (eq (ebony::code-words c) :none) (ebony::interpreted (ebony::code-function c) nil) (installed-code c)))
(defvar *code-arena* nil)			;the number of the one that code goes into: see WITH-CODE-ARENA
(defconstant most-retired 67108864)		;so many bytes of code that may be free: then a GC of everything finds out
(defun make-code-arena () (let ((n (%hal 107 3 0 0))) (if (eq n 0) (error "There are too many code arenas") n)))	;a place of its own for compiled code, to be flushed all at once. It's a number
(defun flush-code-arena (arena &optional done)	;what was compiled into it isn't wanted any more: gives how many bytes that was. It may be used again, unless it's DONE. A function of it that's still running, or that something still has, goes on working: its memory's only taken again once a GC of everything finds none
  (if (and (fixnump arena) (< 0 arena 4096)) (%hal 107 4 arena (if done 1 0)) (error "~S is no code arena" arena)))
(defmacro with-code-arena ((&optional arena) &body body)	;what's compiled in BODY, by this process, goes into ARENA; or, if there's none, into a new one that's flushed at the end
  (if arena `(let ((*code-arena* ,arena)) ,@body) (let ((a (gensym))) `(let ((,a (make-code-arena))) (unwind-protect (let ((*code-arena* ,a)) ,@body) (flush-code-arena ,a t))))))
(defun code-room () (%hal 107 6 0 0))		;how many bytes compiled code takes, but for the world's own
(defun installed-code (c)
  (let* ((words (ebony::code-words c)) (n (length words)) (bytes (make-numbers kind-u32 n (%lsl n 2))) (constants (ebony::code-constants c)) (size (%+ 5 (length constants))) (f (%with-tag (new-object kind-function (even-up size)) 7)))
    (%write 0 f 1)				;nowhere yet. The function's there before its code: what no function has may be taken again
    (dotimes (i n) (%write-32 (elt words i) bytes (%+ 11 (%lsl i 2))))
    (let ((who (or *code-arena* 0)) (at 33))
      (if (%< (%hal 107 5 0 0) most-retired) nil (collect t 16))
      (%write (%hal 108 (data-address bytes) n who) f 1)
      (if (eq (%read f 1) 0) (progn (collect t 16) (%write (%hal 108 (data-address bytes) n who) f 1) (if (eq (%read f 1) 0) (error "There's no more room for code"))))
      (progn
	(%write f f 9) (%write (ebony::code-name c) f 17) (%write (list* (ebony::code-lambda c) n (ebony::code-maps c) (if (ebony::code-names c) (list nil (ebony::code-names c)) nil)) f 25)
	(dolist (x constants) (%write (if (ebony::code-p x) (function-of-code x) x) f at) (setq at (%+ at 8)))
	f))))
(defun function-of (lambda) (ebony::for-ourselves #'(lambda () (function-of-1 lambda))))
(defun function-of-1 (lambda) (function-of-code (ebony::compile-lambda (if (eq (car lambda) 'ebony::named-lambda) (cadr lambda) 'lambda) (if (eq (car lambda) 'ebony::named-lambda) (cddr lambda) (cdr lambda)))))
;;; ---- functions that have others in them (ebony/front/inline.lisp). A DEFINITION is kept of each, and of each that may go into others. When one's defined anew, those that have it in them are compiled again the next time they're called.
;;; A call goes straight to the code there is. #'F, or SYMBOL-FUNCTION, gives the definition's stand-in, which goes on to whatever code it has then: so what's kept in a table isn't left behind. It follows that definition, not the name.
;;; A call that's going on ends in the code it began in, and so does a closure that's been made already: of that there's a warning
(defstruct (definition (:constructor new-definition (symbol name packed small relies in-closures function))) symbol name packed small relies in-closures function (stand-in nil))	;SMALL: how many arguments it takes, if it may go into others. RELIES: ((symbol . definition) ...), what's in it. FUNCTION: NIL once that's old
(defglobal *definitions-lock* (make-lock "definitions"))
(defun definition-of (s) (car (get s 'ebony::kept)))	;KEPT: its definition, and those that have it in them
(defun users-of (s) (cdr (get s 'ebony::kept)))
(defun keep-for (s definition users) (if (or definition users) (setf (get s 'ebony::kept) (cons definition users)) (remprop s 'ebony::kept)))
(defun stand-in-of (d)
  (or (definition-stand-in d)
      (with-lock (*definitions-lock*)
	(or (definition-stand-in d) (let ((f #'(lambda (&rest %later) (%go-on (or (definition-function d) (compiled-again d)))))) (%write (definition-name d) f 17) (setf (definition-stand-in d) f))))))
(defun function-to-keep (s d) (if (and d (definition-relies d)) (or (definition-stand-in d) (stand-in-of d)) (word s 2)))
(defun note-users (d)				;with the lock. Gives whether all that's in it is as it was when it was compiled
  (let ((right t)) (dolist (r (definition-relies d) right) (if (eq (definition-of (car r)) (cdr r)) (keep-for (car r) (cdr r) (adjoin d (users-of (car r)) :test #'eq)) (setq right nil)))))
(defun now-old (d) (stand-in-of d) (setf (definition-function d) nil) (if (eq (definition-of (definition-symbol d)) d) (set-word (definition-symbol d) 2 (definition-stand-in d))))
(defun compiled-again (d)			;its function, with what's in it as it is now
  (let* ((s (definition-symbol d)) (c (ebony::for-ourselves #'(lambda () (ebony::compile-again (definition-name d) s (definition-packed d))))) (f (function-of-code (ebony::kept-code c))))
    (with-lock (*definitions-lock*)
      (setf (definition-relies d) (ebony::kept-relies c) (definition-in-closures d) (ebony::kept-in-closures c))
      (if (note-users d) (progn (setf (definition-function d) f) (if (and (eq (definition-of s) d) (eq (word s 2) (definition-stand-in d))) (set-word s 2 f)))))
    f))
(defun same-packed-p (a b) (and (equalp (car a) (car b)) (= (length (cdr a)) (length (cdr b))) (every #'equal (cdr a) (cdr b))))
(defun changed-users (s users)			;they have the old one in them
  (let ((closures nil)) (dolist (u users) (now-old u) (if (member-eq s (definition-in-closures u)) (push (definition-name u) closures)))
    closures))
(defun warn-of-closures (s names) (if names (format *error-output* "~&;~S was defined anew. Closures already made by ~{~S~^, ~} still have the old one in them~%" s names)))
(defun define-function (s c)			;DEFUN's: the symbol, and CODE or a KEPT
  (if (ebony::kept-p c) (define-kept s c) (set-function s (function-of-code c))))
(defun define-kept (s c)
  (let* ((f (function-of-code (ebony::kept-code c))) (packed (ebony::kept-packed c)) (closures nil))
    (if (and (null packed) (null (get s 'ebony::kept))) (set-word s 2 f)
	(progn
	  (with-lock (*definitions-lock*)
	    (let* ((old (definition-of s)) (users (users-of s)) (same (and old packed (ebony::kept-small c) (definition-small old) (same-packed-p packed (definition-packed old)))) (d (cond (same old) (packed (new-definition s (ebony::code-name (ebony::kept-code c)) packed (ebony::kept-small c) nil nil nil)) (t nil))))
	      (if d (setf (definition-relies d) (ebony::kept-relies c) (definition-in-closures d) (ebony::kept-in-closures c) (definition-function d) f))
	      (keep-for s d (if same users nil)) (set-word s 2 f)
	      (if same nil (setq closures (changed-users s users)))
	      (if (and d (not (note-users d))) (now-old d))))
	  (warn-of-closures s closures)))
    f))
(defun set-kept-function (s f)			;given it in another way
  (let ((closures nil))
    (with-lock (*definitions-lock*)
      (let ((d (definition-of s)) (users (users-of s)))
	(if (and d (eq f (definition-stand-in d))) nil (progn (keep-for s nil nil) (set-word s 2 f) (setq closures (changed-users s users))))))
    (warn-of-closures s closures) f))
(defun evaluate-now (form)
  (cond ((symbolp form) (cond ((null form) nil) ((get form 'ebony::symbol-macro) (evaluate-now (car (get form 'ebony::symbol-macro)))) (t (symbol-value form)))) ((atom form) form) ((eq (car form) 'quote) (cadr form))
	((eq (car form) 'progn) (do ((l (cdr form) (cdr l))) ((null (cdr l)) (evaluate-now (car l))) (evaluate-now (car l))))
	((eq (car form) 'eval-when) (if (or (member-eq :execute (cadr form)) (member-eq 'eval (cadr form))) (evaluate-now (cons 'progn (cddr form))) nil))
	((and (symbolp (car form)) (not (get (car form) 'ebony::macro)) (not (get (car form) 'ebony::walker)) (not (get (car form) 'ebony::rewriter)) (every #'plain-form-p (cdr form)) (fboundp (car form))) (apply (symbol-function (car form)) (mapcar #'evaluate-now (cdr form))))
	((and (consp (car form)) (not (eq (caar form) 'lambda))) (error "~S can't be called" (car form)))
	((and (symbolp (car form)) (get (car form) 'ebony::macro)) (let ((new (ebony::expand-once form))) (if (and (consp new) (or (eq (car new) 'progn) (defining-p new))) (evaluate-now new) (evaluate-whole form))))	;what a macro gives is done a form at a time too, as at the top of a file
	(t (evaluate-whole form))))
(defun evaluate-whole (form)
  (let ((value nil)) (if (defining-p form) (progn (ebony::for-ourselves #'(lambda () (ebony::process form #'(lambda (kind name what) (setq value (define-now kind name what)))))) (if (and (eq (car form) 'progn) value) (apply #'values value) (if (consp (cdr form)) (if (member-eq (car form) '(defstruct eval-when kernel::define-layout kernel::define-slot-place kernel::define-structure-maker)) (car value) (cadr form)) nil))) (funcall (function-of (list 'lambda nil form))))))
(defun plain-form-p (x) (or (atom x) (eq (car x) 'quote)))
(defun defining-p (form) (member-eq (car form) '(defun defmacro defvar defparameter defconstant defglobal define-setf-expander define-symbol-macro declaim in-package defstruct define-layout define-slot-place define-structure-maker define-condition deftype defpackage defsetf define-modify-macro)))
(defun eval (form) (evaluate-now form))
(defun define-now (kind name what)
  (case kind
    (:function (if (null name) (error "NIL can't be defined as a function")) (define-function name what) (list name)) (:macro (setf (get name 'ebony::macro) (function-of-code what)) (list name)) (:place (setf (get name 'ebony::place) (function-of-code what)) (list name))
    (:property (setf (get name (car what)) (cdr what)) (list name)) (:value (set name what) (list name)) (:first-value (if (boundp name) nil (set name what)) (list name)) (:constant (set-word name 1 what) (setf (get name 'ebony::constant) (list what)) (list name)) ((:special :global) (setf (get name 'ebony::special) t) (list name))
    (:do (multiple-value-list (funcall (function-of-code what)))) (t (list name))))
(defun compile (name &optional (lambda nil came)) (let ((f (if came (if (functionp lambda) lambda (function-of lambda)) (fdefinition name)))) (if name (progn (setf (fdefinition name) f) (values name nil nil)) (values f nil nil))))
(defun macro-function (name &optional e) (declare (ignore e)) (get name 'ebony::macro)) (defun (setf macro-function) (f name) (setf (get name 'ebony::macro) f))
(defun special-operator-p (name) (and (get name 'ebony::walker) t)) (defun constantp (x &optional e) (declare (ignore e)) (cond ((consp x) (eq (car x) 'quote)) ((symbolp x) (or (null x) (eq x t) (and (get x 'ebony::constant) t))) (t t)))
(defun macroexpand-1 (form &optional e) (declare (ignore e)) (ebony::expand-once form))
(defun macroexpand (form &optional e) (let ((any nil)) (loop (multiple-value-bind (new expanded) (macroexpand-1 form e) (if expanded (setq form new any t) (return (values form any)))))))
(defun proclaim (d) (ebony::note-optimize d) (when (eq (car d) 'special) (dolist (n (cdr d)) (setf (get n 'ebony::special) t))) nil)
(defvar *load-verbose* nil) (defvar *load-print* nil) (defvar *load-pathname* nil) (defvar *load-truename* nil) (defvar *compile-file-pathname* nil)
(defun load (name &key (verbose *load-verbose*) print (if-does-not-exist t))
  (let* ((path (if (stream-p name) name (merge-pathnames name))) (*package* *package*) (*readtable* *readtable*) (*load-pathname* path) (*load-truename* path))
    (if verbose (format t "~&;Loading ~A~%" path))
    (let ((s (if (stream-p name) name (open path :if-does-not-exist (if if-does-not-exist :error nil))))) (if (null s) nil (unwind-protect (loop (let ((form (read s nil s))) (if (eq form s) (return t)) (let ((v (eval form))) (if print (format t "~&~S~%" v))))) (if (stream-p name) nil (close s)))))))
(defvar *modules* nil) (defun provide (n) (pushnew (string n) *modules* :test #'string=) t) (defun require (n &optional paths) (if (member (string n) *modules* :test #'string=) nil (dolist (p (if (listp paths) paths (list paths)) t) (load p))))
(defun call-timed (thunk) (let ((start (%hal 3))) (multiple-value-prog1 (funcall thunk) (format *trace-output* "~&~,3F ms~%" (/ (- (%hal 3) start) 1000000)))))
(defconstant internal-time-units-per-second 1000000) (defun get-internal-real-time () (truncate (%hal 3) 1000)) (defun get-internal-run-time () (get-internal-real-time)) (defun get-universal-time () (+ (%hal 9) 2208988800))
(defun zone-here () (/ (- (%hal 17 5 0 0)) 3600))	;hours west of Greenwich, as they are now: summer time counts as a zone of its own
(defun decode-universal-time (u &optional (zone (zone-here))) (multiple-value-bind (days rest) (floor (- u (* zone 3600)) 86400) (multiple-value-bind (h m) (floor rest 3600) (multiple-value-bind (min sec) (floor m 60) (let* ((z (+ days 693901)) (era (floor z 146097)) (doe (- z (* era 146097))) (yoe (floor (- doe (floor doe 1460) (- (floor doe 36524)) (floor doe 146096)) 365)) (doy (- doe (- (+ (* 365 yoe) (floor yoe 4)) (floor yoe 100)))) (mp (floor (+ (* 5 doy) 2) 153)) (day (1+ (- doy (floor (+ (* 153 mp) 2) 5)))) (month (if (< mp 10) (+ mp 3) (- mp 9)))) (values sec min h day month (+ yoe (* era 400) (if (<= month 2) 1 0)) (mod days 7) nil zone))))))
(defun get-decoded-time () (decode-universal-time (get-universal-time)))
(defun encode-universal-time (sec min hour day month year &optional (zone (zone-here)))	;the same way back: years begin in March, eras are 400 years
  (let* ((year (if (< year 100) (let ((now (nth-value 5 (get-decoded-time)))) (+ year (* 100 (round (- now year) 100)))) year)) (y (if (<= month 2) (1- year) year)) (era (floor y 400)) (yoe (- y (* era 400))) (doy (+ (floor (+ (* 153 (if (> month 2) (- month 3) (+ month 9))) 2) 5) (1- day))) (doe (+ (* yoe 365) (floor yoe 4) (- (floor yoe 100)) doy)))
    (+ sec (* 60 min) (* 3600 (+ hour zone)) (* 86400 (- (+ (* era 146097) doe) 693901)))))
(defun ask-words (yes no text) (loop (format *query-io* "~&~A" text) (finish-output *query-io*) (let ((s (string-trim " " (read-line *query-io*)))) (cond ((member s yes :test #'string-equal) (return t)) ((member s no :test #'string-equal) (return nil)) (t (format *query-io* "~&Please type ~A or ~A.~%" (car yes) (car no)))))))
(defun y-or-n-p (&optional control &rest args) (ask-words '("y" "yes") '("n" "no") (format nil "~@[~? ~](y or n) " control args)))
(defun yes-or-no-p (&optional control &rest args) (ask-words '("yes") '("no") (format nil "~@[~? ~](yes or no) " control args)))
(defun disassemble (f) (let ((f (if (functionp f) f (fdefinition f)))) (format t "~&~S: ~D instructions at ~X~%" (function-name f) (cadr (function-facts f)) (* 2 (%read f 1))) nil))
(defglobal *documenter* nil)			;a function of a symbol and a type: what the pages say of it (tools/pages/library.lisp)
(defun documentation (x type) (if (and *documenter* (or (symbolp x) (consp x))) (ignore-errors (funcall *documenter* (if (consp x) (car (last x)) x) type)) nil))
(defun apropos-list (string &optional package)
  (let ((l nil) (string (string-upcase (string string)))) (dolist (p (if package (list (find-package package)) (remove "SETF" (list-all-packages) :key #'package-name :test #'string=)) (sort l #'string< :key #'symbol-name)) (do-symbols (s p) (if (search string (string-upcase (symbol-name s))) (pushnew s l))))))
(defun apropos (string &optional package) (dolist (s (apropos-list string package) (values)) (format t "~&~S~:[~; function~]~:[~; macro~]~:[~; variable~]~%" s (and (fboundp s) (not (macro-function s))) (macro-function s) (boundp s))))
(defun lisp-implementation-type () "Heartwood") (defun lisp-implementation-version () "0.1") (defun identity-of (x) x) (defun not-yet (what) (error "~A isn't done yet" what))
