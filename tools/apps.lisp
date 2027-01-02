;;; -*- Mode: Lisp; Package: APPS -*-
;;; Apps: programs that aren't in the world, each a folder in apps/ with an app.lisp that says what it is. START-APP makes one that runs, with all its parts; CHECK-APP says what it hasn't got yet, or what's wrong with it; and all there are are loaded as Heartwood starts, and are activities like any other. docs/apps.md. Ours
(defpackage "APPS" (:use "COMMON-LISP") (:export #:define-app #:define-root #:start-app #:check-root #:check-app #:look-at-app #:load-app #:load-apps #:apps-there #:expect #:app-place))
(in-package "APPS")

(defun put-together (&rest l) (apply #'concatenate 'string l))
(defun sources () (or (let ((e (kernel:environment-variable "HEARTWOOD_SOURCE"))) (and e (editor::sources-in e))) editor::*sources* (editor::sources-in ".")))	;their folder, or NIL. Nobody's asked
;;; An app's name is its folder's: contacts. It's looked for in Heartwood's apps/ and then in the user's roots; where there's one of that name before it, it's called with its root, mobile/contacts
(defun base-folders () (append (if (sources) (list (cons "system" (sources))) nil) (mapcar #'(lambda (r) (cons (kernel:own-root-name r) (kernel:own-root-folder r))) (kernel:usable-roots))))	;((name . folder) ...)
(defun current-root ()				;the folder that new apps go to: as the settings say, or else the user's first root, or Heartwood's own
  (let* ((l (base-folders)) (wanted (kernel:setting-value-now "new-apps-in"))) (or (cdr (assoc wanted l :test #'string=)) (cdr (find "system" l :key #'car :test-not #'string=)) (cdr (car l)) (error "Heartwood doesn't know where its sources are: start it with make run, or with HEARTWOOD_SOURCE naming their folder. Or make a root of your own: New Root, in Applications"))))
(defun app-in (base name) (put-together base "apps/" name "/"))
(defun is-in-p (base name) (there-p (put-together (app-in base name) "app.lisp")))
(defun with-its-root (name)			;mobile/contacts: the root's folder, and contacts; or NIL
  (let* ((p (position #\/ name)) (b (and p (cdr (assoc (subseq name 0 p) (base-folders) :test #'string=))))) (if b (values b (subseq name (1+ p))) nil)))
(defun folder-of (name)				;of one there is, or where it would be made
  (multiple-value-bind (b short) (with-its-root name) (if b (app-in b short) (app-in (or (cdr (find-if #'(lambda (e) (is-in-p (cdr e) name)) (base-folders))) (current-root)) name))))
(defun short-name (name) (subseq name (1+ (or (position #\/ name :from-end t) -1))))
(defun there-p (file) (and (kernel:file-date file) t))
(defun good-name-p (name) (and (stringp name) (< 0 (length name) 40) (alpha-char-p (char name 0)) (every #'(lambda (c) (or (char<= #\a c #\z) (char<= #\0 c #\9) (char= c #\-))) name)))
(defun name-from (text)				;"Mandelbrot Set" is mandelbrot-set
  (let* ((text (if (and (> (length text) 5) (string= "apps/" text :end2 5)) (subseq text 5) text)) (b (string-trim "/ " text)) (short (nth-value 1 (with-its-root b)))) (if (and short (good-name-p short)) (return-from name-from b)))
  (let ((s (string-trim "-" (map 'string #'(lambda (c) (let ((c (char-downcase c))) (if (or (char<= #\a c #\z) (char<= #\0 c #\9)) c #\-))) (string-trim "/ " (if (and (> (length text) 5) (string= "apps/" text :end2 5)) (subseq text 5) text)))))) (if (good-name-p s) s (error "An app's name is in small letters, digits and -, such as star-map, not ~S" text))))
(defun app-place (file)				;a file's name as a tool gives it: apps/NAME/FILE is in that app's folder, whichever root has it; docs/ is in the sources
  (flet ((after (n) (position #\/ file :start n)))
    (cond ((and (sources) (eql 0 (search "docs/" file))) (put-together (sources) file))
	  ((or (not (eql 0 (search "apps/" file))) (null (base-folders))) file)
	  (t (let* ((p (after 5)) (q (and p (after (1+ p)))) (first (subseq file 5 p)) (rest (if p (subseq file (1+ p)) "")))
	       (cond ((null p) (or (some #'(lambda (e) (let ((f (put-together (cdr e) file))) (if (and (string/= first "") (there-p f)) f nil))) (base-folders)) (put-together (current-root) file)))
		     ((and (with-its-root (subseq file 5 q)) (string/= rest "") (notany #'(lambda (e) (is-in-p (cdr e) first)) (base-folders))) (put-together (folder-of (subseq file 5 q)) (if q (subseq file (1+ q)) "")))
		     (t (put-together (folder-of first) rest))))))))
(defun within-app-p (file name)			;is it one of that app's own files?
  (let ((all (folder-of name)) (place (app-place file))) (and (> (length place) (length all)) (string= all place :end2 (length all)) (null (search ".." place)) (null (find #\~ place :start (length all))))))

;;; ---- what an app says of itself
(defmacro define-app (title &key version letter about package frame files icon)	;the first form of app.lisp. FILES: their names, in the order they're loaded. PACKAGE, FRAME: where its window's defined, and as what. LETTER: the one it would like, after F1. ICON: an SVG file among its own. Loading app.lisp, as by hand, loads them all
  (declare (ignore version letter about package frame files icon)) `(load-from-folder ',title (directory-namestring *load-truename*)))
(defun load-from-folder (title folder) (let ((name (find folder (apps-there) :key #'folder-of :test #'string=))) (if name (progn (load-app name) title) (error "~A isn't a folder in the apps of ~{~A~^, ~}" folder (mapcar #'cdr (base-folders))))))
(defun about-app (name)				;(:title ... :version ...), only read: nothing's run by looking at it
  (let ((file (put-together (folder-of name) "app.lisp")) (form nil))
    (if (there-p file) nil (error "There's no apps/~A/app.lisp" name))
    (let ((*read-eval* nil) (*package* (find-package "APPS"))) (with-open-file (s file) (setq form (read s nil nil))))
    (if (and (consp form) (eq (car form) 'define-app) (stringp (second form)) (listp (cddr form)) (evenp (length (cddr form))) (loop for k in (cddr form) by #'cddr always (keywordp k))) (list* :title (second form) (cddr form))
	(error "It has to be (apps:define-app \"title\" :version ... :about ... :package ... :frame ... :files (...))"))))
(defun fact (about key)				;as a text, but the files, a list of them
  (let ((v (getf about key))) (cond ((eq key :files) (if (and (listp v) (every #'stringp v)) v (error ":files is a list of file names, as (\"star-map.lisp\")"))) ((null v) nil) ((stringp v) v) ((or (symbolp v) (characterp v)) (string v)) ((numberp v) (princ-to-string v)) (t (error "~(~S~) can't be ~S" key v)))))
(defun files-of (name about) (mapcar #'(lambda (f) (put-together (folder-of name) f)) (fact about :files)))
(defun class-of-app (about) (let ((p (find-package (string-upcase (or (fact about :package) ""))))) (if p (find-symbol (string-upcase (or (fact about :frame) "")) p) nil)))
(defun apps-of (base)				;the names of the folders
  (let ((folder (put-together base "apps/"))) (if (there-p folder) (sort (loop for f in (kernel:folder-contents folder) for n = (string-right-trim "/" f) if (and (good-name-p n) (is-in-p base n)) collect n) #'string<) nil)))
(defun called (short root) (let ((e (find-if #'(lambda (e) (is-in-p (cdr e) short)) (base-folders)))) (if (or (null e) (string= (car e) root)) short (put-together root "/" short))))
(defun apps-there () (sort (loop for e in (base-folders) append (mapcar #'(lambda (n) (called n (car e))) (apps-of (cdr e)))) #'string<))	;names
(defun free-letter (wanted title class)		;for Select: the one it wants, or another of its name's, or any; NIL if all are taken
  (flet ((free (c) (let ((a (assoc c clim::*activities*))) (or (null a) (eq (third a) class)))))
    (find-if #'free (remove-if-not #'(lambda (c) (char<= #\A c #\Z)) (concatenate 'list (string-upcase (or wanted "")) (string-upcase title) "ABCDEFGHIJKLMNOPQRSTUVWXYZ")))))
(defun make-activity (about &optional name)			;gives its letter
  (let* ((class (class-of-app about)) (title (fact about :title)) (letter (free-letter (fact about :letter) title class))) (clim::add-activity letter title class :version (fact about :version) :about (fact about :about) :icon (let ((i (fact about :icon))) (if (and i name (within-app-p (put-together "apps/" name "/" i) name)) (put-together (folder-of name) i) nil))) (list-changed) letter))
(defun letter-now (name) (first (find (class-of-app (about-app name)) clim::*activities* :key #'third)))

;;; ---- loading one, with what goes wrong told so that it can be found
(defun condition-text (c) (let ((*print-escape* nil)) (princ-to-string c)))
(defun form-text (form) (let ((s (let ((*print-length* 3) (*print-level* 2) (*package* (find-package "KEYWORD"))) (if (and (consp form) (symbolp (car form)) (consp (cdr form))) (format nil "(~(~A~) ~(~A~)" (car form) (let ((x (cadr form))) (if (symbolp x) x (if (and (consp x) (symbolp (car x))) (car x) (if (stringp x) (prin1-to-string x) "...")))))  (prin1-to-string form))))) (subseq s 0 (min 60 (length s)))))
(defun file-name (path) (let ((p (position #\/ path :from-end t))) (if p (subseq path (1+ p)) path)))
(defun begins-at-margin-p (x n) (let ((s (editor::line x n))) (and (> (length s) 0) (char= (char s 0) #\())))
;;; Where what's wrong is, so that it can be pointed at: *WRONG-AT*, (file . line), as it's found, and then kept by the text that tells of it
(defvar *wrong-at* nil) (defvar *wrong-places* nil)
(defun note-wrong (text) (if (and text *wrong-at*) (setq *wrong-places* (cons (cons text *wrong-at*) (remove text *wrong-places* :key #'car :test #'string=)))) text)
(defun wrong-place (text) (cdr (assoc text *wrong-places* :test #'string=)))
(defun definition-at-p (s j) (and (<= (+ j 4) (length s)) (string-equal "(def" s :start2 j :end2 (+ j 4))))
(defun brackets-wrong (file)			;what, or NIL. All that's opened is closed, or not: that's counted. Where one's missing is a guess: a definition begins at the margin, so one that isn't closed before the next is the place. In a PROGN or a list others may begin at the margin
  (let* ((x (editor::fill-text (editor::make-buffer (file-name file)) (kernel:read-whole-file file))) (n (editor::text-count x)) (depth 0) (top nil) (definition nil) (hidden nil))
    (labels ((wrong (line text) (setq *wrong-at* (cons file (1+ line))) (return-from brackets-wrong (format nil "~A line ~D: ~A" (file-name file) (1+ line) text)))
	     (missing (line) (wrong line (format nil "a closing parenthesis is missing somewhere in the definition that begins there, ~A" (let ((s (editor::line x line))) (subseq s 0 (min 50 (length s))))))))
      (dotimes (i n)
	(if (begins-at-margin-p x i) (cond ((not (eql (editor::state-at x i) 0)) (if hidden nil (setq hidden i))) ((and definition (> depth 0)) (missing top))))
	(let ((s (editor::line x i)) (kinds (editor::line-kinds x i)))
	  (dotimes (j (length s))
	    (if (eql (svref kinds j) 0)
	      (case (char s j)
		(#\( (if (= depth 0) (setq top i definition (definition-at-p s j))) (incf depth))
		(#\) (if (= depth 0) (wrong i "a closing parenthesis too many")) (decf depth)))))))
      (if (eql (editor::state-at x (1- n)) 0) nil (if hidden (wrong hidden "a string or a #| comment that began before it isn't closed")))
      (if (> depth 0)
	(let ((at (loop for i from (if definition top (1+ top)) below n if (and (begins-at-margin-p x i) (eql (editor::state-at x i) 0)) collect i)))
	  (loop for (i next) on at do (if (editor::closing x (cons i 0) (or next n)) nil (missing i)))
	  (missing top)))
      nil)))
(defun named-in (name package)			;the first symbol of PACKAGE in a function's name, which may be a list
  (cond ((and name (symbolp name)) (if (eq (symbol-package name) package) name nil)) ((consp name) (or (named-in (car name) package) (named-in (cdr name) package)))))
(defun where-now (package)			;for an error that's just happened: ", in f, called by g", those of PACKAGE's functions that were at work; or ""
  (let ((l nil)) (dolist (c (kernel:calls-now)) (let ((name (handler-case (named-in (kernel:call-name c) package) (error () nil)))) (if (and name (not (eq name (car l)))) (push name l))))
    (let ((l (reverse l))) (format nil "~@[, in ~(~A~)~]~{, called by ~(~A~)~}" (car l) (subseq l (min 1 (length l)) (min 4 (length l)))))))
(defun line-of-octet (file at)			;the line, from 1, of the first form after that place
  (let* ((v (kernel::read-file-octets file)) (n (length v)) (line (1+ (count 10 v :end (min at n)))) (i (min at n)))
    (loop
      (if (>= i n) (return line))
      (let ((c (aref v i)))
	(cond ((= c 10) (incf line) (incf i)) ((<= c 32) (incf i)) ((= c 59) (setq i (or (position 10 v :start i) n))) (t (return line)))))))
(defun load-telling (file)			;NIL, or what's wrong
  (let ((*package* (find-package "COMMON-LISP-USER")) (*readtable* *readtable*) (*load-pathname* (pathname file)) (*load-truename* (pathname file)) (last nil) (now nil) (at 0) (end (list nil)))
    (block loading
      (handler-bind ((error #'(lambda (c) (setq *wrong-at* (cons file (line-of-octet file at))) (return-from loading (format nil "~A, ~:[at the beginning~*~;~:[after~;in~] ~A~]: ~A" (file-name file) (or now last) now (form-text (or now last)) (put-together (condition-text c) (where-now *package*)))))))
	(with-open-file (s file) (loop (setq at (file-position s)) (let ((form (read s nil end))) (if (eq form end) (return nil)) (setq now form) (eval form) (setq last form now nil))))))))
(defun not-defined (named packages)		;what's used and isn't there
  (let ((l nil)) (dolist (e named) (let ((name (second e))) (if (and (symbolp name) (member (symbol-package name) packages) (if (eq (first e) :function) (not (fboundp name)) (not (or (boundp name) (ebony::globally-special-p name))))) (pushnew e l :test #'equal)))) l))
(defvar *own-packages* nil)			;((app . package) ...): those that loading an app made
(defun begin-anew (name about)			;as if it had never been loaded, so that nothing's left of how it was, such as a function that's no longer in its files. Windows of it that are open stay as they are. Gives what's wrong, or NIL
  (let* ((text (string-upcase (or (fact about :package) ""))) (p (find-package text)) (own (assoc name *own-packages* :test #'string=)))
    (cond ((string= text "") nil) ((and p (or (null own) (not (eq p (cdr own))))) (format nil "The package ~A is there already, and isn't this app's. Give the app another: in app.lisp, and in its files" text))
	  (t (when own (let ((old (cdr own))) (setq clim::*activities* (remove-if #'(lambda (a) (eq (symbol-package (third a)) old)) clim::*activities*) *own-packages* (remove own *own-packages*)) (if (member old (list-all-packages)) (delete-package old)))) nil))))
(defvar *dates* nil)				;((folder . dates) ...): of the files of an app, or those a root's apps share, as they were loaded
(defun note-dates (folder files) (setq *dates* (cons (cons folder (kernel::dates-of files)) (remove folder *dates* :key #'car :test #'string=))))
(defun written-since-p (folder) (kernel::files-changed-p (cdr (assoc folder *dates* :test #'string=))))	;they aren't what's loaded any more
(defun load-files (name about)			;gives what's wrong, a list of texts
  (note-dates (folder-of name) (cons (put-together (folder-of name) "app.lisp") (files-of name about)))
  (let ((taken (begin-anew name about)))
    (if taken (list taken)
	(unwind-protect (load-them name about) (let ((p (find-package (string-upcase (or (fact about :package) ""))))) (if p (push (cons name p) *own-packages*)))))))
(defun where-written (name files)		;(file . line) of the first place that has that word, or NIL
  (let ((word (string-downcase (symbol-name name))))
    (flet ((part-p (c) (or (alphanumericp c) (find c "-*+%!?/<>=&.$"))))
      (dolist (f files nil)
	(with-open-file (s f)
	  (let ((n 0) (found nil))
	    (loop
	      (let ((l (read-line s nil nil)))
		(if (null l) (return)) (incf n)
		(let* ((l (string-downcase l)) (p (search word l)) (e (and p (+ p (length word))))) (if (and p (or (= p 0) (not (part-p (char l (1- p))))) (or (= e (length l)) (not (part-p (char l e))))) (progn (setq found n) (return))))))
	    (if found (return (cons f found)))))))))
(defun load-them (name about)
  (let ((wrong nil) (named (list nil)))
    (dolist (file (files-of name about))
      (let ((bad (cond ((not (there-p file)) (format nil "~A is in app.lisp's files, but there's no such file" (file-name file))) (t (or (brackets-wrong file) (let ((ebony::*named* named)) (load-telling file))))))) (if bad (progn (push bad wrong) (return)))))
    (if wrong nil (let ((p (find-package (string-upcase (or (fact about :package) ""))))) (if p (dolist (e (not-defined (car named) (list p))) (setq *wrong-at* (where-written (second e) (files-of name about))) (push (format nil "The ~(~A~) ~(~A~) is used, but nothing defines it" (first e) (second e)) wrong)))))
    (nreverse wrong)))
(defun load-app (name)				;and it's an activity; gives the letter
  (let* ((about (about-app name)) (wrong (load-files name about))) (if wrong (error "~{~A~^; ~}" wrong)) (if (class-of-app about) nil (error "Its frame ~A:~A isn't defined" (fact about :package) (fact about :frame))) (make-activity about name)))
(defvar *not-loaded* nil)			;((name . why) ...)
(defun load-one (name)				;what's wrong, or NIL
  (setq *not-loaded* (remove name *not-loaded* :key #'car :test #'string=)) (note-dates (folder-of name) (list (put-together (folder-of name) "app.lisp"))) (let ((*wrong-at* nil)) (handler-case (progn (load-app name) nil) (error (c) (let ((text (note-wrong (condition-text c)))) (push (cons name text) *not-loaded*) text)))))
(defun as-it-starts () (if (and kernel:*screen* (or (kernel:environment-variable "HEARTWOOD_SOURCE") kernel:*user-roots*) (null (kernel:environment-variable "HEARTWOOD_NO_APPS"))) (kernel:process-run-function "Apps" 'load-apps)))	;one that's wrong, or never ends, holds up nothing
(setq clim::*when-shown* (append (remove 'as-it-starts clim::*when-shown*) (list 'as-it-starts)))

;;; ---- an app's own tests: test.lisp, in its package
(defvar *looked* 0) (defvar *failed* nil)
(defmacro expect (what form &optional (expected t) &key (test '#'equalp)) `(expect-now ,what ',form #'(lambda () ,form) ,expected ,test))	;WHAT: a text that says what's looked at. Without EXPECTED, FORM should give T
(defun expect-now (what form function expected test) (incf *looked*) (let ((v (block trying (handler-bind ((error #'(lambda (c) (return-from trying (list :error (put-together (condition-text c) (where-now *package*))))))) (funcall function))))) (if (funcall test v expected) t (progn (push (format nil "~A, ~A: ~A gave ~A, not ~A. Either the program is wrong or what the test expects" (if *load-truename* (file-name (namestring *load-truename*)) "test") what (short form) (if (and (consp v) (eq (car v) :error)) (format nil "an error (~A)" (second v)) (short v)) (short expected)) *failed*) nil))))
(defun short (x) (let ((s (let ((*print-length* 10) (*print-level* 4)) (prin1-to-string x)))) (if (> (length s) 200) (put-together (subseq s 0 200) "...") s)))

;;; ---- does it have all its parts, and do they work?
(defparameter *unwritten* "TO BE WRITTEN")	;marks what START-APP couldn't know
(defun done-within (seconds what function &optional (place ""))	;in a process of its own; what's wrong, a list of texts. PLACE: the name of the package whose functions are named if there's an error
  (let* ((answer (list (format nil "~A stopped without an answer" what))) (p (kernel:process-run-function "Trying an app" #'(lambda () (setq answer (block doing (handler-bind ((serious-condition #'(lambda (c) (return-from doing (list (format nil "~A: ~A~A" what (condition-text c) (let ((p (find-package (string-upcase place)))) (if p (where-now p) "")))))))) (funcall function))))))))
    (if (kernel:process-join p seconds) answer (progn (kernel:process-abort p) (if (null (kernel:process-join p 2)) (kernel:process-kill p)) (list (format nil "~A took more than ~D seconds, so it was stopped" what seconds))))))
(defun all-planes (f) (let ((l nil)) (labels ((look (s) (if (typep s 'clim::plane-pane) (push s l)) (dolist (c (clim::sheet-children s)) (look c)))) (let ((top (slot-value f 'clim::top))) (if top (look top)))) l))
(defun window-wrong (about &optional look)	;its window's opened, but not shown, until it waits for a command. LOOK: what's done with it then, if nothing's wrong
  (let* ((class (class-of-app about)) (m (clim::find-frame-manager)) (f (clim::make-application-frame class :frame-manager m)) (wrong nil) (p nil))
    (setf (clim::frame-properties f :unseen) t)
    (setq p (kernel:process-run-function "Trying an app's window" #'(lambda () (block trying (handler-bind ((error #'(lambda (c) (setq wrong (format nil "Its window has an error~A: ~A" (where-now (symbol-package class)) (condition-text c))) (return-from trying nil)))) (clim::run-frame-top-level f))))))
    (unwind-protect
	 (progn
	   (dotimes (i 500 (setq wrong (or wrong (format nil "Its window doesn't come to wait for a command: after 10 seconds it's still at ~A" (kernel::process-doing p))))) (if (or wrong (equal (kernel::process-doing p) "User Input") (member (kernel:process-state p) '(:finished :aborted :failed))) (return)) (kernel:process-sleep 0.02))
	   (if (and (null wrong) (not (equal (kernel::process-doing p) "User Input"))) (setq wrong "Its window closes by itself as soon as it's opened"))
	   (if wrong nil (dolist (s (all-planes f)) (let ((bad (clim::plane-painted s))) (if bad (setq wrong (format nil "Its plane-pane can't be painted: ~A" (if (stringp bad) bad (condition-text bad))))))))
	   (if (and look (null wrong)) (funcall look f)))
      (kernel:process-abort p) (if (null (kernel:process-join p 2)) (kernel:process-kill p)) (if (clim::frame-manager f) (clim::disown-frame (clim::frame-manager f) f)))
    (if wrong (list wrong) nil)))
(defun said-in-window (record)			;what's written in a window, from the top
  (let ((l nil)) (labels ((look (r) (if (typep r 'clim::text-displayed-output-record) (let ((s (string-trim " " (clim::text-displayed-output-record-string r)))) (if (string= s "") nil (multiple-value-bind (x y) (clim::bounding-rectangle* r) (push (list y x s) l)))) (map nil #'look (clim::output-record-children r))))) (look record))
    (mapcar #'third (stable-sort (sort l #'< :key #'second) #'< :key #'(lambda (e) (round (first e) 4))))))
(defun coarsely (pane x y across)		;what a plane-pane's painter gives there, in letters: how bright it is; and how many colors
  (let* ((w 64) (h 24) (step (/ (float across 1d0) w)) (v (funcall (clim::plane-painter pane) pane w (* 2 h) (- (float x 1d0) (* step (/ w 2))) (+ (float y 1d0) (* step h)) step)) (colors nil))
    (dotimes (i (* w 2 h)) (if (< (length colors) 100) (pushnew (aref v i) colors)))
    (flet ((bright (c) (floor (* 10 (+ (* 3 (ldb (byte 8 16) c)) (* 6 (ldb (byte 8 8) c)) (ldb (byte 8 0) c))) 2560)))
      (format nil "~D~:[~; or more~] colors~%~{~A~%~}" (length colors) (= (length colors) 100) (loop for j below h collect (let ((s (make-string w))) (dotimes (i w s) (setf (char s i) (char " .:-=+*%#@" (min 9 (bright (aref v (+ (* 2 j w) i)))))))))))))
(defun all-windows (f) (let ((l nil)) (labels ((look (s) (if (typep s 'clim::clim-stream-pane) (push s l)) (dolist (c (clim::sheet-children s)) (look c)))) (let ((top (slot-value f 'clim::top))) (if top (look top)))) (reverse l)))
(defun look-at-app (name &key x y across)	;what its window shows, as a text, for one who can't see it: what's written there, and a plane-pane's picture in letters, at X, Y, ACROSS wide if they're given
  (let* ((about (about-app name)) (bad (load-files name about)) (told nil))
    (flet ((tell (text &rest l) (push (apply #'format nil text l) told)))
      (or bad (setq bad (done-within 60 "Looking at it" #'(lambda () (window-wrong about #'(lambda (f)
	(dolist (w (all-windows f))
	  (if (typep w 'clim::plane-pane)
	      (let* ((middle (clim::plane-middle w)) (x (or x (first middle))) (y (or y (second middle))) (across (or across (clim::plane-across w))))
		(tell "The pane ~(~A~) shows a picture, painted in ~,2F seconds. Around ~A, ~A, ~A across, from dark to bright \" .:-=+*%#@\": ~A" (clim::pane-name w) (or (clim::plane-seconds w) 0) x y across (coarsely w x y across)))
	      (let ((l (said-in-window (clim::stream-output-history w)))) (tell "The pane ~(~A~) ~:[is empty~;says:~%~:*~{~A~%~}~]" (clim::pane-name w) (subseq l 0 (min 60 (length l)))))))))) (fact about :package))))
      (if bad (format nil "It can't be looked at yet:~%~{- ~A~%~}" bad) (format nil "~{~A~%~}" (reverse told))))))
(defun tests-wrong (name) (let ((file (put-together (folder-of name) "test.lisp"))) (if (there-p file) (test-file-wrong file) (list "test.lisp is missing: it looks at the app's own functions with (apps:expect \"what\" (form) expected)"))))
(defun test-file-wrong (file)			;a list of texts
  (let ((bad (brackets-wrong file)) (*looked* 0) (*failed* nil))
    (or (if bad (list bad)) (let ((bad (load-telling file))) (cond (bad (list bad)) ((= *looked* 0) (list (format nil "~A looks at nothing yet: use (apps:expect \"what\" (form) expected)" (file-name file)))) (t (reverse *failed*)))))))
(defun parts-missing (name about)
  (let* ((folder (folder-of name)) (l nil) (files (files-of name about)))
    (flet ((missing (text &rest arguments) (push (apply #'format nil text arguments) l)))
      (dolist (key '(:title :version :about :package :frame :files)) (if (member (fact about key) '(nil "") :test #'equal) (missing "app.lisp doesn't say its ~(~A~)" key)))
      (dolist (f (kernel:folder-contents folder)) (if (and (> (length f) 5) (string= ".lisp" f :start2 (- (length f) 5)) (not (member f '("test.lisp" "app.lisp") :test #'string=)) (not (member (put-together folder f) files :test #'string=))) (missing "~A isn't among app.lisp's files, so it isn't loaded" f)))
      (dolist (f (append files (list (put-together folder "README.md") (put-together folder "app.lisp")))) (cond ((not (there-p f)) (missing "~A is missing" (file-name f))) ((search *unwritten* (kernel:read-whole-file f)) (missing "~A still has a place that says ~A: write what belongs there" (file-name f) *unwritten*)))))
    (nreverse l)))
(defun check-app (name)				;what's missing or wrong, a list of texts, NIL if nothing is; and the letter that selects it
  (let* ((about (handler-case (let ((x (about-app name))) (fact x :files) x) (error (c) (return-from check-app (list (format nil "app.lisp: ~A" (condition-text c))))))) (l (parts-missing name about)) (bad (done-within 60 "Loading it" #'(lambda () (load-files name about)))) (letter nil))
    (setq l (append l bad))
    (cond (bad nil) ((not (let ((c (class-of-app about))) (and c (find-class c nil) (subtypep c 'clim::application-frame)))) (setq l (append l (list (format nil "Its window ~A, in the package ~A, isn't defined with define-application-frame" (fact about :frame) (fact about :package))))))
	  (t (setq l (append l (done-within 60 "Its tests" #'(lambda () (tests-wrong name))) (if kernel:*screen* (done-within 60 "Opening its window" #'(lambda () (window-wrong about))) nil))) (setq letter (make-activity about name) *not-loaded* (remove name *not-loaded* :key #'car :test #'string=))))
    (values l letter)))

;;; ---- a new one: it runs from the first, and what's in it is there to be changed
(defun write-text (file text) (with-open-file (s file :direction :output :if-exists :supersede :if-does-not-exist :create) (write-string text s)))
(defun start-app (name title about &key letter kind)	;gives its files. KIND: a template's name, such as window, with text and commands; or picture, painted by the GPU, with zoom. Without one, the first that its root brings, or window
  (let* ((name (name-from name)) (short (short-name name)) (package (string-upcase short)) (folder (folder-of name)) (l (app-templates (base-of folder short))) (template (if (member kind '(nil "") :test #'equal) (or (find-if #'template-root l) (find "window" l :key #'template-name :test #'string=)) (find kind l :key #'template-name :test #'string-equal))))
    (if template nil (error "There's no kind of app ~A. There are: ~{~A~^; ~}" kind (mapcar #'(lambda (x) (put-together (template-name x) ", " (template-about x))) l)))
    (if (there-p (put-together folder "app.lisp")) (error "There's an app ~A already: read its files, change them, and use check_app" name)) (if (or (find-package package) (there-p folder)) (error "The name ~A is taken. Choose another" name))
    (if (some #'(lambda (s) (or (not (stringp s)) (string= (string-trim " " s) "") (find #\Newline s))) (list title about)) (error "It needs a title and a line that says what it's for"))
    (let ((files (fill-template template folder (list (cons "name" short) (cons "NAME" package) (cons "title" title) (cons "about" about) (cons "\"title\"" (as-read title)) (cons "\"about\"" (as-read about)) (cons "letter" (if (and letter (string/= letter "")) (format nil "~%  :letter ~A" (as-read (char (string-upcase letter) 0))) "")))))
	  (first (list "app.lisp" (put-together short ".lisp") "test.lisp" "README.md")))
      (mapcar #'(lambda (f) (put-together "apps/" name "/" f)) (append (remove-if-not #'(lambda (f) (member f files :test #'string=)) first) (remove-if #'(lambda (f) (member f first :test #'string=)) files))))))
;;; ---- the list of them all: Applications in the system's menu
(defstruct (listed (:constructor new-listed (name title version about letter class folder wrong root))) name title version about letter class folder wrong root)	;NAME, FOLDER: NIL for those in the world. WRONG: why it isn't loaded
(defun root-of (name) (let ((f (folder-of name))) (car (find-if #'(lambda (e) (string= f (app-in (cdr e) (short-name name)))) (base-folders)))))
(defun all-listed ()
  (let ((l nil) (seen nil))
    (dolist (n (handler-case (apps-there) (error () nil)))
      (let* ((about (handler-case (about-app n) (error () nil))) (class (handler-case (class-of-app about) (error () nil))) (a (and class (find class clim::*activities* :key #'third))) (wrong (cdr (assoc n *not-loaded* :test #'string=))))
	(if a (push a seen)) (push (new-listed n (or (fact about :title) n) (or (fact about :version) "") (or (fact about :about) "") (first a) (and a class) (folder-of n) (if a nil (or wrong "It hasn't been loaded")) (root-of n)) l)))
    (dolist (a (clim::applications)) (if (member a seen) nil (push (new-listed nil (second a) (or (fourth a) "") (or (fifth a) "") (first a) (third a) nil nil nil) l)))
    (sort l #'string-lessp :key #'listed-title)))
(setq clim::*application-sources* #'(lambda () (mapcan #'(lambda (l) (if (and (listed-name l) (listed-class l)) (list (cons (listed-class l) (handler-case (files-of (listed-name l) (about-app (listed-name l))) (error () nil)))) nil)) (all-listed))))
(clim::define-presentation-type listed () :inherit-from 'clim::expression :description "application")
(clim::define-presentation-method clim::present (x (type listed) s (view t) &key) (write-string (kernel:tr-if-known (listed-title x)) s))
(clim::define-presentation-type trouble () :description "mistake") (clim::define-presentation-method clim::presentation-typep (x (type trouble)) (stringp x))	;the text of what's wrong, where the place is known
(defun present-trouble (text s shown)		;to be pointed at, if it's known where it is
  (clim::with-drawing-options (s :ink (clim::role :danger)) (if (wrong-place text) (clim::with-output-as-presentation (s text 'trouble :single-box t) (write-string shown (kernel:behind s))) (write-string shown (kernel:behind s)))))
(clim::define-application-frame applications () ((shown :initform nil :accessor kind-shown) (changed :initform nil)) (:menu-bar nil) (:command-table (applications :inherit-from (clim::system-commands clim::global-command-table)))
  (:panes (list :application :display-function 'display-applications :scroll-bars :vertical) (typed :interactor)) (:layouts (default (clim::vertically () (5/6 list) (1/6 typed)))))
(defmethod initialize-instance :after ((f applications) &key &allow-other-keys) (setf (clim::frame-pretty-name f) "Applications"))
(defmethod clim::frame-standard-output ((f applications)) (or (clim::get-frame-pane f 'typed) (call-next-method)))	;what's said about a command goes below it: the list is shown anew at once
(clim::add-activity #\A "Applications" 'applications :version "0.1" :about "All that are there, to be opened" :system t) (kernel:note-part "Applications" "0.1" :packages '("APPS") :sources '("tools/apps.lisp" "tools/templates.lisp" "tools/roots.lisp"))
(defmethod clim::run-frame-top-level :before ((f applications))	;while it's in front, a file that's been written since it was loaded is seen without a command
  (kernel:process-run-function "Look for updates" #'(lambda () (kernel:process-sleep 2)
    (loop (if (slot-value f 'clim::process) nil (return)) (if (or (not (eq (clim::frame-state f) :enabled)) (equal (all-changed) (slot-value f 'changed))) nil (clim::call-in-frame f #'(lambda () (handler-case (clim::redisplay-frame-pane f 'list) (error () nil))))) (kernel:process-sleep 2)))))
(defvar *other-lists* nil)			;a function of the window and its list: it writes what may be chosen at the top, and gives true if it has shown one of its own. tools/providers.lisp
(defun display-applications (f s) (setf (slot-value f 'changed) (all-changed)) (if (and *other-lists* (funcall *other-lists* f s)) nil (display-apps s)))
(defun display-apps (s)
  (let ((l (all-listed)) (io (kernel:behind s)))
    (terpri io)
    (clim::formatting-table (s :x-spacing '(3 :character) :y-spacing 6)
      (clim::with-drawing-options (s :ink (clim::role :faint)) (clim::formatting-row (s) (dolist (h (list* (kernel:tr "Application" :label) (kernel:tr "Version" :label) (kernel:tr "Select" :label) (kernel:tr "What it's for" :label) (if kernel:*user-roots* (list (kernel:tr "Root" :label)) nil))) (clim::formatting-cell (s) (write-string h io)))))
      (dolist (x l)
	(clim::formatting-row (s)
	  (clim::formatting-cell (s) (let ((a (find (listed-class x) clim::*activities* :key #'third))) (if (and a (listed-class x)) (multiple-value-bind (px py) (clim::stream-cursor-position s) (clim::draw-icon* s a px (- py 3) 20))) (clim::stream-increment-cursor-position s 28 0)) (clim::with-text-face (s :bold) (clim::present x 'listed :stream s))) (clim::formatting-cell (s) (write-string (listed-version x) io) (show-update s (news-of-app x))) (clim::formatting-cell (s) (if (listed-letter x) (format io "F1 ~A" (listed-letter x))))
	  (clim::formatting-cell (s) (if (listed-wrong x) (present-trouble (listed-wrong x) s (format nil (kernel:tr "Not loaded: ~A" :format) (let ((w (substitute #\Space #\Newline (listed-wrong x)))) (if (> (length w) 110) (put-together (subseq w 0 110) "...") w)))) (write-string (kernel:tr-if-known (listed-about x)) io)))
	  (if kernel:*user-roots* (clim::formatting-cell (s) (write-string (if (listed-name x) (listed-root x) "") io))))))
    (terpri io) (show-begun s '("New Application"))))
(define-applications-command (com-open-application :name t) ((x 'listed :prompt "application" :gesture (:select :documentation "Open this application")))
  (if (listed-class x) (clim::select-activity (clim::frame-manager clim::*application-frame*) (listed-class x)) (progn (clim::tell-user "~&~A isn't loaded: ~A~%Right button: Edit Application, then Load Application.~%" (listed-title x) (listed-wrong x)))))
(define-applications-command (com-edit-mistake) ((x 'trouble :gesture (:select :documentation "Edit it, at this line" :echo nil)))
  (let ((p (wrong-place x))) (if (and p (there-p (car p))) (editor::edit-in-window (list 'editor::open-at-line (car p) (cdr p))) (clim::refuse "~A isn't there any more" (if p (file-name (car p)) "It")))))
(define-applications-command (com-edit-application :name t) ((x 'listed :prompt "application" :gesture (nil :documentation "Edit its program")))
  (if (listed-folder x) nil (clim::refuse "~A is a part of this world; its program is among Heartwood's sources" (listed-title x)))
  (let ((files (handler-case (files-of (listed-name x) (about-app (listed-name x))) (error () nil)))) (editor::edit-in-window (list (quote editor::open-file) (or (find-if #'there-p files) (put-together (listed-folder x) "app.lisp"))))))
(define-applications-command (com-load-application :name t) ((x 'listed :prompt "application" :gesture (nil :documentation "Load it from its files again")))
  (if (listed-folder x) nil (clim::refuse "~A is a part of this world" (listed-title x)))
  (let ((l (load-one (listed-name x)))) (if l (clim::refuse "~A isn't loaded: ~A" (listed-title x) l) (clim::tell-user "~&~A is loaded.~%" (listed-title x)))))
(define-applications-command (com-show-again) () nil)	;the list's displayed anew after any command
(defvar *listed-as* nil)
(defun list-changed ()				;whoever shows it shows it again: the list, and the Listener's first words
  (let ((now (mapcar #'(lambda (a) (list (second a) (fourth a))) (clim::applications))) (m clim::*default-frame-manager*))
    (if (or (equal now *listed-as*) (null kernel:*screen*)) nil
	(progn (setq *listed-as* now m (or m (clim::find-frame-manager)))
	       (dolist (f (copy-list (slot-value m 'clim::frames))) (cond ((not (slot-value f 'clim::process)) nil) ((typep f 'applications) (clim::execute-frame-command f (list 'com-show-again))) ((typep f 'clim::listener) (clim::fit-again f))))))))
