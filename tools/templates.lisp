;;; -*- Mode: Lisp; Package: APPS -*-
;;; Templates: what a new app or a new root begins as, a folder of files with {{name}} and the like where something's to be put in. Heartwood's are in assets/templates/, and a root may bring its own for apps. docs/templates.md. Ours
(in-package "APPS")

(defstruct (template (:constructor new-template (name folder about with root))) name folder about with root)	;WITH: another, whose files are taken too, where this has none of the name. ROOT: the root that brings it, or NIL
(defun templates-in (folder &optional root)	;a folder for each, with a template.lisp: (:about "..." :with "...")
  (if (there-p folder)
      (loop for f in (kernel:folder-contents folder) for file = (put-together folder f "template.lisp")
	    if (and (kernel:folder-p f) (there-p file)) collect (let ((l (handler-case (let ((*read-eval* nil) (*package* (find-package "KEYWORD"))) (with-open-file (s file) (read s))) (error () nil)))) (new-template (string-right-trim "/" f) (put-together folder f) (or (getf l :about) "") (getf l :with) root)))
      nil))
(defun templates-folder () (or (if (sources) (let ((f (put-together (sources) "assets/templates/"))) (if (there-p f) f nil))) (put-together (kernel:world-folder) "templates/")))	;the sources', or what was built beside the world
(defun root-templates () (templates-in (put-together (templates-folder) "roots/")))
(defun base-of (folder short) (subseq folder 0 (- (length folder) (length "apps/") (length short) 1)))
(defun app-templates (base)			;for an app in the root whose folder is BASE: Heartwood's, and those of the root and of the roots it needs
  (let ((l (templates-in (put-together (templates-folder) "apps/"))) (seen nil))
    (labels ((take (r) (when (and r (not (member r seen))) (push r seen) (setq l (append l (templates-in (put-together (kernel:own-root-folder r) "assets/templates/apps/") (kernel:own-root-name r)))) (dolist (n (kernel::own-root-needs r)) (take (user-root n))))))
      (take (find base (kernel:usable-roots) :key #'kernel:own-root-folder :test #'string=)))
    l))
(defun as-read (x) (with-standard-io-syntax (prin1-to-string x)))	;as it's written in a program
(defun put-in-places (text places)			;each {{key}} in PLACES, ((key . text) ...), is replaced; others stay
  (with-output-to-string (o)
    (let ((from 0))
      (loop (let* ((i (search "{{" text :start2 from)) (e (and i (search "}}" text :start2 i))) (new (and e (assoc (subseq text (+ i 2) e) places :test #'string=))))
	      (cond ((null e) (write-string text o :start from) (return)) (new (write-string text o :start from :end i) (write-string (cdr new) o) (setq from (+ e 2))) (t (write-string text o :start from :end (+ i 2)) (setq from (+ i 2)))))))))
(defun template-files (x)			;((name . file) ...), names from its folder; its own go before those it takes from another
  (let ((l nil))
    (labels ((look (folder in) (dolist (f (kernel:folder-contents (put-together folder in))) (cond ((char= (char f 0) #\.) nil) ((and (string= in "") (string= f "template.lisp")) nil) ((kernel:folder-p f) (look folder (put-together in f))) ((assoc (put-together in f) l :test #'string=) nil) (t (push (cons (put-together in f) (put-together folder in f)) l))))))
      (look (template-folder x) "") (if (template-with x) (look (put-together (subseq (template-folder x) 0 (- (length (template-folder x)) (length (template-name x)) 1)) (template-with x) "/") "")))
    (nreverse l)))
(defun hidden-name (f) (let* ((p (1+ (or (position #\/ f :from-end t) -1))) (n (search "dot-" f :start2 p))) (if (eql n p) (put-together (subseq f 0 p) "." (subseq f (+ p 4))) f)))	;dot-gitignore is .gitignore
(defun fill-template (x folder places)		;writes its files into FOLDER; one that's there already stays. Gives their names
  (let ((l nil)) (dolist (e (template-files x) (nreverse l)) (let* ((name (hidden-name (put-in-places (car e) places))) (file (put-together folder name))) (push name l) (if (there-p file) nil (progn (ensure-directories-exist file) (write-text file (put-in-places (kernel:read-whole-file (cdr e)) places))))))))
