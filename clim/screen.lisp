;;; -*- Mode: Lisp; Package: CLIM -*-
;;; The screen as it's to look: every activity in a border of thin and heavy lines, with its name in italics below; at the bottom two lines, white on black, that say what the mouse's buttons do where it is, and under them the time, the user, the package and what the process is doing.
;;; It's a frame manager, as chapter 28 of the CLIM 2 specification has them, and written from that. Select is F1, then a letter for each activity
(in-package "CLIM")

(defclass screen-manager (standard-frame-manager) ((lines :initform nil) (desktop :initform nil) (status :initform nil) (dock :initform nil) (shown :initform nil) (selecting :initform nil)))	;LINES, STATUS: the panes at the bottom; but in a skin that has the activities at the side, they're in DOCK, and STATUS is at the top. SHOWN: what the status line says
(defclass status-pane (clim-stream-pane) ((lit :initform nil)) (:default-initargs :text-style '(:interface nil nil) :end-of-line-action :allow :end-of-page-action :allow))
(defmethod initialize-instance :after ((m screen-manager) &key &allow-other-keys)
  (let ((g (find-graft :port (port m)))) (with-slots (lines status desktop dock) m
    (setf desktop (make-instance 'desktop-pane)) (sheet-adopt-child g desktop)
    (setf lines (make-instance 'pointer-documentation-pane :foreground (role :shelf-text) :background (role :shelf) :text-style '(:interface :bold nil)) status (make-instance 'status-pane) dock (make-instance 'status-pane)) (setf (stream-text-cursor status) nil (stream-text-cursor dock) nil (sheet-enabled-p dock) nil) (sheet-adopt-child g dock) (sheet-adopt-child g lines) (sheet-adopt-child g status) (place-lines m))))
(defun lines-height (m) (with-slots (lines status) m (values (ceiling (+ 4 (* 2 (stream-line-height lines)))) (case (trait :tasks) ((nil) (ceiling (+ 3 (stream-line-height status)))) ((:side) (max 28 (ceiling (+ 8 (stream-line-height status))))) (t 46)))))
(defconstant +dock-width+ 58)
(defun place-lines (m)
  (let ((g (find-graft :port (port m)))) (multiple-value-bind (a b) (lines-height m) (let ((w (graft-width g)) (h (graft-height g))) (with-slots (lines status desktop dock) m
      (if (eq (trait :tasks) :side)
	  (progn (place-part lines 0 (- h a) w a) (place-part status 0 0 w b) (place-part dock 0 b +dock-width+ (max 1 (- h a b))) (place-part desktop +dock-width+ b (max 1 (- w +dock-width+)) (max 1 (- h a b))) (if (sheet-enabled-p dock) nil (setf (sheet-enabled-p dock) t)))
	  (progn (if (sheet-enabled-p dock) (setf (sheet-enabled-p dock) nil)) (place-part lines 0 (- h a b) w a) (place-part status 0 (- h b) w b) (place-part desktop 0 0 w (max 1 (- h a b))))))))))
(defmethod manager-room ((m screen-manager)) (multiple-value-bind (a b c d) (bounding-rectangle* (sheet-region (find-graft :port (port m)))) (multiple-value-bind (l s) (lines-height m) (if (eq (trait :tasks) :side) (values (+ a +dock-width+) (+ b s) c (- d l)) (values a b c (- d l s))))))
(defmethod manager-documentation ((m screen-manager)) (slot-value m 'lines))
(defmethod room-changed ((m screen-manager)) (if (slot-value m 'status) (progn (place-lines m) (call-next-method) (setf (slot-value m 'shown) nil))))
(defmethod window-edge ((s status-pane)) 0)

;;; ---- round a frame that has the screen to itself, and round smaller ones
(defclass screen-border-pane (framing-pane) ())
(defmethod edges ((p screen-border-pane)) (if (trait :title) (let ((n (if (and (stacked-p (pane-frame p)) (not (eq (fills (pane-frame p)) :whole))) 1 0))) (values n n n n)) (values 19 19 19 14)))
(defmethod draw-pane ((p screen-border-pane)) (if (trait :title) (if (stacked-p (pane-frame p)) (multiple-value-bind (a b c d) (bounding-rectangle* (sheet-region p)) (draw-rectangle* p (+ a 1/2) (+ b 1/2) (- c 1/2) (- d 1/2) :filled nil :ink (role :edge)))) (multiple-value-bind (a b c d) (bounding-rectangle* (sheet-region p)) (do ((l '(0 1 3 8 10 12) (cdr l)) (dark t (not dark))) ((null l)) (let ((n (car l))) (draw-rectangle* p (+ a n) (+ b n) (- c n) (- d n) :ink (if dark (role :border) +background-ink+)))))))
(defmethod dress-frame ((m screen-manager) f pane)
  (let ((named (if (own-size-p f) pane (make-pane (if (slot-value f 'geometry) 'label-pane 'named-pane) :label (frame-pretty-name f) :contents (list pane))))) (if (or (slot-value f 'geometry) (own-size-p f)) (make-pane 'border-pane :thickness 2 :contents (list (make-pane 'spacer-pane :thickness 4 :contents (list named)))) (make-pane 'screen-border-pane :contents (list named)))))

;;; ---- the line that says how things are
(defvar *months* '("Jan" "Feb" "Mar" "Apr" "May" "Jun" "Jul" "Aug" "Sep" "Oct" "Nov" "Dec")) (defvar *days* '("Mon" "Tue" "Wed" "Thu" "Fri" "Sat" "Sun"))
(defun time-text () (multiple-value-bind (s min h d mon y day) (get-decoded-time) (declare (ignore y)) (format nil "[~A ~D ~A ~D:~2,'0D~@[:~2,'0D~]]" (nth day *days*) d (nth (1- mon) *months*) h min (if (kernel:setting-value-now "clock-seconds") s nil))))
(defun status-now (m)
  (let* ((f (slot-value m 'selected)) (p (and f (slot-value f 'process)))) (list (time-text) (or (kernel:environment-variable "USER") "") (concatenate 'string (package-text (or (and f (frame-properties f 'package)) (find-package "COMMON-LISP-USER"))) ":") (if p (kernel:tr-if-known (kernel::process-doing p)) "") (if f (kernel:numbered-tr (frame-pretty-name f)) ""))))
(defun package-text (p) (or (car (package-nicknames p)) (package-name p)))
(defun show-status (m)
  (let* ((s (slot-value m 'status)) (now (status-now m)) (now (if (trait :tasks) (append now (list (tasks-now m))) now)))
    (if (or (equal now (slot-value m 'shown)) (null (sheet-parent s))) nil
	(let ((w (bounding-rectangle-width (sheet-region s)))) (setf (slot-value m 'shown) now)
	  (with-sheets-held (with-output-recording-options (s :draw nil) (stream-clear s) (if (trait :tasks) (draw-status m s (butlast now)) (mapc #'(lambda (text at) (draw-text* s text (+ 4 (* at w)) 1 :align-y :top)) now '(0 0.22 0.34 0.5 0.7)))) (window-refresh s) (medium-force-output s))
	  (if (eq (trait :tasks) :side) (let ((s (slot-value m 'dock))) (with-sheets-held (with-output-recording-options (s :draw nil) (stream-clear s) (draw-tasks m s)) (window-refresh s) (medium-force-output s))))))))
(defun keep-status (m) (kernel:process-run-function "Status line" #'(lambda () (loop (show-status m) (kernel:process-sleep 0.25)))))

;;; ---- activities: what there is to be selected
(kernel:note-part "CLIM" "2.0" :packages '("CLIM" "CLIM-USER" "PLANES" "SCENES") :sources '("clim/"))
(defvar *activities* nil)			;(letter name frame-class version about kind) for each, by letters. LETTER: NIL, it's only in the list of applications. KIND: :SYSTEM, a part of the system, that's in its menu; or NIL, an application. Then its sources, if they're among Heartwood's own
(defun add-activity (letter name class &key version about system sources icon)	;whatever has a window of its own is registered so. The same letter, or the same class, takes the old one's place. ICON: an SVG file
  (forget-icon class) (setq *icon-files* (remove class *icon-files* :key #'car)) (if icon (push (cons class icon) *icon-files*))
  (setq *activities* (sort (cons (list letter name class version about (if system :system nil) sources) (remove-if #'(lambda (a) (or (eq (third a) class) (and letter (eql (first a) letter)))) *activities*)) #'string< :key #'(lambda (a) (if (first a) (string (first a)) (format nil "~~~A" (second a)))))) name)
(defvar *icons* nil)				;(class . drawing or NIL) for those looked for, as they're first shown. Everybody's, never bound
(defvar *icon-files* nil)			;(class . file) for those that say which
(defun icon-name (title) (string-trim "-" (substitute-if-not #\- #'(lambda (c) (or (char<= #\a c #\z) (char<= #\0 c #\9))) (string-downcase title))))
(defun icon-file (a)				;its own; or what has its name in icons/ of Heartwood, a root or the user's own folder, the last of them
  (or (cdr (assoc (third a) *icon-files*))
      (let ((found nil)) (dolist (f (kernel::asset-folders) found) (let ((p (concatenate 'string f "icons/" (icon-name (second a)) ".svg"))) (if (probe-file p) (setq found p)))))))
(defun icon-of (a)				;of an activity: a drawing, or NIL. One that can't be read is none
  (let ((known (assoc (third a) *icons*)))
    (if known (cdr known) (let ((d (handler-case (let ((f (icon-file a))) (if f (formats:read-drawing f) nil)) (error () nil)))) (push (cons (third a) d) *icons*) d))))
(defun forget-icon (class) (let ((d (cdr (assoc class *icons*)))) (setq *icons* (remove class *icons* :key #'car)) (if d (kernel:free-drawing d))) nil)
(defun applications () (sort (remove :system *activities* :key #'sixth) #'string-lessp :key #'second))	;all that are registered, by name
(defun select-activity (m class &optional new)	;one there is, the last used first, but another than that in front; or else a new one
  (let ((f (and (not new) (find-if #'(lambda (f) (and (typep f class) (slot-value f 'process) (not (eq f (slot-value m 'selected))))) (slot-value m 'frames) :from-end t))) (front (slot-value m 'selected)))
    (cond (f (if (eq (frame-state f) :enabled) (select-frame f) (enable-frame f))) ((and (not new) front (typep front class) (slot-value front 'process)) front) (t (launch-frame class :frame-manager m)))))
(defgeneric pastes-itself-p (sheet) (:method (s) (declare (ignore s)) nil))	;does it take Command-V for itself?
(defgeneric manager-key (manager event) (:method (m e) (declare (ignore m e)) nil))	;T: it was for the manager, not for who's typed to
(defmethod manager-key ((m screen-manager) e)
  (let ((lines (slot-value m 'lines)) (key (keyboard-event-key-name e)))
    (cond ((and (eql (keyboard-event-character e) #\v) (eql (event-modifier-state e) +super-key+) (not (pastes-itself-p (port-keyboard-input-focus (port m)))))	;what's in the clipboard, as if it were typed
	   (map nil #'(lambda (c) (distribute-event (port m) (make-instance 'key-press-event :key-name (key-name (if (eql c #\Newline) 10 (char-code c))) :character c :modifier-state 0))) (kernel:clipboard)) t)
	  ((and (eql (keyboard-event-character e) #\c) (eql (event-modifier-state e) +super-key+) (copy-text m)) t)
	  ((and (eql (keyboard-event-character e) #\,) (eql (event-modifier-state e) +super-key+) (assoc #\, *activities*)) (select-activity m (third (assoc #\, *activities*))) t)	;as on the Mac
	  ((slot-value m 'selecting)
	   (if (only-a-modifier-p e) t
	       (let* ((c (keyboard-event-character e)) (a (and c (assoc (char-upcase c) *activities*)))) (setf (slot-value m 'selecting) nil) (nothing-pointed-at lines) (if a (select-activity m (third a) (upper-case-p c))) t)))
	  ((eq key :f1) (setf (slot-value m 'selecting) t) (show-help lines (list (format nil (kernel:tr "Select: ~{~A~^, ~}." :format) (mapcar #'(lambda (a) (format nil "~A ~A" (first a) (kernel:tr-if-known (second a)))) (remove nil *activities* :key #'first))) (kernel:tr "With Shift, a new one." :documentation))) t)
	  ((and (eql (keyboard-event-character e) #\c) (eql (event-modifier-state e) (logior +control-key+ +meta-key+))) (let* ((f (slot-value m 'selected)) (p (and f (slot-value f 'process)))) (if (and p (not (equal (kernel::process-doing p) "User Input"))) (progn (stop-and-look p) t) nil)))	;stop it, but to look where it is
	  ((and (characterp (keyboard-event-character e)) (char-equal (keyboard-event-character e) #\c) (eql (event-modifier-state e) +control-key+)) (let* ((f (slot-value m 'selected)) (p (and f (slot-value f 'process)))) (if (and p (not (equal (kernel::process-doing p) "User Input"))) (progn (kernel:process-abort p) t) nil)))	;it's busy: stop that
	  (t nil))))
(defmethod distribute-event :around ((p standard-port) (e key-press-event)) (let ((m (port-properties p 'frame-manager))) (if (and m (manager-key m e)) nil (call-next-method))))
(define-gesture-name :system-menu :pointer-button (:right :shift))
(defun system-menu-here-p (window) (and *application-frame* (typep (frame-manager *application-frame*) 'screen-manager) (not (typep window 'menu-window))))
(defun system-menu (window &optional (m (frame-manager *application-frame*)))
  (let* ((others (if (typep window 'desktop-pane) (slot-value m 'frames) (if m (remove *application-frame* (slot-value m 'frames)) nil)))
	 (chosen (menu-choose (append (mapcar #'(lambda (a) (list (second a) :value (third a) :documentation (format nil (kernel:tr "Select ~A: also Select, then ~A" :format) (kernel:tr-if-known (second a)) (first a)))) (remove-if-not #'sixth *activities*)) (if others (cons '("" :type :separator) (mapcar #'(lambda (f) (list (frame-pretty-name f) :value f :documentation "Bring this one to the front")) others)) nil)) :label "Heartwood" :associated-window window)))
    (cond ((null chosen) nil) ((symbolp chosen) (select-activity m chosen)) (t (enable-frame chosen)))))
(define-presentation-action system-menu-anywhere (t nil global-command-table :gesture :system-menu :menu nil :documentation "System menu" :tester ((object &key window) (declare (ignore object)) (system-menu-here-p window))) (object &key window) (declare (ignore object)) (system-menu window))
(define-presentation-action system-menu-between (blank-area nil global-command-table :gesture :system-menu :menu nil :documentation "System menu" :tester ((object &key window) (declare (ignore object)) (system-menu-here-p window))) (object &key window) (declare (ignore object)) (system-menu window))
(define-presentation-action menu-between (blank-area nil global-command-table :gesture :menu :menu nil :documentation "System menu" :tester ((object &key window) (declare (ignore object)) (system-menu-here-p window))) (object &key window) (declare (ignore object)) (system-menu window))

;;; ---- leaving, which is asked about first. Not by the process that gives out the events, since the answer comes by one
(defvar *leaving* nil)				;T, or the question's window, while it's asked
(defun ask-to-leave ()
  (let* ((s *leaving*) (m (find-frame-manager)) (f (and (typep m 'screen-manager) (slot-value m 'selected))))
    (cond ((sheetp s) (with-sheets-held (raise-sheet s)) (setf (port-keyboard-input-focus (port s)) s) (medium-force-output s))	;it's been asked: here it is again
	  (s nil) ((null f) (leave))
	  (t (setq *leaving* t)
	     (kernel:process-run-function "Leaving"
	       #'(lambda ()
		   (unwind-protect
			(let* ((*application-frame* f) (*pointer-documentation-output* (manager-documentation m)) (lost (mapcan #'(lambda (g) (copy-list (ignore-errors (funcall g)))) *what-is-lost*)))
			  (if (if (or lost (kernel:setting-value-now "ask-before-leaving")) (handler-case (ask-in-the-middle (find-graft :port (port m)) (cons (kernel:tr "Leave Heartwood?" :text) lost) '(("Leave" :value t :documentation "Heartwood ends") ("Stay" :value nil :documentation "Go on as before; also Escape")) :show #'(lambda (s) (setq *leaving* s))) (error () t)) t)	;where it can't even be asked, there's nothing to stay for
			      (leave)))
		     (setq *leaving* nil)))))) nil))

;;; ---- the language, which may change while everything's on the screen, and more of it be known
(defun show-language () (setq *han* (if (equal kernel:*language* "Japanese") :japanese :chinese)) (incf *fonts-turn*) (fonts-changed) (draw-everything))
(setq kernel::*language-shown* 'show-language)

;;; ---- the skin, chosen while everything's on the screen
(defun wear (name) (let ((was *fonts-turn*)) (put-on name) (if (eql was *fonts-turn*) nil (fonts-changed)) (draw-everything)))
(defclass fonts-event (window-event) () (:default-initargs :region +nowhere+))
(defgeneric refit-frame (frame) (:method ((f standard-application-frame)) (dolist (p (all-windows (slot-value f 'top))) (if (slot-value p 'display-function) (redisplay-frame-pane f p :force-p t) (say-again p)))))	;in its own process: letters are of other widths now
(defmethod handle-event ((p top-level-pane) (e fonts-event)) (refit-frame (pane-frame p)))
(defun fit-again (f) (let ((q (slot-value f 'process))) (if (or (null q) (eq q (kernel:current-process))) (refit-frame f) (kernel:send-message (slot-value f 'queue) (make-instance 'fonts-event :sheet (slot-value f 'top))))))
(defun fonts-changed ()
  (dolist (p *ports*)
    (let ((m (port-properties p 'frame-manager)))
      (when m (room-changed m)
	(mapc #'fit-again (copy-list (slot-value m 'frames)))))))
(defun draw-everything ()
  (dolist (p *ports*) (dolist (g (slot-value p 'grafts)) (with-sheets-held (things-moved g) (labels ((look (s) (if (typep s 'scene-pane) (setf (slot-value s 'stale) t)) (mapc #'look (sheet-children s)))) (look g)) (repaint-place g)))) (if kernel:*screen* (show-screen)) nil)
(defun read-skins ()				;a user's own: files in the folder skins, beside the settings or in a root's assets, each a list as ADD-SKIN takes them: ("Name" :background #x102030 :foreground #xffffff ...)
  (dolist (folder (cdr (kernel:asset-folders)))	;the world's own are in it
    (progn
      (let ((folder (concatenate 'string folder "skins/")))
	(dolist (f (if (kernel:file-date folder) (kernel:folder-contents folder) nil))
	  (if (and (> (length f) 5) (string= f ".skin" :start1 (- (length f) 5)))
	      (handler-case (let ((*read-eval* nil) (*package* (find-package "KEYWORD"))) (with-open-file (s (concatenate 'string folder f)) (apply #'add-skin (read s))))
		(error (c) (format *error-output* "~&The skin ~A can't be used: ~A~%" f (let ((*print-escape* nil)) (princ-to-string c)))))))))))
(kernel:add-setting "skin" "Classic" :label "Skin" :section "Appearance" :about "Colors and letters" :choices #'(lambda () (mapcar #'(lambda (s) (list (car s) (car s))) *skins*)) :apply 'wear)
(defun size-letters (n) (if (eql n *letter-size*) nil (progn (setq *letter-size* n) (incf *fonts-turn*) (fonts-changed) (dolist (p *ports*) (let ((m (port-properties p 'frame-manager))) (if (typep m 'screen-manager) (nothing-pointed-at (slot-value m 'lines))))) (draw-everything))))
(kernel:add-setting "letter-size" 100 :label "Size of letters" :section "Appearance" :about "In all windows. Making a window larger or smaller never changes it" :choices '(("Small" 85) ("Normal" 100) ("Large" 115) ("Larger" 130) ("Largest" 150)) :apply 'size-letters)
(kernel:add-setting "ask-before-leaving" t :label "Ask before leaving" :type 'boolean :about "Closing the window, or Quit Heartwood, asks first. It asks in any case if something would be lost")
(kernel:add-setting "clock-seconds" t :label "Seconds in the clock" :section "Appearance" :type 'boolean :about "Where the time is shown")

;;; ---- as the system starts
(defvar *when-shown* nil)			;functions called once the first window's there and can be typed to
(defun start-clim ()				;the first process gives out the events from then on
  (let ((ours (and kernel:*screen* (or (equal (kernel:environment-variable "HEARTWOOD_SCREEN") "clim") (not (or (kernel:environment-variable "HEARTWOOD_KEYS") (kernel:environment-variable "HEARTWOOD_SCREEN")))))))
   (if ours (setq *frame-manager-class* 'screen-manager))	;before the settings: whatever they set off, no other manager can get the screen
   (kernel::read-roots) (read-skins) (kernel::read-settings) (pushnew 'read-skins kernel::*when-roots-change*)
   (when ours
    (if (search "macOS" (kernel:machine-text 1)) (setq *modifier-names* (list (cons +shift-key+ "Shift") (cons +control-key+ "Control") (cons +meta-key+ "Option") (cons +super-key+ "Command"))))
    (let* ((io (kernel::terminal-stream)) (p (find-port)) (m (find-frame-manager :port p)))
      (setq *terminal-io* io *standard-output* io *standard-input* io *error-output* io *debug-io* io *query-io* io *trace-output* io)
      (setf (kernel:process-name (kernel:current-process)) "Events") (keep-status m) (if *activities* (select-activity m 'listener))
      (dotimes (i 12000) (if (port-keyboard-input-focus p) (return) (kernel:process-sleep 0.005)))	;what's typed before there's anyone to read it waits: long, if the machine has much else to do
      (dolist (f *when-shown*) (handler-case (funcall f) (error (c) (format *error-output* "~&[~A: ~A]~%" f (let ((*print-escape* nil)) (princ-to-string c))))))
      (loop (catch 'kernel::top (handler-bind ((serious-condition #'(lambda (c) (format *error-output* "~&[Events: ~A]~%" (let ((*print-escape* nil)) (princ-to-string c))) (finish-output *error-output*) (throw 'kernel::top nil)))) (loop (process-next-event p)))))))))	;what goes wrong with one event is told in the terminal, and the next is taken
(setq kernel::*start-hooks* (append kernel::*start-hooks* (list 'start-clim)))
