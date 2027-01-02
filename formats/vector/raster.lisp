;;; -*- Mode: Lisp; Package: FORMATS -*-
;;; A drawing by the processor: how much of each pixel an outline covers, exactly; paints, groups, clips and masks; to octets, red green blue cover. graphics/vector.lisp draws the same on the graphics card: change both. Written from the W3C's SVG 2, CSS Masking 1 and Compositing and Blending 1. Ours
(in-package "FORMATS")

;;;; What a drawing is made of. Places are in its own units, and each part has a matrix that puts it there
(defstruct (drawing (:print-function (lambda (d s k) (declare (ignore k)) (print-unreadable-object (d s) (format s "drawing, ~A by ~A" (drawing-width d) (drawing-height d)))))) width height parts box (kept nil) told)	;TOLD: (width height proportion how): what the file itself says of its size, each or NIL, in pixels; HOW: what it's read again for when it's to fill something, :PROPORTION, :SIZE, or NIL if it's stretched. KEPT: how graphics/vector.lisp has it ready, at some sizes. BOX: x y w h, the part of it that's seen; WIDTH and HEIGHT: how large it would be shown
(defstruct shape path (matrix *same*) (even nil) paint (alpha 1.0) (stroke nil) (sharp nil))	;PAINT NIL: it isn't seen, and counts only for how large what it's in is. EVEN: by the even-odd rule. STROKE: the line along it, or NIL to fill it. SHARP: no soft edges
(defstruct filter region (matrix *same*) stages)	;REGION: x0 y0 x1 y1 in the units that MATRIX brings to the drawing's, or NIL: as far as it goes. STAGES: done one after the other, the last one's result is what's seen
(defstruct stage kind in result box linear args)	;IN: names of results before, :SOURCE, :ALPHA, :NOTHING, or NIL: the one before. BOX: x y w h in the filter's units, each or all NIL. LINEAR: it's worked out with light as it adds up, not as it's written
(defvar *most-stages* 200) (defvar *most-work* 3000000000)	;pixels, all layers and stages of one drawing together
(defvar *work* nil)
(defun worked (n) (if *work* (if (> (incf *work* n) *most-work*) (bad-data "The drawing takes too much work"))))
(defstruct group parts (alpha 1.0) (clips nil) (mask nil) (blend :normal) (filter nil))	;its parts are put together first, go through FILTER (filters.lisp), then what's left of them after CLIPS and MASK goes onto what's behind
(defstruct clip shapes (within nil))		;what's in any of SHAPES, each (shape . clips), and in all the clips of WITHIN
(defstruct mask parts area (light t) (within nil))	;AREA: a shape. LIGHT: how bright it is counts, not only how much it covers. WITHIN: another, or NIL
(defstruct placed picture (matrix *same*) (smooth t) (alpha 1.0))	;a picture, its pixels put by MATRIX
;;; A paint is (red green blue) of 255, a GRADIENT or a TILED
(defstruct gradient (kind :linear) (stops nil) (spread :pad) (matrix *same*) places)	;STOPS: ((at red green blue alpha) ...). PLACES: x1 y1 x2 y2, or cx cy r fx fy fr
(defstruct tiled parts x y w h (matrix *same*))

(defun matrix-on (m parts)			;PARTS, each moved by M too
  (mapcar #'(lambda (p) (part-moved m p)) parts))
(defun part-moved (m p)
  (flet ((shape (s) (let ((c (copy-shape s))) (setf (shape-matrix c) (times-matrix m (shape-matrix s)) (shape-paint c) (paint-moved m (shape-paint s))) c)))
    (labels ((clip (k) (make-clip :shapes (mapcar #'(lambda (e) (cons (shape (car e)) (mapcar #'clip (cdr e)))) (clip-shapes k)) :within (mapcar #'clip (clip-within k))))
	     (mask (k) (if k (make-mask :parts (matrix-on m (mask-parts k)) :area (and (mask-area k) (shape (mask-area k))) :light (mask-light k) :within (mask (mask-within k))) nil)))
      (etypecase p (shape (shape p)) (placed (let ((c (copy-placed p))) (setf (placed-matrix c) (times-matrix m (placed-matrix p))) c))
		 (group (make-group :parts (matrix-on m (group-parts p)) :alpha (group-alpha p) :blend (group-blend p) :filter (if (group-filter p) (let ((f (copy-filter (group-filter p)))) (setf (filter-matrix f) (times-matrix m (filter-matrix f))) f) nil) :clips (mapcar #'clip (group-clips p)) :mask (mask (group-mask p))))))))
(defun paint-moved (m p) (typecase p (gradient (let ((c (copy-gradient p))) (setf (gradient-matrix c) (times-matrix m (gradient-matrix p))) c)) (tiled (let ((c (copy-tiled p))) (setf (tiled-matrix c) (times-matrix m (tiled-matrix p))) c)) (t p)))

;;;; How much is covered
(defstruct (cover (:constructor new-cover (x y w h v))) x y w h v)	;V: an octet for each pixel of that box
(defun pieces-box (b)				;of a bag of x y x y: whole pixels
  (let ((v (bag-v b)) (n (bag-n b)))
    (if (= n 0) nil (let ((x0 (svref v 0)) (y0 (svref v 1)) (x1 (svref v 0)) (y1 (svref v 1))) (do ((i 0 (+ i 2))) ((>= i n) (values (floor x0) (floor y0) (ceiling x1) (ceiling y1))) (let ((x (svref v i)) (y (svref v (1+ i)))) (if (< x x0) (setq x0 x)) (if (> x x1) (setq x1 x)) (if (< y y0) (setq y0 y)) (if (> y y1) (setq y1 y))))))))
(defun pieces-cover (b even sharp left top right bottom)	;of the pixels of that box. Each piece says how much changes at its pixel and at the next one; adding those up along a row gives it
  (multiple-value-bind (x0 y0 x1 y1) (pieces-box b)
    (if (null x0) (return-from pieces-cover nil))
    (let* ((x0 (max x0 left)) (y0 (max y0 top)) (x1 (min x1 right)) (y1 (min y1 bottom)) (w (- x1 x0)) (h (- y1 y0)))
      (if (or (<= w 0) (<= h 0)) (return-from pieces-cover nil))
      (let* ((across (+ w 2)) (change (make-array (* across h) :element-type 'single-float :initial-element 0.0)) (out (octets (* w h))) (v (bag-v b)) (n (bag-n b)) (wide (float w)) (ox (float x0)) (oy (float y0)))
	(declare (type (simple-array single-float (*)) change) (fixnum across w h n) (single-float wide ox oy) (simple-vector v))
	(do ((k 0 (+ k 4))) ((>= k n))
	  (let* ((ax (- (the single-float (svref v k)) ox)) (ay (- (the single-float (svref v (+ k 1))) oy)) (bx (- (the single-float (svref v (+ k 2))) ox)) (by (- (the single-float (svref v (+ k 3))) oy)) (down (< ay by)) (sign (if down 1.0 -1.0)) (y-top (if down ay by)) (y-bottom (if down by ay)) (x-top (if down ax bx)) (slope (/ (- bx ax) (- by ay))) (row (max 0 (floor y-top))))
	    (declare (single-float ax ay bx by sign y-top y-bottom x-top slope) (fixnum row))
	    (loop
	      (if (or (>= row h) (>= (float row) y-bottom)) (return))
	      (let* ((a (max y-top (float row))) (e (min y-bottom (float (1+ row)))) (tall (- e a)) (xa (+ x-top (* slope (- a y-top)))) (xb (+ xa (* slope tall))) (l (min xa xb)) (r (max xa xb)) (at (* row across)))
		(declare (single-float a e tall xa xb l r) (fixnum at))
		(cond ((<= tall 0.0)) ((>= l wide))	;right of all
		      (t (let ((full (* sign tall)) (span (- r l)))
			   (if (< l 0.0) (if (<= r 0.0) (progn (incf (aref change at) full) (setq full 0.0)) (let ((part (* full (/ (- l) span)))) (incf (aref change at) part) (setq full (- full part) l 0.0 span r))))
			   (if (/= full 0.0)
			       (let ((i (floor l)))
				 (declare (fixnum i))
				 (if (or (<= r (float (1+ i))) (< span 1.0e-6)) (let* ((mean (- (/ (+ l r) 2.0) i)) (c (* full mean))) (incf (aref change (+ at i)) (- full c)) (incf (aref change (+ at i 1)) c))
				     (let ((per (/ full span)))
				       (loop (if (or (>= (float i) r) (>= i w)) (return))
					 (let* ((from (max l (float i))) (to (min r (float (1+ i)))) (part (* per (- to from))) (c (* part (- (/ (+ from to) 2.0) i)))) (incf (aref change (+ at i)) (- part c)) (incf (aref change (+ at i 1)) c)) (setq i (1+ i)))))))))))
	      (setq row (1+ row)))))
	(dotimes (y h (new-cover x0 y0 w h out))
	  (let ((sum 0.0) (at (* y across)) (to (* y w))) (declare (single-float sum) (fixnum at to))
	    (dotimes (x w) (incf sum (aref change (+ at x)))
		     (let* ((a (abs sum)) (c (if even (let ((m (- a (* 2.0 (floor (* a 0.5)))))) (if (> m 1.0) (- 2.0 m) m)) (if (> a 1.0) 1.0 a)))) (setf (aref out (+ to x)) (if sharp (if (>= c 0.5) 255 0) (floor (+ (* c 255.0) 0.5))))))))))))
(defun shape-pieces (s d)			;of what it covers, where the matrix D puts the whole
  (let ((b (new-bag)) (m (times-matrix d (shape-matrix s)))) (if (shape-stroke s) (stroke-pieces (shape-path s) (shape-stroke s) m b) (path-pieces (shape-path s) m b))))
(defun shape-cover (s d left top right bottom) (pieces-cover (shape-pieces s d) (and (shape-even s) (null (shape-stroke s))) (shape-sharp s) left top right bottom))

;;;; Canvases: octets, red green blue alpha, the colors multiplied by their alpha
(defstruct (canvas (:constructor new-canvas (x y w h v))) x y w h v)
(defun canvas-of (x y w h) (new-canvas x y w h (octets (* 4 w h))))
(defmacro in-255ths (a) `(let ((q ,a)) (declare (fixnum q)) (ash (+ q 128 (ash (+ q 128) -8)) -8)))	;of a product of two
(defun mixed-stops (g alpha)			;1,024 colors from 0 to 1, and before them the one for what's below 0, after them for what's above 1
  (let ((l (gradient-stops g)) (out (octets 4104)))
    (dotimes (i 1026 out)
      (let* ((at (case i (0 -1.0) (1025 2.0) (t (/ (- i 0.5) 1024.0)))) (b (member at l :key #'car :test #'<)) (e (car b)) (a (let ((k (- (length l) (length b) 1))) (if (< k 0) nil (nth k l)))))
	(let* ((c (cond ((null a) (cdr e)) ((null e) (cdr a)) (t (let ((q (/ (- at (car a)) (max 1.0e-9 (- (car e) (car a)))))) (mapcar #'(lambda (x y) (+ x (* q (- y x)))) (cdr a) (cdr e)))))) (al (* alpha (fourth c))))
	  (dotimes (k 3) (setf (aref out (+ (* 4 i) k)) (floor (+ (* al (nth k c)) 0.5)))) (setf (aref out (+ (* 4 i) 3)) (floor (+ (* 255 al) 0.5))))))))
(defun gradient-place (g back)			;a function of a pixel's middle: where it is along G, or NIL: nowhere
  (destructuring-bind (a b c d e f) back
    (declare (single-float a b c d e f))
    (if (eq (gradient-kind g) :linear)
	(destructuring-bind (x1 y1 x2 y2) (gradient-places g) (let* ((dx (- x2 x1)) (dy (- y2 y1)) (l (+ (* dx dx) (* dy dy))) (u (/ dx l)) (v (/ dy l))) #'(lambda (x y) (declare (single-float x y)) (let ((p (- (+ (* a x) (* c y) e) x1)) (q (- (+ (* b x) (* d y) f) y1))) (+ (* p u) (* q v))))))
	(destructuring-bind (cx cy r fx fy fr) (gradient-places g)	;the largest circle between the two that goes through it
	  (let* ((dx (- cx fx)) (dy (- cy fy)) (dr (- r fr)) (k (- (+ (* dx dx) (* dy dy)) (* dr dr))))
	    #'(lambda (x y)
		(let* ((p (- (+ (* a x) (* c y) e) fx)) (q (- (+ (* b x) (* d y) f) fy)) (h (+ (* p dx) (* q dy) (* fr dr))) (z (- (+ (* p p) (* q q)) (* fr fr))))
		  (flet ((good (s) (if (>= (+ fr (* s dr)) 0) s nil)))
		    (if (< (abs k) 1.0e-9) (if (= h 0) nil (good (/ z (* 2 h)))) (let ((w (- (* h h) (* k z)))) (if (< w 0) nil (let* ((s (sqrt w)) (m (/ (+ h s) k)) (n (/ (- h s) k))) (or (good (max m n)) (good (min m n)))))))))))))))
(defun mixed-pixel (v w h x y wrap out)		;from the four round the place X Y of V, W by H premultiplied pixels, to OUT 0 to 3. WRAP: it goes on at the other side, else its edge does
  (declare (fixnum w h) (single-float x y))
  (let* ((x (- x 0.5)) (y (- y 0.5)) (i (floor x)) (j (floor y)) (p (floor (+ 0.5 (* 256 (- x i))))) (q (floor (+ 0.5 (* 256 (- y j))))))
    (declare (fixnum i j p q))
    (flet ((col (i) (* 4 (if wrap (mod i w) (max 0 (min (1- w) i))))) (row (j) (* 4 w (if wrap (mod j h) (max 0 (min (1- h) j))))))
      (let ((a (col i)) (b (col (1+ i))) (c (row j)) (d (row (1+ j))))
	(dotimes (k 4 out) (setf (aref out k) (ash (+ 32768 (* (- 256 q) (+ (* (- 256 p) (aref v (+ c a k))) (* p (aref v (+ c b k))))) (* q (+ (* (- 256 p) (aref v (+ d a k))) (* p (aref v (+ d b k)))))) -16)))))))
(defun paint-function (paint alpha d)		;of a pixel's place, and where to put it: its color, by its alpha, as octets; or NIL: there's nothing. D: where the drawing's put
  (etypecase paint
    (gradient
      (let* ((back (matrix-back (times-matrix d (gradient-matrix paint)))) (colors (mixed-stops paint alpha)) (spread (gradient-spread paint)))
	(if (null back) (return-from paint-function nil))
	(let ((place (gradient-place paint back)))
	  #'(lambda (x y out)
	      (let ((s (funcall place (+ x 0.5) (+ y 0.5))))
		(if (null s) (fill out 0)
		    (let* ((s (max -1.0e5 (min 1.0e5 s))) (s (case spread (:pad s) (:repeat (- s (floor s))) (t (let ((m (- s (* 2 (floor (/ s 2)))))) (if (> m 1) (- 2 m) m))))) (i (* 4 (cond ((< s 0) 0) ((> s 1) 1025) (t (1+ (min 1023 (floor (* s 1024))))))))) (dotimes (k 4 out) (setf (aref out k) (aref colors (+ i k)))))))))))
    (tiled
      (let* ((m (times-matrix d (tiled-matrix paint))) (back (matrix-back m)) (w (tiled-w paint)) (h (tiled-h paint)) (tx (tiled-x paint)) (ty (tiled-y paint)))
	(if (null back) (return-from paint-function nil))
	(let* ((pw (max 1 (min 2000 (ceiling (- (* w (sqrt (+ (expt (first m) 2) (expt (second m) 2)))) 0.01))))) (ph (max 1 (min 2000 (ceiling (- (* h (sqrt (+ (expt (third m) 2) (expt (fourth m) 2)))) 0.01))))) (c (canvas-of 0 0 pw ph)) (sx (/ (float pw) w)) (sy (/ (float ph) h)))
	  (draw-parts (tiled-parts paint) (list sx 0.0 0.0 sy (- (* sx tx)) (- (* sy ty))) c)
	  (let ((v (canvas-v c)) (part (floor (+ 0.5 (* 256 alpha)))))
	    #'(lambda (x y out) (multiple-value-bind (u w) (moved back (+ x 0.5) (+ y 0.5)) (mixed-pixel v pw ph (* sx (- u tx)) (* sy (- w ty)) t out) (if (< part 256) (dotimes (k 4) (setf (aref out k) (ash (+ 128 (* part (aref out k))) -8)))) out))))))))
(defun lay-color (c cover r g b alpha)		;one color, where COVER says
  (let* ((v (canvas-v c)) (from (cover-v cover)) (w (cover-w cover)) (a (floor (+ 0.5 (* 255 alpha)))) (r (in-255ths (* r a))) (g (in-255ths (* g a))) (b (in-255ths (* b a))))
    (declare (type (simple-array (unsigned-byte 8) (*)) v from) (fixnum w a r g b))
    (dotimes (j (cover-h cover) c)
      (let ((i (* j w)) (to (* 4 (+ (- (cover-x cover) (canvas-x c)) (* (canvas-w c) (+ j (- (cover-y cover) (canvas-y c)))))))) (declare (fixnum i to))
	(dotimes (x w)
	  (let ((k (aref from i)))
	    (cond ((= k 0)) ((and (= k 255) (= a 255)) (setf (aref v to) r (aref v (+ to 1)) g (aref v (+ to 2)) b (aref v (+ to 3)) 255))
		  (t (let ((rest (- 255 (in-255ths (* a k))))) (declare (fixnum rest)) (macrolet ((one (n p) `(setf (aref v (+ to ,n)) (min 255 (+ (in-255ths (* k ,p)) (in-255ths (* rest (aref v (+ to ,n))))))))) (one 0 r) (one 1 g) (one 2 b) (one 3 a))))))
	  (incf i) (incf to 4))))))
(defun lay-function (c cover f)			;what F has for each pixel
  (if (null f) (return-from lay-function c))
  (let* ((v (canvas-v c)) (from (cover-v cover)) (w (cover-w cover)) (out (octets 4)))
    (dotimes (j (cover-h cover) c)
      (let* ((i (* j w)) (y (+ (cover-y cover) j)) (to (* 4 (+ (- (cover-x cover) (canvas-x c)) (* (canvas-w c) (- y (canvas-y c)))))))
	(dotimes (x w)
	  (let ((k (aref from i))) (if (= k 0) nil (progn (funcall f (+ (cover-x cover) x) y out) (let ((rest (- 255 (in-255ths (* k (aref out 3)))))) (dotimes (n 4) (setf (aref v (+ to n)) (min 255 (+ (in-255ths (* k (aref out n))) (in-255ths (* rest (aref v (+ to n)))))))))))) (incf i) (incf to 4))))))

;;;; Parts
(defun draw-parts (parts d c)
  (let ((left (canvas-x c)) (top (canvas-y c)) (right (+ (canvas-x c) (canvas-w c))) (bottom (+ (canvas-y c) (canvas-h c))))
    (dolist (p parts c)
      (etypecase p
	(shape (let* ((paint (shape-paint p)) (k (if paint (shape-cover p d left top right bottom) nil))) (cond ((null k)) ((consp paint) (lay-color c k (first paint) (second paint) (third paint) (shape-alpha p))) (t (lay-function c k (paint-function paint (shape-alpha p) d))))))
	(placed (draw-placed p d c))
	(group (let ((layer (canvas-of left top (canvas-w c) (canvas-h c)))) (worked (* (canvas-w c) (canvas-h c))) (if (group-filter p) (let ((f (filtered (group-filter p) (group-parts p) d layer))) (if f (lay-part layer f))) (draw-parts (group-parts p) d layer)) (dolist (k (group-clips p)) (keep-part layer (clip-cover k d layer))) (if (group-mask p) (keep-part layer (mask-cover (group-mask p) d layer))) (lay-layer c layer (group-alpha p) (group-blend p))))))))
(defun clip-cover (k d c)			;of all of C, an octet a pixel
  (let* ((w (canvas-w c)) (h (canvas-h c)) (out (octets (* w h))) (left (canvas-x c)) (top (canvas-y c)))
    (dolist (e (clip-shapes k))
      (let ((one (shape-cover (car e) d left top (+ left w) (+ top h))) (inner (mapcar #'(lambda (k) (clip-cover k d c)) (cdr e))))
	(if one (dotimes (j (cover-h one)) (dotimes (i (cover-w one)) (let* ((to (+ i (- (cover-x one) left) (* w (+ j (- (cover-y one) top))))) (a (aref (cover-v one) (+ i (* j (cover-w one)))))) (dolist (q inner) (setq a (in-255ths (* a (aref q to))))) (if (> a 0) (let ((b (aref out to))) (setf (aref out to) (- (+ a b) (in-255ths (* a b))))))))))))
    (dolist (q (clip-within k) out) (let ((v (clip-cover q d c))) (dotimes (i (* w h)) (setf (aref out i) (in-255ths (* (aref out i) (aref v i)))))))))
(defun mask-cover (m d c)
  (let* ((w (canvas-w c)) (h (canvas-h c)) (layer (canvas-of (canvas-x c) (canvas-y c) w h)) (v (canvas-v layer)) (out (octets (* w h))))
    (draw-parts (mask-parts m) d layer)
    (if (mask-area m) (keep-part layer (clip-cover (make-clip :shapes (list (list (mask-area m)))) d c))) (if (mask-within m) (keep-part layer (mask-cover (mask-within m) d c)))
    (dotimes (i (* w h) out) (let ((k (* 4 i))) (setf (aref out i) (if (mask-light m) (ash (+ 32768 (* 13933 (aref v k)) (* 46871 (aref v (+ k 1))) (* 4732 (aref v (+ k 2)))) -16) (aref v (+ k 3))))))))	;CSS Masking: 0.2125 0.7154 0.0721
(defun keep-part (c cover) (let ((v (canvas-v c))) (dotimes (i (length cover) c) (let ((a (aref cover i)) (k (* 4 i))) (cond ((= a 255)) ((= a 0) (setf (aref v k) 0 (aref v (+ k 1)) 0 (aref v (+ k 2)) 0 (aref v (+ k 3)) 0)) (t (dotimes (n 4) (setf (aref v (+ k n)) (in-255ths (* a (aref v (+ k n))))))))))))
(defun lay-layer (c layer alpha blend)
  (let* ((v (canvas-v c)) (from (canvas-v layer)) (a (floor (+ 0.5 (* 255 alpha)))))
    (declare (type (simple-array (unsigned-byte 8) (*)) v from) (fixnum a))
    (if (eq blend :normal)
	(progn (in-rows (canvas-h c) (* (canvas-w c) (canvas-h c)) #'(lambda (first last) (do ((i (* 4 (canvas-w c) first) (+ i 4)) (end (* 4 (canvas-w c) last))) ((>= i end)) (declare (fixnum i end)) (if (= 0 (aref from (+ i 3))) nil (let ((rest (- 255 (in-255ths (* a (aref from (+ i 3))))))) (declare (fixnum rest)) (dotimes (n 4) (setf (aref v (+ i n)) (min 255 (+ (in-255ths (* a (aref from (+ i n)))) (in-255ths (* rest (aref v (+ i n))))))))))))) c)
	(let ((rgb (make-array 3)) (back (make-array 3)))
	  (do ((i 0 (+ i 4))) ((>= i (length v)) c)
	    (if (= 0 (aref from (+ i 3))) nil
		(let* ((sa (/ (* a (aref from (+ i 3))) 65025.0)) (ba (/ (aref v (+ i 3)) 255.0)))
		  (dotimes (n 3) (setf (aref rgb n) (min 1.0 (/ (float (aref from (+ i n))) (aref from (+ i 3)))) (aref back n) (if (= ba 0) 0.0 (min 1.0 (/ (float (aref v (+ i n))) (aref v (+ i 3)))))))
		  (if (eq blend :plus-lighter) (dotimes (n 4) (setf (aref v (+ i n)) (min 255 (+ (aref v (+ i n)) (in-255ths (* a (aref from (+ i n))))))))
		  (let ((mixed (blended blend back rgb)))
		    (dotimes (n 3) (setf (aref v (+ i n)) (floor (+ 0.5 (* 255 (min 1.0 (+ (* (- 1 ba) sa (aref rgb n)) (* ba sa (max 0.0 (min 1.0 (elt mixed n)))) (* (- 1 sa) (/ (aref v (+ i n)) 255.0)))))))))
		    (setf (aref v (+ i 3)) (floor (+ 0.5 (* 255 (- (+ sa ba) (* sa ba)))))))))))))))
(defun blended (how b s)			;the color of S over B, where both are
  (labels ((light (c) (+ (* 0.3 (elt c 0)) (* 0.59 (elt c 1)) (* 0.11 (elt c 2)))) (range (c) (- (reduce #'max c) (reduce #'min c)))
	   (with-light (c l) (let* ((d (- l (light c))) (c (map 'vector #'(lambda (x) (+ x d)) c)) (l (light c)) (n (reduce #'min c)) (x (reduce #'max c))) (if (< n 0.0) (setq c (map 'vector #'(lambda (q) (+ l (/ (* (- q l) l) (- l n)))) c))) (if (> x 1.0) (setq c (map 'vector #'(lambda (q) (+ l (/ (* (- q l) (- 1 l)) (- x l)))) c))) c))
	   (with-range (c s) (let* ((n (reduce #'min c)) (x (reduce #'max c))) (if (> x n) (map 'vector #'(lambda (q) (/ (* (- q n) s) (- x n))) c) (vector 0.0 0.0 0.0))))
	   (hard (b s) (if (<= s 0.5) (* 2 b s) (let ((s (- (* 2 s) 1))) (- (+ b s) (* b s)))))
	   (one (b s)
	     (ecase how (:multiply (* b s)) (:screen (- (+ b s) (* b s))) (:overlay (hard s b)) (:darken (min b s)) (:lighten (max b s)) (:color-dodge (if (= b 0) 0.0 (if (>= s 1) 1.0 (min 1.0 (/ b (- 1 s)))))) (:color-burn (if (>= b 1) 1.0 (if (<= s 0) 0.0 (- 1 (min 1.0 (/ (- 1 b) s))))))
		    (:hard-light (hard b s)) (:soft-light (if (<= s 0.5) (- b (* (- 1 (* 2 s)) b (- 1 b))) (+ b (* (- (* 2 s) 1) (- (if (<= b 0.25) (* (+ (* (- (* 16 b) 12) b) 4) b) (sqrt b)) b))))) (:difference (abs (- b s))) (:exclusion (- (+ b s) (* 2 b s))))))
    (case how (:hue (with-light (with-range s (range b)) (light b))) (:saturation (with-light (with-range b (range s)) (light b))) (:color (with-light s (light b))) (:luminosity (with-light b (light s))) (t (map 'vector #'one b s)))))
(defun premultiplied (p)			;a picture's pixels, each color by its alpha
  (let* ((v (picture-pixels p)) (out (octets (length v)))) (do ((i 0 (+ i 4))) ((>= i (length v)) out) (let ((a (aref v (+ i 3)))) (setf (aref out (+ i 3)) a) (dotimes (n 3) (setf (aref out (+ i n)) (in-255ths (* a (aref v (+ i n))))))))))
(defun smaller-by-half (v w h)			;each pixel the mean of four
  (let* ((w2 (max 1 (floor w 2))) (h2 (max 1 (floor h 2))) (out (octets (* 4 w2 h2))))
    (dotimes (j h2 (values out w2 h2)) (dotimes (i w2) (dotimes (n 4) (flet ((at (x y) (aref v (+ n (* 4 (+ (min (1- w) x) (* w (min (1- h) y)))))))) (let ((x (* 2 i)) (y (* 2 j))) (setf (aref out (+ n (* 4 (+ i (* j w2))))) (ash (+ 2 (at x y) (at (1+ x) y) (at x (1+ y)) (at (1+ x) (1+ y))) -2)))))))))
(defun dot-for-dot (p m)			;if P, put down by M without mixing its dots, is its own dots, only moved: how far, x and y
  (flet ((near (a b) (< (abs (- a b)) 1.0e-4)) (whole (x) (floor (+ x 0.5))))
    (if (and (null (placed-smooth p)) (= (placed-alpha p) 1) (near (first m) 1.0) (near (second m) 0.0) (near (third m) 0.0) (near (fourth m) 1.0))
      (let ((x (whole (fifth m))) (y (whole (sixth m)))) (if (and (< (abs (- x (fifth m))) 0.01) (< (abs (- y (sixth m))) 0.01)) (values x y) nil)) nil)))
(defun lay-dots (c v w h x y)			;V, W by H dots with their alpha in them, at X Y over what's in C
  (declare (type (simple-array (unsigned-byte 8) (*)) v) (fixnum w h x y))
  (let* ((to (canvas-v c)) (cw (canvas-w c)) (dx (- x (canvas-x c))) (dy (- y (canvas-y c))) (x0 (max 0 dx)) (x1 (min cw (+ dx w))) (y0 (max 0 dy)) (y1 (min (canvas-h c) (+ dy h))))
    (declare (type (simple-array (unsigned-byte 8) (*)) to) (fixnum cw dx dy x0 x1 y0 y1))
    (if (and (< x0 x1) (< y0 y1))
      (in-rows (- y1 y0) (* (- y1 y0) (- x1 x0))
	#'(lambda (first last) (declare (fixnum first last))
	    (do ((r (+ y0 first) (1+ r))) ((>= r (+ y0 last))) (declare (fixnum r))
	      (do ((i (* 4 (+ x0 (the fixnum (* cw r)))) (+ i 4)) (j (* 4 (+ (- x0 dx) (the fixnum (* w (- r dy))))) (+ j 4)) (n (- x1 x0) (1- n))) ((<= n 0)) (declare (fixnum i j n))
		(let ((rest (- 255 (aref v (+ j 3))))) (declare (fixnum rest))
		  (cond ((= rest 255))
			((= rest 0) (setf (aref to i) (aref v j) (aref to (+ i 1)) (aref v (+ j 1)) (aref to (+ i 2)) (aref v (+ j 2)) (aref to (+ i 3)) 255))
			(t (dotimes (k 4) (setf (aref to (+ i k)) (min 255 (+ (aref v (+ j k)) (the fixnum (in-255ths (* rest (aref to (+ i k))))))))))))))))) c))
(defun draw-placed (p d c)
  (let* ((picture (placed-picture p)) (w (picture-width picture)) (h (picture-height picture)) (m (times-matrix d (placed-matrix p))) (back (matrix-back m)) (part (floor (+ 0.5 (* 256 (placed-alpha p))))))
    (multiple-value-bind (x y) (dot-for-dot p m) (if x (return-from draw-placed (lay-dots c (premultiplied picture) w h x y))))
    (if back
	(let ((k (shape-cover (make-shape :path (box-path 0.0 0.0 (float w) (float h)) :matrix (placed-matrix p)) d (canvas-x c) (canvas-y c) (+ (canvas-x c) (canvas-w c)) (+ (canvas-y c) (canvas-h c)))) (v (premultiplied picture)) (sx 1.0) (sy 1.0) (smooth (placed-smooth p)))
	  (if smooth (loop (if (and (< (* (matrix-scale m) (/ 1.0 (min sx sy))) 0.51) (> w 1) (> h 1)) (let ((ow w) (oh h)) (multiple-value-setq (v w h) (smaller-by-half v w h)) (setq sx (* sx (/ (float w) ow)) sy (* sy (/ (float h) oh)))) (return))))	;much smaller: from a smaller one
	  (if k (lay-function c k #'(lambda (x y out) (multiple-value-bind (u q) (moved back (+ x 0.5) (+ y 0.5)) (if smooth (mixed-pixel v w h (* sx u) (* sy q) nil out) (let ((i (* 4 (+ (max 0 (min (1- w) (floor u))) (* w (max 0 (min (1- h) (floor q)))))))) (dotimes (n 4) (setf (aref out n) (aref v (+ i n)))))) (if (< part 256) (dotimes (n 4) (setf (aref out n) (ash (+ 128 (* part (aref out n))) -8)))) out))))))
    c))

(defun drawing-matrix (d w h) (destructuring-bind (x y bw bh) (drawing-box d) (let ((sx (/ (float w) bw)) (sy (/ (float h) bh))) (list sx 0.0 0.0 sy (- (* sx x)) (- (* sy y))))))
(defun drawing-canvas (d w h) (let ((c (canvas-of 0 0 w h)) (*work* (or *work* 0))) (draw-parts (drawing-parts d) (drawing-matrix d w h) c)))
(defun drawing-picture (d w h)			;so many pixels, all of it in them
  (check-size w h)
  (let ((v (canvas-v (drawing-canvas d w h))))
    (do ((i 0 (+ i 4))) ((>= i (length v))) (let ((a (aref v (+ i 3)))) (if (< 0 a 255) (dotimes (n 3) (setf (aref v (+ i n)) (min 255 (floor (+ (* 255 (aref v (+ i n))) (ash a -1)) a)))))))
    (make-picture :width w :height h :pixels v :kind :svg)))

;;;; For graphics/vector.lisp
(defun shape-even-p (s) (and (shape-even s) (null (shape-stroke s))))
(defun box-path-p (p)				;four upright and level sides?
  (and (= (length p) 13) (eql 0 (svref p 0)) (eql 1 (svref p 3)) (eql 1 (svref p 6)) (eql 1 (svref p 9)) (eql 3 (svref p 12)) (= (svref p 2) (svref p 5)) (= (svref p 4) (svref p 7)) (= (svref p 8) (svref p 11)) (= (svref p 10) (svref p 1))))
(defun pieces-within-p (b box) (let ((v (bag-v b))) (destructuring-bind (x0 y0 x1 y1) box (do ((i 0 (+ i 2))) ((>= i (bag-n b)) t) (if (and (<= (- x0 0.01) (svref v i) (+ x1 0.01)) (<= (- y0 0.01) (svref v (1+ i)) (+ y1 0.01))) nil (return nil))))))
