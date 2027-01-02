;;; -*- Mode: Lisp; Package: CLIM -*-
;;; How the parts of a window are drawn in skins that aren't Classic: round corners, shadows, a title above, activities to be clicked on below. Programs know nothing of it: they ask for a button, and (TRAIT :CORNER) and its like, in skins.lisp, say what one's like. Drawn after what anyone can see of other systems; ours
(in-package "CLIM")

(defun tint (role part) (faded (role role) part))	;laid over what's there
(defmacro with-region ((a b c d) sheet &body body) `(multiple-value-bind (,a ,b ,c ,d) (bounding-rectangle* (sheet-region ,sheet)) (declare (ignorable ,a ,b ,c ,d)) ,@body))

;;; ---- gadgets
(defun soft-button (g)
  (with-region (a b c d) g
    (let* ((r (trait :corner)) (on (slot-value g 'active)) (main (and on (push-button-show-as-default-p g))) (a (+ a 3/2)) (b (+ b 3/2)) (c (- c 3/2)) (d (- d 3/2)))
      (draw-rounded* g a b c d r :ink (role (cond (main :accent) (on :button) (t :panel))))
      (if (or (press-shown-p g) (slot-value g 'armed)) (draw-rounded* g a b c d r :ink (tint (if main :accent-text :foreground) (if (press-shown-p g) 0.2 0.08))))
      (if main nil (draw-rounded* g a b c d r :filled nil :ink (role :button-edge)))
      (draw-label g (+ a 8) b (- c 8) d (role (cond (main :accent-text) (on :foreground) (t :disabled)))))))
(defun soft-toggle (g)
  (with-region (a b c d) g
    (let* ((x (+ a 9)) (y (/ (+ b d) 2)) (active (slot-value g 'active)) (on (if (press-shown-p g) (not (gadget-value g)) (gadget-value g))) (one (eq (toggle-button-indicator-type g) :one-of)) (r (if one 7 (min 4 (trait :corner)))))
      (draw-rounded* g (- x 7) (- y 7) (+ x 7) (+ y 7) r :ink (role (cond ((not active) :disabled) (on :accent) (t :button)))) (if (slot-value g 'armed) (draw-rounded* g (- x 7) (- y 7) (+ x 7) (+ y 7) r :ink (tint :foreground 0.1)))
      (cond ((not on) (draw-rounded* g (- x 13/2) (- y 13/2) (+ x 13/2) (+ y 13/2) r :filled nil :ink (role :rule))) (one (draw-circle* g x y 3 :ink (role :accent-text)))
	    (t (draw-line* g (- x 7/2) (+ y 1/4) (- x 1) (+ y 11/4) :line-thickness 3/2 :line-cap-shape :round :ink (role :accent-text)) (draw-line* g (- x 1) (+ y 11/4) (+ x 7/2) (- y 5/2) :line-thickness 3/2 :line-cap-shape :round :ink (role :accent-text))))
      (draw-label g (+ a 22) b (- c 2) d (gadget-ink g)))))
(defun soft-slider (g from to across k down)
  (flet ((box (l1 a1 l2 a2 r ink) (if down (draw-rounded* g a1 l1 a2 l2 r :ink ink) (draw-rounded* g l1 a1 l2 a2 r :ink ink))) (disk (r ink &optional (filled t)) (if down (draw-circle* g across k r :ink ink :filled filled) (draw-circle* g k across r :ink ink :filled filled))))
    (let ((busy (or (slot-value g 'drag) (slot-value g 'lit))))
      (box (min from to) (- across 2) (max from to) (+ across 2) 2 (role :thumb)) (box (min from k) (- across 2) (max from k) (+ across 2) 2 (role (if (slot-value g 'active) :accent :disabled)))
      (if (eq (trait :knob) :ring) (progn (disk 7 (role :button)) (disk 13/2 (role :button-edge) nil) (disk (if busy 5 4) (role (if (slot-value g 'active) :accent :disabled))))
	  (let ((x (if down across k)) (y (if down k across))) (draw-rounded* g (- x 6) (- y 5) (+ x 6) (+ y 7) 6 :fade 4 :ink (faded +black+ 0.3)) (disk 6 +white+) (disk 6 (role :button-edge) nil))))))
(defun soft-bar (b at size room n)
  (if (< size room) (let ((from (+ (round at) 1)) (to (- (round (+ at size)) 1)) (l (/ (- n 6) 2)) (drag (slot-value b 'drag))) (flet ((thumb (ink) (if (eq (slot-value b 'way) :x) (draw-rounded* b from l to (+ l 6) 3 :ink ink) (draw-rounded* b l from (+ l 6) to 3 :ink ink)))) (thumb (role :thumb)) (if drag (thumb (tint :foreground 0.25)))))))
(defun soft-frame (g)				;round a text field
  (with-region (a b c d) g
    (let ((r (trait :corner)) (typing (slot-value g 'typing)))
      (with-output-recording-options (g :record nil)
	(draw-rounded* g (+ a 1/2) (+ b 1/2) (- c 1/2) (- d 1/2) r :filled nil :ink (role :button-edge))
	(if typing (if (eq (trait :field) :ring) (draw-rounded* g (+ a 1) (+ b 1) (- c 1) (- d 1) r :filled nil :line-thickness 2 :ink (role :accent)) (draw-rounded* g (+ a 2) (- d 2) (- c 2) d 1 :ink (role :accent))))))))
(defmethod fill-behind ((g text-part) m x1 y1 x2 y2)
  (if (null (trait :corner)) (call-next-method)
      (with-region (a b c d) g (with-drawing-state (m ink (role :background)) (medium-draw-rectangle* m x1 y1 x2 y2 t)) (with-drawing-state (m ink +background-ink+) (medium-draw-rounded* m a b c d (trait :corner) t 0)))))

;;; ---- menus and questions. The room for the shadow is the window's too; what was on the screen there is kept in UNDER, and drawn first whenever some of it is drawn
(defun shadow-room () (or (trait :shadow) 0))
(defun keep-under (s left top w h) (if (trait :shadow) (let ((k (port-scale (port s)))) (with-sheets-held (setf (slot-value s 'under) (kernel::part-picture (graft-surface (graft s)) (round (* k left)) (round (* k top)) (ceiling (* k w)) (ceiling (* k h))))))))
(defun let-go-under (s) (let ((p (slot-value s 'under))) (when p (setf (slot-value s 'under) nil) (kernel:free-surface p))))
(defmethod fill-behind ((s menu-window) m x1 y1 x2 y2)
  (declare (ignore x1 y1 x2 y2))
  (if (null (slot-value s 'under)) (call-next-method)
      (with-region (a b c d) s
	(let* ((n (shadow-room)) (r (trait :menu-corner)) (a1 (+ a n)) (b1 (+ b n)) (c1 (- c n)) (d1 (- d n)))
	  (multiple-value-bind (x y) (transform-position (slot-value m 'device) a b) (paint m #'(lambda (into bits) (declare (ignore bits)) (kernel:draw-picture into (slot-value s 'under) (round x) (round y) 1 t))))
	  (with-drawing-state (m ink (faded +black+ 0.32)) (medium-draw-rounded* m a1 (+ b1 3) c1 (+ d1 3) r t (* 2 (- n 4))))
	  (with-drawing-state (m ink +background-ink+) (medium-draw-rounded* m a1 b1 c1 d1 r t 0))
	  (with-drawing-state (m ink (role :edge) line-style +default-line-style+) (medium-draw-rounded* m (+ a1 1/2) (+ b1 1/2) (- c1 1/2) (- d1 1/2) r nil 0))))))
(defmethod highlight-box ((s menu-window) r)
  (if (and (slot-value s 'under) (slot-value s 'wide)) (multiple-value-bind (a b c d) (call-next-method) (declare (ignore a c)) (with-region (p q r u) s (values (+ p (shadow-room) 5) (- b 2) (- r (shadow-room) 5) (+ d 2)))) (call-next-method)))

;;; ---- the title above an activity, with what puts it away
(defclass title-part (immediate-sheet-input-mixin basic-pane immediate-repainting-mixin permanent-medium-sheet-output-mixin sheet-multiple-child-mixin basic-sheet) ((lit :initform nil) (drag :initform nil)) (:default-initargs :text-style '(:interface nil nil) :background (role :bar) :foreground (role :bar-text)))
(defconstant +title-height+ 34)
(defclass named-pane (label-pane) ((title :initform nil) (drag :initform nil)))	;its name below it, or a title above. DRAG, here and in the title: see windows.lisp
(defmethod initialize-instance :after ((p named-pane) &key &allow-other-keys) (setf (slot-value p 'title) (adopt-part p (make-instance 'title-part :frame (pane-frame p)))))
(defmethod edges ((p named-pane)) (if (trait :title) (values 10 (+ +title-height+ 6) (if (trait :windows) 8 6) (if (trait :windows) 8 4)) (call-next-method)))
(defmethod allocate-space :after ((p named-pane) w h) (declare (ignore h)) (let ((s (slot-value p 'title))) (if (trait :title) (progn (place-part s 0 0 w +title-height+) (setf (sheet-enabled-p s) t)) (setf (sheet-enabled-p s) nil))))
(defmethod draw-pane ((p named-pane)) (if (trait :title) nil (call-next-method)))
(defun title-buttons (s)			;(what from to) for each
  (with-region (a b c d) s (case (trait :title) ((:center) (append '((:close 11 29) (:hide 31 49)) (if (stacked-p (pane-frame s)) '((:fill 51 69)) nil))) ((:round) (append (list (list :close (- c 34) (- c 6)) (list :hide (- c 98) (- c 70))) (if (stacked-p (pane-frame s)) (list (list :fill (- c 66) (- c 38))) nil))) (t (append (list (list :close (- c 46) c) (list :hide (- c 138) (- c 92))) (if (stacked-p (pane-frame s)) (list (list :fill (- c 92) (- c 46))) nil))))))
(defun title-button-at (s x) (first (find-if #'(lambda (l) (and (<= (second l) x) (< x (third l)))) (title-buttons s))))
(defmethod repaint-sheet ((s title-part) region)
  (declare (ignore region))
  (with-region (a b c d) s
    (let* ((name (label-text (sheet-parent s))) (y (/ (+ b d) 2)) (lit (slot-value s 'lit)) (front (selected-p (pane-frame s))) (ink (role (if front :bar-text :faint))))
      (draw-rectangle* s a b c d :ink +background-ink+)
      (case (trait :title)
	((:center) (with-text-face (s :bold) (draw-text* s name (/ (+ a c) 2) y :align-x :center :align-y :center :ink ink))
		 (loop for x in '(20 40 60) for color in (list (make-rgb-color 1.0 0.37 0.34) (make-rgb-color 1.0 0.74 0.18) (if (stacked-p (pane-frame s)) (make-rgb-color 0.16 0.78 0.25) nil)) do (draw-circle* s x y 6 :ink (or color (role :thumb))) (draw-circle* s x y 6 :filled nil :line-thickness 1/2 :ink (faded +black+ 0.2)))
		 (if lit (let ((ink (faded +black+ 0.6))) (draw-line* s 35/2 (- y 5/2) 45/2 (+ y 5/2) :ink ink) (draw-line* s 35/2 (+ y 5/2) 45/2 (- y 5/2) :ink ink) (draw-line* s 37 y 43 y :ink ink) (if (stacked-p (pane-frame s)) (progn (draw-line* s 57 y 63 y :ink ink) (draw-line* s 60 (- y 3) 60 (+ y 3) :ink ink))))))
	((:round) (with-text-face (s :bold) (draw-text* s name (/ (+ a c) 2) y :align-x :center :align-y :center :ink ink))
	 (dolist (l (title-buttons s)) (let ((x (/ (+ (second l) (third l)) 2))) (draw-circle* s x y 11 :ink (tint :bar-text (if (eq lit (first l)) 0.2 0.1)))
	   (ecase (first l) ((:close) (draw-line* s (- x 4) (- y 4) (+ x 4) (+ y 4) :ink ink) (draw-line* s (- x 4) (+ y 4) (+ x 4) (- y 4) :ink ink)) ((:hide) (draw-line* s (- x 4) (+ y 4) (+ x 4) (+ y 4) :ink ink)) ((:fill) (draw-rounded* s (- x 9/2) (- y 9/2) (+ x 9/2) (+ y 9/2) 1 :filled nil :ink ink))))))
	(t (let ((x (- c 23)))
	    (draw-text* s name (+ a 16) y :align-y :center :ink ink) (case lit ((:close) (draw-rectangle* s (- c 46) b c (- d 1) :ink (make-rgb-color 0.77 0.17 0.11))) ((:hide) (draw-rectangle* s (- c 138) b (- c 92) (- d 1) :ink (tint :bar-text 0.1))) ((:fill) (draw-rectangle* s (- c 92) b (- c 46) (- d 1) :ink (tint :bar-text 0.1))))
	    (let ((ink (if (eq lit :close) +white+ (role :bar-text)))) (draw-line* s (- x 5) (- y 5) (+ x 5) (+ y 5) :ink ink) (draw-line* s (- x 5) (+ y 5) (+ x 5) (- y 5) :ink ink))
	    (draw-rounded* s (- x 51) (- y 5) (- x 41) (+ y 5) 1 :filled nil :ink (role (if (stacked-p (pane-frame s)) :bar-text :disabled))) (draw-line* s (- x 97) y (- x 87) y :ink (role :bar-text)))))
      (draw-rectangle* s a (- d 1) c d :ink (role :border)))))
(defun titles-again (m)				;another is in front
  (if (trait :title) (dolist (f (slot-value m 'frames)) (labels ((look-in (s) (if (typep s 'title-part) (repaint-place s) (if (typep s 'composite-pane) (mapc #'look-in (sheet-children s)))))) (if (slot-value f 'top) (look-in (slot-value f 'top)))))))
(defparameter *edge-help* '((:left "Drag, to make it larger or smaller")))
(defmethod pointer-help ((s title-part) x y) (case (if (edges-at s x y) :edge (title-button-at s x)) ((:edge) *edge-help*) ((:close) '((:left "Close this activity"))) ((:hide) '((:left "Put it away; it goes on, and comes back when it's selected"))) ((:fill) '((:left "Fill the screen, or as large as it was again"))) (t (if (stacked-p (pane-frame s)) '((:left "Drag it, to a side of the screen to fill that half; or click twice to fill it all")) nil))))
(defmethod handle-event ((s title-part) (e pointer-motion-event)) (cond ((sizing s) (edge-dragged s e)) ((slot-value s 'drag) (title-dragged s e)) (t (show-pointer-help s e))) (let ((lit (if (or (typep e 'pointer-exit-event) (sizing s) (edges-at s (pointer-event-x e) (pointer-event-y e))) nil (title-button-at s (pointer-event-x e))))) (if (eq lit (slot-value s 'lit)) nil (progn (setf (slot-value s 'lit) lit *windows-moved* t) (repaint-place s) (medium-force-output s)))))
(defmethod handle-event ((s title-part) (e pointer-button-press-event)) (if (and (eql (pointer-event-button e) +pointer-left-button+) (not (edge-taken s e))) (case (title-button-at s (pointer-event-x e)) ((:close) (close-frame (pane-frame s))) ((:hide) (setf (slot-value s 'lit) nil) (shrink-frame (pane-frame s))) ((:fill) (fill-with (pane-frame s) (if (fills (pane-frame s)) nil :whole))) (t (title-taken s e)))))
(defgeneric would-lose (frame) (:method (f) (declare (ignore f)) nil))	;a list of texts: what would be gone if this one were closed
(defun close-frame (f)				;asked for by the process that gives out the events: a question needs one of its own
  (let ((lost (would-lose f)) (m (frame-manager f)))
    (if (null lost) (frame-exit f)
	(kernel:process-run-function "Closing" #'(lambda () (let ((*application-frame* f) (*pointer-documentation-output* (manager-documentation m))) (if (ask-in-the-middle (find-graft :port (port m)) (cons (format nil (kernel:tr "Close ~A?" :format) (kernel:numbered-tr (frame-pretty-name f))) lost) '(("Close" :value t :documentation "What isn't kept is lost") ("Stay" :value nil :documentation "Go on as before; also Escape"))) (frame-exit f)))))) nil))

;;; ---- activities at the bottom, or at the left side, each with the letter that selects it after F1
(defparameter *tile-colors* '(#x0078d4 #x7a4fc0 #xc83c12 #x107c10 #xb4307f #x9a5a00 #x03787c #x5b5fc7 #xa4262c #x486860))
(defun draw-icon* (s a x y size &optional color)	;an activity's, its corner there: its drawing, or else a tile with its letter
  (let ((d (icon-of a)) (k (/ size 2)))
    (if d (draw-drawing* s d x y size size)
	(progn (draw-rounded* s x y (+ x size) (+ y size) (/ size 4) :ink (color-of-bits (or color (nth (rem (or (position a *activities*) 0) (length *tile-colors*)) *tile-colors*))))
	       (draw-text* s (if (first a) (string (first a)) (subseq (second a) 0 1)) (+ x k) (+ y k) :align-x :center :align-y :center :text-style (list :interface :bold (max 7 (round (* size 15/32)))) :ink +white+)))))
(defconstant +tile+ 30) (defconstant +tile-step+ 42)
(defun tiles-from (s) (- (floor (bounding-rectangle-width (sheet-region s)) 2) (floor (* +tile-step+ (length *activities*)) 2)))
(defun side-step (s) (min 46 (floor (- (bounding-rectangle-height (sheet-region s)) 12) (max 1 (length *activities*)))))	;those at the side come nearer to each other if the screen's low
(defun tile-at (s x y) (let ((i (if (eq (trait :tasks) :side) (if (eq s (slot-value (port-properties (port s) 'frame-manager) 'dock)) (floor (- y 6) (side-step s)) -1) (floor (- x (tiles-from s)) +tile-step+)))) (if (<= 0 i (1- (length *activities*))) (nth i *activities*) nil)))
(defun tasks-now (m) (let ((front (slot-value m 'selected))) (mapcar #'(lambda (a) (cond ((and front (typep front (third a))) :front) ((find-if #'(lambda (f) (and (typep f (third a)) (slot-value f 'process))) (slot-value m 'frames)) :there) (t nil))) *activities*)))
(defun draw-status (m s now)			;and the activities, if they're there too
  (destructuring-bind (time user package doing name) now (declare (ignore name))
    (let* ((side (eq (trait :tasks) :side)) (w (bounding-rectangle-width (sheet-region s))) (h (bounding-rectangle-height (sheet-region s))) (y (if side (/ h 2) (- (floor h 2) 1))) (time (string-trim "[]" time)) (state (format nil "~A  ~A" package doing)))
      (draw-rectangle* s 0 0 w h :ink (role :shelf)) (if side nil (draw-tasks m s))
      (if side (progn (with-text-face (s :bold) (draw-text* s time (/ w 2) y :align-x :center :align-y :center :ink (role :shelf-text))) (draw-text* s user (- w 14) y :align-x :right :align-y :center :ink (role :shelf-text)))
	  (draw-text* s time (- w 14) y :align-x :right :align-y :center :ink (role :shelf-text)))
      (draw-text* s state 14 y :align-y :center :ink (if side (faded (role :shelf-text) 0.75) (role :faint))))))
(defun draw-side-tasks (m s)
  (let* ((w (bounding-rectangle-width (sheet-region s))) (h (bounding-rectangle-height (sheet-region s))) (step (side-step s)) (half (min 18 (- (floor step 2) 2))) (cx (/ w 2)) (lit (slot-value s 'lit)))
    (draw-rectangle* s 0 0 w h :ink (role :shelf))
    (loop for a in *activities* for state in (tasks-now m) for i from 0
	  do (let ((y (+ 6 (* i step) (/ step 2)))) (if (or (eq state :front) (eq a lit)) (draw-rounded* s (- cx half 2) (- y half 2) (+ cx half 2) (+ y half 2) 8 :ink (tint :shelf-text (if (eq state :front) 0.25 0.12))))
	       (draw-icon* s a (- cx half -2) (- y half -2) (* 2 (- half 2)))
	       (if state (draw-circle* s 4 y 5/2 :ink (role :lit)))))))
(defun draw-tasks (m s)				;on the status pane, or the one at the side
  (if (eq (trait :tasks) :side) (return-from draw-tasks (draw-side-tasks m s)))
  (let* ((w (bounding-rectangle-width (sheet-region s))) (h (bounding-rectangle-height (sheet-region s))) (y (- (floor h 2) 1)) (x (tiles-from s)) (dock (eq (trait :tasks) :dock)) (n (length *activities*)) (half (floor +tile+ 2)) (lit (slot-value s 'lit)))
    (if dock (progn (draw-rounded* s (- x 6) 2 (+ x (* n +tile-step+) 6) (- h 3) 12 :ink (role :panel)) (draw-rounded* s (- x 11/2) 5/2 (+ x (* n +tile-step+) 11/2) (- h 7/2) 12 :filled nil :ink (role :edge))))
    (loop for a in *activities* for state in (tasks-now m) for i from 0
	  do (let ((cx (+ x (* i +tile-step+) (floor +tile-step+ 2))))
	       (if (and (not dock) (or (eq state :front) (eq a lit))) (draw-rounded* s (- cx 20) (- y 20) (+ cx 20) (+ y 20) 5 :ink (tint :bar-text (if (eq state :front) 0.1 0.05))))
	       (draw-icon* s a (- cx half) (- y half) +tile+) (if (and dock (eq a lit)) (draw-rounded* s (- cx half) (- y half) (+ cx half) (+ y half) 8 :ink (faded +white+ 0.2)))
	       (if state (if dock (draw-circle* s cx (- h 13/2) 3/2 :ink (role :bar-text)) (let ((k (if (eq state :front) 8 3))) (draw-rounded* s (- cx k) (- h 4) (+ cx k) (- h 1) 3/2 :ink (role (if (eq state :front) :accent :faint))))))))))
(defmethod dispatch-event ((s status-pane) e) (handle-event s e))	;nobody reads from it: whoever gives out the events does it
(defmethod handle-event ((s status-pane) (e pointer-motion-event))
  (let* ((m (port-properties (port s) 'frame-manager)) (a (if (or (null (trait :tasks)) (typep e 'pointer-exit-event)) nil (tile-at s (pointer-event-x e) (pointer-event-y e)))))
    (when (not (eq a (slot-value s 'lit))) (setf (slot-value s 'lit) a) (if a (show-help (slot-value m 'lines) (list (format nil (kernel:tr "Mouse-L: ~A; also F1, then ~A." :format) (kernel:tr-if-known (second a)) (first a)) (kernel:tr "With Shift, a new one." :documentation))) (nothing-pointed-at (slot-value m 'lines))) (setf (slot-value m 'shown) nil) (show-status m))))
(defmethod handle-event ((s status-pane) (e pointer-button-press-event))
  (let ((a (if (trait :tasks) (tile-at s (pointer-event-x e) (pointer-event-y e)) nil))) (if a (select-activity (port-properties (port s) 'frame-manager) (third a) (logtest (event-modifier-state e) +shift-key+)))))
