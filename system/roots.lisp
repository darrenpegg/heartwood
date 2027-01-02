;;; -*- Mode: Lisp; Package: KERNEL -*-
;;; Roots: folders of the user's own beside Heartwood's sources, any number of them, each laid out as those are: apps/, assets/fonts/, assets/skins/, assets/languages/, docs/, tests/, and whatever its programs share. What's in one is found by where it lies. A file root.lisp says what folders can't. Here's only which there are; tools/roots.lisp loads their programs. docs/roots.md. Ours
(in-package "KERNEL")

(defstruct (own-root (:constructor new-own-root (folder on))) folder on name version heartwood needs files trouble)	;FOLDER: ends with a slash. ON: whether it's used. HEARTWOOD: the version it wants. NEEDS: names of others. FILES: what's loaded before its apps. TROUBLE: why it can't be used, or NIL
(defglobal *user-roots* nil)				;the user's, in their order
(defglobal *when-roots-change* nil)		;functions of nothing
(defun full-folder (s)				;as it's typed: ~/mobile
  (let* ((s (string-trim " " s)) (home (string-right-trim "/" (or (environment-variable "HOME") ""))) (s (if (and (> (length s) 0) (char= (char s 0) #\~) (or (= (length s) 1) (char= (char s 1) #\/))) (concatenate 'string home (subseq s 1)) (if (drive-p s) (substitute #\/ #\\ s) s)))) (concatenate 'string (string-right-trim "/" s) "/")))
(defun short-folder (s)				;as it's shown
  (let ((home (string-right-trim "/" (or (environment-variable "HOME") ""))) (s (string-right-trim "/" s))) (if (and (> (length home) 1) (> (length s) (length home)) (string= home s :end2 (length home)) (char= (char s (length home)) #\/)) (concatenate 'string "~" (subseq s (length home))) s)))
(defun root-name-p (x) (and (stringp x) (< 0 (length x) 40) (alpha-char-p (char x 0)) (every #'(lambda (c) (or (char<= #\a c #\z) (char<= #\0 c #\9) (char= c #\-))) x)))
(defun read-root (folder on)			;only read: nothing's run by looking at it
  (let* ((r (new-own-root folder on)) (file (concatenate 'string folder "root.lisp")) (last (string-right-trim "/" folder)) (last (string-downcase (subseq last (1+ (or (position #\/ last :from-end t) -1))))))
    (setf (own-root-name r) last)
    (flet ((wrong (text &rest l) (if (own-root-trouble r) nil (setf (own-root-trouble r) (apply #'format nil text l)))) (texts-p (l) (and (listp l) (every #'stringp l))))
      (cond ((null (file-date folder)) (wrong "~A isn't there" (short-folder folder)))
	    ((file-date file)
	     (handler-case
		 (let ((form (let ((*read-eval* nil) (*package* (find-package "KERNEL"))) (with-open-file (s file) (read s nil nil)))))
		   (if (and (consp form) (symbolp (car form)) (string= (symbol-name (car form)) "DEFINE-ROOT") (consp (cdr form)) (evenp (length (cddr form)))) nil (error "it has to be (apps:define-root \"name\" :version ... :needs (...) :files (...))"))
		   (destructuring-bind (name &key version heartwood needs files) (cdr form)
		     (setf (own-root-name r) name (own-root-version r) version (own-root-heartwood r) heartwood (own-root-needs r) needs (own-root-files r) files)
		     (if (and (texts-p needs) (texts-p files) (or (null version) (stringp version)) (or (null heartwood) (stringp heartwood))) nil (error "versions are texts, :needs and :files are lists of texts"))
		     (if (some #'(lambda (f) (or (search ".." f) (string= f "") (whole-name-p f))) files) (error ":files are in the root's own folder"))))
	       (error (c) (wrong "root.lisp: ~A" (let ((*print-escape* nil)) (princ-to-string c)))))))
      (cond ((not (root-name-p (own-root-name r))) (wrong "Its name has to be in small letters, digits and -, not ~S" (own-root-name r)) (setf (own-root-name r) last)) ((string= (own-root-name r) "system") (wrong "The name system is Heartwood's own"))))
    r))
(defun dates-of (files) (mapcar #'(lambda (f) (cons f (file-date f))) files))	;((file . when it was written) ...), kept when they're loaded
(defun files-changed-p (dates) (some #'(lambda (e) (let ((now (file-date (car e)))) (and now (not (eql now (cdr e)))))) dates))	;has one been written since? Not if it's gone: there'd be nothing to load
(defun roots-value-p (x) (and (listp x) (every #'(lambda (e) (and (consp e) (stringp (car e)) (consp (cdr e)) (null (cddr e)) (member (second e) '(t nil)))) x)))	;((folder on) ...)
(defun take-roots (value)
  (let ((l nil)) (dolist (e value) (let ((r (read-root (full-folder (first e)) (second e)))) (if (find (own-root-name r) l :key #'own-root-name :test #'string=) (if (own-root-trouble r) nil (setf (own-root-trouble r) (format nil "There's another root named ~A" (own-root-name r))))) (push r l)))
    (setq *user-roots* (nreverse l)) (dolist (f *when-roots-change*) (funcall f)) nil))
(defun usable-roots () (remove-if #'(lambda (r) (or (own-root-trouble r) (not (own-root-on r)))) *user-roots*))
(defun asset-folders () (remove nil (append (list (world-folder)) (mapcar #'(lambda (r) (concatenate 'string (own-root-folder r) "assets/")) (usable-roots)) (list (settings-folder)))))	;where fonts/, skins/ and languages/ are; the user's settings last
(add-setting "roots" nil :label "Roots" :section "Applications" :about "Folders of your own, laid out as Heartwood's. They're added and removed in Applications" :type '(satisfies roots-value-p) :apply 'take-roots :show 'shown-roots)
(defun shown-roots (value s) (format s "~:[(none)~;~:*~{~A~^, ~}~]" (mapcar #'(lambda (e) (format nil "~A~:[ (off)~;~]" (short-folder (first e)) (second e))) value)))
(defun read-roots ()				;as the system starts, before the skins: a root may bring the one that's worn
  (let* ((file (settings-file)) (s (setting-named "roots")) (first (roots-at-first)) (e (if (and file (file-date file)) (assoc "roots" (read-kept file) :test #'string=) nil)))
    (setf (setting-default s) first (setting-value s) first)
    (take-roots (if (and e (roots-value-p (second e))) (second e) first))))
(defun roots-at-first ()			;before anything's been chosen: heartwood in the home folder, if that's a root. Not in a test, whose settings aren't the user's
  (if (and (settings-folder) (member (environment-variable "HEARTWOOD_SETTINGS") '(nil "") :test #'equal) (file-date (concatenate 'string (full-folder "~/heartwood") "root.lisp"))) (list (list "~/heartwood" t)) nil))
