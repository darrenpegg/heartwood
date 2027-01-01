;;; -*- Mode: Lisp; Package: CLIM -*-
;;; Sheets, ports and grafts: chapters 7, 8 and 9 of the CLIM 2 specification, from which this was written.
;;; There's one host window and one graft, which is all of it; every other window is a sheet of ours inside it, so nothing but the graft is mirrored. Where a sheet may draw is worked out from its ancestors, the siblings above it and its own children, as rectangles in pixels.
;;; Changing where sheets are, and drawing, hold *SHEET-LOCK*: what's drawn never goes by where a sheet was before
(in-package "CLIM")

(defvar *sheet-lock* (kernel:make-lock "sheets"))
(defmacro with-sheets-held (&body body) `(kernel:with-lock (*sheet-lock*) ,@body))
(define-protocol-class sheet (bounding-rectangle) sheetp)
(define-condition sheet-error (error) ((sheet :initarg :sheet :initform nil)) (:report (lambda (c s) (format s "~A: ~S" (string-capitalize (substitute #\Space #\- (string (class-name (class-of c))))) (slot-value c 'sheet)))))
(define-condition sheet-already-has-parent (sheet-error) ()) (define-condition sheet-supports-only-one-child (sheet-error) ()) (define-condition sheet-is-not-child (sheet-error) ()) (define-condition sheet-is-not-ancestor (sheet-error) ())
(define-condition sheet-ordering-underspecified (sheet-error) ()) (define-condition sheet-is-mute-for-input (sheet-error) ()) (define-condition sheet-is-mute-for-output (sheet-error) ())

(defclass basic-sheet (sheet)
  ((region :initarg :region :initform (make-bounding-rectangle 0 0 100 100) :reader sheet-region) (transformation :initarg :transformation :initform +identity-transformation+ :reader sheet-transformation) (enabled :initarg :enabled-p :initform t :reader sheet-enabled-p)
   (parent :initform nil :reader sheet-parent) (children :initform nil :reader sheet-children)
   (native :initform nil) (visible :initform nil)))	;kept until something moves: its coordinates to the graft's; and where in the graft's it may draw
(defclass sheet-parent-mixin () ()) (defclass sheet-leaf-mixin () ()) (defclass sheet-single-child-mixin () ()) (defclass sheet-multiple-child-mixin () ())
(defclass sheet-identity-transformation-mixin () ()) (defclass sheet-translation-mixin () ()) (defclass sheet-y-inverting-transformation-mixin () ()) (defclass sheet-transformation-mixin () ())
(defmethod bounding-rectangle* ((s sheet)) (bounding-rectangle* (sheet-region s)))
(defmacro define-notes (&rest names) `(progn ,@(mapcar #'(lambda (n) `(defgeneric ,n (sheet) (:method (s) (declare (ignore s)) nil))) names)))
(define-notes note-sheet-grafted note-sheet-degrafted note-sheet-adopted note-sheet-disowned note-sheet-enabled note-sheet-disabled note-sheet-region-changed note-sheet-transformation-changed)

(defun things-moved (sheet)			;in it, or it: what's kept isn't so any more
  (setf (slot-value sheet 'native) nil (slot-value sheet 'visible) nil) (if (graftp sheet) (setq *windows-moved* t)) (dolist (c (sheet-children sheet)) (things-moved c)))
(defun around-moved (sheet) (things-moved (or (sheet-parent sheet) sheet)))
(defun note-everywhere (note sheet) (funcall note sheet) (dolist (c (sheet-children sheet)) (note-everywhere note c)))
(defgeneric graft (object) (:method (x) (declare (ignore x)) nil) (:method ((s basic-sheet)) (do ((s s (sheet-parent s))) ((null s) nil) (if (graftp s) (return s)))))
(defun sheet-grafted-p (sheet) (and (graft sheet) t))
(defvar *laying-out* nil)			;while many are being moved nothing's drawn: it all is, at the end
(defgeneric sheet-adopt-child (sheet child)
  (:method ((s basic-sheet) child)
    (if (sheet-parent child) (error 'sheet-already-has-parent :sheet child)) (if (typep s 'sheet-leaf-mixin) (error 'sheet-supports-only-one-child :sheet s)) (if (and (typep s 'sheet-single-child-mixin) (sheet-children s)) (error 'sheet-supports-only-one-child :sheet s))
    (with-sheets-held (setf (slot-value s 'children) (cons child (slot-value s 'children)) (slot-value child 'parent) s) (things-moved s))
    (note-sheet-adopted child) (when (sheet-grafted-p s) (note-everywhere #'note-sheet-grafted child) (repaint-place child)) child))
(defgeneric sheet-disown-child (sheet child &key errorp)
  (:method ((s basic-sheet) child &key (errorp t))
    (if (member child (sheet-children s))
	(let ((place (place-in-parent child)) (was (sheet-grafted-p s)))
	  (with-sheets-held (things-moved s) (setf (slot-value s 'children) (remove child (slot-value s 'children)) (slot-value child 'parent) nil))
	  (if was (forget-sheet (port s) child)) (note-sheet-disowned child) (when was (note-everywhere #'note-sheet-degrafted child) (if *laying-out* nil (dispatch-repaint s place))) child)
	(if errorp (error 'sheet-is-not-child :sheet child) nil))))
(defgeneric sheet-siblings (sheet) (:method ((s sheet)) (if (sheet-parent s) (remove s (sheet-children (sheet-parent s))) nil)))
(defgeneric sheet-enabled-children (sheet) (:method ((s sheet)) (remove-if-not #'sheet-enabled-p (sheet-children s))))
(defgeneric sheet-ancestor-p (sheet putative-ancestor) (:method ((s sheet) a) (do ((p (sheet-parent s) (sheet-parent p))) ((null p) nil) (if (eq p a) (return t)))))
(defgeneric reorder-sheets (sheet new-ordering)
  (:method ((s basic-sheet) order)
    (dolist (c order) (if (member c (sheet-children s)) nil (error 'sheet-is-not-child :sheet c))) (dolist (c (sheet-children s)) (if (member c order) nil (error 'sheet-ordering-underspecified :sheet c)))
    (let ((before (mapcar #'(lambda (c) (cons c (shown-region c))) order)))
      (with-sheets-held (setf (slot-value s 'children) (copy-list order)) (things-moved s))
      (if (sheet-viewable-p s) (dolist (b before) (let ((new (region-difference (shown-region (car b)) (cdr b)))) (if (eq new +nowhere+) nil (repaint-native (car b) new)))))) s))	;only what wasn't to be seen
(defgeneric raise-sheet (sheet) (:method ((s sheet)) (let ((p (sheet-parent s))) (if p (reorder-sheets p (cons s (remove s (sheet-children p)))))) s))
(defgeneric bury-sheet (sheet) (:method ((s sheet)) (let ((p (sheet-parent s))) (if p (reorder-sheets p (append (remove s (sheet-children p)) (list s))))) s))
(defgeneric (setf sheet-enabled-p) (enabled-p sheet)
  (:method (new (s basic-sheet))
    (let ((new (and new t)))
      (when (not (eq new (sheet-enabled-p s)))
	(with-sheets-held (setf (slot-value s 'enabled) new) (around-moved s))
	(if new (progn (note-sheet-enabled s) (repaint-place s)) (progn (note-sheet-disabled s) (if (sheet-parent s) (dispatch-repaint (sheet-parent s) (place-in-parent s)))))) new)))
(defgeneric sheet-viewable-p (sheet) (:method ((s sheet)) (do ((s s (sheet-parent s))) ((null s) nil) (if (sheet-enabled-p s) nil (return nil)) (if (graftp s) (return t)))))
(defgeneric sheet-occluding-sheets (sheet child)
  (:method ((s sheet) child) (let ((place (place-in-parent child)) (l nil)) (dolist (c (sheet-children s) (nreverse l)) (if (eq c child) (return (nreverse l))) (if (and (sheet-enabled-p c) (region-intersects-region-p (place-in-parent c) place)) (push c l))))))

;;; ---- where they are
(defun place-in-parent (sheet) (transform-region (sheet-transformation sheet) (sheet-region sheet)))
(defun changed-place (sheet function)		;FUNCTION moves or reshapes it: then what it left and where it is now are drawn again
  (let ((parent (sheet-parent sheet)) (before (place-in-parent sheet)))
    (with-sheets-held (funcall function) (around-moved sheet))
    (if (and parent (not *laying-out*) (sheet-viewable-p sheet)) (let ((left (region-difference before (place-in-parent sheet)))) (if (eq left +nowhere+) nil (dispatch-repaint parent left)) (repaint-place sheet)))))
(defgeneric (setf sheet-transformation) (transformation sheet) (:method (new (s basic-sheet)) (changed-place s #'(lambda () (setf (slot-value s 'transformation) new))) (note-sheet-transformation-changed s) new))
(defgeneric (setf sheet-region) (region sheet) (:method (new (s basic-sheet)) (changed-place s #'(lambda () (setf (slot-value s 'region) new))) (note-sheet-region-changed s) new))
(defgeneric move-sheet (sheet x y) (:method ((s sheet) x y) (setf (sheet-transformation s) (make-translation-transformation x y))))
(defgeneric resize-sheet (sheet width height) (:method ((s sheet) width height) (setf (sheet-region s) (make-bounding-rectangle 0 0 width height))))
(defgeneric move-and-resize-sheet (sheet x y width height)
  (:method ((s basic-sheet) x y width height) (changed-place s #'(lambda () (setf (slot-value s 'transformation) (make-translation-transformation x y) (slot-value s 'region) (make-bounding-rectangle 0 0 width height)))) (note-sheet-transformation-changed s) (note-sheet-region-changed s) s))
(defgeneric map-sheet-position-to-parent (sheet x y) (:method ((s sheet) x y) (transform-position (sheet-transformation s) x y))) (defgeneric map-sheet-position-to-child (sheet x y) (:method ((s sheet) x y) (untransform-position (sheet-transformation s) x y)))
(defgeneric map-sheet-rectangle*-to-parent (sheet x1 y1 x2 y2) (:method ((s sheet) x1 y1 x2 y2) (bounding-rectangle* (transform-region (sheet-transformation s) (make-bounding-rectangle x1 y1 x2 y2))))) (defgeneric map-sheet-rectangle*-to-child (sheet x1 y1 x2 y2) (:method ((s sheet) x1 y1 x2 y2) (bounding-rectangle* (untransform-region (sheet-transformation s) (make-bounding-rectangle x1 y1 x2 y2)))))
(defgeneric child-containing-position (sheet x y)
  (:method ((s sheet) x y) (dolist (c (sheet-children s) nil) (if (sheet-enabled-p c) (multiple-value-bind (cx cy) (map-sheet-position-to-child c x y) (if (inside-p (sheet-region c) cx cy) (return c)))))))
(defun inside-p (region x y) (if (rectanglep region) (multiple-value-bind (a b c d) (rectangle-edges* region) (and (<= a x) (< x c) (<= b y) (< y d))) (region-contains-position-p region x y)))	;of two sheets side by side only one has the edge between them
(defgeneric children-overlapping-region (sheet region) (:method ((s sheet) region) (remove-if-not #'(lambda (c) (and (sheet-enabled-p c) (region-intersects-region-p (place-in-parent c) region))) (sheet-children s))))
(defgeneric children-overlapping-rectangle* (sheet x1 y1 x2 y2) (:method ((s sheet) x1 y1 x2 y2) (children-overlapping-region s (make-rectangle* x1 y1 x2 y2))))
(defgeneric sheet-delta-transformation (sheet ancestor)
  (:method ((s sheet) ancestor)
    (if (eq s ancestor) +identity-transformation+
	(let ((m (sheet-transformation s))) (do ((p (sheet-parent s) (sheet-parent p))) ((eq p ancestor) m) (if (null p) (error 'sheet-is-not-ancestor :sheet ancestor)) (setq m (compose-transformations (sheet-transformation p) m)))))))
(defgeneric cover-of (sheet) (:method (s) (place-in-parent s)))	;what of its parent it hides: its place, but without its corners if they're round
(defgeneric sheet-allocated-region (sheet child) (:method ((s sheet) child) (let ((r (cover-of child))) (dolist (o (sheet-occluding-sheets s child) r) (setq r (region-difference r (cover-of o)))))))
(defgeneric sheet-native-transformation (sheet) (:method ((s basic-sheet)) (or (slot-value s 'native) (setf (slot-value s 'native) (cond ((or (graftp s) (null (sheet-parent s))) +identity-transformation+) (t (compose-transformations (sheet-native-transformation (sheet-parent s)) (sheet-transformation s))))))))
(defun shown-region (sheet)			;what of it, its children's places too, is to be seen: in the graft's coordinates
  (cond ((not (sheet-enabled-p sheet)) +nowhere+) ((graftp sheet) (plain-rectangle (sheet-region sheet))) ((null (sheet-parent sheet)) +nowhere+)
	(t (let* ((parent (sheet-parent sheet)) (above (shown-region parent)))
	     (if (eq above +nowhere+) above (region-intersection above (plain-rectangle (transform-region (sheet-native-transformation parent) (sheet-allocated-region parent sheet)))))))))
(defun plain-rectangle (r) (if (rectanglep r) (multiple-value-call #'make-rectangle* (rectangle-edges* r)) r))	;+NOWHERE+ if it's empty
(defun visible-region (sheet)			;where it may draw
  (or (slot-value sheet 'visible)
      (with-sheets-held (let ((r (shown-region sheet))) (dolist (c (sheet-children sheet)) (if (and (sheet-enabled-p c) (not (eq r +nowhere+))) (setq r (region-difference r (transform-region (sheet-native-transformation c) (plain-rectangle (sheet-region c))))))) (setf (slot-value sheet 'visible) r)))))

;;; ---- ports and grafts
(defvar *default-server-path* '(:heartwood)) (defvar *ports* nil)
(defclass standard-port (basic-port)
  ((server-path :initarg :server-path :reader port-server-path) (properties :initform nil) (grafts :initform nil) (focus :initform nil :reader port-keyboard-input-focus) (process :initform nil) (watchers :initform nil)
   (pointer :initform nil :reader port-pointer) (under :initform nil) (held :initform nil) (modifiers :initform 0 :reader port-modifier-state) (popups :initform nil)))	;UNDER: the sheet the pointer's in. HELD: the one a button went down in: all goes to it until it's up again. POPUPS: menus, the newest first: a button pressed outside of that one puts it away
(defclass standard-pointer () ((x :initform 0) (y :initform 0) (buttons :initform 0 :reader pointer-button-state) (port :initarg :port :reader port)))
(defmethod port ((p port)) p) (defgeneric pointer-position (pointer) (:method ((p standard-pointer)) (values (slot-value p 'x) (slot-value p 'y))))
(defun find-port (&key (server-path *default-server-path*))
  (or (find server-path *ports* :key #'port-server-path :test #'equal)
      (let ((p (make-instance 'standard-port :server-path server-path :scale (getf (cdr server-path) :scale (kernel::screen-scale))))) (setf (slot-value p 'pointer) (make-instance 'standard-pointer :port p)) (push p *ports*) p)))
(defun map-over-ports (function) (mapc function *ports*) nil)
(defgeneric port-properties (port indicator) (:method ((p standard-port) i) (getf (slot-value p 'properties) i))) (defgeneric (setf port-properties) (property port indicator) (:method (new (p standard-port) i) (setf (getf (slot-value p 'properties) i) new)))
(defvar *focus-lock* (kernel:make-lock "who's typed to"))
(defgeneric (setf port-keyboard-input-focus) (focus port) (:method (new (p standard-port)) (kernel:with-lock (*focus-lock*) (setf (slot-value p 'focus) new))))
(defun give-focus-back (p from to)		;unless another has it by now: looked at and changed in one, as another process may select a window meanwhile
  (kernel:with-lock (*focus-lock*) (if (member (slot-value p 'focus) from) (progn (setf (slot-value p 'focus) to) t) nil)))
(defgeneric add-watcher (port watcher) (:method ((p standard-port) w) (pushnew w (slot-value p 'watchers)) w)) (defgeneric delete-watcher (port watcher) (:method ((p standard-port) w) (setf (slot-value p 'watchers) (remove w (slot-value p 'watchers))) w)) (defgeneric reset-watcher (watcher how))
(defmacro with-port-locked ((port) &body body) `(progn ,port (with-sheets-held ,@body))) (defmacro with-graft-locked ((graft) &body body) `(progn ,graft (with-sheets-held ,@body)))
(defclass standard-graft (basic-sheet) ((port :initarg :port :reader port) (orientation :initarg :orientation :initform :default :reader graft-orientation) (units :initarg :units :initform :device :reader graft-units) (surface :initarg :surface :initform nil)))	;SURFACE: NIL is the screen, whichever it is now
(defun graftp (x) (typep x 'standard-graft))
(defmethod port ((s basic-sheet)) (let ((g (graft s))) (and g (port g))))
(defun graft-surface (g) (or (slot-value g 'surface) kernel:*screen*))
(defun surface-region (g) (let ((s (graft-surface g)) (k (port-scale (port g)))) (make-bounding-rectangle 0 0 (/ (kernel:surface-width s) k) (/ (kernel:surface-height s) k))))
(defun find-graft (&key (server-path *default-server-path*) (port (find-port :server-path server-path)) (orientation :default) (units :device))
  (or (car (slot-value port 'grafts)) (let ((g (make-instance 'standard-graft :port port :orientation orientation :units units :surface (getf (cdr (port-server-path port)) :surface)))) (setf (slot-value g 'region) (surface-region g)) (push g (slot-value port 'grafts)) g)))	;the server path may name a surface of its own, for tests
(defun map-over-grafts (function port) (mapc function (slot-value port 'grafts)) nil)
(defun graft-size (n units all) (ecase units ((:device) n) ((:inches) (/ n 72)) ((:millimeters) (/ (* n 25.4) 72)) ((:screen-sized) (/ n all))))	;a unit is a point, nearly
(defgeneric graft-width (graft &key units) (:method ((g standard-graft) &key (units :device)) (let ((w (bounding-rectangle-width g))) (graft-size w units w)))) (defgeneric graft-height (graft &key units) (:method ((g standard-graft) &key (units :device)) (let ((h (bounding-rectangle-height g))) (graft-size h units h))))
(defun graft-pixels-per-inch (graft) (* 72 (port-scale (port graft)))) (defun graft-pixels-per-millimeter (graft) (/ (graft-pixels-per-inch graft) 25.4))
(defgeneric sheet-direct-mirror (sheet) (:method (s) (declare (ignore s)) nil) (:method ((g standard-graft)) (graft-surface g))) (defgeneric sheet-mirrored-ancestor (sheet) (:method ((s basic-sheet)) (graft s))) (defgeneric sheet-mirror (sheet) (:method ((s basic-sheet)) (sheet-direct-mirror (graft s))))

;;; ---- drawing on them
(defvar *again* nil)				;T while what's there already is drawn again. The sheet's own program may be drawing at the same time, in a style or an ink of its own: so that's done with another medium, and neither sees the other's
(defclass sheet-with-medium () ((medium :initform nil) (again :initform nil) (default-text-style :initarg :default-text-style :initform *default-text-style*) (foreground :initarg :foreground :initform (role :foreground)) (background :initarg :background :initform (role :background))))
(defclass standard-sheet-output-mixin (sheet-with-medium) ()) (defclass permanent-medium-sheet-output-mixin (standard-sheet-output-mixin) ()) (defclass temporary-medium-sheet-output-mixin (standard-sheet-output-mixin) ()) (defclass mute-sheet-output-mixin () ())
(defclass sheet-medium (basic-medium) ((sheet :initarg :sheet :reader medium-sheet) (from :initform nil) (seen :initform nil)))	;FROM, SEEN: the sheet's NATIVE and VISIBLE it goes by
(defgeneric sheet-medium (sheet) (:method (s) (error 'sheet-is-mute-for-output :sheet s))
  (:method ((s sheet-with-medium))
    (let ((own (or (slot-value s 'medium) (setf (slot-value s 'medium) (medium-for s)))))
      (if (null *again*) own
	  (let ((m (or (slot-value s 'again) (setf (slot-value s 'again) (medium-for s)))))
	    (if (and (eq (slot-value m 'foreground) (slot-value own 'foreground)) (eq (slot-value m 'background) (slot-value own 'background))) nil (setf (medium-foreground m) (slot-value own 'foreground) (medium-background m) (slot-value own 'background)))
	    (if (eq (slot-value m 'default-text-style) (slot-value own 'default-text-style)) nil (setf (medium-default-text-style m) (slot-value own 'default-text-style))) m)))))
(defun medium-for (s) (let* ((p (or (port s) (find-port))) (k (port-scale p)) (m (make-instance 'sheet-medium :sheet s :port p :surface nil :device (make-scaling-transformation k k) :visible +nowhere+ :foreground (slot-value s 'foreground) :background (slot-value s 'background)))) (setf (medium-default-text-style m) (slot-value s 'default-text-style)) m))
(defmethod medium-of ((s sheet))
  (let* ((m (sheet-medium s)) (g (graft s)))
    (if g (let ((native (sheet-native-transformation s)) (seen (visible-region s)) (surface (graft-surface g)))
	    (if (and (eq native (slot-value m 'from)) (eq seen (slot-value m 'seen)) (eq surface (slot-value m 'surface))) nil
		(let ((k (port-scale (port g)))) (setf (slot-value m 'from) native (slot-value m 'seen) seen (slot-value m 'surface) surface (medium-device-transformation m) (compose-transformations (make-scaling-transformation k k) native)) (set-visible m (transform-region (make-scaling-transformation k k) seen)))))
	(progn (setf (slot-value m 'seen) nil) (set-visible m +nowhere+)))
    m))
(defmacro with-sheet-medium ((medium sheet) &body body) `(let ((,medium (medium-of ,sheet))) ,@body)) (defmacro with-sheet-medium-bound ((sheet medium) &body body) `(progn ,sheet ,medium ,@body))
(defmacro define-sheet-drawing (&rest l) `(progn ,@(mapcar #'(lambda (d) `(defmethod ,(car d) ((s sheet) ,@(cdr d)) (with-sheets-held (,(car d) (medium-of s) ,@(cdr d))))) l)))
(define-sheet-drawing (medium-draw-point* x y) (medium-draw-points* coords) (medium-draw-line* x1 y1 x2 y2) (medium-draw-lines* coords) (medium-draw-polygon* coords closed filled) (medium-draw-rectangle* x1 y1 x2 y2 filled) (medium-draw-rounded* x1 y1 x2 y2 radius filled fade) (medium-draw-ellipse* x y dx1 dy1 dx2 dy2 start end filled)
  (medium-draw-text* text x y start end align-x align-y toward-x toward-y transform-glyphs) (medium-clear-area left top right bottom) (medium-draw-picture* picture x y) (medium-draw-drawing* drawing x y width height))

;;; ---- drawing them again
(defgeneric dispatch-repaint (sheet region) (:method ((s sheet) region) (handle-repaint s nil region)))
(defgeneric handle-repaint (sheet medium region)
  (:method ((s sheet) medium region)
    (if (and (sheet-enabled-p s) (not (eq region +nowhere+)))
	(let ((m medium)) (declare (ignore m))
	  (if (typep s 'sheet-with-medium) (let ((*again* t)) (with-drawing-options (s :clipping-region region) (repaint-sheet s region))))
	  (dolist (c (reverse (sheet-children s))) (let ((part (region-intersection region (place-in-parent c)))) (if (or (eq part +nowhere+) (not (sheet-enabled-p c))) nil (dispatch-repaint c (untransform-region (sheet-transformation c) part)))))))))
(defgeneric repaint-sheet (sheet region) (:method (s region) (declare (ignore s region)) nil))
(defgeneric queue-repaint (sheet region) (:method ((s sheet) region) (queue-event s (make-instance 'window-repaint-event :sheet s :region region))))
(defclass standard-repainting-mixin () ()) (defclass immediate-repainting-mixin () ()) (defclass mute-repainting-mixin () ())
(defmethod dispatch-repaint ((s standard-repainting-mixin) region) (queue-repaint s region)) (defmethod dispatch-repaint ((s immediate-repainting-mixin) region) (handle-repaint s nil region)) (defmethod dispatch-repaint ((s mute-repainting-mixin) region) (queue-repaint s region)) (defmethod repaint-sheet ((s mute-repainting-mixin) region) (declare (ignore region)) nil)
(defun repaint-place (sheet) (if (and (not *laying-out*) (sheet-viewable-p sheet)) (dispatch-repaint sheet (plain-rectangle (sheet-region sheet)))))
(defun repaint-native (sheet region) (dispatch-repaint sheet (untransform-region (sheet-native-transformation sheet) region)))

;;; ---- events going to them
(defclass sheet-with-input () ((queue :initform (kernel:make-mailbox "a sheet's events")) (unread :initform nil)))	;UNREAD: put back, or looked at already
(defclass standard-sheet-input-mixin (sheet-with-input) ()) (defclass immediate-sheet-input-mixin (sheet-with-input) ()) (defclass mute-sheet-input-mixin () ()) (defclass delegate-sheet-input-mixin () ((delegate :initarg :delegate :initform nil :accessor delegate-sheet-delegate)))
(defgeneric handle-event (client event) (:method (c e) (declare (ignore c e)) nil) (:method ((s sheet) (e window-repaint-event)) (handle-repaint s nil (window-event-region e))))
(defgeneric queue-event (client event) (:method (c e) (declare (ignore e)) (error 'sheet-is-mute-for-input :sheet c)) (:method ((c sheet-with-input) e) (kernel:send-message (slot-value c 'queue) e) e))
(defgeneric dispatch-event (client event)
  (:method (c e) (handle-event c e)) (:method ((c standard-sheet-input-mixin) e) (if (typep e 'window-configuration-event) (handle-event c e) (queue-event c e))) (:method ((c mute-sheet-input-mixin) e) (declare (ignore e)) nil)
  (:method ((c delegate-sheet-input-mixin) e) (if (delegate-sheet-delegate c) (dispatch-event (delegate-sheet-delegate c) e))))
(defun next-queued (c timeout) (if (slot-value c 'unread) (pop (slot-value c 'unread)) (values (kernel:receive-message (slot-value c 'queue) timeout "User Input"))))
(defgeneric event-read (client) (:method ((c sheet-with-input)) (next-queued c nil))) (defgeneric event-read-no-hang (client) (:method ((c sheet-with-input)) (next-queued c 0)))
(defgeneric event-read-with-timeout (client timeout) (:method ((c sheet-with-input) timeout) (next-queued c timeout)))	;in seconds; NIL if none came
(defgeneric event-unread (client event) (:method ((c sheet-with-input) e) (push e (slot-value c 'unread)) e))
(defgeneric event-peek (client &optional event-type) (:method ((c sheet-with-input) &optional type) (loop (let ((e (event-read-no-hang c))) (if (or (null e) (null type) (eq (event-type e) type)) (return (if e (event-unread c e) nil)))))))
(defgeneric event-listen (client) (:method ((c sheet-with-input)) (and (event-peek c) t)))
(defgeneric pointer-event-x (event) (:method ((e pointer-event)) (values (in-its-sheet e)))) (defgeneric pointer-event-y (event) (:method ((e pointer-event)) (nth-value 1 (in-its-sheet e))))
(defun in-its-sheet (e) (let ((s (event-sheet e)) (x (pointer-event-native-x e)) (y (pointer-event-native-y e))) (if s (untransform-position (sheet-native-transformation s) x y) (values x y))))
(defmethod window-event-mirrored-sheet ((e window-event)) (graft (event-sheet e))) (defmethod window-event-native-region ((e window-event)) (transform-region (sheet-native-transformation (event-sheet e)) (window-event-region e)))
(defun sheet-under (graft x y) (let ((s graft)) (loop (let ((c (child-containing-position s x y))) (if (null c) (return s)) (multiple-value-setq (x y) (map-sheet-position-to-child c x y)) (setq s c)))))

(defun forget-sheet (p sheet)			;it's gone, with all that's in it: the pointer isn't there any more
  (flet ((gone-p (s) (and s (or (eq s sheet) (sheet-ancestor-p s sheet)))))
    (with-sheets-held (with-slots (under held focus grafts) p (if (gone-p under) (setf under (car grafts))) (if (gone-p held) (setf held nil)) (if (and (sheetp focus) (gone-p focus)) (setf focus nil))))))
(defun tell-pointer (p class s x y time) (dispatch-event s (make-instance class :sheet s :pointer (port-pointer p) :x x :y y :modifier-state (port-modifier-state p) :timestamp time)))
(defun into-sheet (p s x y time)		;the pointer's in this one now: out of one, into the other
  (let ((old nil) (new nil)) (with-sheets-held (with-slots (under held) p (if (or held (eq s under)) nil (setq old under new s under s)))) (if old (tell-pointer p 'pointer-exit-event old x y time)) (if new (tell-pointer p 'pointer-enter-event new x y time))))
(defun look-under (p)				;something came up or went away where the pointer is
  (let ((g (car (slot-value p 'grafts)))) (if (and g (slot-value p 'under)) (multiple-value-bind (x y) (pointer-position (port-pointer p)) (into-sheet p (sheet-under g x y) x y 0)))))
(defgeneric distribute-event (port event)
  (:method ((p standard-port) (e keyboard-event)) (let ((c (port-keyboard-input-focus p))) (when c (if (sheetp c) (setf (slot-value e 'sheet) c)) (dispatch-event c e))))
  (:method ((p standard-port) (e pointer-event))
    (let* ((x (pointer-event-native-x e)) (y (pointer-event-native-y e)) (g (car (slot-value p 'grafts))))
      (when g
	(with-slots (held) p
	  (let ((popups (slot-value p 'popups)) (s (if (typep e 'pointer-exit-event) nil (sheet-under g x y))))	;POPUPS: as they were before the pointer was seen to leave one, for then it may go at once, and a press meant to send it away isn't for what was under it
	    (into-sheet p s x y (event-timestamp e))
	    (cond ((typep e 'pointer-exit-event) nil) ((and popups (typep e 'pointer-button-press-event) (not (member s popups))) (tell-pointer p 'pointer-exit-event (car popups) x y (event-timestamp e)))
		  (t (let ((to (or held s))) (setf (slot-value e 'sheet) to) (if (typep e 'pointer-button-press-event) (setf held to)) (dispatch-event to e)
			  (if (and (typep e 'pointer-button-release-event) (eql (pointer-button-state (port-pointer p)) 0)) (progn (setf held nil) (into-sheet p s x y (event-timestamp e))))))))))))
  (:method ((p standard-port) (e pointer-travel-event)) (if (event-sheet e) (dispatch-event (event-sheet e) e)))
  (:method ((p standard-port) (e window-event)) (if (event-sheet e) (dispatch-event (event-sheet e) e))))
(defun button-number (n) (ash 128 n))
(defun event-from-host (port h)			;an event of the 2D layer's, as one of ours, or NIL
  (let* ((k (port-scale port)) (held (and *pointer-holder* (member (kernel:event-kind h) '(3 4 5 6)) t)) (x (if held (slot-value (port-pointer port) 'x) (/ (kernel:event-x h) k))) (y (if held (slot-value (port-pointer port) 'y) (/ (kernel:event-y h) k))) (m (kernel:event-modifiers h)) (time (kernel::event-time h)) (what (kernel::event-what h)) (pointer (port-pointer port)) (g (car (slot-value port 'grafts))))
    (setf (slot-value port 'modifiers) m)
    (flet ((pointing (class &rest more) (setf (slot-value pointer 'x) x (slot-value pointer 'y) y) (apply #'make-instance class :pointer pointer :x x :y y :modifier-state m :timestamp time more)))
      (case (kernel:event-kind h)
	((1 2) (make-instance (if (eql (kernel:event-kind h) 1) 'key-press-event 'key-release-event) :key-name (key-name what) :character (let ((c (kernel:event-character h))) (if (eql c 0) nil (code-char c))) :modifier-state m :timestamp time))
	((3) (pointing 'pointer-motion-event))
	((4) (let ((b (button-number what))) (setf (slot-value pointer 'buttons) (logior (slot-value pointer 'buttons) b)) (pointing 'pointer-button-press-event :button b :times (max 1 (kernel::event-more h)))))
	((5) (let ((b (button-number what))) (setf (slot-value pointer 'buttons) (logandc2 (slot-value pointer 'buttons) b)) (pointing 'pointer-button-release-event :button b)))
	((6) (pointing 'pointer-scroll-event :delta-y (/ what 256) :delta-x (/ (kernel::event-more h) 256)))
	((7) (make-instance 'window-configuration-event :sheet g :region (make-bounding-rectangle 0 0 x y) :timestamp time))
	((8) (make-instance 'window-close-event :sheet g :region +nowhere+ :timestamp time))
	((10) (make-instance 'pointer-travel-event :sheet *pointer-holder* :dx x :dy y :modifier-state m :timestamp time))
	((9) (make-instance 'pointer-exit-event :pointer pointer :x (slot-value pointer 'x) :y (slot-value pointer 'y) :modifier-state m :timestamp time)) (t nil)))))
(defmethod handle-event ((g standard-graft) (e window-configuration-event))	;the host's window has another size
  (multiple-value-bind (w h) (bounding-rectangle-size (window-event-region e))
    (when (and (null (slot-value g 'surface)) (> w 0) (> h 0) (not (region-equal (plain-rectangle (window-event-region e)) (plain-rectangle (sheet-region g)))))
      (let ((k (port-scale (port g)))) (with-sheets-held (kernel::resize-screen (round (* w k)) (round (* h k))) (setf (slot-value g 'region) (surface-region g)) (things-moved g))) (note-sheet-region-changed g) (repaint-place g) (show-screen))))
(defvar *before-leaving* nil)			;functions called before the system's left, whichever way
(defun before-leaving () (dolist (f *before-leaving*) (ignore-errors (funcall f))))
(defvar *what-is-lost* nil)			;functions that give a list of texts each: what would be lost if the system were left now
(defun leave () (before-leaving) (kernel::%hal 2 0))
(defmethod handle-event ((g standard-graft) (e window-close-event)) (ask-to-leave))	;screen.lisp
(defgeneric process-next-event (port &key wait-function timeout)
  (:method ((p standard-port) &key wait-function timeout)
    (if (or wait-function timeout)
	(let ((end (if timeout (+ (get-internal-real-time) (* timeout internal-time-units-per-second)) nil)))
	  (loop (let ((h (kernel:next-event nil))) (cond (h (let ((e (event-from-host p h))) (if e (distribute-event p e))) (return t)) ((and wait-function (funcall wait-function)) (return (values nil :wait-function))) ((and end (>= (get-internal-real-time) end)) (return (values nil :timeout))) (t (kernel:process-sleep 0.005))))))
	(let ((e (event-from-host p (kernel:next-event t)))) (if e (distribute-event p e)) t))))
(defgeneric restart-port (port)
  (:method ((p standard-port)) (let ((old (slot-value p 'process))) (if old (kernel:process-kill old))) (dolist (w (slot-value p 'watchers)) (reset-watcher w :restart)) (setf (slot-value p 'process) (kernel:process-run-function "Events" #'(lambda () (loop (process-next-event p))))) p))
(defgeneric destroy-port (port) (:method ((p standard-port)) (let ((old (slot-value p 'process))) (if old (kernel:process-kill old))) (dolist (g (slot-value p 'grafts)) (dolist (c (sheet-children g)) (sheet-disown-child g c))) (dolist (w (slot-value p 'watchers)) (reset-watcher w :destroy)) (setq *ports* (remove p *ports*)) nil))
