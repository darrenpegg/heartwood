;;; -*- Mode: Lisp; Package: CLIM -*-
;;; A pane whose picture a program makes anew for every turn of the display: a game, an animation, a meter. Ours; CLIM 2 has nothing of the kind
;;; The program's a function of the pane, called in a process of its own when the pane's first seen. It goes round and round NEXT-PICTURE, which gives it a surface as large as the pane to draw on, all of it; what it drew the time before is shown then, and it waits for the display.
;;; So it's never faster than what's seen, and rests while nothing of it is. NIL: the pane's gone, and the program should end. Keys are asked for, not read: which are down (STAGE-KEY-P), and what's happened since (STAGE-EVENTS).
;;; With :HOLDS-POINTER a click in it holds the pointer: it isn't seen, and the mouse's moves come as POINTER-TRAVEL-EVENTs, till Escape, or till something else is chosen
(in-package "CLIM")

(defclass stage-pane (clim-stream-pane)
  ((program :initarg :program :initform nil :accessor stage-program) (rate :initarg :rate :initform 60 :accessor stage-rate) (holds :initarg :holds-pointer :initform nil :accessor stage-holds-pointer)
   (picture :initform nil) (shown :initform nil) (worker :initform nil) (trouble :initform nil :reader stage-trouble) (keys :initform nil) (happened :initform nil) (due :initform 0) (count :initform 0 :reader stage-count) (awake :initform (kernel:make-mailbox "a stage")))
					;PROGRAM: a function of the pane. RATE: pictures a second at most. COUNT: of those shown
  (:default-initargs :text-cursor nil :end-of-line-action :allow :end-of-page-action :allow :scroll-bars nil))
(defmethod pane-scroller ((s stage-pane)) nil)
(defun hold-pointer (s) (if (eq *pointer-holder* s) nil (progn (setq *pointer-holder* s) (kernel::hold-pointer t) (if (typep s 'stage-pane) (highlight-nothing s)))) nil)
(defun let-pointer-go () (if *pointer-holder* (progn (setq *pointer-holder* nil) (kernel::hold-pointer nil))) nil)
(defun highlight-nothing (s) (let ((f (pane-frame s))) (if f (ignore-errors (frame-manager-display-pointer-documentation-string (frame-manager f) f nil "")))))

;;; ---- the program's side
(defun stage-seen-p (s) (and (sheet-parent s) (sheet-viewable-p s) (not (eq (visible-region s) +nowhere+))))
(defgeneric next-picture (stage)		;for its program: shows what was drawn, and gives a surface for the next. NIL: end
  (:method ((s stage-pane))
    (if (slot-value s 'shown) (progn (with-sheets-held (if (stage-seen-p s) (progn (incf (slot-value s 'count)) (repaint-place s) (medium-force-output s)))) (setf (slot-value s 'due) (kernel:next-frame (slot-value s 'due) (stage-rate s)))))
    (loop
      (let ((it (with-sheets-held
		  (cond ((or (null (sheet-parent s)) (not (eq (slot-value s 'worker) (kernel:current-process)))) :gone) ((not (stage-seen-p s)) :hidden)
			(t (multiple-value-bind (w h) (picture-size s)
			     (with-slots (picture) s
			       (if (and picture (or (/= w (kernel:surface-width picture)) (/= h (kernel:surface-height picture)))) (progn (kernel:free-surface picture) (setf picture nil)))
			       (or picture (setf picture (kernel::solid-surface w h 0))))))))))
	(case it ((:gone) (return nil)) ((:hidden) (forget-keys s) (kernel:doing "Not seen" (kernel:receive-message (slot-value s 'awake) 0.25))) (t (setf (slot-value s 'shown) t) (return it)))))))
(defun stage-key-p (s name) (if (member name (slot-value s 'keys)) t nil))	;by its name, as KEYBOARD-EVENT-KEY-NAME gives it: :A, :SPACE, :LEFT, :SHIFT; or :BUTTON-LEFT, :BUTTON-MIDDLE, :BUTTON-RIGHT
(defun stage-keys (s) (slot-value s 'keys))
(defun stage-events (s) (with-sheets-held (nreverse (shiftf (slot-value s 'happened) nil))))	;since it was last asked: events, the oldest first
(defun forget-keys (s) (with-sheets-held (setf (slot-value s 'keys) nil)))
(defun begin-stage (s)
  (with-slots (worker program trouble shown) s
    (if (or worker (null program)) nil
	(setf trouble nil shown nil
	      worker (kernel:process-run-function (format nil "~A" (let ((f (pane-frame s))) (if f (frame-pretty-name f) "Stage")))
		       #'(lambda ()
			   (loop (if (eq (with-sheets-held (slot-value s 'worker)) (kernel:current-process)) (return) (kernel:process-sleep 0.001)))
			   (unwind-protect (handler-case (funcall (slot-value s 'program) s) (error (c) (if (kernel:environment-variable "HEARTWOOD_STAGE_DEBUG") (kernel::debug-in-text c)) (setf (slot-value s 'trouble) c)))
			     (with-sheets-held (if (eq (slot-value s 'worker) (kernel:current-process)) (setf (slot-value s 'worker) nil)) (if (sheet-parent s) (progn (repaint-place s) (medium-force-output s)))))))))))
(defun restart-stage (s) (with-sheets-held (setf (slot-value s 'worker) nil (slot-value s 'trouble) nil) (begin-stage s)) nil)	;the one that's running sees it by NEXT-PICTURE giving NIL

;;; ---- the screen's side
(defmethod draw-behind ((s stage-pane) m)
  (multiple-value-bind (a b) (bounding-rectangle* (sheet-region s))
    (with-slots (picture trouble worker shown program) s
      (cond (trouble (with-drawing-state (m ink (role :danger)) (medium-draw-text* m (format nil (kernel:tr "It stopped: ~A" :format) (condition-text trouble)) (+ a 10) (+ b 20) 0 nil :left :baseline nil nil nil)))
	    ((and picture shown (> (slot-value s 'count) 0)) (medium-draw-picture* m picture a b)))
      (if (or worker trouble) (kernel:send-message (slot-value s 'awake) t) (begin-stage s)))))
(defmethod note-sheet-degrafted :after ((s stage-pane))
  (if (eq *pointer-holder* s) (let-pointer-go))
  (with-sheets-held (let ((p (slot-value s 'picture))) (setf (slot-value s 'worker) nil (slot-value s 'count) 0 (slot-value s 'shown) nil) (kernel:send-message (slot-value s 'awake) t) (if p (progn (setf (slot-value s 'picture) nil) (kernel:free-surface p))))))
(defmethod window-clear ((s stage-pane)) (with-sheets-held (stream-clear s) (window-refresh s)) nil)
(defmethod (setf port-keyboard-input-focus) :after (new (p standard-port)) (if (and *pointer-holder* (not (eq new *pointer-holder*))) (let-pointer-go)))

;;; ---- keys and the mouse
(defun note-happened (s e) (with-sheets-held (push e (slot-value s 'happened)) (if (> (length (slot-value s 'happened)) 1000) (setf (slot-value s 'happened) (subseq (slot-value s 'happened) 0 100)))))
(defun key-of-event (e) (let ((n (keyboard-event-key-name e))) n))
(defun stage-key (s name down) (with-sheets-held (if down (pushnew name (slot-value s 'keys)) (setf (slot-value s 'keys) (remove name (slot-value s 'keys))))))
(defmethod dispatch-event ((s stage-pane) (e key-press-event))
  (cond ((and (eq (keyboard-event-key-name e) :escape) (eq *pointer-holder* s)) (let-pointer-go)) ((logtest (event-modifier-state e) (logior +super-key+ +meta-key+)) (call-next-method)) (t (stage-key s (key-of-event e) t) (note-happened s e))))
(defmethod dispatch-event ((s stage-pane) (e key-release-event)) (stage-key s (key-of-event e) nil) (note-happened s e))
(defmethod dispatch-event ((s stage-pane) (e pointer-travel-event)) (note-happened s e))
(defun button-key (e) (let ((b (pointer-event-button e))) (cond ((eql b +pointer-left-button+) :button-left) ((eql b +pointer-middle-button+) :button-middle) (t :button-right))))
(defmethod dispatch-event ((s stage-pane) (e pointer-button-press-event))
  (setf (port-keyboard-input-focus (port s)) s)
  (cond ((and (stage-holds-pointer s) (not (eq *pointer-holder* s))) (hold-pointer s)) (t (stage-key s (button-key e) t) (note-happened s e))))
(defmethod dispatch-event ((s stage-pane) (e pointer-button-release-event)) (stage-key s (button-key e) nil) (note-happened s e))
(defmethod dispatch-event ((s stage-pane) (e pointer-scroll-event)) (note-happened s e))
(defmethod dispatch-event ((s stage-pane) (e pointer-motion-event)) (if (typep e '(or pointer-enter-event pointer-exit-event)) nil (note-happened s e)))
(defmethod more-help ((s stage-pane)) (if (stage-holds-pointer s) (kernel:tr "A click holds the pointer, Escape lets it go." :documentation) nil))
(defpackage "STAGES" (:import-from "CLIM" #:stage-pane #:stage-program #:stage-rate #:stage-trouble #:stage-count #:next-picture #:stage-key-p #:stage-keys #:stage-events #:restart-stage #:hold-pointer #:let-pointer-go #:pointer-travel-event #:pointer-travel-dx #:pointer-travel-dy)
  (:export #:stage-pane #:stage-program #:stage-rate #:stage-trouble #:stage-count #:next-picture #:stage-key-p #:stage-keys #:stage-events #:restart-stage #:hold-pointer #:let-pointer-go #:pointer-travel-event #:pointer-travel-dx #:pointer-travel-dy))
