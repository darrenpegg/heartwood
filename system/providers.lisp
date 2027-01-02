;;; -*- Mode: Lisp; Package: KERNEL -*-
;;; Providers: what Heartwood and the roots can do beside apps, each of a kind: reading pictures of a sort, reaching a database. A root's lies in providers/KIND/NAME/, and its provider.lisp is only read; the program's loaded when somebody first uses it. tools/providers.lisp shows them. docs/providers.md. Ours
(in-package "KERNEL")

(defstruct (provider (:constructor new-provider (kind name root folder)) (:print-function (lambda (p s d) (declare (ignore d)) (print-unreadable-object (p s) (format s "provider ~A/~A" (provider-kind p) (provider-name p))))))
  kind name root folder title version about can files notes trouble functions loaded dates)	;ROOT, FOLDER: NIL for Heartwood's own. CAN: keywords. NOTES: a plist of what else is said, which the kind knows. TROUBLE: why it can't be used, or NIL. FUNCTIONS: a plist, there once it's loaded. DATES: of its files as they were loaded
(defstruct (provider-kind-of (:constructor new-provider-kind (name title about needs)) (:conc-name kind-)) name title about needs)	;NEEDS: which functions every provider of the kind has to give
(defglobal *provider-kinds* nil)
(defglobal *own-providers* nil)			;Heartwood's: there from the start
(defglobal *roots-providers* :unread)		;the roots', as they were last read
(defglobal *providers-lock* (make-lock "Providers"))
(defglobal *provider-file-loader* #'(lambda (file) (handler-case (progn (load file) nil) (error (c) (let ((*print-escape* nil)) (princ-to-string c))))))	;gives NIL, or what's wrong. tools/providers.lisp has a better one
(defun add-provider-kind (name title about &rest needs) (setq *provider-kinds* (append (remove name *provider-kinds* :key #'kind-name :test #'string=) (list (new-provider-kind name title about needs)))) name)
(defun provider-kinds () (append (mapcar #'kind-name *provider-kinds*) (let ((l nil)) (dolist (p (roots-providers) (nreverse l)) (if (find (provider-kind p) *provider-kinds* :key #'kind-name :test #'string=) nil (pushnew (provider-kind p) l :test #'string=))))))	;also those that only a root knows of
(defun take-notes (p plist)			;what provider.lisp says
  (destructuring-bind (&key title version about can files &allow-other-keys) plist
    (flet ((text-p (x) (and (stringp x) (string/= x ""))))
      (if (and (text-p title) (text-p version) (text-p about)) nil (error ":title, :version and :about are texts"))
      (if (and (listp can) (every #'keywordp can)) nil (error ":can is a list of words such as :read"))
      (if (and (listp files) (or files (null (provider-folder p))) (every #'(lambda (f) (and (text-p f) (not (search ".." f)) (not (whole-name-p f)))) files)) nil (error ":files are in the provider's own folder"))
      (setf (provider-title p) title (provider-version p) version (provider-about p) about (provider-can p) can (provider-files p) files
	    (provider-notes p) (loop for (k v) on plist by #'cddr unless (member k '(:title :version :about :can :files)) append (list k v))) p)))
(defun add-provider (kind name functions &rest notes) (let ((p (take-notes (new-provider kind name nil nil) notes))) (setf (provider-functions p) functions (provider-loaded p) t) (setq *own-providers* (append (remove-if #'(lambda (o) (and (string= (provider-kind o) kind) (string= (provider-name o) name))) *own-providers*) (list p))) name))	;one of Heartwood's own
(defun read-provider (kind name root folder)
  (let ((p (new-provider kind name root folder)))
    (handler-case (let ((form (let ((*read-eval* nil) (*package* (find-package "KERNEL"))) (with-open-file (s (concatenate 'string folder "provider.lisp")) (read s nil nil)))))
		    (if (and (consp form) (symbolp (car form)) (string= (symbol-name (car form)) "DEFINE-PROVIDER") (equal (cadr form) name) (evenp (length (cddr form)))) nil (error "it has to be (define-provider ~S :title ... :version ... :about ... :can (...) :files (...)), and ~S its folder's name" name name))
		    (take-notes p (cddr form)))
      (error (c) (setf (provider-trouble p) (format nil "provider.lisp: ~A" (let ((*print-escape* nil)) (princ-to-string c))))))
    p))
(defun folders-in (folder) (if (file-date folder) (sort (loop for n in (folder-contents folder) if (and (> (length n) 1) (char/= (char n 0) #\.) (char= (char n (1- (length n))) #\/)) collect (subseq n 0 (1- (length n)))) #'string<) nil))
(defun read-providers ()				;looks into the folders again. One whose program is loaded stays as it is
  (let ((l nil) (old (if (listp *roots-providers*) *roots-providers* nil)))
    (dolist (r (usable-roots))
      (let ((top (concatenate 'string (own-root-folder r) "providers/")))
	(dolist (kind (folders-in top))
	  (dolist (name (folders-in (concatenate 'string top kind "/")))
	    (let* ((folder (concatenate 'string top kind "/" name "/")) (was (find folder old :key #'provider-folder :test #'string=)))
	      (if (file-date (concatenate 'string folder "provider.lisp"))
		  (push (if (and was (or (provider-loaded was) (and (provider-trouble was) (provider-title was)))) was
			    (let ((p (read-provider kind name (own-root-name r) folder)) (first (find-if #'(lambda (o) (and (string= (provider-kind o) kind) (string= (provider-name o) name))) (append *own-providers* l)))) (if first (setf (provider-trouble p) (format nil "~A/~A is there already, from ~A" kind name (or (provider-root first) "Heartwood")))) p)) l)))))))
    (setq *roots-providers* (nreverse l))))
(defun forget-providers () (setq *roots-providers* (if (consp *roots-providers*) (cons :again *roots-providers*) :unread)))	;the roots have changed
(pushnew 'forget-providers *when-roots-change*)
(defun roots-providers () (with-lock (*providers-lock*) (if (listp *roots-providers*) (if (eq (car *roots-providers*) :again) (progn (setq *roots-providers* (remove :again *roots-providers*)) (read-providers)) *roots-providers*) (read-providers))))
(defun providers (&optional kind) (let ((l (append *own-providers* (roots-providers)))) (if kind (remove-if-not #'(lambda (p) (string= (provider-kind p) kind)) l) l)))	;Heartwood's first, then the roots' in their order
(defun find-provider (kind name) (find name (remove-if #'(lambda (p) (and (provider-trouble p) (null (provider-title p)))) (providers kind)) :key #'provider-name :test #'string=))	;or NIL
(defvar *providing* nil)				;the one that's being loaded
(defun provide-functions (&rest functions)	;what a provider's program says: (kernel:provide-functions :read #'read-it ...)
  (if *providing* (progn (setf (provider-functions *providing*) functions) nil) (error "PROVIDE-FUNCTIONS is for a provider's program, as it's loaded for use: kernel:load-provider")))
(defun load-provider (p &optional again)		;its program, if it isn't there yet. AGAIN: anyway, from its files as they are now. Gives P; what's wrong is an error, and is kept
  (with-lock (*providers-lock*)
    (if (and again (provider-folder p)) (let ((new (read-provider (provider-kind p) (provider-name p) (provider-root p) (provider-folder p)))) (setf (provider-loaded p) nil (provider-functions p) nil (provider-trouble p) (provider-trouble new)) (if (provider-trouble new) nil (setf (provider-title p) (provider-title new) (provider-version p) (provider-version new) (provider-about p) (provider-about new) (provider-can p) (provider-can new) (provider-files p) (provider-files new) (provider-notes p) (provider-notes new)))))
    (if (or (provider-loaded p) (provider-trouble p)) nil
	(let ((*providing* p) (kind (find (provider-kind p) *provider-kinds* :key #'kind-name :test #'string=)))
	  (setf (provider-dates p) (dates-of (mapcar #'(lambda (f) (concatenate 'string (provider-folder p) f)) (cons "provider.lisp" (provider-files p)))))
	  (dolist (f (provider-files p)) (let ((file (concatenate 'string (provider-folder p) f))) (let ((bad (if (file-date file) (funcall *provider-file-loader* file) (format nil "~A is in provider.lisp's files, but there's no such file" f)))) (if bad (progn (setf (provider-trouble p) bad) (return))))))
	  (if (and kind (null (provider-trouble p))) (dolist (k (kind-needs kind)) (if (getf (provider-functions p) k) nil (progn (setf (provider-trouble p) (format nil "Its program has no ~(~S~): it says what it does with (kernel:provide-functions ~{~(~S~) #'... ~})" k (kind-needs kind))) (return)))))
	  (if (provider-trouble p) nil (setf (provider-loaded p) t)))))
  (if (provider-trouble p) (error "~A/~A can't be used: ~A" (provider-kind p) (provider-name p) (provider-trouble p)) p))
(defun provider-changed-p (p) (files-changed-p (provider-dates p)))	;its files aren't what's loaded any more
(defun provider-function (p name) (getf (provider-functions (load-provider p)) name))	;or NIL: it can't do that
