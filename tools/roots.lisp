;;; -*- Mode: Lisp; Package: APPS -*-
;;; The programs in the user's roots: loaded in the order they need each other, first what a root's apps share, then the apps. New roots, and the commands for them, in Applications. docs/roots.md. Ours
(in-package "APPS")

(defmacro define-root (name &key version heartwood needs files)	;what root.lisp has. HEARTWOOD: the oldest version it runs on. NEEDS: names of other roots. FILES: what its apps share, in the order they're loaded. Loading root.lisp by hand loads those
  (declare (ignore version heartwood needs files)) `(let ((r (user-root ',name))) (if r nil (error "~A isn't among the roots: Add Root, in Applications" ',name)) (let ((bad (load-root r))) (if bad (error "~A" bad) ',name))))
(defun user-root (name) (find name kernel:*user-roots* :key #'kernel:own-root-name :test #'string=))
(defun numbers-in (version) (let ((l nil) (n nil)) (map nil #'(lambda (c) (let ((d (digit-char-p c))) (if d (setq n (+ (* 10 (or n 0)) d)) (progn (if n (push n l)) (setq n nil))))) version) (if n (push n l)) (nreverse l)))
(defun older-version-p (a b) (do ((a (numbers-in a) (cdr a)) (b (numbers-in b) (cdr b))) ((null b) nil) (let ((x (or (car a) 0)) (y (car b))) (if (/= x y) (return (< x y))))))
(defun heartwood-version () (or (second (assoc "System" kernel::*parts* :test #'string=)) "0"))
(defvar *root-trouble* nil)			;((name . why) ...): those whose programs aren't loaded
(defun root-wrong (r) (or (kernel::own-root-trouble r) (cdr (assoc (kernel:own-root-name r) *root-trouble* :test #'string=))))
(defun roots-in-order ()			;each after those it needs. Second, ((root . why) ...) for those that can't be
  (let ((done nil) (bad nil))
    (labels ((take (r on-the-way)			;NIL, or what's wrong
	       (let ((name (kernel:own-root-name r)))
		 (cond ((member r done) nil) ((assoc r bad) (cdr (assoc r bad)))
		       ((member r on-the-way) (format nil "It needs itself, by way of ~{~A~^, ~}" (mapcar #'kernel:own-root-name (remove r on-the-way))))
		       (t (let ((why (cond ((and (kernel::own-root-heartwood r) (older-version-p (heartwood-version) (kernel::own-root-heartwood r))) (format nil "It needs Heartwood ~A, and this is ~A" (kernel::own-root-heartwood r) (heartwood-version))))))
			    (dolist (n (kernel::own-root-needs r)) (if why (return)) (let ((o (user-root n))) (setq why (cond ((null o) (format nil "It needs the root ~A, which isn't among yours" n)) ((not (kernel::own-root-on o)) (format nil "It needs the root ~A, which is off" n)) ((kernel::own-root-trouble o) (format nil "It needs the root ~A: ~A" n (kernel::own-root-trouble o))) (t (let ((w (take o (cons r on-the-way)))) (if w (format nil "It needs the root ~A: ~A" n w) nil)))))))
			    (if why (progn (if on-the-way nil (push (cons r why) bad)) why) (progn (push r done) name nil))))))))
      (dolist (r (kernel:usable-roots)) (take r nil)))
    (values (nreverse done) (nreverse bad))))
(defun root-file-of (r) (put-together (kernel:own-root-folder r) "root.lisp"))
(defun load-shared (r)				;what's wrong, or NIL
  (note-dates (kernel:own-root-folder r) (cons (root-file-of r) (mapcar #'(lambda (f) (put-together (kernel:own-root-folder r) f)) (kernel::own-root-files r))))
  (dolist (f (kernel::own-root-files r) nil)
    (let* ((file (put-together (kernel:own-root-folder r) f)) (bad (if (there-p file) (or (brackets-wrong file) (load-telling file)) (progn (setq *wrong-at* (cons (root-file-of r) 1)) (format nil "~A is in root.lisp's files, but there's no such file" f))))) (if bad (return bad)))))
(defun load-root (r)				;what its apps share, and then its apps. Gives what's wrong with the first, or NIL
  (let* ((*wrong-at* nil) (name (kernel:own-root-name r)) (bad (note-wrong (load-shared r))))
    (setq *root-trouble* (remove name *root-trouble* :key #'car :test #'string=)) (if bad (push (cons name bad) *root-trouble*))
    (dolist (n (apps-of (kernel:own-root-folder r)))
      (let ((n (called n name))) (if bad (setq *not-loaded* (cons (cons n (note-wrong (format nil "Its root ~A isn't loaded: ~A" name bad))) (remove n *not-loaded* :key #'car :test #'string=))) (load-one n)))) bad))
(defun load-apps ()				;all there are, Heartwood's first
  (dolist (r kernel:*user-roots*) (note-dates (kernel:own-root-folder r) (list (root-file-of r))))	;also of one that can't be loaded
  (if (sources) (dolist (n (handler-case (apps-of (sources)) (error () nil))) (load-one n)))
  (multiple-value-bind (l bad) (roots-in-order)
    (setq *root-trouble* (mapcar #'(lambda (e) (cons (kernel:own-root-name (car e)) (cdr e))) bad))
    (dolist (e bad) (dolist (n (apps-of (kernel:own-root-folder (car e)))) (push (cons (called n (kernel:own-root-name (car e))) (cdr e)) *not-loaded*)))
    (dolist (r l) (load-root r))))

;;; ---- which there are
(defun change-roots (l) (kernel:change-setting "roots" l))
(defun roots-kept () (copy-list (kernel:setting-value-now "roots")))
(defun entry-of-root (r) (find (kernel:own-root-folder r) (roots-kept) :key #'(lambda (e) (kernel:full-folder (first e))) :test #'string=))
(defun add-user-root (folder)			;one that's there already, whether it has a root.lisp or not
  (let ((folder (kernel:full-folder folder)))
    (if (kernel:file-date folder) nil (error "There's no folder ~A. New Root makes one" (kernel:short-folder folder)))
    (if (and (sources) (string= folder (sources))) (error "That's Heartwood's own"))
    (if (find folder kernel:*user-roots* :key #'kernel:own-root-folder :test #'string=) (error "~A is among them already" (kernel:short-folder folder)))
    (let ((r (kernel::read-root folder t))) (if (kernel::own-root-trouble r) (error "~A" (kernel::own-root-trouble r))) (if (user-root (kernel:own-root-name r)) (error "There's another root named ~A" (kernel:own-root-name r))))
    (change-roots (append (roots-kept) (list (list (kernel:short-folder folder) t)))) (car (last kernel:*user-roots*))))
(defun new-user-root (folder &optional kind)	;made from a template, apps if none's said, and added. What's in the folder already stays
  (let* ((folder (kernel:full-folder folder)) (name (string-downcase (file-name (string-right-trim "/" folder)))) (l (root-templates)) (template (find (if (member kind '(nil "") :test #'equal) "apps" kind) l :key #'template-name :test #'string-equal)))
    (if template nil (error "There's no kind of root ~A. There are: ~{~A~^; ~}" kind (mapcar #'(lambda (x) (put-together (template-name x) ", " (template-about x))) l)))
    (if (and (kernel::root-name-p name) (string/= name "system")) nil (error "A root's name is in small letters, digits and -, and isn't system: not ~S" name))
    (if (there-p (put-together folder "root.lisp")) (error "~A is a root already: Add Root" (kernel:short-folder folder))) (if (user-root name) (error "There's another root named ~A" name))
    (fill-template template folder (list (cons "root" name) (cons "ROOT" (string-upcase name)) (cons "heartwood" (heartwood-version))))
    (add-user-root folder)))
(defun check-root (r)				;what its apps share, its tests, and each app. A list of texts, NIL if nothing's wrong
  (let* ((r (if (stringp r) (or (user-root r) (error "There's no root ~A" r)) r)) (folder (kernel:own-root-folder r)) (name (kernel:own-root-name r)) (tests (put-together folder "tests/")) (bad (load-root r)) (l (if bad (list bad))))
    (if (there-p tests) (dolist (f (kernel:folder-contents tests)) (if (and (> (length f) 5) (char/= (char f 0) #\.) (string= ".lisp" f :start2 (- (length f) 5))) (setq l (append l (mapcar #'(lambda (s) (put-together "tests: " s)) (done-within 60 f #'(lambda () (test-file-wrong (put-together tests f))))))))))
    (dolist (n (apps-of folder)) (let ((n (called n name))) (setq l (append l (mapcar #'(lambda (s) (put-together n ": " s)) (check-app n))))))
    (append l (check-providers name))))
(kernel:add-setting "new-apps-in" "" :label "New apps go to" :section "Applications" :type 'string :about "The root in which Chat and New Application make a new one" :choices #'(lambda () (cons (list (kernel:tr "The first of mine" :label) "") (mapcar #'(lambda (r) (list (kernel:own-root-name r) (kernel:own-root-name r))) (kernel:usable-roots)))))

;;; ---- in Applications
(clim::define-presentation-type user-root () :description "root") (clim::define-presentation-method clim::presentation-typep (x (type user-root)) (kernel::own-root-p x))
(clim::define-presentation-method clim::present (r (type user-root) s (view t) &key) (write-string (kernel:own-root-name r) s))
(clim::define-presentation-method clim::accept ((type user-root) stream (view t) &key) (values (clim::completing-from-suggestions (stream) (dolist (r kernel:*user-roots*) (clim::suggest (kernel:own-root-name r) r)))))
(clim::define-presentation-type near-root () :description "folder") (clim::define-presentation-method clim::presentation-typep (x (type near-root)) (stringp x))	;the folder of a root that isn't among them
(clim::define-presentation-method clim::present (x (type near-root) s (view t) &key) (write-string (file-name (string-right-trim "/" x)) s))
(clim::define-presentation-type begun () :description "action") (clim::define-presentation-method clim::presentation-typep (x (type begun)) (consp x))	;(label command): what's to click on to begin a command, which asks for the rest
(clim::define-presentation-method clim::present (x (type begun) s (view t) &key) (write-string (kernel:tr (first x) :label) s))
(defvar *begun* '(("Add Root" com-add-root) ("New Root" com-new-root) ("New Application" com-new-application)))
(defvar *not-looked-into* '("Desktop" "Documents" "Downloads" "Library" "Movies" "Music" "Pictures" "Public"))	;of the home folder: a Mac asks its user before some of these are looked into
(defun roots-near ()				;folders with a root.lisp that aren't among the roots, beside Heartwood's own, beside one that is, or in the home folder
  (let ((home (kernel:full-folder "~")) (places nil) (l nil))
    (setq places (list home))
    (dolist (f (cons (sources) (mapcar #'kernel:own-root-folder kernel:*user-roots*)))
      (let ((at (if f (position #\/ (string-right-trim "/" f) :from-end t) nil))) (if at (let ((up (subseq f 0 (1+ at)))) (if (string= up "/") nil (setq places (adjoin up places :test #'string=)))))))
    (dolist (place places (sort l #'string<))
      (dolist (n (handler-case (kernel:folder-contents place) (error () nil)))
	(let ((f (put-together place n))) (if (and (kernel:folder-p n) (char/= (char n 0) #\.) (not (and (string= place home) (member (string-right-trim "/" n) *not-looked-into* :test #'string=))) (not (equal f (sources))) (not (find f kernel:*user-roots* :key #'kernel:own-root-folder :test #'string=)) (there-p (put-together f "root.lisp"))) (push f l)))))))
(defun show-roots (s)
  (let ((io (kernel:behind s)) (now (handler-case (current-root) (error () nil))) (near (roots-near)))
    (progn
      (terpri io)
      (if (or near kernel:*user-roots*) nil (progn (write-string (kernel:tr "Folders of your own apps. There are none yet." :label) io) (terpri io)))
      (clim::formatting-table (s :x-spacing '(3 :character) :y-spacing 6)
	(if (or near kernel:*user-roots*) (clim::with-drawing-options (s :ink (clim::role :faint)) (clim::formatting-row (s) (dolist (h (list (put-together "  " (kernel:tr "Root" :label)) (kernel:tr "Version" :label) (kernel:tr "Folder" :label) "")) (clim::formatting-cell (s) (write-string h io))))))
	(dolist (r kernel:*user-roots*)
	  (clim::formatting-row (s) (clim::formatting-cell (s) (write-string "  " io) (clim::with-text-face (s :bold) (clim::present r 'user-root :stream s))) (clim::formatting-cell (s) (write-string (or (kernel::own-root-version r) "") io) (show-update s (if (news-of-root r) (list :root (kernel:own-root-name r))))) (clim::formatting-cell (s) (write-string (kernel:short-folder (kernel:own-root-folder r)) io))
	    (clim::formatting-cell (s) (cond ((not (kernel::own-root-on r)) (write-string (kernel:tr "off" :label) io)) ((root-wrong r) (present-trouble (root-wrong r) s (root-wrong r))) ((equal (kernel:own-root-folder r) now) (write-string (kernel:tr "new apps go here" :label) io))))))
	(dolist (f near)
	  (clim::formatting-row (s) (clim::formatting-cell (s) (write-string "  " io) (clim::with-drawing-options (s :ink (clim::role :faint)) (clim::present f 'near-root :stream s))) (clim::formatting-cell (s) nil) (clim::formatting-cell (s) (write-string (kernel:short-folder f) io))
	    (clim::formatting-cell (s) (write-string (kernel:tr "not added yet: click on its name to add it" :label) io)))))
      (terpri io) (show-begun s '("Add Root" "New Root")))))
(defun show-begun (s names)
  (let ((io (kernel:behind s))) (terpri io) (write-string "  " io)
    (dolist (b *begun*) (if (member (first b) names :test #'string=) (progn (clim::with-output-as-presentation (s b 'begun :single-box t) (clim::surrounding-output-with-border (s :shape :rectangle) (format io " ~A " (kernel:tr (first b) :label)))) (write-string "   " io))))
    (terpri io)))

;;; ---- files that have been written since they were loaded
(defun providers-of (r) (remove (kernel:own-root-name r) (kernel:providers) :key #'kernel:provider-root :test-not #'equal))
(defun changed-apps (r) (let ((top (put-together (kernel:own-root-folder r) "apps/"))) (remove-if-not #'(lambda (n) (let ((f (folder-of n))) (and (eql 0 (search top f)) (written-since-p f)))) (apps-there))))
(defun news-of-root (r)				;:ALL: what its apps share has changed, so that all of it is to be loaded again. Or the names of apps, and the providers, that have; NIL if nothing has
  (cond ((not (kernel::own-root-on r)) nil) ((written-since-p (kernel:own-root-folder r)) :all) (t (append (changed-apps r) (remove-if-not #'kernel::provider-changed-p (providers-of r))))))
(defun news-of-app (x)				;what to update for it, or NIL
  (let ((r (and (listed-name x) (user-root (listed-root x))))) (cond ((null (listed-name x)) nil) ((and r (written-since-p (kernel:own-root-folder r))) (list :root (listed-root x))) ((written-since-p (listed-folder x)) (list :app (listed-name x))))))
(defun all-changed () (append (loop for (folder . dates) in *dates* if (kernel::files-changed-p dates) collect folder) (loop for p in (kernel:providers) if (kernel::provider-changed-p p) collect (kernel:provider-folder p))))	;folders
(clim::define-presentation-type out-of-date () :description "update") (clim::define-presentation-method clim::presentation-typep (x (type out-of-date)) (consp x))	;(:root name), (:app name) or (:provider provider)
(defun show-update (s what) (if what (let ((io (kernel:behind s))) (write-string "  " io) (clim::with-output-as-presentation (s what 'out-of-date :single-box t) (clim::with-drawing-options (s :ink (clim::role :accent)) (clim::surrounding-output-with-border (s :shape :rectangle) (format io " ~A " (kernel:tr "Update" :label))))))))
(defun provider-again (p) (handler-case (progn (kernel:load-provider p t) nil) (error (c) (condition-text c))))	;what's wrong, or NIL
(defun root-again (r)				;from its files as they are now. A list of (what . wrong), WRONG being NIL if nothing is
  (let ((news (news-of-root r)) (folder (kernel:own-root-folder r)))
    (flet ((again (l) (mapcar #'(lambda (x) (if (stringp x) (cons x (load-one x)) (cons (or (kernel:provider-title x) (kernel:provider-name x)) (provider-again x)))) l)))
      (if (eq news :all)
	  (let ((used (remove-if-not #'kernel:provider-loaded (providers-of r)))) (change-roots-again)
	    (let ((r (or (find folder kernel:*user-roots* :key #'kernel:own-root-folder :test #'string=) r)))
	      (load-apps-of-one r) (let ((bad (root-wrong r))) (if bad (list (cons (kernel:own-root-name r) bad)) (cons (list (kernel:own-root-name r)) (append (loop for n in (apps-there) for e = (assoc n *not-loaded* :test #'string=) if (and e (eql 0 (search folder (folder-of n)))) collect e) (remove nil (again used) :key #'cdr)))))))
	  (again news)))))
(defmacro trying-roots (&body body) `(handler-case (progn ,@body) (error (c) (clim::refuse "~A" (condition-text c)))))
(defun loads-now (r) (let ((bad (root-wrong r))) (if bad nil (progn (load-apps-of-one r) (setq bad (root-wrong r)))) (if bad (clim::tell-user "~A isn't loaded: ~A~%" (kernel:own-root-name r) bad) (clim::tell-user "~A is among the roots. Apps in it: ~D~%" (kernel:own-root-name r) (length (apps-of (kernel:own-root-folder r)))))))
(defun load-apps-of-one (r) (note-dates (kernel:own-root-folder r) (list (root-file-of r))) (multiple-value-bind (l bad) (roots-in-order) (let ((why (cdr (assoc r bad)))) (if (and (null why) (member r l)) (load-root r) (push (cons (kernel:own-root-name r) (or why "It's off")) *root-trouble*)))))
(clim::define-presentation-type root-kind () :inherit-from 'string :description "kind of root")
(clim::define-presentation-method clim::accept ((type root-kind) stream (view t) &key) (values (clim::completing-from-suggestions (stream) (dolist (x (root-templates)) (clim::suggest (template-name x) (template-name x))))))
(clim::define-presentation-type app-kind () :inherit-from 'string :description "kind of application")
(clim::define-presentation-method clim::accept ((type app-kind) stream (view t) &key) (values (clim::completing-from-suggestions (stream) (dolist (x (app-templates (current-root))) (clim::suggest (template-name x) (template-name x))))))
(clim::define-command (com-new-root :command-table clim::system-commands :name t)	;this and Add Root anywhere commands are typed
    ((folder '((clim::folder) :to-write t) :prompt "folder to make") (kind 'root-kind :prompt "kind, apps or suite" :default "apps"))
  (let ((r (trying-roots (new-user-root folder kind)))) (loads-now r) (clim::tell-user "It's in ~A, and its README.md says what goes where.~%" (kernel:short-folder (kernel:own-root-folder r)))))
(define-applications-command (com-new-application :name t :menu nil) ((title 'string :prompt "title") (about 'string :prompt "what it's for") (kind 'app-kind :prompt "kind" :default (let ((l (app-templates (current-root)))) (template-name (or (find-if #'template-root l) (find "window" l :key #'template-name :test #'string=))))))
  (let ((files (trying-roots (start-app title title about :kind kind)))) (let ((n (name-from title))) (load-one n) (clim::tell-user "~A runs already. Its program is ~A~%" title (kernel:short-folder (app-place (second files)))))))
(define-applications-command (com-check-root :name t :menu nil) ((r 'user-root :prompt "root" :gesture (nil :documentation "Run its tests, and check all its applications")))
  (let ((l (trying-roots (check-root r)))) (if l (clim::tell-user "~A isn't all right:~%~{- ~A~%~}" (kernel:own-root-name r) l) (clim::tell-user "~A is all right.~%" (kernel:own-root-name r)))))
(clim::define-command (com-add-root :command-table clim::system-commands :name t) ((folder 'clim::folder :prompt "folder")) (loads-now (trying-roots (add-user-root folder))))
(define-applications-command (com-remove-root :name t :menu nil) ((r 'user-root :prompt "root" :gesture (nil :documentation "Take it from the list; its files stay")))
  (change-roots (remove (entry-of-root r) (roots-kept) :test #'equal)) (clim::tell-user "~A isn't among the roots any more. Its files are where they were, and what's loaded of it stays until the next start.~%" (kernel:own-root-name r)))
(define-applications-command (com-switch-root :name t :menu nil) ((r 'user-root :prompt "root" :gesture (:select :documentation "Switch it on or off")))
  (let* ((e (entry-of-root r)) (on (not (second e))) (folder (kernel:own-root-folder r))) (change-roots (substitute (list (first e) on) e (roots-kept) :test #'equal))
    (if on (loads-now (find folder kernel:*user-roots* :key #'kernel:own-root-folder :test #'string=)) (clim::tell-user "~A is off. What's loaded of it stays until the next start.~%" (kernel:own-root-name r)))))
(define-applications-command (com-load-root :name t :menu nil) ((r 'user-root :prompt "root" :gesture (nil :documentation "Load its programs again")))
  (change-roots-again) (loads-now (or (find (kernel:own-root-folder r) kernel:*user-roots* :key #'kernel:own-root-folder :test #'string=) r)))
(define-applications-command (com-update) ((x 'out-of-date :gesture (:select :documentation "Its files have changed: load them again" :echo nil)))
  (let* ((open (remove-if-not #'(lambda (f) (slot-value f 'clim::process)) (copy-list (slot-value (clim::frame-manager clim::*application-frame*) 'clim::frames)))) (classes (mapcar #'type-of open))
	 (done (ecase (first x) (:root (let ((r (user-root (second x)))) (if r (root-again r) (clim::refuse "~A isn't among the roots any more" (second x))))) (:app (list (cons (second x) (load-one (second x))))) (:provider (list (cons (kernel:provider-title (second x)) (provider-again (second x))))))))
    (loop for (what . wrong) in done do (if wrong (clim::tell-user "~A isn't loaded: ~A~%" what wrong) (clim::tell-user "~A is up to date.~%" what)))
    (if (some #'(lambda (c) (null (symbol-package c))) classes) (clim::tell-user "Windows that are open go on with the program they began with: close them, and open them again.~%"))))
(defun change-roots-again () (setq *root-trouble* nil) (kernel::take-roots (roots-kept)))	;root.lisp may say something else by now
(clim::define-presentation-to-command-translator add-near-root (near-root com-add-root applications :gesture :select :documentation "Add this root") (object) (list object))
(clim::define-presentation-translator begin-command (begun (clim::command :command-table applications) applications :gesture :select :documentation "Begin this command: it asks for the rest") (object) (clim::with-markers (second object)))
