;;; -*- Mode: Lisp; Package: CLIM -*-
;;; The Lisp Listener: commands and Lisp forms are typed to it, or pointed at, and what comes of them is shown. A word is a command's name; anything else, or what follows a comma, is Lisp
(in-package "CLIM")

;;; ---- the commands every activity may have
(define-command-table system-commands)
(defun values-shown (values) (dolist (v values) (present v 'expression :stream *standard-output*) (terpri)))
(define-command (com-show-herald :command-table system-commands :name t) () (saying (*standard-output*) (show-herald *standard-output*)))
(define-command (com-clear-output :command-table system-commands :name "Clear Output History") () (window-clear (window-of *standard-output*)))
(define-command (com-help :command-table system-commands :name t) ()
  (let ((l nil)) (map-over-command-table-names #'(lambda (name command) (push (cons name command) l)) (frame-command-table *application-frame*))
    (tell-user "These are the commands. Type enough of each word to tell it from the others; Control-/ says what's wanted, Control-? what's possible.~2%")
    (formatting-item-list (t :x-spacing '(4 :character)) (dolist (e (sort l #'string-lessp :key #'car)) (formatting-cell (t) (present (cdr e) 'command-name))))
    (tell-user "~2%Anything else is a Lisp form: it's evaluated, and its values are shown. Select, which is F1, and a letter selects an activity; the right button brings a menu.~%")))
(define-presentation-to-command-translator command-by-its-name (command-name com-of-name system-commands :gesture :select :pointer-documentation ((object &key stream) (format stream "~A" (command-line-name-for-command object (frame-command-table *application-frame*) :errorp :create)))) (object) (list object))
(define-command (com-of-name :command-table system-commands) ((name 'command-name)) (execute-frame-command *application-frame* (let ((c (with-markers name))) (if (partial-command-p c) (funcall *partial-command-parser* (frame-command-table *application-frame*) (window-of *query-io*) c 0) c))))
(define-command (com-show-processes :command-table system-commands :name t) () (show-processes *standard-output*))
(defun show-processes (s)
  (formatting-table (s :x-spacing '(3 :character))
    (formatting-row (s) (with-text-face (s :italic) (dolist (x (list (kernel:tr "Process" :label) (kernel:tr "Doing" :label))) (formatting-cell (s) (write-string x s)))))
    (dolist (p (sort (kernel:all-processes) #'string-lessp :key #'kernel:process-name)) (formatting-row (s) (formatting-cell (s) (present p 'process :stream s)) (formatting-cell (s) (write-string (kernel:tr-if-known (kernel::process-doing p)) s))))) (terpri s))
(define-presentation-type process ()) (define-presentation-method presentation-typep (p (type process)) (kernel:process-p p)) (define-presentation-method present (p (type process) s (view t) &key) (write-string (kernel:process-name p) s))
(define-command (com-stop-process :command-table system-commands :name t) ((process 'process :gesture (nil :documentation "Stop this process"))) (kernel:process-abort process))
(define-command (com-load-file :command-table system-commands :name t) ((file '((pathname) :kinds (("Lisp" "lisp" "lsp" "cl"))) :prompt "file")) (load file) (tell-user "~A is loaded.~%" file))
(define-command (com-show-file :command-table system-commands :name t) ((file 'pathname :prompt "file" :gesture (:select :documentation "Show this file")))
  (with-open-file (in file) (loop (let ((line (read-line in nil nil))) (if line (write-line line) (return))))))
(defun current-folder () (or (and *application-frame* (frame-properties *application-frame* 'folder)) (kernel::full-folder ".")))	;Set Folder says which
(defun folder-from-here (s) (let ((s (string-trim " " s))) (cond ((or (string= s "") (string= s ".")) (current-folder)) ((or (char= (char s 0) #\~) (kernel::whole-name-p s)) (kernel::full-folder s)) (t (kernel::full-folder (concatenate 'string (current-folder) s))))))
(define-command (com-show-directory :command-table system-commands :name t) ((folder 'folder :prompt "folder" :default "."))
  (setq folder (folder-from-here folder))
  (formatting-item-list (t :x-spacing '(3 :character)) (dolist (f (kernel:folder-contents folder)) (formatting-cell (t) (with-output-as-presentation (t (pathname (concatenate 'string (string-right-trim "/" folder) "/" f)) 'pathname) (write-string f))))) (terpri))
(define-command (com-set-package :command-table system-commands :name t) ((name 'string :prompt "package")) (setq *package* (or (find-package (string-upcase name)) (refuse "There's no package named ~A" name))) (setf (frame-properties *application-frame* 'package) *package*))
(define-command (com-select-activity :command-table system-commands :name t) ((name `(member-alist ,(mapcar #'(lambda (a) (list (second a) (third a))) *activities*)) :prompt "activity")) (select-activity (frame-manager *application-frame*) name))
(define-command (com-quit-heartwood :command-table system-commands :name t) () (ask-to-leave))
(define-command (com-describe :command-table system-commands) ((object 'expression :gesture (:describe :documentation "Describe this"))) (describe object))
(defvar *evaluate* 'eval)			;how a command does that with a form: in the debugger, with a call's variables
(define-command (com-describe-value :command-table system-commands :name "Describe") ((form 'form :prompt "what a form gives")) (describe (typed-object form)))
(defun typed-object (form) (if (and (symbolp form) (not (boundp form))) form (funcall *evaluate* form)))	;a symbol without a value is meant itself
(defmacro in-role ((stream role) &body body) `(invoke-in-role ,stream ,role #'(lambda () ,@body)))	;what's written in BODY has that ink, if STREAM's a window's
(defun invoke-in-role (stream role f) (let ((w (ignore-errors (window-of stream)))) (if w (with-drawing-options (w :ink (role role)) (funcall f)) (funcall f))))
(defun refuse (text &rest arguments) (fresh-line) (saying (*standard-output*) (in-role (*standard-output* :warning) (format t "~?" (kernel:tr text :format) arguments))) (terpri) (abort))	;what a command says that can't do anything: nothing's broken, so no debugger

;;; ---- what's loaded, as objects to look into
(defstruct (component (:constructor new-component (name version packages sources)) (:print-function print-component)) name version packages sources)	;SOURCES: files, and folders with a / at the end, among Heartwood's own
(defstruct (registered-application (:include component) (:constructor new-registered-application (name version packages sources about letter frame-class windows))) about letter frame-class windows)	;WINDOWS: its frames, when it was asked
(defun print-component (c s d) (declare (ignore d)) (print-unreadable-object (c s) (format s "~:[Component~;Application~] ~A" (registered-application-p c) (component-text c))))
(defun component-text (c) (format nil "~A~@[ ~A~]" (if (registered-application-p c) (kernel:tr-if-known (component-name c)) (component-name c)) (component-version c)))
(defun components () (mapcar #'(lambda (e) (destructuring-bind (name version &key packages sources) e (new-component name version (remove nil (mapcar #'find-package packages)) sources))) kernel::*parts*))
(defvar *files-under* nil)			;a function of such a list of files and folders: the files, as pathnames, if they're there. The editor sets it
(defvar *application-sources* nil)		;a function that gives, for each app that's in a folder, its frame class and its files; tools/apps.lisp sets it
(defun registered-applications ()
  (let ((m *default-frame-manager*) (files (if *application-sources* (funcall *application-sources*) nil)))
    (mapcar #'(lambda (a) (destructuring-bind (letter name class version about kind sources) a (declare (ignore kind)) (new-registered-application name version (list (symbol-package class)) (or (cdr (assoc class files)) sources) about letter (find-class class nil) (if m (remove-if-not #'(lambda (f) (typep f class)) (slot-value m 'frames)) nil)))) (applications))))
(define-presentation-type component () :inherit-from 'expression :description "component") (define-presentation-type registered-application () :inherit-from 'expression :description "application")
(define-presentation-method present (c (type component) s (view t) &key) (write-string (component-text c) s)) (define-presentation-method present (c (type registered-application) s (view t) &key) (write-string (component-text c) s))
(define-presentation-to-command-translator look-into-component (component com-inspect system-commands :gesture :select :priority 1 :tester ((object) (progn object (before-typing-p))) :documentation "Inspect this" :pointer-documentation "Inspect this" :echo nil) (object) (list object))
(define-presentation-to-command-translator open-registered (registered-application com-select-activity system-commands :gesture :select :priority 1 :tester ((object) (progn object (before-typing-p))) :documentation "Open this application" :pointer-documentation "Open this application" :echo nil) (object) (list (class-name (registered-application-frame-class object))))

(defmethod kernel::instance-parts ((c component) from count)	;each package by itself, and what they export
  (multiple-value-bind (row n what) (kernel::exports-as-parts (component-packages c) from count)
    (values (mapcan #'(lambda (p) (cond ((equal (kernel:part-label p) "PACKAGES") (mapcar #'(lambda (x) (kernel::part (symbol-name 'package) x)) (component-packages c))) ((and *files-under* (equal (kernel:part-label p) "SOURCES")) (list (kernel::part (symbol-name 'sources) (funcall *files-under* (component-sources c))))) (t (list p)))) (kernel::slots-as-parts c)) row n what)))

;;; ---- what DESCRIBE writes: each value is there to be pointed at, and in a list each thing in it
(define-presentation-type described () :inherit-from 'expression :description "value")
(define-presentation-to-command-translator look-into-described (described com-inspect system-commands :gesture :select :priority 1 :tester ((object) (progn object (before-typing-p))) :tester-definitive t :documentation "Inspect this" :pointer-documentation "Inspect this" :echo nil) (object) (list object))
(defun write-described (x s text)
  (with-output-as-presentation (s x 'described :single-box t)
    (cond (text (write-string text s))
	  ((and (consp x) (not (member (car x) '(quote function ebony::backquote))) (null (nth-value 1 (kernel::long-as x))) (or (null *print-level*) (> *print-level* 0)))
	   (let ((*print-level* (if *print-level* (1- *print-level*))) (n 0)) (write-string "(" s)
	     (dolist (e x) (if (> n 0) (write-string " " s)) (if (and *print-length* (>= n *print-length*)) (progn (write-string "..." s) (return))) (incf n) (with-output-as-presentation (s e 'described :single-box t) (prin1 e s)))
	     (write-string ")" s)))
	  (t (prin1 x s)))))
(setq kernel::*write-value* 'write-described)

;;; ---- how it introduces itself
(defvar *section* nil)				;the picture, and how large
(defun section-of (radius) (if (equal (cdr *section*) (list radius (role-bits :background))) (car *section*) (car (setq *section* (cons (kernel::section-picture radius (role-bits :background)) (list radius (role-bits :background)))))))
(defun show-herald (stream)
  (let* ((s (window-of stream)) (k (port-scale (port s))) (faint (role :faint)) (radius (round (* 84 k))) (left 200) (column (+ left (max (* 104 (letters-now) 1/100) (+ 12 (reduce #'max (mapcar #'(lambda (w) (stream-string-width s (kernel:tr-if-known w))) '("Version" "Loaded" "Applications" "Machine" "Host" "World"))))))))
    (fresh-line s)
    (multiple-value-bind (x y) (stream-cursor-position s) (declare (ignore x))
      (let ((at (+ y (* 74 (letters-now) 1/100))))
	(draw-picture* s (section-of radius) 8 (+ y 8)) (draw-text* s "Heartwood" (- left 3) (+ y 14) :align-y :top :text-style '(:sans-serif (:bold :italic) 34))
	(labels ((lines (label l type)		;each of them is there to be pointed at
		   (let* ((x column) (right (- (bounding-rectangle-width (sheet-region s)) 16)) (here x))
		     (draw-text* s label left at :align-y :top :ink faint)
		     (loop for (e . more) on l
			   do (let* ((text (component-text e)) (wide (stream-string-width s text)))
				(if (and (> here x) (> (+ here wide) right)) (setq here x at (+ at 3 (stream-line-height s))))
				(with-output-as-presentation (s e type :single-box t) (draw-text* s text here at :align-y :top))
				(if more (draw-text* s "," (+ here wide) at :align-y :top)) (setq here (+ here wide (stream-string-width s ", ")))))
		     (incf at (+ 3 (stream-line-height s)))))
		 (line (label text) (draw-text* s label left at :align-y :top :ink faint) (draw-text* s text column at :align-y :top) (incf at (+ 3 (stream-line-height s)))))
	  (line (kernel:tr "Version" :label) (format nil (kernel:tr "~A, 64 bits" :format) kernel::*version*)) (lines (kernel:tr "Loaded" :label) (components) 'component) (lines (kernel:tr "Applications" :label) (registered-applications) 'registered-application) (line (kernel:tr "Machine" :label) (format nil (kernel:tr "~A, ~D processors, ~D GB" :format) (kernel:machine-text 0) (kernel:machine-number 2) (ash (kernel:machine-number 3) -30))) (line (kernel:tr "Host" :label) (kernel:machine-text 1)) (line (kernel:tr "World" :label) (format nil (kernel:tr "~:D functions, built ~A" :format) (kernel::count-functions) kernel::*built*)))
	(set-stream-cursor-position s 0 (+ (max at (+ y 8 (/ (* 2 radius) k))) 14))))
    nil))

;;; ---- itself
(define-application-frame listener () () (:command-table (listener :inherit-from (system-commands global-command-table))) (:menu-bar nil) (:top-level (listener-top-level)) (:panes (typed :interactor :scroll-bars t)))
(defvar *listeners* 0) (defmethod initialize-instance :after ((f listener) &key &allow-other-keys) (setf (frame-pretty-name f) (format nil "Lisp Listener ~D" (incf *listeners*))))
(add-activity #\L "Lisp Listener" 'listener :version "0.1" :about "Type commands and Lisp forms" :system t)
(defun listener-top-level (f) (lisp-top-level f #'(lambda (s) (saying (s) (show-herald s)) (saying (s) (format s (kernel:tr "You're typing to ~A. Help shows the commands.~2%" :format) (kernel:numbered-tr (frame-pretty-name f)))))))
(defun lisp-top-level (f greet &key (before nil) (keys nil) (evaluate #'(lambda (x) (setq - x) (eval x))))	;commands and forms, by turns, in the window of F that's typed to. BEFORE: what's done before each is read. KEYS: gestures that are commands
  (let* ((s (frame-standard-input f)) (io (kernel:behind s)) (*standard-output* io) (*standard-input* io) (*query-io* io) (*error-output* io) (*debug-io* io) (*trace-output* io) (*pointer-documentation-output* (frame-pointer-documentation-output f)) (*package* (find-package "COMMON-LISP-USER")) (*commands-first* t) (*command-dispatchers* '(#\:))
	 (* nil) (** nil) (*** nil) (+ nil) (++ nil) (+++ nil) (/ nil) (// nil) (/// nil) (- nil) (table (frame-command-table f)) (type `(command-or-form :command-table ,table)) (ebony::*keep-variables* t))
    (funcall greet s)
    (with-input-focus (s)
      (loop
	(with-simple-restart (abort "Back to ~A" (frame-pretty-name f))
	  (setf (frame-properties f 'package) *package*) (if before (funcall before)) (stream-fresh-line s)
	  (multiple-value-bind (x of)
	      (block read (values (catch 'command-from-elsewhere (return-from read (multiple-value-bind (x of) (read-or-key s type "Command" keys) (if (eq of :key) (values (lookup-keystroke-command-item x table) 'command) (values x of))))) 'command))
	    (stream-fresh-line s)
	    (if (presentation-subtypep of 'command) (execute-frame-command f (all-of-command (frame-command-table f) s x))
		(let ((values (multiple-value-list (funcall evaluate x)))) (setq *** ** ** * * (car values) /// // // / / values +++ ++ ++ + + x) (stream-fresh-line s) (values-shown values)))))))))
(defun read-or-key (s type prompt keys)		;what's ACCEPTed, and its type; or, if nothing's been typed yet and one of the gestures KEYS is, its event and :KEY
  (values (block pressed
	    (return-from read-or-key
	      (let ((*accelerator-gestures* keys))
		(handler-bind ((accelerator-gesture #'(lambda (c) (if (and *editing* (> (buffer-end *editing*) 0)) nil (return-from pressed (accelerator-gesture-event c))))))
		  (accept type :stream s :prompt prompt)))))
	  :key))
