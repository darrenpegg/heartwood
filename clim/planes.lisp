;;; -*- Mode: Lisp; Package: CLIM -*-
;;; A pane that shows a part of an endless plane: a map, a graph of a function, a fractal. The wheel goes nearer to where the pointer is, and dragging moves it. The program only has a function that gives the picture of any part; it's called in a process of its own, so the window's never held up. Ours; CLIM 2 has nothing of the kind
(in-package "CLIM")

(defclass plane-pane (clim-stream-pane)
  ((painter :initarg :painter :initform nil :accessor plane-painter) (middle :initarg :middle :initform (list 0d0 0d0) :reader plane-middle) (across :initarg :across :initform 4d0 :reader plane-across) (smallest :initarg :smallest :initform 1d-13) (largest :initarg :largest :initform 1d6)
   (picture :initform nil) (stale :initform t) (worker :initform nil) (trouble :initform nil :reader plane-trouble) (seconds :initform nil :reader plane-seconds) (drag :initform nil)
   (squares :initarg :squares :initform nil :accessor plane-squares) (mosaic :initform nil) (anew :initform nil) (colors :initform nil) (shown :initform nil) (hands :initform nil) (box :initform nil))
					;PAINTER: a function of the pane, how many dots wide and high, X at the left, Y at the top, and how far it is from one dot to the next: gives an array of colors, #xffRRGGBB, a row after another from the top. Y goes up. MIDDLE: x and y there. ACROSS: how much of the plane the pane's width is. SECONDS: how long the last picture took. SQUARES: a number, and it's painted in squares of so many dots, on all cores, each seen as soon as it's done, and kept while the scale's the same; or a function of the step that gives that number, or NIL for all of it at once. COLORS: what's seen; SHOWN: where that is, (left top step wide high). WORKER: the process that paints, while there's something to do; BOX: where it's told things. MOSAIC and HANDS, those that help it, are its own
  (:default-initargs :text-cursor nil :end-of-line-action :allow :end-of-page-action :allow :scroll-bars nil))
(defmethod pane-scroller ((s plane-pane)) nil)
(defun plane-step (s) (/ (plane-across s) (max 1 (picture-size s))))	;from one dot to the next
(defun plane-place (s x y)			;x and y on the plane, of a place in the pane
  (multiple-value-bind (w h) (picture-size s) (multiple-value-bind (px py) (in-picture s x y) (let ((step (plane-step s))) (values (+ (first (plane-middle s)) (* step (- px (/ w 2)))) (- (second (plane-middle s)) (* step (- py (/ h 2)))))))))
(defgeneric show-plane (pane &key x y across)	;another part of it, or the same anew, if what's painted has changed
  (:method ((s plane-pane) &key x y across)
    (with-sheets-held
      (with-slots (middle stale worker smallest largest) s
	(if (or x y across) nil (setf (slot-value s 'anew) t)) (setf middle (list (float (or x (first middle)) 1d0) (float (or y (second middle)) 1d0)) stale t) (if across (setf (slot-value s 'across) (max smallest (min largest (float across 1d0)))))
	(cond (worker (kernel:send-message (slot-value s 'box) :look)) ((and (sheet-parent s) (plane-painter s)) (setf (slot-value s 'box) (kernel:make-mailbox "a plane") worker (kernel:process-run-function "Plane" 'paint-plane s (slot-value s 'box)))))))
    nil))
(defun paint-plane (s box)			;until the picture's what's wanted. What comes to BOX: :LOOK, something else is wanted; and what the hands say
  (unwind-protect
       (loop
	 (let ((view (with-sheets-held
		       (with-slots (stale worker middle mosaic anew hands) s
			 (cond ((null (sheet-parent s)) (setf worker nil) :done)
			       (stale (setf stale nil) (multiple-value-bind (w h) (picture-size s) (let ((step (plane-step s))) (list w h (- (first middle) (* step (/ w 2))) (+ (second middle) (* step (/ h 2))) step (shiftf anew nil)))))
			       ((or (and mosaic (> (mosaic-missing mosaic) 0)) (some #'(lambda (h) (> (hand-jobs h) 0)) hands)) :wait)
			       (t (setf worker nil) :done))))))
	   (cond ((eq view :done) (return))
		 ((eq view :wait) (hear-hands s box))
		 (t (let ((n (handler-case (let ((n (plane-squares s))) (if (or (null n) (integerp n)) n (funcall n (fifth view)))) (error (c) (setf (slot-value s 'trouble) c) nil)))) (if n (apply #'begin-squares s box (max 8 n) view) (apply #'paint-whole s view)))))))
    (dolist (h (shiftf (slot-value s 'hands) nil)) (kernel:send-message (hand-box h) nil))
    (with-sheets-held (if (eq (slot-value s 'worker) (kernel:current-process)) (setf (slot-value s 'worker) nil)))))
(defun as-colors (v n) (if (and (vectorp v) (>= (length v) n)) (if (typep v '(simple-array (unsigned-byte 32) (*))) v (replace (make-array n :element-type '(unsigned-byte 32)) v)) (error "The painter of a plane has to give an array of ~D colors" n)))
(defun seconds-since (from) (/ (- (get-internal-real-time) from) (float internal-time-units-per-second)))
(defun paint-whole (s w h x y step anew)
  (declare (ignore anew)) (setf (slot-value s 'mosaic) nil)
  (let* ((from (get-internal-real-time)) (new (handler-case (as-colors (funcall (plane-painter s) s w h x y step) (* w h)) (error (c) (setf (slot-value s 'trouble) c) nil))))
    (with-sheets-held
      (with-slots (trouble seconds) s
	(if new (setf trouble nil seconds (seconds-since from)))
	(if (and new (sheet-parent s)) (put-picture s new (list x y step w h)))
	(plane-to-screen s)))))
(defun put-picture (s new where)
  (with-slots (picture colors shown) s (if picture (kernel:free-surface picture)) (setf colors new shown where picture (kernel::picture-of (fourth where) (fifth where) new))))
(defun plane-to-screen (s) (if (and (sheet-parent s) (sheet-viewable-p s)) (progn (repaint-place s) (medium-force-output s))))

;;; ---- in squares. They lie in rows and columns from where the first picture at this scale began, so that one that's painted fits wherever the plane's moved to; another scale is another mosaic, and what's still painted for the last one is thrown away.
;;; The plane's process has the mosaic to itself and puts the squares in the picture. The hands, one for each core, paint them. Nothing's shared, all's said by messages: each hand is sent two squares, so that there's one waiting for it when it's done with the other, and for each that it sends back it gets the next. What's sent is numbers, and colors come back
(defvar *mosaics* 0)
(defstruct (mosaic (:constructor new-mosaic (number size step x y))) number size step x y (done (make-hash-table :test 'equal)) (doing nil) (wanted nil) (missing 0) (left 0) (top 0) (wide 0) (high 0) (from 0))	;NUMBER: another for each. X, Y: of the first dot of square (0 . 0). DONE: (column . row) -> its colors. WANTED: those to do, the nearest to the middle first. MISSING: how many that are seen aren't done. LEFT, TOP, WIDE, HIGH: what's seen, in dots from that first one
(defstruct (hand (:constructor new-hand (box))) box (jobs 0))	;one that paints: where it gets its squares, (mosaic's number, place, size, left, top, step), or NIL, that's all; and how many it has
(defun on-mosaic-p (m c) (let ((n (mosaic-size m))) (and (< (* n (car c)) (+ (mosaic-left m) (mosaic-wide m))) (> (* n (1+ (car c))) (mosaic-left m)) (< (* n (cdr c)) (+ (mosaic-top m) (mosaic-high m))) (> (* n (1+ (cdr c))) (mosaic-top m)))))
(defun copy-dots (from from-wide fx fy to to-wide tx ty w h)	;of arrays of colors, straight from word to word: whoever calls it sees to it that all of them are in both
  (declare (fixnum from-wide fx fy to-wide tx ty w h))
  (dotimes (j h to) (let ((a (+ fx (the fixnum (* (the fixnum (+ fy j)) from-wide)))) (b (+ tx (the fixnum (* (the fixnum (+ ty j)) to-wide))))) (declare (fixnum a b)) (dotimes (i w) (kernel::set-word-of (kernel::word-of from (the fixnum (+ a i))) to (the fixnum (+ b i)))))))
(defun put-square (m c v colors picture)	;where it's seen; in PICTURE too, if there's one
  (let* ((n (mosaic-size m)) (x (- (* n (car c)) (mosaic-left m))) (y (- (* n (cdr c)) (mosaic-top m))) (x0 (max 0 x)) (y0 (max 0 y)) (w (- (min (mosaic-wide m) (+ x n)) x0)) (h (- (min (mosaic-high m) (+ y n)) y0)))
    (copy-dots v n (- x0 x) (- y0 y) colors (mosaic-wide m) x0 y0 w h)
    (if picture (kernel::put-some-pixels picture x0 y0 w h (if (= w h n) v (copy-dots v n (- x0 x) (- y0 y) (make-array (* w h) :element-type '(unsigned-byte 32)) w 0 0 w h))))))
(defun all-black (n) (declare (fixnum n)) (let ((v (make-array n :element-type '(unsigned-byte 32)))) (dotimes (i n v) (kernel::set-word-of #xff000000 v i))))
(defun stand-in (old where w h x y step)	;until the squares are there: what was seen, moved, larger or smaller; black where nothing was
  (let ((new (all-black (* w h))))
    (if (null old) new
	(destructuring-bind (x1 y1 step1 w1 h1) where
	  (if (= step step1)			;only moved
	      (let* ((dx (round (- x x1) step)) (dy (round (- y1 y) step)) (fx (max 0 dx)) (fy (max 0 dy)) (tx (max 0 (- dx))) (ty (max 0 (- dy))) (wide (min (- w1 fx) (- w tx))) (high (min (- h1 fy) (- h ty)))) (return-from stand-in (if (and (> wide 0) (> high 0)) (copy-dots old w1 fx fy new w tx ty wide high) new))))
	  (flet ((places (n first n1) (let ((v (make-array n)) (k (/ step step1))) (dotimes (i n v) (let ((p (floor (+ (/ first step1) (* k i) 0.5d0)))) (setf (svref v i) (if (< -1 p n1) p -1)))))))
	    (let ((across (places w (- x x1) w1)) (down (places h (- y1 y) h1)))
	      (dotimes (j h new) (let ((p (svref down j))) (if (< p 0) nil (row-of-dots old (* p w1) new (* j w) across w))))))))))
(defun row-of-dots (from a to b across w)	;as above
  (declare (simple-vector across) (fixnum a b w))
  (dotimes (i w) (let ((p (svref across i))) (declare (fixnum p)) (if (< p 0) nil (kernel::set-word-of (kernel::word-of from (the fixnum (+ a p))) to (the fixnum (+ b i)))))))
(defun begin-squares (s box n w h x y step anew)
  (let* ((old (slot-value s 'mosaic)) (m (if (and old (not anew) (= (mosaic-step old) step) (= (mosaic-size old) n)) old (new-mosaic (incf *mosaics*) n step x y)))
	 (left (round (- x (mosaic-x m)) step)) (top (round (- (mosaic-y m) y) step)) (where (list (+ (mosaic-x m) (* step left)) (- (mosaic-y m) (* step top)) step w h))
	 (new (stand-in (slot-value s 'colors) (slot-value s 'shown) w h (first where) (second where) step)) (l nil) (most 0) (mx (+ left (/ w 2) (/ n -2))) (my (+ top (/ h 2) (/ n -2))))
    (setf (slot-value s 'mosaic) m (mosaic-left m) left (mosaic-top m) top (mosaic-wide m) w (mosaic-high m) h (mosaic-missing m) 0 (mosaic-from m) (get-internal-real-time))
    (loop for i from (floor left n) to (floor (+ left w -1) n)
	  do (loop for j from (floor top n) to (floor (+ top h -1) n)
		   do (let* ((c (cons i j)) (v (gethash c (mosaic-done m))))
			(incf most) (if v (put-square m c v new nil) (progn (incf (mosaic-missing m)) (if (member c (mosaic-doing m) :test #'equal) nil (push (cons (round (+ (expt (- (* n i) mx) 2) (expt (- (* n j) my) 2))) c) l)))))))
    (setf (mosaic-wanted m) (mapcar #'cdr (sort l #'< :key #'car))) (forget-squares m (* 4 most))
    (with-sheets-held (if (sheet-parent s) (progn (put-picture s new where) (plane-to-screen s))))
    (loop (if (>= (length (slot-value s 'hands)) (min (length (mosaic-wanted m)) (kernel:machine-number 2))) (return))
	  (let ((h (new-hand (kernel:make-mailbox "squares to paint")))) (push h (slot-value s 'hands)) (kernel:process-run-function "Squares" 'paint-squares s h box)))
    (dotimes (k 2) (dolist (h (slot-value s 'hands)) (give-squares s h (1+ k))))))
(defun give-squares (s h most)			;as many as it takes till it has that many
  (let ((m (slot-value s 'mosaic)))
    (loop (if (or (null m) (null (mosaic-wanted m)) (>= (hand-jobs h) most)) (return))
	  (let ((c (pop (mosaic-wanted m))) (n (mosaic-size m)) (step (mosaic-step m)))
	    (push c (mosaic-doing m)) (incf (hand-jobs h)) (kernel:send-message (hand-box h) (list (mosaic-number m) c n (+ (mosaic-x m) (* step n (car c))) (- (mosaic-y m) (* step n (cdr c))) step))))))
(defun forget-squares (m most)			;there are too many: those farther off than a picture's size go
  (if (<= (hash-table-count (mosaic-done m)) most) nil
      (let ((n (mosaic-size m)) (l nil)) (maphash #'(lambda (c v) (declare (ignore v)) (if (and (< (- (mosaic-left m) (mosaic-wide m)) (* n (car c)) (+ (mosaic-left m) (* 2 (mosaic-wide m)))) (< (- (mosaic-top m) (mosaic-high m)) (* n (cdr c)) (+ (mosaic-top m) (* 2 (mosaic-high m))))) nil (push c l))) (mosaic-done m)) (dolist (c l) (remhash c (mosaic-done m))))))
(defun paint-squares (s h box)			;a hand's process. It sends BOX (hand mosaic's-number place colors trouble) for each square, or (hand), if it's stopped
  (let ((over nil))
    (unwind-protect
	 (loop
	   (let ((job (kernel:receive-message (hand-box h))))
	     (if (null job) (progn (setq over t) (return)))
	     (destructuring-bind (m c n left top step) job
	       (kernel:send-message box (handler-case (list h m c (as-colors (funcall (plane-painter s) s n n left top step) (* n n)) nil) (error (e) (list h m c nil e)))))))
      (if over nil (kernel:send-message box (list h))))))
(defun hear-hands (s box)			;what's come, and puts it on the screen; but not for long at a time, as something else may be wanted
  (let ((from (get-internal-real-time)) (new nil) (message (kernel:receive-message box)))
    (loop (if (eq message :look) (return)) (if (apply #'square-done s message) (setq new t)) (if (> (seconds-since from) 0.01) (return))
	  (multiple-value-bind (next there) (kernel:receive-message box 0) (if there (setq message next) (return))))
    (if new (with-sheets-held (plane-to-screen s)))))
(defun square-done (s h &optional number c v wrong)	;true, if it's seen
  (let* ((now (slot-value s 'mosaic)) (m (if (and now (eql number (mosaic-number now))) now nil)))
    (if number (decf (hand-jobs h)) (setf (slot-value s 'hands) (remove h (slot-value s 'hands)) m now wrong (make-condition 'simple-error :format-control "A process that painted it was stopped")))
    (if m (setf (mosaic-doing m) (remove c (mosaic-doing m) :test #'equal)))
    (prog1
	(cond ((null m) nil)		;the scale's another by now
	      (wrong (setf (slot-value s 'trouble) wrong (mosaic-wanted m) nil (mosaic-missing m) 0) t)
	      (t (setf (gethash c (mosaic-done m)) v)
		 (when (and (> (mosaic-missing m) 0) (on-mosaic-p m c))
		   (with-sheets-held (put-square m c v (slot-value s 'colors) (slot-value s 'picture)))
		   (if (= 0 (decf (mosaic-missing m))) (setf (slot-value s 'trouble) nil (slot-value s 'seconds) (seconds-since (mosaic-from m)))) t)))
      (if (member h (slot-value s 'hands)) (give-squares s h 2)))))
(defun plane-painted (s &optional (most 20))	;waits until it's all there, MOST seconds; then what went wrong, or NIL
  (let ((from (get-internal-real-time))) (show-plane s) (loop (if (null (slot-value s 'worker)) (return (plane-trouble s))) (if (> (- (get-internal-real-time) from) (* most internal-time-units-per-second)) (return "It isn't painted yet")) (kernel:process-sleep 0.01))))
(defmethod draw-behind ((s plane-pane) m)
  (multiple-value-bind (a b) (bounding-rectangle* (sheet-region s))
    (with-slots (picture trouble worker stale) s
      (if picture (medium-draw-picture* m picture a b))
      (if (or (null picture) (multiple-value-bind (w h) (picture-size s) (or (/= w (kernel:surface-width picture)) (/= h (kernel:surface-height picture))))) (if (and (null worker) (or stale (null trouble))) (show-plane s :x (first (plane-middle s)))))
      (if trouble (with-drawing-state (m ink (role :danger)) (medium-draw-text* m (format nil (kernel:tr "It can't be painted: ~A" :format) (condition-text trouble)) (+ a 10) (+ b 20) 0 nil :left :baseline nil nil nil))))))
(defmethod note-sheet-degrafted :after ((s plane-pane)) (with-sheets-held (let ((p (slot-value s 'picture))) (if p (progn (setf (slot-value s 'picture) nil (slot-value s 'stale) t) (kernel:free-surface p))))))
(defmethod window-clear ((s plane-pane)) (with-sheets-held (stream-clear s) (window-refresh s)) nil)

;;; ---- the wheel, and dragging with the middle button, or Option and the left one, as in 3D views
(defgeneric plane-nearer (pane factor &optional x y)	;what's at X, Y in the pane stays there
  (:method ((s plane-pane) factor &optional x y)
    (with-sheets-held
      (multiple-value-bind (px py) (if x (plane-place s x y) (values (first (plane-middle s)) (second (plane-middle s))))
	(let* ((old (plane-across s)) (new (max (slot-value s 'smallest) (min (slot-value s 'largest) (* old factor)))) (k (/ new old))) (show-plane s :x (+ px (* k (- (first (plane-middle s)) px))) :y (+ py (* k (- (second (plane-middle s)) py))) :across new))))))
(defmethod dispatch-event ((s plane-pane) (e pointer-scroll-event)) (let ((n (pointer-event-delta-y e))) (if (= n 0) nil (plane-nearer s (exp (* -0.12d0 (max -10 (min 10 n)))) (pointer-event-x e) (pointer-event-y e)))))
(defmethod dispatch-event ((s plane-pane) (e pointer-button-press-event)) (if (member (scene-gesture e) '(:turn :slide)) (setf (slot-value s 'drag) (list (pointer-event-x e) (pointer-event-y e))) (call-next-method)))
(defmethod dispatch-event ((s plane-pane) (e pointer-motion-event))
  (let ((d (slot-value s 'drag)))
    (if (or (null d) (typep e '(or pointer-enter-event pointer-exit-event))) (call-next-method)
	(multiple-value-bind (x0 y0) (plane-place s (first d) (second d)) (multiple-value-bind (x y) (plane-place s (pointer-event-x e) (pointer-event-y e)) (setf (slot-value s 'drag) (list (pointer-event-x e) (pointer-event-y e))) (show-plane s :x (- (first (plane-middle s)) (- x x0)) :y (- (second (plane-middle s)) (- y y0))))))))
(defmethod dispatch-event ((s plane-pane) (e pointer-button-release-event)) (if (slot-value s 'drag) (if (eql 0 (pointer-button-state (port-pointer (port s)))) (setf (slot-value s 'drag) nil)) (call-next-method)))
(defmethod more-help ((s plane-pane)) (kernel:tr "Wheel: nearer or farther. Dragging Mouse-M moves it." :documentation))
(defpackage "PLANES" (:import-from "CLIM" #:plane-pane #:plane-painter #:plane-middle #:plane-across #:plane-step #:plane-place #:plane-nearer #:plane-painted #:plane-trouble #:plane-seconds #:plane-squares #:show-plane) (:export #:plane-pane #:plane-painter #:plane-middle #:plane-across #:plane-step #:plane-place #:plane-nearer #:plane-painted #:plane-trouble #:plane-seconds #:plane-squares #:show-plane))
