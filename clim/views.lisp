;;; -*- Mode: Lisp; Package: CLIM -*-
;;; 3D views: a pane that shows a scene (graphics/scene.lisp). Every shape in it is a presentation, so it's pointed at, lit and chosen from as text is. What's written to the pane lies over the scene, where it's put in the pane.
;;; Turning it about is done where events are given out, not by the program: it goes on while that's busy. The buttons that do it are gestures too when they're let go where they were pressed. Ours; CLIM 2 has nothing of the kind
(in-package "CLIM")

(defclass scene-item ()				;a shape there
  ((object :initarg :object :initform nil :accessor item-object) (type :initarg :type :initform nil :accessor item-type) (mesh :initarg :mesh :initform nil :accessor item-mesh) (place :initarg :place :initform kernel::*stay* :accessor item-place) (color :initarg :color :initform #xb8b8b8 :accessor item-color)
   (shine :initarg :shine :initform 0.15 :accessor item-shine) (chosen :initarg :chosen :initform nil :accessor item-chosen) (hidden :initarg :hidden :initform nil :accessor item-hidden) (points :initarg :points :initform nil :accessor item-points) (sensitive :initarg :sensitive :initform t :accessor item-sensitive) (edges-only :initarg :edges-only :initform nil) (presentation :initform nil)))	;CHOSEN: its edges are drawn in another color. POINTS: its corners are shown. COLOR: see KERNEL::DRAWING
(defclass scene-presentation (standard-presentation) ((item :initarg :item :reader presentation-item)))
(defun make-item (object mesh &rest options) (apply #'make-instance 'scene-item :object object :mesh mesh options))
(defun item-presentation (i)
  (let ((p (slot-value i 'presentation)) (type (or (item-type i) (presentation-type-of (item-object i)))))
    (if (and p (eq (presentation-object p) (item-object i)) (equal (presentation-type p) type)) p (setf (slot-value i 'presentation) (make-instance 'scene-presentation :item i :object (item-object i) :type type)))))

(defvar *chosen-color* #xe07000) (defvar *lit-color* #x0060ff)
(defclass scene-pane (clim-stream-pane)
  ((items :initform nil) (camera :initform (kernel::make-camera) :accessor scene-camera) (style :initarg :style :initform :shaded :reader scene-style) (grid :initarg :grid :initform t :reader scene-grid) (over :initform nil :reader scene-over) (picture :initform nil) (stale :initform t) (drag :initform nil) (drawn :initform nil))	;STYLE: :SHADED; :EDGED, with its edges too; :HIDDEN, edges, but those that are behind something; :EDGES, all of them. OVER: parts of what's there, drawn over it and never pointed at. DRAG: (what x y the event that began it), with NIL for that once it has moved. DRAWN: when a picture's done, for whoever counts them
  (:default-initargs :text-cursor nil :end-of-line-action :allow :end-of-page-action :allow))
(defgeneric scene-items (pane) (:method ((s scene-pane)) (slot-value s 'items)))
(defgeneric (setf scene-items) (items pane) (:method (new (s scene-pane)) (with-sheets-held (setf (slot-value s 'items) new) (let ((p (slot-value s 'highlighted))) (if (and p (not (member (presentation-item p) new))) (setf (slot-value s 'highlighted) nil))) (show-scene s)) new))
(defmethod (setf scene-style) (new (s scene-pane)) (setf (slot-value s 'style) new) (show-scene s) new) (defmethod (setf scene-grid) (new (s scene-pane)) (setf (slot-value s 'grid) new) (show-scene s) new)
(defmethod (setf scene-over) (new (s scene-pane)) (setf (slot-value s 'over) new) (show-scene s) new)
(defgeneric part-under (pane item x y) (:method ((s scene-pane) i x y) (declare (ignore x y)) i))	;for a program that has parts of a shape pointed at: an item for the one that's there, with a mesh of its own, or NIL. The same item for the same part, or it's lit again and again
(defgeneric show-scene (pane)			;something in it is other than it was
  (:method ((s scene-pane)) (with-sheets-held (setf (slot-value s 'stale) t) (if (and (sheet-parent s) (sheet-viewable-p s)) (progn (repaint-place s) (medium-force-output s)))) nil))

;;; ---- its picture
(defvar *grid* nil)				;((color . a mesh with only edges) ...): squares on the ground, and lines along X and Z through the middle
(defun lines-mesh (ends)			;(from to) for each
  (let* ((n (* 2 (length ends))) (v (kernel::new-words (* 6 n))) (e (kernel::new-words n)) (i 0)) (dolist (l ends) (dolist (p l) (dotimes (k 3) (kernel::set-real-of (svref p k) v (+ (* 6 i) k))) (kernel::set-word-of i e i) (incf i))) (kernel::find-box (kernel::new-mesh v n (kernel::new-words 0) e))))
(defun points-mesh (points) (let* ((n (length points)) (v (kernel::new-words (* 6 n))) (i 0)) (dolist (p points) (dotimes (k 3) (kernel::set-real-of (svref p k) v (+ i k))) (incf i 6)) (kernel::find-box (kernel::new-mesh v n (kernel::new-words 0) (kernel::new-words 0)))))
(defun ray-at (s x y) (multiple-value-bind (w h) (picture-size s) (multiple-value-bind (px py) (in-picture s x y) (kernel::ray-under (scene-camera s) w h px py))))	;what's seen at that place in the pane: from where, and its direction
(defun seen-at (s p)				;where in the pane a place in the scene is seen; NIL, behind the eye
  (multiple-value-bind (w h) (picture-size s) (multiple-value-bind (x y) (kernel::on-picture (scene-camera s) w h p) (if x (let ((k (port-scale (port s)))) (multiple-value-bind (a b) (bounding-rectangle* (sheet-region s)) (values (+ a (/ x k)) (+ b (/ y k))))) nil))))
(defun grid ()
  (or *grid* (flet ((along (k n) (list (list (kernel::xyz (- n) 0 k) (kernel::xyz n 0 k)) (list (kernel::xyz k 0 (- n)) (kernel::xyz k 0 n)))))
	       (setq *grid* (list (cons :grid (lines-mesh (loop for i from -10 to 10 append (if (= i 0) nil (along i 10))))) (cons #xd06050 (lines-mesh (list (first (along 0 10))))) (cons #x5070d0 (lines-mesh (list (second (along 0 10))))))))))
(defun toward (color other part) (flet ((mix (k) (let ((a (logand 255 (ash color k))) (b (logand 255 (ash other k)))) (ash (round (+ a (* part (- b a)))) (- k))))) (logior (logand color #xff000000) (mix -16) (mix -8) (mix 0))))
(defun item-drawings (i style back lit)
  (let ((m (item-mesh i)) (p (item-place i)) (l nil))
    (if (or (null m) (item-hidden i)) nil
	(let ((edges (> (length (kernel::mesh-edges m)) 0)) (lines (cond (lit *lit-color*) ((item-chosen i) *chosen-color*) (t nil))))
	  (flet ((add (kind color &rest more) (push (apply #'kernel::make-drawing m :kind kind :place p :color color :object i more) l)))
	    (if (or (eq style :edges) (slot-value i 'edges-only)) nil
		(if (and (eq style :hidden) edges) (add :surface back :unlit t) (add :surface (if (and lines (not edges)) (toward (item-color i) lines 0.4) (item-color i)) :shine (item-shine i))))
	    (if (and edges (or lines (not (eq style :shaded)) (slot-value i 'edges-only))) (add :edges (or lines (if (slot-value i 'edges-only) (item-color i) (if (eq style :edged) #x303030 (role-bits :foreground)))) :width (if lines 4.0 2.0)))
	    (if (item-points i) (add :points (or lines (role-bits :foreground)) :width 9.0)))))
	l))
(defun part-drawings (i lit)			;half seen through, and its edges thick; or thick points, if it has only corners
  (let* ((m (item-mesh i)) (surface (> (length (kernel::mesh-triangles m)) 0)) (edges (> (length (kernel::mesh-edges m)) 0)) (color (cond (lit *lit-color*) ((item-chosen i) *chosen-color*) (t (item-color i)))) (l nil))
    (flet ((add (kind color &rest more) (push (apply #'kernel::make-drawing m :kind kind :place (item-place i) :color color :object i more) l)))
      (if surface (add :surface (logior (logand color #xffffff) #x70000000) :unlit t :nearer 0.001)) (if edges (add :edges color :width 5.0 :nearer 0.003)) (if (or surface edges) nil (add :points color :width 13.0 :nearer 0.004)) l)))
(defun drawings-of (s for-pointing)
  (with-slots (items over style grid highlighted) s
    (let ((back (window-color s)) (lit (and highlighted (typep highlighted 'scene-presentation) (presentation-item highlighted))) (l nil))
      (dolist (i items) (if (and for-pointing (not (item-sensitive i)) (or (slot-value i 'edges-only) (member style '(:edges)))) nil (dolist (d (item-drawings i style back (and (eq i lit) (not for-pointing)))) (push d l))))
      (if for-pointing nil (progn (dolist (i over) (setq l (append (part-drawings i nil) l))) (if (and lit (not (member lit items))) (setq l (append (part-drawings lit t) l)))))
      (if (and grid (not for-pointing)) (dolist (g (grid)) (push (kernel::make-drawing (cdr g) :kind :edges :color (if (eq (car g) :grid) (role-bits :grid) (car g)) :width 1.5) l))) l)))
(defun window-color (s) (multiple-value-bind (r g b) (color-rgb (let ((i (medium-background (sheet-medium s)))) (if (colorp i) i +white+))) (flet ((part (x) (max 0 (min 255 (round (* 255 x)))))) (logior (ash (part r) 16) (ash (part g) 8) (part b)))))
(defun picture-size (s) (let ((k (port-scale (port s)))) (multiple-value-bind (w h) (bounding-rectangle-size (sheet-region s)) (values (max 1 (round (* w k))) (max 1 (round (* h k)))))))
(defun up-to-date (s)				;its picture, drawn if it has to be
  (multiple-value-bind (w h) (picture-size s)
    (with-slots (picture stale camera drawn) s
      (if (and picture (or (/= w (kernel:surface-width picture)) (/= h (kernel:surface-height picture)))) (progn (kernel:free-surface picture) (setf picture nil)))
      (if picture nil (setf picture (kernel:make-surface-of w h 1 nil) stale t))
      (if stale (progn (setf stale nil) (kernel::draw-scene picture camera (drawings-of s nil) (window-color s)) (if drawn (funcall drawn s))))
      picture)))
(defmethod draw-behind ((s scene-pane) m)
  (multiple-value-bind (a b) (bounding-rectangle* (sheet-region s)) (if (kernel::scenes-p) (medium-draw-picture* m (up-to-date s) a b) (with-drawing-state (m ink +foreground-ink+) (medium-draw-text* m "3D views need a GPU" (+ a 10) (+ b 20) 0 nil :left :baseline nil nil nil)))))
(defmethod note-sheet-degrafted :after ((s scene-pane)) (with-sheets-held (let ((p (slot-value s 'picture))) (if p (progn (setf (slot-value s 'picture) nil (slot-value s 'stale) t) (kernel:free-surface p))))))
(defmethod window-clear ((s scene-pane)) (with-sheets-held (stream-clear s) (window-refresh s)) nil)
(defmethod pane-scroller ((s scene-pane)) nil)	;there's nothing to scroll

;;; ---- the pointer
(defun in-picture (s x y) (let ((k (port-scale (port s)))) (multiple-value-bind (a b) (bounding-rectangle* (sheet-region s)) (values (* k (- x a)) (* k (- y b))))))
(defun item-at (s x y)
  (if (not (and (kernel::scenes-p) (sheet-parent s))) nil
      (multiple-value-bind (w h) (picture-size s) (multiple-value-bind (px py) (in-picture s x y) (let* ((l (with-sheets-held (drawings-of s t))) (d (if (and l (<= 0 px w) (<= 0 py h)) (kernel::drawing-under (scene-camera s) l w h (floor px) (floor py)) nil)) (i (and d (kernel::drawing-object d)))) (if (and i (item-sensitive i)) i nil))))))
(defmethod presentations-at ((s scene-pane) x y) (let* ((i (if (slot-value s 'drag) nil (item-at s x y))) (i (and i (part-under s i x y)))) (append (call-next-method) (if i (list (item-presentation i)) nil))))
(defmethod light-presentation ((s scene-pane) p state) (if (typep p 'scene-presentation) (show-scene s) (call-next-method)))
(defmethod redraw-highlight ((s scene-pane)) (if (typep (slot-value s 'highlighted) 'scene-presentation) nil (call-next-method)))	;it's in the picture
(defun place-on (s x y from normal)		;where what's under the pointer meets the plane through FROM; NIL, nowhere
  (multiple-value-bind (w h) (picture-size s) (multiple-value-bind (px py) (in-picture s x y) (multiple-value-bind (eye way) (kernel::ray-under (scene-camera s) w h px py) (let ((down (kernel::dot way normal))) (if (< (abs down) 1.0e-6) nil (let ((k (/ (kernel::dot (kernel::minus from eye) normal) down))) (if (< k 0) nil (kernel::plus eye (kernel::times way k))))))))))
(defun place-facing (s x y from) (place-on s x y from (nth-value 2 (kernel::camera-axes (scene-camera s)))))	;as far away as FROM

;;; ---- turning it about
(defun scene-gesture (e)			;what dragging with that does: :TURN, :SLIDE, :NEARER, or NIL
  (let ((b (pointer-event-button e)) (m (event-modifier-state e)))
    (cond ((eql b +pointer-middle-button+) (cond ((or (= m 0) (= m +super-key+)) :turn) ((or (= m +shift-key+) (= m +meta-key+)) :slide) ((= m +control-key+) :nearer) (t nil))) ((and (eql b +pointer-left-button+) (= m +meta-key+)) :turn) ((and (eql b +pointer-left-button+) (= m (logior +meta-key+ +shift-key+))) :slide) ((and (eql b +pointer-right-button+) (= m +meta-key+)) :nearer) (t nil))))
(defgeneric scene-turned (pane what dx dy) (:method ((s scene-pane) what dx dy)	;DX, DY: how far the pointer went, in points
  (with-sheets-held
    (let ((c (scene-camera s)) (h (max 1 (bounding-rectangle-height (sheet-region s)))))
      (case what ((:turn) (kernel::orbit c (* -0.008 dx) (* 0.008 dy))) ((:slide) (kernel::slide c dx dy h)) (t (kernel::approach c (exp (max -2.0 (min 2.0 (* 0.008 (- dy dx)))))))) (show-scene s)))))
(defmethod dispatch-event ((s scene-pane) (e pointer-scroll-event)) (let ((n (- (pointer-event-delta-y e)))) (if (= n 0) nil (scene-turned s :nearer 0 (* 12 n)))))
(defmethod dispatch-event ((s scene-pane) (e pointer-button-press-event))
  (let ((what (scene-gesture e))) (cond ((and (slot-value s 'drag) (/= (pointer-button-state (port-pointer (port s))) (pointer-event-button e))) nil) (what (setf (slot-value s 'drag) (list what (pointer-event-x e) (pointer-event-y e) e))) (t (call-next-method)))))
(defmethod dispatch-event ((s scene-pane) (e pointer-motion-event))
  (let ((d (slot-value s 'drag)))
    (if (or (null d) (typep e '(or pointer-enter-event pointer-exit-event))) (call-next-method)
	(let* ((x (pointer-event-x e)) (y (pointer-event-y e)) (dx (- x (second d))) (dy (- y (third d))))
	  (if (and (fourth d) (< (+ (abs dx) (abs dy)) 3)) nil
	      (progn (setf (second d) x (third d) y (fourth d) nil) (scene-turned s (first d) dx dy)))))))
(defmethod dispatch-event ((s scene-pane) (e pointer-button-release-event))
  (let ((d (slot-value s 'drag)))
    (cond ((null d) (call-next-method))
	  ((eql 0 (pointer-button-state (port-pointer (port s)))) (setf (slot-value s 'drag) nil) (if (fourth d) (progn (call-next-method s (fourth d)) (call-next-method)) (call-next-method s (make-instance 'pointer-motion-event :sheet s :pointer (pointer-event-pointer e) :x (pointer-event-native-x e) :y (pointer-event-native-y e) :modifier-state (event-modifier-state e) :timestamp (event-timestamp e))))) (t nil))))	;what's under it now is another
(defun see-all (s &optional (items (scene-items s)))	;the camera goes where all of them are in its picture, on the side where it is
  (let ((low nil) (high nil))
    (dolist (i items)
      (let ((m (item-mesh i)))
	(if (and m (not (item-hidden i)))
	    (dotimes (k 8) (let ((p (kernel::placed (item-place i) (vector (svref (if (logbitp 0 k) (kernel::mesh-high m) (kernel::mesh-low m)) 0) (svref (if (logbitp 1 k) (kernel::mesh-high m) (kernel::mesh-low m)) 1) (svref (if (logbitp 2 k) (kernel::mesh-high m) (kernel::mesh-low m)) 2))))) (if low (setq low (map 'simple-vector #'min low p) high (map 'simple-vector #'max high p)) (setq low p high p)))))))
    (if low (with-sheets-held (multiple-value-bind (w h) (picture-size s) (kernel::look-at-box (scene-camera s) low high (/ (float w) h))) (show-scene s)))))
(defmethod more-help ((s scene-pane)) (kernel:tr "Dragging Mouse-M turns the scene, with Shift slides; wheel: nearer." :documentation))

;;; ---- for programs that use them
(defpackage "SCENES"
  (:import-from "CLIM" #:part-under #:scene-over #:points-mesh #:ray-at #:seen-at #:scene-pane #:scene-item #:make-item #:item-object #:item-type #:item-mesh #:item-place #:item-color #:item-shine #:item-chosen #:item-hidden #:item-points #:item-sensitive #:item-at #:scene-items #:scene-camera #:scene-style #:scene-grid #:show-scene #:see-all #:place-on #:place-facing #:lines-mesh)
  (:import-from "KERNEL" #:xyz #:plus #:minus #:times #:dot #:cross #:direction #:size-of #:*stay* #:moving #:stretching #:turning #:after #:placed #:turned #:undoing #:make-mesh #:make-drawing #:mesh-corners #:mesh-count #:mesh-triangles #:mesh-edges #:mesh-low #:mesh-high #:mesh-changed #:release-mesh #:point-of
		 #:make-camera #:camera-eye #:camera-target #:camera-up #:camera-angle #:camera-height #:camera-axes #:orbit #:slide #:approach #:where-hit #:scenes-p)
  (:export #:part-under #:scene-over #:points-mesh #:ray-at #:seen-at #:scene-pane #:scene-item #:make-item #:item-object #:item-type #:item-mesh #:item-place #:item-color #:item-shine #:item-chosen #:item-hidden #:item-points #:item-sensitive #:item-at #:scene-items #:scene-camera #:scene-style #:scene-grid #:show-scene #:see-all #:place-on #:place-facing #:lines-mesh
	   #:xyz #:plus #:minus #:times #:dot #:cross #:direction #:size-of #:*stay* #:moving #:stretching #:turning #:after #:placed #:turned #:undoing #:make-mesh #:make-drawing #:mesh-corners #:mesh-count #:mesh-triangles #:mesh-edges #:mesh-low #:mesh-high #:mesh-changed #:release-mesh #:point-of
	   #:make-camera #:camera-eye #:camera-target #:camera-up #:camera-angle #:camera-height #:camera-axes #:orbit #:slide #:approach #:where-hit #:scenes-p))
