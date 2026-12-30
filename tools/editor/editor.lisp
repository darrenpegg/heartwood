;;; -*- Mode: Lisp; Package: EDITOR -*-
;;; The editor: a text's window, a line that says what's in it, and one below where things are said and asked. It has a process of its own, that reads keys and does what they mean
(in-package "EDITOR")

(defclass line-pane (clim::clim-stream-pane) () (:default-initargs :end-of-line-action :allow :end-of-page-action :allow))	;as high as one line
(defmethod compose-space ((s line-pane)) (make-space-requirement :width 300 :min-width 1 :max-width +fill+ :height (ceiling (+ 2 (* 2 (clim::window-edge s)) (clim::stream-line-height s)))))
(define-application-frame editor () ((texts :initform nil) (first :initform nil :initarg :first))	;FIRST: a command to be done as it starts
  (:menu-bar nil) (:command-table (editor :inherit-from (editor-commands clim::system-commands global-command-table))) (:top-level (editor-top-level))
  (:panes (text text-pane :scroll-bars :vertical :display-time nil) (status line-pane :scroll-bars nil :display-time nil :text-cursor nil)
	  (typein line-pane :scroll-bars nil :display-time nil))
  (:layouts (default (vertically () text status typein))))
(defmethod initialize-instance :after ((f editor) &key &allow-other-keys) (setf (frame-pretty-name f) "Editor"))
(clim::add-activity #\E "Editor" 'editor :version "0.1" :about "Write programs and texts" :system t)
(kernel:note-part "Editor" "0.1" :packages '("EDITOR") :sources '("tools/editor/"))
(defvar *typein* nil) (defvar *status* nil) (defvar *said* nil) (defvar *state* nil) (defvar *typed* 0) (defvar *shifted* nil)

;;; ---- saying and asking
(defun say (text &rest arguments)
  (let* ((s (apply #'format nil (kernel:tr text :format) arguments)) (e (position #\Newline s)) (s (if e (subseq s 0 e) s)))
    (if (equal s (or *said* "")) nil (progn (window-clear *typein*) (write-string s *typein*) (clim::medium-force-output (sheet-medium *typein*)))) (setq *said* (if (string= s "") nil s))))
(defun ask (type prompt &rest options)
  (show-all) (window-clear *typein*) (setq *said* nil) (light *pane* nil)
  (unwind-protect (with-input-focus (*typein*) (values (apply #'accept type :stream *typein* :prompt prompt options)))
    (window-clear *typein*) (light *pane* t)))
(defun show-status ()
  (let* ((b *buffer*) (now (list (text-name b) (text-file b) (changed-p b) (car (point b)) (text-count b) (if (text-lisp b) (package-name (package-here (point b))) nil))))
    (if (equal now *state*) nil
	(destructuring-bind (name file changed line count package) now
	  (setq *state* now) (window-clear *status*)
	  (with-text-face (*status* :bold) (write-string name *status*)) (format *status* "~:[~;  changed~]  line ~D of ~D~@[  ~A:~]~@[  ~A~]" changed (1+ line) count package file) (clim::medium-force-output (sheet-medium *status*))))))
(defun show-all () (keep-in-window *buffer* *pane*) (show-text *pane*) (show-status))
(defun next-gesture () (stream-read-gesture *pane*))

;;; ---- which command
(defun gesture-key (g) (if (characterp g) (list g) (cons (let ((c (keyboard-event-character g))) (if (and c (graphic-char-p c)) c (keyboard-event-key-name g))) (event-modifier-state g))))
(defun commands-for (typed) (remove-if-not #'(lambda (k) (let ((l (first k))) (and (>= (length l) (length typed)) (every #'fits-key-p l typed)))) *keys*))
(defun digit-of (g u) (let ((k (gesture-key g))) (if (and (characterp (car k)) (digit-char-p (car k)) (or (logtest (or (cdr k) 0) (logior +control-key+ +meta-key+)) u)) (digit-char-p (car k)) nil)))
(defun without-shift (g) (if (and (typep g 'key-press-event) (null (keyboard-event-character g)) (logtest (event-modifier-state g) +shift-key+)) (make-instance 'key-press-event :key-name (keyboard-event-key-name g) :character nil :modifier-state (logandc2 (event-modifier-state g) +shift-key+)) nil))
(defun typed-text (typed) (format nil "~{~A~^ ~}" (mapcar #'(lambda (g) (let ((k (gesture-key g))) (key-text (cons (let ((c (car k))) (if (and (characterp c) (not (graphic-char-p c))) (clim::same-key-name c) c)) (or (cdr k) 0))))) typed)))
(defun read-key (g)				;the command that's typed, beginning with G; or a character, or a button's event; NIL, it's none. And how it's called
  (let ((typed nil) (u nil) (number nil))
    (setq *shifted* nil *number* nil)
    (loop
      (cond ((not (or (characterp g) (typep g 'key-press-event))) (return (values g "that")))
	    ((and (null typed) (fits-key-p (full-gesture '(#\u :control)) g)) (setq *number* (if number number (* 4 (or *number* 1))) u t) (say "Control-U ~D" *number*) (setq g (next-gesture)))
	    ((and (null typed) (digit-of g u)) (setq number (+ (* 10 (or number 0)) (digit-of g u)) u t *number* number) (say "~D" number) (setq g (next-gesture)))
	    (t (setq typed (append typed (list g)))
	       (let* ((fits (commands-for typed)) (whole (find (length typed) fits :key #'(lambda (k) (length (first k))))) (plain (if (or fits (cdr typed)) nil (without-shift g))))
		 (cond (whole (return (values (second whole) (typed-text typed)))) (fits (say "~A" (typed-text typed)) (show-all) (setq g (let ((clim::*abort-gestures* nil)) (next-gesture))))	;Control-C may be a part of it
		       ((and plain (commands-for (list plain))) (setq *shifted* t typed nil g plain)) ((and (null (cdr typed)) (characterp g) (or (graphic-char-p g) (char= g #\Tab))) (return (values g (typed-text typed)))) (t (return (values nil (typed-text typed)))))))))))
(defun do-command (c)				;as if its key had been typed
  (let* ((b *buffer*) (before (text-undo b)) (self (characterp c)) (*this* (if self 'self-insert (if (symbolp c) c 'mouse))))
    (setq *was-killing* *killing* *killing* nil)
    (if (and self (eq *last* 'self-insert) (< *typed* 20)) (incf *typed*) (progn (end-group b) (setq *typed* 1)))
    (if (member *this* *moving-commands*) (cond (*shifted* (if (buffer-active b) nil (progn (set-mark (buffer-mark b) (point b)) (setf (buffer-active b) :shift)))) ((eq (buffer-active b) :shift) (setf (buffer-active b) nil))))
    (cond (self (self-insert c)) ((symbolp c) (funcall c)) (t (pressed c))) (setq *last* *this*)
    (if (and (eq b *buffer*) (not (eq before (text-undo b)))) (setf (buffer-active b) nil))))
(define-key-command command-by-name ((#\x :meta) (#\P :super :shift)) "A command by its name: Tab completes it, Control-? shows them" (let ((c (ask '(command-name :command-table editor-commands) "Command"))) (setq *this* c) (funcall c)))

;;; ---- the mouse
(defvar *pressed* nil)				;(time place), for the second of two
(defun pressed (e)
  (if (not (eq (event-sheet e) *pane*)) nil
      (let* ((b *buffer*) (p (place-under *pane* (pointer-event-x e) (pointer-event-y e))) (button (pointer-event-button e)) (now (get-internal-real-time)))
	(cond ((eql button +pointer-middle-button+) (mark-form-at p))
	      ((eql button +pointer-right-button+) (text-menu p))
	      ((logtest (event-modifier-state e) +shift-key+) (if (buffer-active b) nil (set-mark (buffer-mark b) (point b))) (go-to p) (setf (buffer-active b) t))
	      ((and *pressed* (equal (second *pressed*) p) (< (- now (first *pressed*)) (* 2/5 internal-time-units-per-second))) (setq *pressed* nil) (mark-word-at p))
	      (t (setq *pressed* (list now p)) (go-to p) (setf (buffer-active b) nil) (drag-from p))))))
(defun drag-from (p)
  (let ((b *buffer*) (s *pane*)) (show-all)
    (tracking-pointer (s :multiple-windows t)
      (:pointer-motion (&key x y) (let ((q (place-under s x y))) (if (equal q (point b)) nil (progn (set-mark (buffer-mark b) p) (setf (point b) q (buffer-active b) (not (equal p q))) (show-all)))))
      (:pointer-button-release () (return-from drag-from nil)))))
(defun mark-form-at (p)				;the one that begins or ends there, or is around
  (let* ((b *buffer*) (c (code-char-at b p)) (q (last-place b p)) (from (cond ((eql c #\() p) ((eql c #\)) (opening b p)) ((and q (eql (code-char-at b q) #\)) (or (null c) (blank-p c))) (opening b q)) ((or (null c) (blank-p c)) (open-around b p)) (t (token-start b p)))))
    (or-refuse from) (let ((e (or-refuse (forward-form b from)))) (mark-part from e))))
(defun token-start (b p) (let ((e (forward-form b p))) (if e (backward-form b e) nil)))
(defun mark-word-at (p) (if (word-char-p (char-at *buffer* p)) (let ((e (word-on *buffer* p 1))) (mark-part (word-on *buffer* e -1) e)) (mark-form-at p)))
(defun text-menu (p)
  (let ((active (buffer-active *buffer*)))
    (let ((c (menu-choose (append (if active '(("Cut" :value cut) ("Copy" :value copy)) nil) '(("Paste" :value paste) ("Undo" :value undo-change) ("Do Again" :value redo-change) (nil :type :divider)) (if active '(("Evaluate Region" :value evaluate-definition) ("Indent Region" :value indent-region) ("Comment Region, or Not" :value comment-lines)) '(("Evaluate Definition" :value evaluate-definition) ("Mark Definition" :value mark-definition) ("Edit Definition of This" :value edit-definition)))
				  '((nil :type :divider) ("Open File" :value find-file) ("Save" :value save-file) ("Texts" :value show-texts) ("Keys" :value show-keys))) :associated-window *pane*)))
      (if (null c) nil (progn (if active nil (go-to p)) (if (eq c 'edit-definition) (edit-definition-of (or (token-at *buffer* p) (refuse "There's no name there"))) (funcall c)))))))

;;; ---- itself
(defun editor-top-level (f)
  (let* ((*editor* f) (*pane* (get-frame-pane f 'text)) (*typein* (get-frame-pane f 'typein)) (*status* (get-frame-pane f 'status)) (io (kernel:behind *typein*)) (*standard-output* io) (*standard-input* io) (*query-io* io) (*error-output* io) (*trace-output* io) (*pointer-documentation-output* (frame-pointer-documentation-output f))
	 (*buffer* nil) (*number* nil) (*last* nil) (*this* nil) (*said* nil) (*state* nil) (*typed* 0) (*shifted* nil) (*pressed* nil) (*found* nil) (*killing* nil) (*was-killing* nil) (*sought* "") (*package* (find-package "COMMON-LISP-USER")) (ebony::*keep-variables* t))
    (use-buffer (make-buffer "New"))
    (with-input-focus (*pane*)
      (light *pane* t) (say "~A shows the keys; ~A opens a file; the right button brings a menu" (first-key 'show-keys) (first-key 'find-file))
      (loop
	(with-simple-restart (abort "Back to the editor")
	  (handler-case
	      (let ((command (catch 'clim::command-from-elsewhere
			       (if (slot-value f 'first) (shiftf (slot-value f 'first) nil)
				   (progn
				     (if (event-listen *pane*) nil (show-all))	;when much is typed at once, it's shown once
				     (multiple-value-bind (c text) (let ((g (next-gesture))) (if *said* (say "")) (read-key g)) (if c (do-command c) (progn (setq *last* nil) (say "~A does nothing. ~A shows the keys" text (first-key 'show-keys))))) nil)))))
		(if command (execute-frame-command f command)))
	    (editor-refusal (c) (setq *last* nil) (say "~A" (clim::condition-text c)))))))))

;;; ---- from elsewhere
(defun edit-in-window (command)			;in the editor there is, or a new one: if this process is an editor's own, stopped in the debugger, that one can't
  (let ((f *application-frame*) (m (find-frame-manager)))
    (cond ((and (typep f 'editor) (eq (slot-value f 'clim::process) (kernel:current-process))) (apply (car command) (cdr command))) ((null m) (error "There's no screen to edit on"))
	  (t (let ((there (find-if #'(lambda (f) (and (typep f 'editor) (slot-value f 'clim::process) (not (eq (slot-value f 'clim::process) (kernel:current-process))) (not (eq (frame-state f) :disowned)))) (frame-manager-frames m))))
	       (if there (progn (execute-frame-command there command) (if (eq (frame-state there) :enabled) (clim::select-frame there) (enable-frame there))) (clim::launch-frame 'editor :frame-manager m :first command)))))))
(define-command (com-edit-file :command-table clim::system-commands :name t) ((file 'pathname :prompt "file" :gesture (:edit :documentation "Edit this file"))) (edit-in-window (list 'open-file (namestring (merge-pathnames file)))))
(define-command (com-edit-definition :command-table clim::system-commands :name t) ((name 'string :prompt "of")) (edit-in-window (list 'edit-definition-of name)))
(defun edit-function (call)			;of the debugger's
  (let ((name (name-to-find (kernel:call-name call)))) (if name (edit-symbol name) (clim::refuse "It has no name to look for"))))
(defun name-to-find (name)			;of a function's name the symbol that's defined, or NIL
  (let* ((name (if (and (consp name) (member (car name) '(method kernel::method))) (second name) name)) (name (if (and (consp name) (eq (car name) 'setf)) (second name) name))) (if (and name (symbolp name) (symbol-package name) (not (keywordp name))) name nil)))
(defun edit-symbol (name) (edit-in-window (list 'edit-definition-of (symbol-name name) (symbol-package name))))
(defun defined-name (x) (cond ((symbolp x) (name-to-find x)) ((kernel::generic-function-of x) (name-to-find (kernel::generic-function-name x))) ((functionp x) (name-to-find (kernel::function-name x))) ((typep x 'class) (name-to-find (class-name x))) (t nil)))	;the symbol to look for: of a symbol, a function or a class
(define-command (com-edit-object :command-table clim::system-commands) ((object 'clim::expression :gesture (:edit :documentation "Edit its definition" :tester ((object) (defined-name object))))) (edit-symbol (or (defined-name object) (clim::refuse "It has no name to look for"))))
;; from the inspector: a part's value, and a file in a row of them; and a file in what DESCRIBE writes
(define-presentation-to-command-translator edit-part (clim::part com-edit-object clim::inspector :gesture :edit :tester ((object) (and (kernel:part-there object) (defined-name (kernel:part-value object)))) :documentation "Edit its definition" :pointer-documentation "Edit its definition" :echo nil) (object) (list (kernel:part-value object)))
(defun a-file-p (x) (and (pathnamep x) (kernel:file-date (namestring x)) t))
(define-presentation-to-command-translator edit-file-in-part (clim::part com-edit-file clim::inspector :gesture :select :priority 1 :tester ((object) (and (clim::before-typing-p) (kernel:part-there object) (a-file-p (kernel:part-value object)))) :documentation "Edit this file" :pointer-documentation "Edit this file" :echo nil) (object) (list (kernel:part-value object)))
(define-presentation-to-command-translator edit-described-file (clim::described com-edit-file clim::system-commands :gesture :select :priority 2 :tester ((object) (and (clim::before-typing-p) (a-file-p object))) :documentation "Edit this file" :pointer-documentation "Edit this file" :echo nil) (object) (list object))
(define-command (com-edit-function :command-table clim::debugger-commands :name t) () (edit-function (clim::debugging-call (clim::debugged))))
(define-command (com-edit-call :command-table clim::debugger-commands) ((call 'clim::call :gesture (:edit :documentation "Edit its definition"))) (edit-function call))
(defun open-at-line (file line) (open-file file) (note-place) (go-to (within *buffer* (cons (1- line) 0))) (recenter))
(defun edit-new-text (name text) (use-buffer (let ((b (make-buffer (name-for name) t))) (fill-text b text))))
(defmethod clim::would-lose ((f editor)) (unsaved-texts (list f)))
