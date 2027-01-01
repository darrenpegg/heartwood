;;; -*- Mode: Lisp; Package: CLIM -*-
;;; Mediums: chapters 8.3, 10 and 12 of the CLIM 2 specification, from which this was written. Medium and port are one layer here, as the specification itself advises. This is the file that knows Heartwood's 2D layer (graphics/draw.lisp).
;;; A medium draws on a surface. Its coordinates go through the user's transformation, then through the device's, to pixels; a unit is a point, two pixels on the displays Macs have.
;;; Not yet: a many-cornered line in a translucent or flipping ink is drawn twice where its pieces meet
(in-package "CLIM")

(define-protocol-class port () portp)
(defgeneric port (object) (:method (x) (declare (ignore x)) nil))
(defclass basic-port (port) ((scale :initarg :scale :initform 2 :reader port-scale) (mappings :initform (make-hash-table :test 'eq)) (fonts :initform nil) (fonts-turn :initform nil)))	;SCALE: pixels to a unit. MAPPINGS: a text style's font, where a program said which. FONTS: those found, as the skin has them
(defgeneric contrasting-dash-pattern-limit (port) (:method (p) (declare (ignore p)) 10)) (defgeneric contrasting-inks-limit (port) (:method (p) (declare (ignore p)) 12))
(define-protocol-class medium () mediump)
(defclass basic-medium (medium)
  ((port :initarg :port :reader port) (surface :initarg :surface) (foreground :initform +black+ :initarg :foreground :reader medium-foreground) (background :initform +white+ :initarg :background :reader medium-background)
   (ink :initform +foreground-ink+ :reader medium-ink) (bits :initform nil) (known :initform nil) (turn :initform 0)	;BITS: the ink for the 2D layer, if KNOWN is that ink, and TURN still the skin's
   (user :initform +identity-transformation+ :reader medium-transformation) (device :initform +identity-transformation+ :initarg :device :reader medium-device-transformation) (whole :initform nil)	;both, or NIL
   (clip :initform +everywhere+) (visible :initform +everywhere+ :initarg :visible) (boxes :initform nil)	;CLIP in the medium's coordinates, VISIBLE in pixels. BOXES: both, as (left top right bottom) in whole pixels, or :ALL, or NIL: to be worked out
   (line-style :initform +default-line-style+ :reader medium-line-style) (text-style :initform +no-text-style+ :reader medium-text-style) (default-text-style :initform *default-text-style* :reader medium-default-text-style) (merged :initform nil)))
(defgeneric medium-of (x) (:method ((m medium)) m))	;of a sheet or a stream, the medium it draws with
(defmacro define-medium-parts (&rest names) `(progn ,@(mapcar #'(lambda (n) `(defmethod ,n (x) (,n (medium-of x)))) names) ,@(mapcar #'(lambda (n) `(progn (defgeneric (setf ,n) (new x)) (defmethod (setf ,n) (new x) (setf (,n (medium-of x)) new)))) names)))
(define-medium-parts medium-foreground medium-background medium-ink medium-transformation medium-device-transformation medium-clipping-region medium-line-style medium-text-style medium-default-text-style)
(defmethod (setf medium-foreground) (new (m basic-medium)) (setf (slot-value m 'known) nil (slot-value m 'foreground) new)) (defmethod (setf medium-background) (new (m basic-medium)) (setf (slot-value m 'known) nil (slot-value m 'background) new))
(defmethod (setf medium-ink) (new (m basic-medium)) (setf (slot-value m 'ink) new))
(defmethod (setf medium-transformation) (new (m basic-medium)) (setf (slot-value m 'whole) nil (slot-value m 'user) new)) (defmethod (setf medium-device-transformation) (new (m basic-medium)) (setf (slot-value m 'whole) nil (slot-value m 'boxes) nil (slot-value m 'device) new))
(defmethod medium-clipping-region ((m basic-medium)) (untransform-region (slot-value m 'user) (slot-value m 'clip)))
(defmethod (setf medium-clipping-region) (new (m basic-medium)) (setf (slot-value m 'boxes) nil (slot-value m 'clip) (transform-region (slot-value m 'user) new)) new)
(defun set-visible (m region) (setf (slot-value m 'boxes) nil (slot-value m 'visible) region))
(defmethod (setf medium-line-style) (new (m basic-medium)) (setf (slot-value m 'line-style) new))
(defmethod (setf medium-text-style) (new (m basic-medium)) (setf (slot-value m 'merged) nil (slot-value m 'text-style) (parse-text-style new))) (defmethod (setf medium-default-text-style) (new (m basic-medium)) (setf (slot-value m 'merged) nil (slot-value m 'default-text-style) (parse-text-style new)))
(defgeneric medium-merged-text-style (medium) (:method (x) (medium-merged-text-style (medium-of x))) (:method ((m basic-medium)) (or (slot-value m 'merged) (setf (slot-value m 'merged) (merge-text-styles (slot-value m 'text-style) (slot-value m 'default-text-style))))))
(defun medium-current-text-style (medium) (medium-merged-text-style medium))
(defun whole-transformation (m) (or (slot-value m 'whole) (setf (slot-value m 'whole) (compose-transformations (slot-value m 'device) (slot-value m 'user)))))

;;; ---- for a while
(defgeneric invoke-with-drawing-options (medium continuation &rest drawing-options)
  (:method (x continuation &rest options) (apply #'invoke-with-drawing-options (medium-of x) #'(lambda (m) (declare (ignore m)) (funcall continuation x)) options))
  (:method ((m basic-medium) continuation &rest options)
    (with-slots (ink user whole clip boxes line-style text-style merged) m
      (let ((old-ink ink) (old-user user) (old-whole whole) (old-clip clip) (old-boxes boxes) (old-line line-style) (old-text text-style) (old-merged merged) (region nil) (line nil) (line-parts nil) (text nil) (family nil) (face nil) (size nil))
	(unwind-protect
	     (progn
	       (do ((l options (cddr l))) ((null l))
		 (let ((v (cadr l)))
		   (case (car l)
		     ((:ink) (if v (setf ink v))) ((:transformation) (if v (setf user (compose-transformations user v) whole nil))) ((:clipping-region) (setq region v)) ((:line-style) (setq line v)) ((:text-style) (setq text v))
		     ((:text-family) (setq family v)) ((:text-face) (setq face v)) ((:text-size) (setq size v))
		     ((:line-unit) (setq line-parts (list* :unit v line-parts))) ((:line-thickness) (setq line-parts (list* :thickness v line-parts))) ((:line-joint-shape) (setq line-parts (list* :joint-shape v line-parts))) ((:line-cap-shape) (setq line-parts (list* :cap-shape v line-parts))) ((:line-dashes) (setq line-parts (list* :dashes v line-parts)))
		     (t (error "~S isn't a drawing option" (car l))))))
	       (if region (setf clip (region-intersection (transform-region user region) clip) boxes nil))
	       (if line (setf line-style line))
	       (if line-parts (setf line-style (apply #'make-line-style (append line-parts (list :unit (line-style-unit line-style) :thickness (line-style-thickness line-style) :joint-shape (line-style-joint-shape line-style) :cap-shape (line-style-cap-shape line-style) :dashes (line-style-dashes line-style))))))
	       (if text (setf text-style (merge-text-styles text text-style) merged nil)) (if (or family face size) (setf text-style (merge-text-styles (make-text-style family face size) text-style) merged nil))
	       (funcall continuation m))
	  (setf ink old-ink user old-user whole old-whole clip old-clip boxes old-boxes line-style old-line text-style old-text merged old-merged))))))
(eval-when (:compile-toplevel :load-toplevel :execute) (defun stream-name (medium) (if (eq medium t) '*standard-output* medium)))
(defmacro with-drawing-options ((medium &rest drawing-options) &body body) (let ((x (gensym))) `(invoke-with-drawing-options ,(stream-name medium) #'(lambda (,x) (declare (ignore ,x)) ,@body) ,@drawing-options)))
(defmacro with-translation ((medium dx dy) &body body) `(with-drawing-options (,medium :transformation (make-translation-transformation ,dx ,dy)) ,@body))
(defmacro with-scaling ((medium sx &optional sy origin) &body body) (let ((x (gensym))) `(let ((,x ,sx)) (with-drawing-options (,medium :transformation (make-scaling-transformation ,x ,(or sy x) ,origin)) ,@body))))
(defmacro with-rotation ((medium angle &optional origin) &body body) `(with-drawing-options (,medium :transformation (make-rotation-transformation ,angle ,origin)) ,@body))
(defun local-coordinates (x x0 y0 up)		;what makes the origin (X0, Y0) as it is now, and nothing turned or scaled; UP: Y going up
  (let ((user (medium-transformation x))) (multiple-value-bind (a b) (transform-position user x0 y0) (compose-transformations (invert-transformation user) (make-transformation 1 0 0 (if up -1 1) a b)))))
(defmacro with-local-coordinates ((medium &optional (x 0) (y 0)) &body body) `(with-drawing-options (,medium :transformation (local-coordinates ,(stream-name medium) ,x ,y nil)) ,@body))
(defmacro with-first-quadrant-coordinates ((medium &optional (x 0) (y 0)) &body body) `(with-drawing-options (,medium :transformation (local-coordinates ,(stream-name medium) ,x ,y t)) ,@body))
(defgeneric invoke-with-text-style (medium continuation text-style) (:method (medium continuation text-style) (invoke-with-drawing-options medium continuation :text-style text-style)))
(defmacro with-text-style ((medium text-style) &body body) (let ((x (gensym))) `(invoke-with-text-style ,(stream-name medium) #'(lambda (,x) (declare (ignore ,x)) ,@body) ,text-style)))
(defmacro with-text-family ((medium family) &body body) `(with-text-style (,medium (make-text-style ,family nil nil)) ,@body)) (defmacro with-text-face ((medium face) &body body) `(with-text-style (,medium (make-text-style nil ,face nil)) ,@body)) (defmacro with-text-size ((medium size) &body body) `(with-text-style (,medium (make-text-style nil nil ,size)) ,@body))

;;; ---- fonts: outlines, or pictures of characters of one width if their files aren't there
(defstruct (mapped-font (:constructor new-mapped-font (font width ascent descent))) font width ascent descent)	;in pixels. WIDTH: every character's, or NIL
(defun size-in-points (size) (if (realp size) size (nth (position size logical-sizes) '(6 8 10 12 14 18 24))))
(defun one-width-p (family) (not (or (member family '(:serif :sans-serif)) (and (eq family :interface) (getf *skin-fonts* :interface)))))
(defun font-name (style)			;DejaVu's, that has nearly every character
  (let* ((family (text-style-family style)) (face (text-style-face style)) (faces (if (listp face) face (list face))) (bold (member :bold faces)) (italic (member :italic faces)))
    (concatenate 'string (cond ((one-width-p family) "DejaVuSansMono") ((eq family :serif) "DejaVuSerif") (t "DejaVuSans")) (if (or bold italic) "-" "") (if bold "Bold" "") (if italic (if (eq family :serif) "Italic" "Oblique") ""))))
(defun skin-font (style pixels own)		;the skin's, or NIL; OWN has what it lacks. One of a single width is made as wide as OWN is, so that nothing written has to move
  (let* ((family (text-style-family style)) (l (getf *skin-fonts* (cond ((not (one-width-p family)) family) (t :fix)))) (face (text-style-face style)) (faces (if (listp face) face (list face))) (bold (if (member :bold faces) 1 0)) (italic (and (member :italic faces) t)) (leans (and italic (nth (+ 2 bold) l))) (name (or leans (nth bold l) (first l))) (slanted (and italic (not leans))))
    (if (null name) nil
	(let ((font (kernel::outline-font name pixels :slanted slanted :other own)))
	  (if (and font (one-width-p family)) (kernel::outline-font name (* pixels (/ (kernel::outline-advance own 48) (kernel::outline-advance font 48))) :slanted slanted :other own) font)))))
(defun find-mapping (style pixels)		;PIXELS: to an em
  (let* ((pixels (max 1 (round pixels))) (own (kernel::outline-font (font-name style) pixels :other (if (let ((f (text-style-face style))) (if (consp f) (member :bold f) (eq f :bold))) (if (eq *han* :japanese) :japanese-bold :chinese-bold) *han*))) (font (or (and own (skin-font style pixels own)) own)) (one (one-width-p (text-style-family style))) (measured (if one own font)))
    (if font (new-mapped-font font (if one (kernel::outline-advance own 48) nil) (kernel::outline-font-ascent measured) (kernel::outline-font-descent measured))
	(let ((best nil) (off 0))
	  (dolist (f kernel::*fonts*) (dotimes (k 3) (let ((d (abs (- (ash (third f) k) (* 1.25 pixels))))) (if (or (null best) (< d off)) (setq best (list f k) off d)))))
	  (let* ((f (first best)) (k (second best)) (ascent (ash (fourth f) k))) (new-mapped-font (kernel::make-font (first f) k) (ash (second f) k) ascent (- (ash (third f) k) ascent)))))))
(defvar *han* :chinese)				;whose way of writing Chinese characters: or :JAPANESE
(defun wide-p (code) (and (>= code #x1100) (or (<= code #x115f) (<= #x2e80 code #xa4cf) (<= #xac00 code #xd7a3) (<= #xf900 code #xfaff) (<= #xfe30 code #xfe6f) (<= #xff00 code #xff60) (<= #xffe0 code #xffe6) (<= #x20000 code #x3fffd))))	;Unicode's East Asian Width: two columns among letters of one width
(defun character-advance (font code) (let ((w (mapped-font-width font))) (if w (if (wide-p code) (* 2 w) w) (kernel::outline-advance (mapped-font-font font) code))))
(defun string-advance (font string start end) (let ((w (mapped-font-width font))) (if (and w (do ((i start (1+ i))) ((>= i end) t) (if (>= (char-code (char string i)) #x1100) (return nil)))) (* w (- end start)) (let ((x 0)) (do ((i start (1+ i))) ((>= i end) x) (setq x (+ x (character-advance font (char-code (char string i))))))))))
(defun draw-mapped (surface font code x y bits) (let* ((f (mapped-font-font font)) (x (if (and (mapped-font-width font) (wide-p code) (kernel::outline-font-p f)) (+ x (/ (- (* 2 (mapped-font-width font)) (kernel::outline-advance f code)) 2)) x)) (y (if (and (mapped-font-width font) (wide-p code) (kernel::outline-font-p f)) (+ y (* 0.085 (kernel::outline-font-size f))) y))) (if (kernel::outline-font-p f) (kernel::draw-outline-character surface code x y f bits) (kernel::draw-character surface code x (- y (mapped-font-ascent font)) f bits))))
(defun found-fonts (p) (with-slots (fonts fonts-turn) p (if (eql fonts-turn *fonts-turn*) fonts (let ((new (make-hash-table :test 'eq)) (turn *fonts-turn*)) (setf fonts new) (setf fonts-turn turn) new))))
(defvar *letter-size* 100)			;all letters, in hundredths of the size they're asked for: the user's setting, for the whole system. Everybody's, never bound
(defun letters-now () (* *letter-size* (nth-value 1 (kernel::screen-scale))))	;with what the screen's own scale has over whole pixels
(defgeneric text-style-mapping (port text-style &optional character-set)
  (:method ((p basic-port) style &optional character-set)
    (declare (ignore character-set))
    (let ((found (gethash style (slot-value p 'mappings))))
      (cond ((mapped-font-p found) found) (found (text-style-mapping p (parse-text-style (if (and (consp found) (eq (car found) :style)) (cdr found) found))))
	    ((typep style 'device-font-text-style) (slot-value style 'font))
	    ((gethash style (found-fonts p)))
	    (t (setf (gethash style (found-fonts p)) (find-mapping style (* (port-scale p) (letters-now) 1/100 (size-in-points (text-style-size style))))))))))
(defgeneric (setf text-style-mapping) (mapping port text-style &optional character-set) (:method (mapping (p basic-port) style &optional character-set) (declare (ignore character-set)) (setf (gethash (parse-text-style style) (slot-value p 'mappings)) mapping)))
(defun port-of (x) (if (portp x) x (port (medium-of x)))) (defun in-units (n port) (/ n (port-scale port)))
(defun font-of (style x) (text-style-mapping (port-of x) (parse-text-style style)))
(defgeneric text-style-ascent (text-style port) (:method (s p) (in-units (mapped-font-ascent (font-of s p)) (port-of p)))) (defgeneric text-style-descent (text-style port) (:method (s p) (in-units (mapped-font-descent (font-of s p)) (port-of p))))
(defgeneric text-style-height (text-style port) (:method (s p) (+ (text-style-ascent s p) (text-style-descent s p)))) (defgeneric text-style-width (text-style port) (:method (s p) (in-units (character-advance (font-of s p) 48) (port-of p))))
(defgeneric text-style-fixed-width-p (text-style port) (:method (s p) (and (mapped-font-width (font-of s p)) t)))
(defgeneric text-size (medium string &key text-style start end)
  (:method (medium string &key text-style (start 0) end)
    (let* ((m (medium-of medium)) (string (string string)) (font (font-of (or text-style (medium-merged-text-style m)) m)) (h (+ (mapped-font-ascent font) (mapped-font-descent font))) (widest 0) (x 0) (y 0) (port (port m)))
      (do ((i start (1+ i)) (end (or end (length string)))) ((>= i end)) (if (char= (char string i) #\Newline) (setq widest (max widest x) x 0 y (+ y h)) (setq x (+ x (character-advance font (char-code (char string i)))))))
      (values (in-units (max widest x) port) (in-units (+ y h) port) (in-units x port) (in-units y port) (in-units (mapped-font-ascent font) port)))))

;;; ---- painting: what's below works in pixels
(defun medium-bits (m) (with-slots (ink known bits turn foreground background) m (if (and (eq ink known) (eql turn *skin-turn*)) bits (progn (setf turn *skin-turn*) (setf bits (ink-bits ink foreground background)) (setf known ink) bits))))
(defun medium-boxes (m)
  (or (slot-value m 'boxes)
      (setf (slot-value m 'boxes)
	    (let ((r (region-intersection (transform-region (slot-value m 'device) (slot-value m 'clip)) (slot-value m 'visible))))
	      (cond ((eq r +everywhere+) :all) ((eq r +nowhere+) '((0 0 0 0)))
		    (t (mapcar #'(lambda (r) (if (rectanglep r) (multiple-value-bind (a b c d) (rectangle-edges* r) (list (round a) (round b) (round c) (round d))) (error "Only rectangles can be clipped to, not ~S" r))) (region-set-regions r))))))))
(defun paint (m function)			;calls it with the surface and the color, for each box that may be drawn in
  (let ((bits (medium-bits m)) (surface (slot-value m 'surface)) (boxes (medium-boxes m)))
    (cond ((or (null surface) (eq bits :none)) nil) ((eq boxes :all) (funcall function surface bits)) (t (dolist (b boxes) (kernel:with-clip ((first b) (second b) (third b) (fourth b)) (funcall function surface bits))))) nil))
(defun by-transformation (m)			;how much it makes a length longer, on the whole
  (with-matrix (m a b c d) (sqrt (abs (- (* a d) (* b c))))))
(defun line-pixels (m) (let* ((s (slot-value m 'line-style)) (n (* (line-style-thickness s) (by-transformation (if (eq (line-style-unit s) :coordinate) (whole-transformation m) (slot-value m 'device)))))) (max n 0.5)))
(defun to-pixels (m coords) (let ((whole (whole-transformation m)) (l nil)) (map nil #'(lambda (x) (push x l)) coords) (transform-corners whole (nreverse l))))

(defun crosses-itself-p (l)			;do two sides that aren't neighbors meet?
  (let* ((v (coerce l 'simple-vector)) (n (floor (length v) 2)))
    (flet ((x (i) (svref v (* 2 (mod i n)))) (y (i) (svref v (1+ (* 2 (mod i n))))))
      (flet ((turn (i j k) (- (* (- (x j) (x i)) (- (y k) (y i))) (* (- (y j) (y i)) (- (x k) (x i))))))
	(if (let ((left nil) (right nil) (around 0)) (dotimes (i n) (let ((q (turn i (+ i 1) (+ i 2)))) (if (> q 0) (setq left t)) (if (< q 0) (setq right t)) (if (not (eq (> (x (1+ i)) (x i)) (> (x (+ i 2)) (x (1+ i))))) (incf around)))) (and (not (and left right)) (<= around 2))) nil	;all corners turn one way, and once around
	    (dotimes (i n nil) (do ((j (+ i 2) (1+ j))) ((>= j n)) (if (= (mod (1+ j) n) i) nil (if (and (<= (* (turn i (1+ i) j) (turn i (1+ i) (1+ j))) 0) (<= (* (turn j (1+ j) i) (turn j (1+ j) (1+ i))) 0) (not (and (= (turn i (1+ i) j) 0) (= (turn i (1+ i) (1+ j)) 0)))) (return-from crosses-itself-p t))))))))))
(defun fill-corners (surface l bits)		;inside is where a line from there crosses the sides an odd number of times
  (if (crosses-itself-p l)
      (let ((ys nil) (sides nil))		;in bands, between heights at which sides start, end or cross
	(map-segments #'(lambda (a b c d) (push b ys) (if (/= b d) (push (if (< b d) (list a b c d) (list c d a b)) sides))) l t)
	(do ((s sides (cdr s))) ((null s)) (destructuring-bind (a b c d) (car s) (dolist (o (cdr s)) (destructuring-bind (e f g h) o (let* ((p (/ (- c a) (- d b))) (q (/ (- g e) (- h f)))) (if (/= p q) (let ((y (/ (- (- e (* q f)) (- a (* p b))) (- p q)))) (if (< (max b f) y (min d h)) (push y ys)))))))))
	(setq ys (remove-duplicates (sort ys #'<) :test #'=))
	(do ((m ys (cdr m))) ((null (cdr m)))
	  (let* ((top (car m)) (bottom (cadr m)) (mid (/ (+ top bottom) 2)) (row nil))
	    (dolist (s sides) (destructuring-bind (a b c d) s (if (< b mid d) (flet ((at (y) (+ a (/ (* (- c a) (- y b)) (- d b))))) (push (list (at mid) (at top) (at bottom)) row)))))
	    (setq row (sort row #'< :key #'car))
	    (do ((r row (cddr r))) ((null (cdr r)))
	      (let ((one (car r)) (two (cadr r)) (above (> top (car ys))) (below (cddr m)))
		(kernel:draw-triangle surface (second one) top (second two) top (third two) bottom bits (+ (if above 1 0) 4)) (kernel:draw-triangle surface (second one) top (third two) bottom (third one) bottom bits (+ 1 (if below 2 0))))))))
      (kernel:draw-polygon surface l bits)))

(defun stroke (m l closed)			;draws along these corners with the line style
  (let* ((style (slot-value m 'line-style)) (w (line-pixels m)) (dashes (line-style-dashes style)) (cap (line-style-cap-shape style)) (joint (line-style-joint-shape style)))
    (paint m #'(lambda (surface bits)
		 (labels ((piece (a b c d start end)	;START, END: is it an end of the whole line?
			    (if (and (eq cap :square) (or start end)) (let* ((dx (- c a)) (dy (- d b)) (n (sqrt (+ (* dx dx) (* dy dy))))) (when (> n 0) (let ((ex (/ (* dx w) 2 n)) (ey (/ (* dy w) 2 n))) (if start (setq a (- a ex) b (- b ey))) (if end (setq c (+ c ex) d (+ d ey)))))))
			    (kernel:draw-line surface a b c d w bits (and (eq cap :round) start end))
			    (if (and (eq cap :round) (not (and start end))) (progn (if start (dot a b)) (if end (dot c d)))))
			  (joined (a b c d at-start at-end)	;a piece of a line with corners: where another goes on its end is cut sharp, so the two fit with no seam
			    (let* ((dx (- c a)) (dy (- d b)) (n (sqrt (+ (* dx dx) (* dy dy)))))
			      (when (> n 0)
				(let ((nx (/ (* (- dy) w) 2 n)) (ny (/ (* dx w) 2 n)))
				  (kernel:draw-triangle surface (- a nx) (- b ny) (- c nx) (- d ny) (+ c nx) (+ d ny) bits (if at-end 6 4)) (kernel:draw-triangle surface (- a nx) (- b ny) (+ c nx) (+ d ny) (+ a nx) (+ b ny) bits (if at-start 5 1))))))
			  (dot (x y) (kernel:draw-ellipse surface x y (/ w 2) (/ w 2) bits))
			  (join (a b x y c d)	;at X, Y, from A, B and on to C, D
			    (when (and (> w 1.5) (not (eq joint :none)))
			      (if (eq joint :round) (dot x y)
				  (let* ((dx (- x a)) (dy (- y b)) (ex (- c x)) (ey (- d y)) (n (sqrt (+ (* dx dx) (* dy dy)))) (k (sqrt (+ (* ex ex) (* ey ey)))))
				    (when (and (> n 0) (> k 0))
				      (let* ((h (/ w 2)) (turn (- (* dx ey) (* dy ex))) (side (if (> turn 0) -1 1)) (px (* side (- (/ dy n)) h)) (py (* side (/ dx n) h)) (qx (* side (- (/ ey k)) h)) (qy (* side (/ ex k) h)) (mx (+ px qx)) (my (+ py qy)) (long (+ (* mx mx) (* my my))))
					(when (/= turn 0)
					  (kernel:draw-triangle surface x y (+ x px) (+ y py) (+ x qx) (+ y qy) bits (if (and (eq joint :miter) (> long (* 0.14 h h))) 7 5))
					  (if (and (eq joint :miter) (> long (* 0.14 h h)))	;not when it's very pointed: X11 gives up at 11 degrees
					      (let ((by (/ (* 2 h h) long))) (kernel:draw-triangle surface (+ x px) (+ y py) (+ x (* by mx)) (+ y (* by my)) (+ x qx) (+ y qy) bits 4)))))))))))
		   (if dashes
		       (let* ((unit (/ w (line-style-thickness style))) (pattern (map 'vector #'(lambda (n) (* n unit)) (if (eq dashes t) '(4 4) dashes))) (i 0) (left (aref pattern 0)))
			 (map-segments #'(lambda (a b c d) (let* ((dx (- c a)) (dy (- d b)) (n (sqrt (+ (* dx dx) (* dy dy)))) (at 0))
							     (loop (if (>= at n) (return)) (let* ((step (min left (- n at))) (to (+ at step))) (if (and (evenp i) (> step 0)) (piece (+ a (/ (* dx at) n)) (+ b (/ (* dy at) n)) (+ a (/ (* dx to) n)) (+ b (/ (* dy to) n)) t t))
											   (setq at to left (- left step)) (when (<= left 1.0e-4) (setq i (mod (1+ i) (length pattern)) left (aref pattern i)) (if (<= left 0) (setq left 1.0e-3)))))))
				       l closed))
		       (let ((many (cddddr l)) (first t))
			 (do ((p l (cddr p))) ((null (cddr p)) (if closed (joined (car p) (cadr p) (car l) (cadr l) t t)))
			   (let ((start (and first (not closed))) (end (and (null (cddddr p)) (not closed))))
			     (if (or (not many) (and (or start end) (not (member cap '(:butt :no-end-point))))) (piece (car p) (cadr p) (caddr p) (cadddr p) start end))
			     (if many (joined (car p) (cadr p) (caddr p) (cadddr p) (not start) (not end))) (setq first nil)))
			 (when many
			   (do ((p l (cddr p))) ((null (cddddr p)) (if closed (progn (join (car p) (cadr p) (caddr p) (cadddr p) (car l) (cadr l)) (join (caddr p) (cadddr p) (car l) (cadr l) (caddr l) (cadddr l))))) (join (car p) (cadr p) (caddr p) (cadddr p) (car (cddddr p)) (cadr (cddddr p))))))))))))

;;; ---- the medium's drawing functions. FILLED: with a line style of NIL, the specification has it; here it's said
(defgeneric medium-draw-point* (medium x y)
  (:method (x a b) (medium-draw-point* (medium-of x) a b))
  (:method ((m basic-medium) x y) (multiple-value-bind (x y) (transform-position (whole-transformation m) x y) (let ((h (/ (line-pixels m) 2))) (paint m #'(lambda (s bits) (if (<= h 1) (kernel:draw-box s (- x h) (- y h) (+ x h) (+ y h) bits) (kernel:draw-ellipse s x y h h bits))))))))
(defgeneric medium-draw-points* (medium coord-seq) (:method (x coords) (let ((m (medium-of x)) (first nil) (have nil)) (map nil #'(lambda (n) (if have (progn (medium-draw-point* m first n) (setq have nil)) (setq first n have t))) coords))))
(defgeneric medium-draw-line* (medium x1 y1 x2 y2)
  (:method (x a b c d) (medium-draw-line* (medium-of x) a b c d))
  (:method ((m basic-medium) x1 y1 x2 y2) (let ((whole (whole-transformation m))) (multiple-value-bind (a b) (transform-position whole x1 y1) (multiple-value-bind (c d) (transform-position whole x2 y2) (stroke m (list a b c d) nil))))))
(defgeneric medium-draw-lines* (medium coord-seq)
  (:method (x coords) (medium-draw-lines* (medium-of x) coords))
  (:method ((m basic-medium) coords)
    (let ((style (slot-value m 'line-style)))
      (if (or (line-style-dashes style) (member (line-style-cap-shape style) '(:round :square)))
	  (do ((p (coerce coords 'list) (cddddr p))) ((null p)) (medium-draw-line* m (car p) (cadr p) (caddr p) (cadddr p)))
	  (let ((v (coerce coords 'simple-vector)) (w (line-pixels m))) (with-matrix ((whole-transformation m) a b c d e f) (paint m #'(lambda (surface bits) (kernel:draw-lines surface v a b c d e f w bits)))))))))
(defgeneric medium-draw-polygon* (medium coord-seq closed filled)
  (:method (x coords closed filled) (medium-draw-polygon* (medium-of x) coords closed filled))
  (:method ((m basic-medium) coords closed filled) (let ((l (to-pixels m coords))) (if filled (if (cddddr l) (paint m #'(lambda (s bits) (fill-corners s l bits)))) (stroke m l closed)))))
(defgeneric medium-draw-rectangle* (medium x1 y1 x2 y2 filled)
  (:method (x a b c d filled) (medium-draw-rectangle* (medium-of x) a b c d filled))
  (:method ((m basic-medium) x1 y1 x2 y2 filled)
    (let ((whole (whole-transformation m)) (style (slot-value m 'line-style)))
      (if (and (rectilinear-transformation-p whole) (or filled (and (null (line-style-dashes style)) (eq (line-style-joint-shape style) :miter))))
	  (multiple-value-bind (a b c d) (transform-rectangle* whole x1 y1 x2 y2)
	    (paint m #'(lambda (s bits)
			 (if filled (kernel:draw-box s a b c d bits)
			     (let* ((h (/ (line-pixels m) 2)) (left (- a h)) (top (- b h)) (right (+ c h)) (bottom (+ d h)) (in-left (min (+ a h) right)) (in-top (min (+ b h) bottom)) (in-right (max (- c h) in-left)) (in-bottom (max (- d h) in-top)))	;four boxes, none over another
			       (kernel:draw-box s left top right in-top bits) (kernel:draw-box s left in-bottom right bottom bits) (kernel:draw-box s left in-top in-left in-bottom bits) (kernel:draw-box s in-right in-top right in-bottom bits))))))
	  (medium-draw-polygon* m (list x1 y1 x2 y1 x2 y2 x1 y2) t filled)))))
(defgeneric medium-draw-rounded* (medium x1 y1 x2 y2 radius filled fade)	;ours: a rectangle with round corners. FADE: over how much its edge goes from all to nothing, or 0
  (:method (x a b c d radius filled fade) (medium-draw-rounded* (medium-of x) a b c d radius filled fade))
  (:method ((m basic-medium) x1 y1 x2 y2 radius filled fade)
    (let ((whole (whole-transformation m)))
      (if (rectilinear-transformation-p whole)
	  (multiple-value-bind (a b c d) (transform-rectangle* whole x1 y1 x2 y2) (let ((k (by-transformation whole))) (paint m #'(lambda (s bits) (kernel:draw-rounded s a b c d (* k radius) bits (if filled nil (line-pixels m)) (* k fade))))))
	  (medium-draw-rectangle* m x1 y1 x2 y2 filled)))))
(defgeneric medium-draw-ellipse* (medium center-x center-y radius-1-dx radius-1-dy radius-2-dx radius-2-dy start-angle end-angle filled)
  (:method (x cx cy a b c d start end filled) (medium-draw-ellipse* (medium-of x) cx cy a b c d start end filled))
  (:method ((m basic-medium) cx cy dx1 dy1 dx2 dy2 start end filled)
    (let ((whole (whole-transformation m)))
      (multiple-value-bind (a b) (transform-distance whole dx1 dy1) (multiple-value-bind (c d) (transform-distance whole dx2 dy2)
	(if (and (null start) (null end) (or filled (null (line-style-dashes (slot-value m 'line-style)))) (or (and (near-0-p b) (near-0-p c)) (and (near-0-p a) (near-0-p d))))
	    (multiple-value-bind (x y) (transform-position whole cx cy)
	      (let ((rx (max (abs a) (abs c))) (ry (max (abs b) (abs d)))) (paint m #'(lambda (s bits) (if filled (kernel:draw-ellipse s x y rx ry bits) (kernel:draw-ellipse s x y rx ry bits (line-pixels m)))))))
	    (let* ((e (transform-region whole (make-ellipse* cx cy dx1 dy1 dx2 dy2 :start-angle start :end-angle end))) (r (sqrt (max (+ (* a a) (* b b)) (+ (* c c) (* d d))))) (l (ellipse-corners e (max 12 (min 400 (ceiling (* 7 (sqrt r)))))))	;off by a tenth of a pixel at most
		   (part (ellipse-start-angle e)))
	      (if filled (let ((l (if part (append (multiple-value-list (ellipse-center-point* e)) l) l))) (paint m #'(lambda (s bits) (kernel:draw-polygon s l bits)))) (stroke m l (null part))))))))))
(defun near-0-p (x) (< (abs x) 1.0e-4))
(defun text-run (m text x y start end align-x align-y toward-x toward-y)	;in pixels, where its first character goes, and how it goes on: by STEP-X, STEP-Y for each pixel of a character's width; EACH: by them, whatever its width. Then the font, its height, and how long it is: NIL if that wasn't asked
  (let* ((whole (whole-transformation m)) (font (font-of (medium-merged-text-style m) m)) (ascent (mapped-font-ascent font)) (h (+ ascent (mapped-font-descent font))) (step-x 1) (step-y 0) (each nil) (long nil))
    (multiple-value-bind (px py) (transform-position whole x y)
      (when (or toward-x toward-y)
	(multiple-value-bind (dx dy) (transform-distance whole (- (or toward-x x) x) (- (or toward-y y) y))
	  (let ((ax (abs dx)) (ay (abs dy))) (cond ((and (= ax 0) (= ay 0))) ((>= ax ay) (setq step-x (/ dx ax) step-y (/ dy ax))) (t (setq each t step-x (* h (/ dx ay)) step-y (* h (/ dy ay))))))))
      (if (eq align-x :left) nil (progn (setq long (if each (- end start) (string-advance font text start end))) (ecase align-x ((:center) (setq px (- px (/ (* long step-x) 2)) py (- py (/ (* long step-y) 2)))) ((:right) (setq px (- px (* long step-x)) py (- py (* long step-y)))))))
      (setq py (+ py (ecase align-y ((:baseline) 0) ((:top) ascent) ((:center) (- ascent (/ h 2))) ((:bottom) (- ascent h)))))
      (values px py step-x step-y each font h long))))
(defun text-pixels (m text x y start end align-x align-y toward-x toward-y transform-glyphs)	;the rectangle it takes up
  (declare (ignore transform-glyphs))
  (let* ((text (string text)) (end (or end (length text))))
    (if (>= start end) (values nil nil nil nil)
	(multiple-value-bind (px py step-x step-y each font h long) (text-run m text x y start end align-x align-y toward-x toward-y)
	  (let* ((long (or long (if each (- end start) (string-advance font text start end)))) (last (character-advance font (char-code (char text (1- end))))) (ex (+ px (* long step-x))) (ey (+ py (* long step-y))) (top (mapped-font-ascent font)) (wide (max last (if (eql step-y 0) 0 (character-advance font 87)))))
	    (if (eql step-y 0) (if (> step-x 0) (values px (- py top) ex (+ py (- h top))) (values ex (- py top) (+ px wide) (+ py (- h top))))
		(values (min px ex) (- (min py ey) top) (+ (max px ex) wide) (+ (max py ey) (- h top)))))))))
(defgeneric medium-draw-text* (medium text x y start end align-x align-y toward-x toward-y transform-glyphs)
  (:method (m text x y start end align-x align-y toward-x toward-y transform-glyphs) (medium-draw-text* (medium-of m) text x y start end align-x align-y toward-x toward-y transform-glyphs))
  (:method ((m basic-medium) text x y start end align-x align-y toward-x toward-y transform-glyphs)
    (declare (ignore transform-glyphs))
    (let ((text (string text)))
      (multiple-value-bind (px py step-x step-y each font h long) (text-run m text x y start (or end (length text)) align-x align-y toward-x toward-y)
	(declare (ignore h long))
	(paint m #'(lambda (s bits) (let ((x px) (y py)) (do ((i start (1+ i)) (end (or end (length text)))) ((>= i end)) (let* ((code (char-code (char text i))) (on (if each 1 (character-advance font code)))) (draw-mapped s font code x y bits) (setq x (+ x (* on step-x)) y (+ y (* on step-y))))))))))))
(defgeneric medium-draw-picture* (medium picture x y)	;ours: one of the 2D layer's, a pixel for a pixel, its corner there
  (:method (m picture x y) (medium-draw-picture* (medium-of m) picture x y))
  (:method ((m basic-medium) picture x y) (multiple-value-bind (px py) (transform-position (whole-transformation m) x y) (let ((px (round px)) (py (round py))) (paint m #'(lambda (s bits) (declare (ignore bits)) (kernel:draw-picture s picture px py)))))))
(defgeneric medium-draw-drawing* (medium drawing x y width height)	;as sharp as the screen is. It stays upright: of a transformation that turns, only the box counts
  (:method (m drawing x y width height) (medium-draw-drawing* (medium-of m) drawing x y width height))
  (:method ((m basic-medium) drawing x y width height) (multiple-value-bind (a b c d) (transform-rectangle* (whole-transformation m) x y (+ x width) (+ y height)) (let ((a (round a)) (b (round b)) (w (max 1 (round (- c a)))) (h (max 1 (round (- d b))))) (paint m #'(lambda (s bits) (declare (ignore bits)) (kernel:draw-drawing s drawing a b w h)))))))
(defgeneric medium-clear-area (medium left top right bottom) (:method (x a b c d) (let ((m (medium-of x))) (with-drawing-options (m :ink +background-ink+) (medium-draw-rectangle* m a b c d t)))))
(defgeneric copy-area (sheet from-x from-y width height to-x to-y)
  (:method (x from-x from-y width height to-x to-y)
    (let* ((m (medium-of x)) (whole (whole-transformation m)))
      (multiple-value-bind (a b c d) (transform-rectangle* whole from-x from-y (+ from-x width) (+ from-y height)) (multiple-value-bind (e f) (transform-rectangle* whole to-x to-y (+ to-x width) (+ to-y height)) (kernel::copy-box (slot-value m 'surface) (round a) (round b) (round (- c a)) (round (- d b)) (round e) (round f)))))))
(defvar *windows-moved* nil)			;T: something has, on a graft, since what goes over the picture was worked out. Everybody's, never bound
(defun show-screen () (if *windows-moved* (finish-windows)) (kernel:show-changes))	;windows.lisp has it
(defgeneric medium-finish-output (medium) (:method (x) (medium-force-output x))) (defgeneric medium-force-output (medium) (:method (x) (let ((m (medium-of x))) (if (eq (slot-value m 'surface) kernel:*screen*) (show-screen)) nil))) (defgeneric medium-beep (medium) (:method (x) (declare (ignore x)) nil))
