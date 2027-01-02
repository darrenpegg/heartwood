;;; -*- Mode: Lisp; Package: CLIM -*-
;;; Windows that lie on one another on a desktop, in skins whose (TRAIT :WINDOWS) says so: dragged by the title, made larger or smaller at their edges and corners, filling the screen or half of it. In others, Classic among them, each activity has the screen to itself. Programs know nothing of it. Drawn and worked after what anyone can see of other systems; ours.
;;; A frame's place is kept in two of its properties: :PLACE, (left top width height) as it floats; and :FILLS, which is :WHOLE, :LEFT or :RIGHT while it fills the screen or a half
(in-package "CLIM")

(defclass desktop-pane (immediate-sheet-input-mixin basic-pane immediate-repainting-mixin permanent-medium-sheet-output-mixin sheet-multiple-child-mixin basic-sheet) () (:default-initargs :background (role :desktop)))	;under all of them
(defmethod repaint-sheet ((s desktop-pane) region) (multiple-value-bind (a b c d) (bounding-rectangle* (if (eq region +everywhere+) (sheet-region s) region)) (draw-rectangle* s a b c d :ink +background-ink+)))

(defun stacked-p (f) (and (trait :windows) (null (slot-value f 'geometry)) (not (own-size-p f))))	;is it one of those? A dialog, or one that was told its place, isn't
(defun fills (f) (frame-properties f :fills))
(defconstant +least-width+ 260) (defconstant +least-height+ 140) (defconstant +least-seen+ 90)	;LEAST-SEEN: how much of a title stays on the screen, to take hold of
(defun first-place (m f a b c d)		;each a little further down than the one before
  (let* ((w (round (* 0.72 (- c a)))) (h (round (* 0.8 (- d b)))) (n (count-if #'(lambda (o) (and (not (eq o f)) (frame-properties o :place))) (slot-value m 'frames))) (n (mod n 7)) (room-x (max 0 (- c a w 24))) (room-y (max 0 (- d b h 12))))
    (list (+ a 24 (min room-x (* n 34))) (+ b 12 (min room-y (* n 30))) w h)))
(defun least-size (f) (let ((r (compose-space (slot-value f 'top)))) (values (max +least-width+ (ceiling (space-requirement-min-width r))) (max +least-height+ (ceiling (space-requirement-min-height r))))))	;what its panes say they need, :MIN-WIDTH and :MIN-HEIGHT
(defun kept-on-screen (f place a b c d) (destructuring-bind (x y w h) place (multiple-value-bind (least-w least-h) (least-size f) (let ((w (max (min least-w (- c a)) (min w (- c a)))) (h (max (min least-h (- d b)) (min h (- d b))))) (list (max (- (+ a +least-seen+) w) (min x (- c +least-seen+))) (max b (min y (- d +title-height+))) w h)))))
(defun floating-place (m f) (multiple-value-bind (a b c d) (manager-room m) (kept-on-screen f (or (frame-properties f :place) (setf (frame-properties f :place) (first-place m f a b c d))) a b c d)))
(defun place-of-frame (m f)			;where it's to be now
  (multiple-value-bind (a b c d) (manager-room m)
    (let ((half (floor (+ a c) 2)))
      (case (fills f) ((:whole) (list a b (- c a) (- d b))) ((:left) (list a b (- half a) (- d b))) ((:right) (list half b (- c half) (- d b)))
	(t (floating-place m f))))))
(defmethod own-place ((m screen-manager) f) (if (stacked-p f) (values-list (place-of-frame m f)) nil))

;;; ---- which is in front: the lines at the bottom always are, and the desktop's behind
(defmethod in-front-p ((m screen-manager) f) (let ((top (slot-value f 'top))) (eq (find-if #'(lambda (s) (typep s 'top-level-pane)) (sheet-children (sheet-parent top))) top)))
(defmethod bring-forward ((m screen-manager) f)
  (let* ((top (slot-value f 'top)) (g (sheet-parent top)) (lines (list (slot-value m 'lines) (slot-value m 'status) (slot-value m 'dock))))
    (reorder-sheets g (append lines (list top) (remove-if #'(lambda (s) (or (eq s top) (member s lines))) (sheet-children g))))
    (draw-under-corners top)))

(defvar *square* nil)				;T: as if none had round corners

;;; ---- moving one
(defun fill-with (f how)			;HOW: :WHOLE, :LEFT, :RIGHT, or NIL, as it was before
  (when (and (stacked-p f) (not (eq how (fills f)))) (setf (frame-properties f :fills) how) (layout-frame f) (fit-again f)) f)	;what's written there may want lines of another length
(defun put-frame (f x y w h)			;of another size
  (setf (frame-properties f :fills) nil (frame-properties f :place) (list x y w h)) (layout-frame f))
(defun move-frame-to (f x y)			;what's on the screen of it is moved, not drawn; only what comes to be seen is
  (let* ((top (slot-value f 'top)) (m (frame-manager f)) (g (sheet-parent top)))
    (destructuring-bind (x0 y0 w h) (place-of-frame m f)
      (setf (frame-properties f :place) (list (round x) (round y) w h) (frame-properties f :fills) nil)
      (destructuring-bind (x y w h) (place-of-frame m f)
	(setf (frame-properties f :place) (list x y w h))
	(let ((dx (- x x0)) (dy (- y y0)) (k (port-scale (port g))))
	  (if (and (= dx 0) (= dy 0)) nil
	      (with-sheets-held
		(let ((before (let ((*square* t)) (shown-region top))) (was (place-in-parent top)))
		  (setf (slot-value top 'transformation) (compose-transformations (sheet-transformation top) (make-translation-transformation dx dy))) (things-moved g)
		  (let* ((now (let ((*square* t)) (shown-region top))) (kept (if (and (rectanglep before) (rectanglep now)) (region-intersection now (transform-region (make-translation-transformation dx dy) before)) +nowhere+)))
		    (if (rectanglep kept) (multiple-value-bind (a b c d) (rectangle-edges* kept) (kernel::copy-box (graft-surface g) (round (* k (- a dx))) (round (* k (- b dy))) (round (* k (- c a))) (round (* k (- d b))) (round (* k a)) (round (* k b)))) (setq kept +nowhere+))
		    (let ((new (region-difference now kept)) (left (region-difference was (place-in-parent top))))
		      (if (eq new +nowhere+) nil (repaint-native top new)) (dispatch-repaint g (region-union left (region-difference (place-in-parent top) (cover-of top)))))))
		(note-sheet-transformation-changed top) (medium-force-output top)))))))
  f)

;;; ---- by the title
(defun title-dragged (s e)
  (let* ((f (pane-frame s)) (drag (slot-value s 'drag)) (x (pointer-event-native-x e)) (y (pointer-event-native-y e)))
    (destructuring-bind (px py at-x at-y moving) drag
      (when (or moving (> (max (abs (- x px)) (abs (- y py))) 4))
	(if (fills f)				;it's as large as it was, with the same part of the title under the pointer
	    (destructuring-bind (left top wide high) (place-of-frame (frame-manager f) f) (declare (ignore top high))
	      (destructuring-bind (x0 y0 w h) (floating-place (frame-manager f) f) (declare (ignore x0 y0)) (setq at-x (round (* w (/ (- px left) wide)))) (put-frame f (- x at-x) (- y at-y) w h))))
	(setf (slot-value s 'drag) (list px py at-x at-y t)) (move-frame-to f (- x at-x) (- y at-y))))))
(defun title-taken (s e)			;the left button went down on it, but on none of its buttons
  (let ((f (pane-frame s)))
    (when (stacked-p f)
      (if (>= (pointer-event-times e) 2) (fill-with f (if (fills f) nil :whole))
	  (destructuring-bind (left top w h) (place-of-frame (frame-manager f) f) (declare (ignore w h)) (let ((x (pointer-event-native-x e)) (y (pointer-event-native-y e))) (setf (slot-value s 'drag) (list x y (- x left) (- y top) nil))))))))
(defun title-let-go (s e)			;at an edge of the screen: it fills all of it, or that half
  (let ((drag (slot-value s 'drag)) (f (pane-frame s)))
    (setf (slot-value s 'drag) nil)
    (if (fifth drag) (multiple-value-bind (a b c) (manager-room (frame-manager f)) (let ((x (pointer-event-native-x e)) (y (pointer-event-native-y e))) (cond ((<= x (+ a 2)) (fill-with f :left)) ((>= x (- c 3)) (fill-with f :right)) ((<= y (+ b 2)) (fill-with f :whole))))))))

;;; ---- by its edges, which are the room there is round what's in it, and the title's own at the top
(defgeneric edges-at (pane x y))		;which of :LEFT, :RIGHT, :TOP and :BOTTOM the pointer's at; two of them in a corner
(defmethod edges-at :around (p x y) (declare (ignore x y)) (let ((f (pane-frame p))) (if (stacked-p f) (case (fills f) ((nil) (call-next-method)) ((:left) (intersection '(:right) (call-next-method))) ((:right) (intersection '(:left) (call-next-method))) (t nil)) nil)))	;one that fills half of the screen has only the edge in the middle
(defmethod edges-at ((p named-pane) x y)
  (with-region (a b c d) p (let ((low (>= y (- d 6)))) (append (cond ((< x (+ a (if low 24 10))) '(:left)) ((>= x (- c (if low 24 6))) '(:right))) (if (or low (and (>= y (- d 24)) (or (< x (+ a 10)) (>= x (- c 6))))) '(:bottom))))))
(defmethod edges-at ((s title-part) x y)	;its buttons are a little further in
  (with-region (a b c d) s (let ((high (< y (+ b 5)))) (append (cond ((< x (+ a (if high 24 6))) '(:left)) ((>= x (- c (if high 24 6))) '(:right))) (if (or high (and (< y (+ b 24)) (or (< x (+ a 6)) (>= x (- c 6))))) '(:top))))))
(defun sizing (p) (let ((d (slot-value p 'drag))) (if (consp (first d)) d nil)))	;(edges x y left top width height), while an edge is dragged; a title that's dragged has numbers only
(defun look-at-edges (edges) (cond ((null (cdr edges)) (if (member (car edges) '(:top :bottom)) :vertical :horizontal)) ((eq (null (member :left edges)) (null (member :bottom edges))) :lower-left) (t :lower-right)))	;a corner's look is that of the one across from it, too
(defmethod pointer-look ((p named-pane) x y) (let ((edges (or (first (sizing p)) (edges-at p x y)))) (if edges (look-at-edges edges) :default)))
(defmethod pointer-look ((s title-part) x y)
  (let ((edges (if (slot-value s 'drag) (first (sizing s)) (edges-at s x y)))) (cond (edges (look-at-edges edges)) ((or (slot-value s 'drag) (and (stacked-p (pane-frame s)) (null (title-button-at s x)))) :move) (t :default))))
(defmethod pointer-help ((p named-pane) x y) (if (edges-at p x y) *edge-help* nil))
(defun edge-taken (p e)				;true if the left button went down on one
  (let ((edges (if (eql (pointer-event-button e) +pointer-left-button+) (edges-at p (pointer-event-x e) (pointer-event-y e)) nil))) (if edges (setf (slot-value p 'drag) (list* edges (pointer-event-native-x e) (pointer-event-native-y e) (place-of-frame (frame-manager (pane-frame p)) (pane-frame p)))) nil)))
(defun edge-dragged (p e)			;the side across from it stays where it is
  (let ((f (pane-frame p)))
    (destructuring-bind (edges px py left top w h) (sizing p)
      (multiple-value-bind (least-w least-h) (least-size f)
	(multiple-value-bind (a b c d) (manager-room (frame-manager f)) (declare (ignore a c))
	  (let* ((dx (- (pointer-event-native-x e) px)) (dy (- (pointer-event-native-y e) py)) (wide (round (max least-w (cond ((member :left edges) (- w dx)) ((member :right edges) (+ w dx)) (t w)))))
		 (high (round (max least-h (cond ((member :bottom edges) (+ h dy)) ((member :top edges) (min (- h dy) (- (+ top h) b) (- d b))) (t h)))))	;its title doesn't leave the screen
		 (new (list (if (member :left edges) (- (+ left w) wide) left) (if (member :top edges) (- (+ top h) high) top) wide high)))
	    (if (equal new (frame-properties f :place)) nil (progn (apply #'put-frame f new) (medium-force-output p)))))))))
(defun edge-let-go (p) (setf (slot-value p 'drag) nil) (fit-again (pane-frame p)))
(defmethod dispatch-event ((p named-pane) (e pointer-motion-event)) (if (sizing p) (edge-dragged p e) (show-pointer-help p e)))
(defmethod dispatch-event ((p named-pane) (e pointer-button-press-event)) (edge-taken p e))
(defmethod dispatch-event ((p named-pane) (e pointer-button-release-event)) (if (sizing p) (edge-let-go p)))
(defmethod handle-event ((s title-part) (e pointer-button-release-event)) (cond ((sizing s) (edge-let-go s)) ((slot-value s 'drag) (title-let-go s e))))

;;; ---- the system menu on the desktop, where no program is that could be asked: a process of its own waits for the choice
(defmethod pointer-help ((s desktop-pane) x y) (declare (ignore x y)) '((:right "System menu")))
(defmethod handle-event ((s desktop-pane) (e pointer-motion-event)) (show-pointer-help s e))
(defmethod handle-event ((s desktop-pane) (e pointer-button-press-event))
  (if (eql (pointer-event-button e) +pointer-right-button+)
      (let ((m (port-properties (port s) 'frame-manager))) (kernel:process-run-function "System menu" #'(lambda () (let ((*application-frame* (slot-value m 'selected)) (*pointer-documentation-output* (manager-documentation m))) (system-menu s m)))))))

;;; ---- round corners and shadows. A window leaves the squares at its corners to what's below it. As the picture's shown, the kernel puts over it what's listed here: shadows, and the round part of those squares; from the hindmost window to the one in front
(defun roundness (s)				;of a window's corners, in units; 0: they're square. Without a GPU they are
  (let ((f (pane-frame s))) (cond ((or *square* (null f) (null (trait :windows)) kernel::*plain* (null (graft s)) (slot-value (graft s) 'surface)) 0) ((not (stacked-p f)) 6) ((fills f) 0) (t (trait :windows)))))
(defun corner-squares (s r) (multiple-value-bind (a b c d) (bounding-rectangle* (place-in-parent s)) (mapcar #'(lambda (l) (multiple-value-bind (x y) (values (first l) (second l)) (make-rectangle* x y (+ x r) (+ y r)))) (list (list a b) (list (- c r) b) (list a (- d r)) (list (- c r) (- d r))))))
(defmethod cover-of ((s top-level-pane)) (let ((r (roundness s)) (whole (call-next-method))) (if (eql r 0) whole (progn (dolist (q (corner-squares s r)) (setq whole (region-difference whole q))) whole))))
(defun draw-under-corners (s) (let ((r (region-difference (place-in-parent s) (cover-of s)))) (if (or (eq r +nowhere+) *laying-out* (not (sheet-viewable-p s))) nil (dispatch-repaint (sheet-parent s) r))))	;once it's somewhere else, or of another size, or there at all
(defmethod layout-frame :after ((f standard-application-frame) &optional width height) (declare (ignore width height)) (let ((top (slot-value f 'top))) (if (and top (sheet-parent top)) (with-sheets-held (draw-under-corners top)))))
(defun hides (s)				;of what's behind it, in the finished picture: a menu's own shadow lies round it, within its window
  (if (and (typep s 'menu-window) (slot-value s 'under)) (multiple-value-bind (a b c d) (bounding-rectangle* (place-in-parent s)) (let ((n (shadow-room))) (make-rectangle* (+ a n) (+ b n) (- c n) (- d n)))) (cover-of s)))
(defun finish-of (s above k)			;ABOVE: those that hide some of it. K: pixels to a unit
  (let* ((f (pane-frame s)) (r (roundness s)) (front (selected-p f)) (fade (if front 44 26)) (down (if front 8 4)) (part (* (if front 0.42 0.26) (if (< (brightness (role :background)) 0.2) 1.5 1))) (l nil))
    (multiple-value-bind (a b c d) (bounding-rectangle* (place-in-parent s))
      (labels ((px (x) (round (* k x)))
	       (put (region a b c d r color part width fade) (dolist (o above) (if (eq region +nowhere+) (return)) (setq region (region-difference region (hides o)))) (if (eq region +nowhere+) nil (dolist (q (region-set-regions region)) (multiple-value-bind (p q r2 u) (bounding-rectangle* q) (push (list (* k a) (* k b) (* k c) (* k d) (* k r) color part width (* k fade) (list (px p) (px q) (px r2) (px u))) l))))))
	(if (eq (fills f) :whole) nil
	    (let ((n (/ fade 2))) (put (region-difference (make-rectangle* (- a n) (- (+ b down) n) (+ c n) (+ d down n)) (cover-of s)) a (+ b down) c (+ d down) (max r 6) 0 part nil fade)))
	(if (eql r 0) nil
	    (loop for q in (corner-squares s r) for color in (corner-colors s) do
	      (put q a b c d r color 1 nil 0) (let ((w (if (stacked-p f) 1 2))) (put q (+ a (/ w 2)) (+ b (/ w 2)) (- c (/ w 2)) (- d (/ w 2)) (- r (/ w 2)) (role-bits :edge) 1 (* k w) 0))))))
    (nreverse l)))
(defun title-of (s) (if (typep s 'title-part) s (some #'title-of (sheet-children s))))
(defun corner-colors (s)			;what's in each: the title above, the window below
  (let ((ground (role-bits :background))) (if (stacked-p (pane-frame s)) (let ((bar (role-bits :bar))) (list bar (if (and (eq (trait :title) :left) (let ((title (title-of s))) (and title (eq (slot-value title 'lit) :close)))) #xc42b1c bar) ground ground)) (list ground ground ground ground))))
(defun finish-windows ()
  (with-sheets-held
    (setq *windows-moved* nil)
    (let* ((p (find-if #'(lambda (p) (some #'(lambda (g) (null (slot-value g 'surface))) (slot-value p 'grafts))) *ports*)) (g (and p (find-if #'(lambda (g) (null (slot-value g 'surface))) (slot-value p 'grafts)))) (above nil) (l nil))
      (if (and g (trait :windows) (not kernel::*plain*)) (dolist (s (sheet-children g)) (if (sheet-enabled-p s) (progn (if (typep s 'top-level-pane) (setq l (append (finish-of s above (port-scale p)) l))) (push s above)))))
      (setq kernel::*finish* l))))
