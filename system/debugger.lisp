;;; -*- Mode: Lisp; Package: CLIM -*-
;;; The debugger: an error says what's wrong, which call it was in and what its variables held, and what can be done about it. All of it can be pointed at. Forms typed are evaluated with
;;; those variables. It talks in the window that's being typed to if that's free, or else in one of its own
(in-package "CLIM")

(defstruct debugging condition calls restarts at level all)	;AT: which of the calls is looked at. ALL: with the system's own
(defvar *debugging* nil)
(defun debugging-call (d) (nth (debugging-at d) (debugging-calls d)))

;;; ---- what's shown
(define-presentation-type call () :description "call") (define-presentation-type way-on () :description "way to go on")
(define-presentation-method presentation-typep (x (type call)) (and *debugging* (kernel::call-p x) (member x (debugging-calls *debugging*)) t))	;those of an error that's over can't be left any more
(define-presentation-method presentation-typep (x (type way-on)) (and *debugging* (member x (debugging-restarts *debugging*)) t))
(define-presentation-method present (x (type way-on) stream (view t) &key) (write-string (way-text x) stream))
(define-presentation-method present (c (type call) stream (view t) &key) (write-string (call-title c) stream))
(defun nth-typed (stream list what) (let* ((text (read-token stream)) (n (ignore-errors (parse-integer text)))) (if (and n (<= 1 n (length list))) (nth (1- n) list) (simple-parse-error "~A isn't the number of a ~A" text what))))
(define-presentation-method accept ((type call) stream (view t) &key) (nth-typed stream (and *debugging* (debugging-calls *debugging*)) "call"))
(define-presentation-method accept ((type way-on) stream (view t) &key) (nth-typed stream (and *debugging* (debugging-restarts *debugging*)) "way to go on"))

(defmacro briefly (&body body) `(let ((*print-length* 8) (*print-level* 3) (*print-escape* t) (*print-circle* nil)) ,@body))
(defun printed (x) (briefly (handler-case (let ((s (prin1-to-string x))) (if (> (length s) 160) (concatenate 'string (subseq s 0 157) "...") s)) (error () "(it can't be printed)"))))
(defun condition-text (c) (handler-case (let ((*print-escape* nil) (*print-length* 8) (*print-level* 3)) (string-right-trim '(#\Newline #\Space) (princ-to-string c))) (error () (format nil "~A, and there was another error in saying what" (type-of c)))))
(defun way-text (r) (handler-case (kernel::restart-text r) (error () (string (kernel::restart-name r)))))
(defun name-text (name)				;of a function, as its programmer knows it
  (cond ((and (consp name) (eq (car name) :internal)) (let ((own (fourth name)) (in (name-text (second name)))) (if own (format nil "~(~S~) in ~A" own in) (format nil "a function in ~A" in)))) ((member name '(lambda ebony::top-level)) "a form that was typed") (t (printed name))))
(defun call-title (c)
  (let ((name (kernel:call-name c)))
    (if (or (consp name) (member name '(lambda ebony::top-level))) (name-text name)
	(multiple-value-bind (arguments whole) (kernel::call-arguments c) (format nil "(~A~{ ~A~}~:[ ...~;~])" (printed name) (mapcar #'printed (if (nthcdr 8 arguments) (append (subseq arguments 0 7) '(more)) arguments)) whole)))))
(defun show-value (x s) (with-output-as-presentation (s x 'expression) (write-string (printed x) s)))
(defmacro in-a-row ((s) &body cells) `(formatting-row (,s) (formatting-cell (,s) (write-string "  " ,s)) ,@cells))
(defun show-call (c s)
  (stream-fresh-line s) (saying (s) (write-string (kernel:tr "In " :label) s)) (with-text-face (s :bold) (present c 'call :stream s)) (terpri s)
  (let ((variables (kernel::call-variables c)))
    (if variables (progn (indented-table s #'(lambda () (dolist (v variables) (in-a-row (s) (formatting-cell (s) (write-string (string (car v)) s)) (formatting-cell (s) (show-value (cdr v) s)))))) (terpri s))
	(if (listp (kernel:call-name c)) nil (if (first (kernel::call-facts c)) (progn (with-text-face (s :italic) (format s "    ~A" (kernel:tr "What it was given isn't kept: it's compiled to be fast."))) (terpri s)))))))
(defun indented-table (s rows) (formatting-table (s :x-spacing '(2 :character)) (funcall rows)))
(defparameter *way-letters* "abdefgijklorstuxyz")	;without those the host may take for itself, and Command-C and Command-V
(defun way-key (n) (if (< n (length *way-letters*)) (format nil "~A-~A" (cdr (assoc +super-key+ *modifier-names*)) (char-upcase (char *way-letters* n))) ""))
(defun show-ways (d s)
  (stream-fresh-line s) (saying (s) (write-string (kernel:tr "What you can do:" :label) s) (terpri s))
  (indented-table s #'(lambda () (let ((n -1)) (dolist (r (debugging-restarts d)) (incf n) (in-a-row (s) (formatting-cell (s) (write-string (way-key n) s)) (formatting-cell (s) (present r 'way-on :stream s))))))) (terpri s))
(defun show-debugging (d s)
  (let ((c (debugging-condition d)))
    (stream-fresh-line s) (let ((text (cond ((typep c 'error) "Error: ~A") ((typep c 'serious-condition) "Trouble: ~A") (t "Stopped: ~A"))) (what (condition-text c))) (saying (s) (with-drawing-options (s :text-face :bold :ink (role :danger)) (write-string (format nil (kernel:tr text :format) what) s)))) (terpri s)
    (if (debugging-call d) (show-call (debugging-call d) s)) (show-ways d s)
    (saying (s) (with-text-face (s :italic) (write-string (kernel:tr "A form is evaluated with these variables; Show Backtrace shows who called.") s)) (terpri s))))
(defun show-calls (d s)
  (stream-fresh-line s)
  (indented-table s #'(lambda () (let ((n 0)) (dolist (c (debugging-calls d)) (incf n) (in-a-row (s) (formatting-cell (s :align-x :right) (format s "~:[~;> ~]~D" (= n (1+ (debugging-at d))) n)) (formatting-cell (s) (present c 'call :stream s))))))) (terpri s))

;;; ---- its commands
(define-command-table debugger-commands :inherit-from (listener))
(defun debugged () (or *debugging* (refuse "Nothing's being debugged here")))
(define-command (com-show-backtrace :command-table debugger-commands :name t) () (show-calls (debugged) (window-of *standard-output*)))
(define-command (com-show-all-calls :command-table debugger-commands :name t) ()	;the system's own too
  (let* ((d (debugged)) (now (debugging-call d)) (all (debugging-all d))) (setf (debugging-calls d) all (debugging-at d) (or (position now all) 0)) (show-calls d (window-of *standard-output*))))
(define-command (com-show-call :command-table debugger-commands :name t) ((call 'call :gesture (:select :documentation "Look at this call"))) (let ((d (debugged))) (setf (debugging-at d) (position call (debugging-calls d))) (show-call call (window-of *standard-output*))))
(defun move-to-call (by) (let* ((d (debugged)) (n (+ (debugging-at d) by))) (if (<= 0 n (1- (length (debugging-calls d)))) (progn (setf (debugging-at d) n) (show-call (debugging-call d) (window-of *standard-output*))) (tell-user "There's no call ~:[outside~;inside~] this one.~%" (< by 0)))))
(define-command (com-next-call :command-table debugger-commands :name t :keystroke (#\n :super)) () (move-to-call 1))
(define-command (com-previous-call :command-table debugger-commands :name t :keystroke (#\p :super)) () (move-to-call -1))
(define-command (com-show-error :command-table debugger-commands :name t) () (show-debugging (debugged) (window-of *standard-output*)))
(define-command (com-go-on :command-table debugger-commands :name t) ((way 'way-on :gesture (:select :documentation "Do this"))) (invoke-restart-interactively way))
(define-command (com-return-from-call :command-table debugger-commands :name t) ((call 'call :gesture (nil :documentation "Return a value from this call")) (value 'form :prompt "value")) (kernel::return-from-call call (in-call (debugged) value)))
(define-command (com-call-again :command-table debugger-commands :name t) ((call 'call :gesture (nil :documentation "Make this call again"))) (kernel::call-again call))
(defun in-call (d form) (if (debugging-call d) (kernel::evaluate-in-call (debugging-call d) form) (eval form)))

;;; ---- where it's to talk
(defun systems-own-p (c)			;is it part of the system? Then what called it is more likely where the mistake is
  (let ((name (kernel:call-name c))) (loop (if (and (consp name) (cdr name)) (setq name (if (and (eq (car name) :internal) (member (second name) '(lambda ebony::top-level)) (fourth name)) (fourth name) (second name))) (return))) (and (symbolp name) (not (member name '(lambda ebony::top-level))) (member (symbol-package name) (mapcar #'find-package '("KERNEL" "EBONY" "CLIM" "COMMON-LISP" "SETF"))) t)))
(defun holding-sheets-p () (eql (kernel::lock-owner *sheet-lock*) (kernel::%block)))
(defun free-window (f)				;the window this process is typed to, if nothing's in the middle of using it
  (let ((s (and f (frame-manager f) (eq (slot-value f 'process) (kernel:current-process)) (eq (frame-state f) :enabled) (frame-standard-input f))))
    (if (and s (typep s 'interactor-pane) (sheet-viewable-p s) (eq (stream-current-output-record s) (stream-output-history s)) (stream-recording-p s) (stream-drawing-p s) (identity-transformation-p (medium-transformation (sheet-medium s)))) s nil)))
(define-application-frame debugger-window () ((about :initform nil)) (:menu-bar nil) (:top-level (debugger-window-top-level)) (:command-table (debugger-window :inherit-from (debugger-commands))) (:panes (typed :interactor :scroll-bars t)))
(defun debugger-window-top-level (f)
  (let ((d (slot-value f 'about))) (debug-in (frame-standard-output f) d f (format nil (kernel:tr "In the process ~A." :format) (kernel:process-name (kernel:current-process))))))

;;; ---- itself
(defun debug-condition (c)			;never comes back: it's left by a way to go on
  (let* ((calls (kernel:calls-now)) (restarts (remove-duplicates (compute-restarts c) :from-end t :test #'(lambda (a b) (and (eq (kernel::restart-name a) (kernel::restart-name b)) (equal (way-text a) (way-text b)))))) (level (if *debugging* (1+ (debugging-level *debugging*)) 1)) (f *application-frame*) (m (find-frame-manager))
	 (l (kernel::interesting-calls calls)) (d (make-debugging :condition c :calls l :restarts restarts :at (or (position-if-not #'systems-own-p l) 0) :level level :all calls)))
    (cond ((or (holding-sheets-p) (> level 9) (null m)) (tell-and-abort c))
	  (t (let ((s (free-window f)))
	       (if s (debug-in s d f nil)
		   (let ((w (make-application-frame 'debugger-window :pretty-name "Debugger" :frame-manager m :width 860 :height 560))) (setf (slot-value w 'about) d) (unwind-protect (run-frame-top-level w) (disown-frame m w))))
	       (abort c))))))
(defun tell-and-abort (c)			;there's nowhere to talk
  (if (holding-sheets-p) nil (let ((s (and *application-frame* (free-window *application-frame*)))) (if s (progn (stream-fresh-line s) (with-drawing-options (s :text-face :bold :ink (role :danger)) (write-string "Error: " s)) (write-string (condition-text c) s) (terpri s)))))
  (format kernel::*terminal-io* "~&[~A: ~A]~%" (kernel:process-name (kernel:current-process)) (condition-text c)) (finish-output kernel::*terminal-io*) (abort c))
(defun debug-in (s d f said)			;the frame has the debugger's commands meanwhile, beside its own
  (let ((before (frame-command-table f)))
    (unwind-protect (progn (if (member (find-command-table 'debugger-commands) (tables-under before)) nil (setf (slot-value f 'command-table) (if (eq before (find-command-table 'listener)) (find-command-table 'debugger-commands) (make-command-table nil :inherit-from (list 'debugger-commands before)))))
			   (debug-loop s d f said))
      (setf (slot-value f 'command-table) before))))
(defun debug-loop (s d f said)
  (let* ((io (kernel:behind s)) (*debugging* d) (*evaluate* #'(lambda (form) (in-call d form))) (kernel::*handlers* nil) (*debugger-hook* #'debugger-hook) (*standard-output* io) (*standard-input* io) (*query-io* io) (*error-output* io) (*debug-io* io) (*trace-output* io) (*pointer-documentation-output* (frame-pointer-documentation-output f)) (*application-frame* f)
	 (*commands-first* t) (*command-dispatchers* '(#\:)) (*editing* nil) (*given* nil) (*input-context* nil) (*lit* nil) (*delimiter-gestures* nil) (*activation-gestures* nil) (*accelerator-gestures* nil) (*input-wait-test* nil) (*input-wait-handler* nil) (*pointer-button-press-handler* nil)
	 (*print-base* 10) (*print-radix* nil) (*read-base* 10) (*print-pretty* nil) (ebony::*keep-variables* t)
	 (kernel::*asker* #'(lambda (what) (stream-fresh-line s) (let ((form (accept 'form :stream s :prompt what))) (stream-fresh-line s) (in-call d form)))))
    (if said (progn (with-text-face (s :italic) (write-string said s)) (terpri s))) (show-debugging d s)
    (with-input-focus (s)
      (loop
	(stream-fresh-line s)
	(multiple-value-bind (x of) (read-in-debugger d s)
	  (stream-fresh-line s)
	  (with-simple-restart (abort "Back to this error~:[~;, at level ~D of the debugger~]" (> (debugging-level d) 1) (debugging-level d))
	    (if (presentation-subtypep of 'command) (execute-frame-command f (all-of-command (frame-command-table f) s x))
		(let ((values (multiple-value-list (progn (setq - x) (in-call d x))))) (setq *** ** ** * * (car values) /// // // / / values +++ ++ ++ + + x) (stream-fresh-line s) (values-shown values)))))))))
(defun read-in-debugger (d s)			;a command, a form, or the key of a way to go on
  (let* ((n -1) (table (frame-command-table *application-frame*)) (ways (mapcar #'(lambda (r) (declare (ignore r)) (list (char *way-letters* (incf n)) :super)) (subseq (debugging-restarts d) 0 (min (length *way-letters*) (length (debugging-restarts d)))))) (others '((#\n :super) (#\p :super))))
    (multiple-value-bind (x of) (read-or-key s `(command-or-form :command-table ,table) (format nil (kernel:tr "Debug~:[~; ~D~]" :format) (> (debugging-level d) 1) (debugging-level d)) (append ways others))
      (if (eq of :key) (let ((way (position-if #'(lambda (g) (gesture-named-p x (list g))) ways))) (values (if way (list 'com-go-on (nth way (debugging-restarts d))) (lookup-keystroke-command-item x table)) 'command)) (values x of)))))
(defun debugger-hook (c hook) (declare (ignore hook)) (debug-condition c))
(setq kernel::*process-debugger* 'debug-condition)	;for a process that has no window

;;; ---- a process that's busy, looked at where it is: it goes on when that's chosen
(defun stop-and-look (p)			;in the middle of changing what's on the screen it can't talk: then it's asked again soon
  (kernel:process-interrupt p #'(lambda () (if (holding-sheets-p) (kernel:process-run-function "Stop" #'(lambda () (kernel:process-sleep 0.01) (stop-and-look p))) (break "You stopped it here")))))
(define-command (com-debug-process :command-table system-commands :name t) ((process 'process :gesture (nil :documentation "Stop it, and look where it is"))) (if (eq process (kernel:current-process)) (break "You stopped it here") (stop-and-look process)))
