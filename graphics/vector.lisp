;;; -*- Mode: Lisp; Package: KERNEL -*-
;;; Drawings (formats/vector/) on the graphics card. Each outline is cut along tiles of 16 by 16 pixels: those wholly inside are plain boxes, as wide and high as they can be, those wholly outside aren't drawn, and the others carry the few straight pieces that go through them, from which shaders/shapes.glisp works out exactly how much of each pixel is covered. So there's nothing to be smoothed afterwards, and a drawing goes along with letters and boxes in the same batch.
;;; What it's been cut into is kept with the drawing, for each size, and only moved when it's drawn again. What has to be put together first (groups seen through, clips, masks) is drawn once to a picture of its own. Without a graphics card, and for what it can't do, formats/vector/raster.lisp draws. Ours
(in-package "KERNEL")

(defconstant tile-size 4096)			;in 256ths of a pixel
(defconstant most-slots 4000)			;in one piece of a drawing: as much as a batch can take
(defconstant most-pieces 240)			;in a tile. A drawing with more is drawn by the processor, so that none can keep the graphics card busy for long
(defstruct (sink (:constructor new-sink (left top right bottom))) left top right bottom (chunks nil) (words (new-words 1024)) (n 0) (paint nil) (paint-at nil) (from nil) (surfaces nil))	;what's being made. The box is in pixels
(defstruct (prepared (:constructor new-prepared (width height color chunks picture surfaces))) width height color chunks picture surfaces)	;CHUNKS: ((words count . texture) ...); or PICTURE, a surface, and if its colors are multiplied by their alpha. SURFACES: all that are to be given back
(defstruct (paint-slots (:constructor new-paint-slots (words count from))) words count from)

;;;; What's written down
(defun close-chunk (s) (if (> (sink-n s) 0) (push (list* (sink-words s) (sink-n s) (sink-from s)) (sink-chunks s))) (setf (sink-words s) (new-words 1024) (sink-n s) 0 (sink-paint-at s) nil (sink-from s) nil))
(defun slots-for (s n)				;the first of N new ones
  (let ((at (sink-n s)) (v (sink-words s)))
    (if (> (* 16 (+ at n)) (length v)) (let ((new (new-words (* 2 (max (length v) (* 16 (+ at n))))))) (dotimes (i (* 16 at)) (set-word-of (word-of v i) new i)) (setf (sink-words s) new)))
    (setf (sink-n s) (+ at n)) at))
(defun tile-out (s x0 y0 x1 y1 pieces count before color how)	;PIECES: four numbers each, in 256ths from X0 Y0, one after another in a list
  (let* ((p (sink-paint s)) (need (+ 1 (ceiling count 3) (if p (paint-slots-count p) 0))))
    (if (> count most-pieces) (throw 'by-the-processor nil))
    (if (or (> (+ need (sink-n s)) most-slots) (and p (paint-slots-from p) (sink-from s) (not (eq (paint-slots-from p) (sink-from s))))) (close-chunk s))
    (if (and p (null (sink-paint-at s)))
	(let* ((n (paint-slots-count p)) (at (slots-for s n)) (v (sink-words s)) (w (paint-slots-words p))) (dotimes (i (* 16 n)) (set-word-of (word-of w i) v (+ i (* 16 at)))) (setf (sink-paint-at s) at) (if (paint-slots-from p) (setf (sink-from s) (paint-slots-from p)))))
    (let* ((at (slots-for s (1+ (ceiling count 3)))) (v (sink-words s)) (k (* 16 at)))
      (macrolet ((put (i x) `(set-word-of (%logand ,x 4294967295) v (+ k ,i))))
	(put 0 (* 256 x0)) (put 1 (* 256 y0)) (put 2 (* 256 x1)) (put 3 (* 256 y1))
	(if (and (= count 0) (null p)) (put 12 0)
	    (progn (put 4 count) (put 5 before) (put 6 (if p (- at (sink-paint-at s)) 0)) (put 12 7) (put 14 how)))
	(put 13 color)
	(let ((i 16)) (dolist (x pieces) (if (= 12 (logand i 15)) (progn (put i 8) (setq i (+ i 4)))) (put i x) (setq i (1+ i))) (if (/= 0 (logand i 15)) (put (+ 12 (logandc2 i 15)) 8)))))))

;;;; Tiles
(defun inside-p (n even) (if even (oddp n) (/= n 0)))
(defun tile-outline (b even s color how)	;B: a bag of straight pieces
  (multiple-value-bind (x0 y0 x1 y1) (formats::pieces-box b)
    (if (null x0) (return-from tile-outline nil))
    (let* ((left (max x0 (sink-left s))) (top (max y0 (sink-top s))) (w (- (min x1 (sink-right s)) left)) (h (- (min y1 (sink-bottom s)) top)))
      (if (or (<= w 0) (<= h 0)) (return-from tile-outline nil))
      (let* ((across (ceiling w 16)) (down (ceiling h 16)) (cells (make-array (* across down) :initial-element nil)) (sides (make-array (* across down) :initial-element nil)) (v (formats::bag-v b)) (n (formats::bag-n b)) (low (* 256 h)) (ox (* 256.0 left)) (oy (* 256.0 top)) (open nil))
	(declare (fixnum across down n low) (simple-vector cells sides v) (single-float ox oy))
	(labels
	    ((side (r c ya yb way)		;all that's right of it from column C on
	       (declare (fixnum r c ya yb way))
	       (if (< c across) (let ((i (+ c (* r across)))) (setf (svref sides i) (list* ya way yb (- way) (svref sides i))))))
	     (piece (r c xa ya xb yb way)	;within one tile, or left of all. Y from the row's top
	       (declare (fixnum r c xa ya xb yb way))
	       (cond ((or (= ya yb) (>= c across))) ((< c 0) (side r 0 ya yb way))
		     ((and (= xa xb) (= xa (* c tile-size))) (side r c ya yb way))
		     (t (let ((i (+ c (* r across))) (o (* c tile-size))) (setf (svref cells i) (if (> way 0) (list* (- xa o) ya (- xb o) yb (svref cells i)) (list* (- xb o) yb (- xa o) ya (svref cells i))))) (side r (1+ c) ya yb way))))
	     (row (r xa ya xb yb way)		;cut at the columns' sides
	       (declare (fixnum r xa ya xb yb way))
	       (if (= ya yb) nil
		   (if (<= xa xb)
		       (let ((c (floor xa tile-size)) (x xa) (y ya))
			 (declare (fixnum c x y))
			 (if (< c -1) (setq c -1))	;all before the first is one
			 (loop (let ((end (* tile-size (1+ c)))) (if (or (<= xb end) (>= c across)) (progn (piece r c x y xb yb way) (return)))
				 (let ((cut (+ ya (round (* (- end xa) (- yb ya)) (- xb xa))))) (piece r c x y end cut way) (setq x end y cut c (1+ c))))))
		       (let ((c (1- (ceiling xa tile-size))) (x xa) (y ya))
			 (declare (fixnum c x y))
			 (if (> c across) (let* ((end (* tile-size across)) (cut (if (<= xb end) (+ ya (round (* (- end xa) (- yb ya)) (- xb xa))) yb))) (setq x end y cut c (1- across)) (if (> xb end) (return-from row nil))))
			 (loop (let ((end (* tile-size c))) (if (or (>= xb end) (< c 0)) (progn (piece r c x y xb yb way) (return)))
				 (let ((cut (+ ya (round (* (- end xa) (- yb ya)) (- xb xa))))) (piece r c x y end cut way) (setq x end y cut c (1- c)))))))))
	     (solid (new)			;the row's whole boxes, each (x0 x1 y0 y1): one that goes on from the row above is the same one
	       (let ((next nil)) (dolist (o open) (let ((m (find-if #'(lambda (e) (and (eql (first e) (first o)) (eql (second e) (second o)) (eql (third e) (fourth o)))) new))) (if m (progn (setq new (remove m new)) (setf (fourth o) (fourth m)) (push o next)) (tile-out s (+ left (first o)) (+ top (third o)) (+ left (second o)) (+ top (fourth o)) nil 0 1 color how)))) (setq open (append new next)))))
	  (declare (inline side))
	  (do ((k 0 (+ k 4))) ((>= k n))
	    (flet ((whole (x o) (declare (single-float x o)) (%round-single (the single-float (- (* x 256.0) o)))))
	      (let* ((ax (whole (svref v k) ox)) (ay (whole (svref v (+ k 1)) oy)) (bx (whole (svref v (+ k 2)) ox)) (by (whole (svref v (+ k 3)) oy)) (way 1))
		(declare (fixnum ax ay bx by way))
		(if (> ay by) (let ((x ax) (y ay)) (setq ax bx ay by bx x by y way -1)))
		(if (and (< ay by) (> by 0) (< ay low))
		    (do ((r (max 0 (floor ay tile-size)) (1+ r)) (tall (- by ay)) (wide (- bx ax))) ((or (>= r down) (>= (* r tile-size) by)))
		      (declare (fixnum r tall wide))
		      (let* ((from (* r tile-size)) (ya (max ay from)) (yb (min by (+ from tile-size) low))) (declare (fixnum from ya yb))
			(flet ((x-at (y) (declare (fixnum y)) (if (= y ay) ax (if (= y by) bx (+ ax (round (* wide (- y ay)) tall)))))) (row r (x-at ya) (- ya from) (x-at yb) (- yb from) way))))))))
	  (dotimes (r down)
	    (let* ((y0 (* 16 r)) (y1 (min h (+ y0 16))) (high (* 256 (- y1 y0))) (now nil) (start 0) (whole nil) (i (* r across)))	;NOW: (y change ...), where how often the left side is gone round changes, the highest first
	      (labels ((change (y d) (if (null now) (setq now (list (cons y d)))
					 (let ((e (assoc y now))) (if e (if (= 0 (setf (cdr e) (+ d (cdr e)))) (setq now (delete e now))) (if (< y (car (car now))) (push (cons y d) now) (do ((l now (cdr l))) ((or (null (cdr l)) (< y (car (cadr l)))) (setf (cdr l) (cons (cons y d) (cdr l))))))))))
		       (around () (if (and now (null (cddr now)) (eql 0 (car (first now))) (eql high (car (second now)))) (cdr (first now)) nil))	;the same number all the way down
		       (upright (l)		;what NOW is, as pieces before those of L
			 (let ((sum 0) (last 0) (count 0)) (dolist (e now) (if (/= sum 0) (dotimes (k (abs sum)) (setq count (1+ count)) (setq l (if (> sum 0) (list* 0 last 0 (car e) l) (list* 0 (car e) 0 last l))))) (setq sum (+ sum (cdr e)) last (car e))) (values l count)))
		       (finish (c)		;columns START to C have nothing in them
			 (if (and now (< start c))
			     (let ((k (around)) (x0 (* 16 start)) (x1 (min w (* 16 c))))
			       (if k (if (inside-p k even) (push (list x0 x1 y0 y1) whole)) (multiple-value-bind (l count) (upright nil) (if (> count 0) (tile-out s (+ left x0) (+ top y0) (+ left x1) (+ top y1) l count 0 color how))))))))
		(dotimes (c across)
		  (let ((new (svref sides (+ i c))) (here (svref cells (+ i c))))
		    (if (or new here)
			(progn
			  (finish c) (setq start c)
			  (loop (if (null new) (return)) (change (pop new) (pop new)))
			  (if here
			      (let ((k (if now (around) 0)) (count (floor (length here) 4)) (x0 (* 16 c)))
				(if k (tile-out s (+ left x0) (+ top y0) (+ left (min w (+ x0 16))) (+ top y1) here count k color how)
				    (multiple-value-bind (l more) (upright here) (tile-out s (+ left x0) (+ top y0) (+ left (min w (+ x0 16))) (+ top y1) l (+ count more) 0 color how)))
				(setq start (1+ c))))))))
		(finish across) (solid whole))))
	  (solid nil))))))

;;;; Paints
(defun paint-words (kind spread back places colors from)	;BACK: the matrix from pixels to its own place
  (let* ((n (+ 2 (ceiling (length colors) 6))) (v (new-words (* 16 n))))
    (flet ((real (x i) (set-word-of (%single-bits (float x 1.0)) v i)))
      (loop for x in back for i from 0 do (real x i)) (set-word-of kind v 6) (set-word-of spread v 7) (set-word-of (length colors) v 8) (loop for x in places for i from 16 do (real x i))
      (loop for (at r g b a) in colors for i from 0 do (multiple-value-bind (q k) (floor i 6) (let ((j (+ 32 (* 16 q) (* 2 k)))) (real at j) (flet ((of-255 (x) (max 0 (min 255 (floor (+ x 0.5)))))) (set-word-of (logior (ash (of-255 (* 255 a)) 24) (ash (of-255 r) 16) (ash (of-255 g) 8) (of-255 b)) v (1+ j))))))
      (dotimes (i n) (set-word-of 8 v (+ 12 (* 16 i))))
      (new-paint-slots v n from))))
(defun octets-surface (v w h)			;from red green blue alpha in octets
  (let ((words (new-words (* w h)))) (dotimes (i (* w h)) (let ((k (* 4 i))) (set-word-of (logior (ash (aref v (+ k 3)) 24) (ash (aref v k) 16) (ash (aref v (+ k 1)) 8) (aref v (+ k 2))) words i))) (picture-of w h words)))
(defun gpu-paint (p d s)			;PAINT-SLOTS; or NIL: nothing's seen
  (etypecase p
    (formats::gradient
     (let* ((back (formats::matrix-back (formats::times-matrix d (formats::gradient-matrix p)))) (l (formats::gradient-stops p)))
       (if (null back) nil (progn (if (> (length l) 64) (throw 'by-the-processor nil)) (paint-words (if (eq (formats::gradient-kind p) :linear) 0 1) (case (formats::gradient-spread p) (:pad 0) (:repeat 1) (t 2)) back (formats::gradient-places p) l nil)))))
    (formats::tiled
     (let* ((m (formats::times-matrix d (formats::tiled-matrix p))) (w (formats::tiled-w p)) (h (formats::tiled-h p)) (x (formats::tiled-x p)) (y (formats::tiled-y p)) (back (formats::matrix-back m)))
       (if (null back) (return-from gpu-paint nil))
       (flet ((long (a b most) (max 1 (min 2000 (ceiling (- (* most (sqrt (+ (* a a) (* b b)))) 0.01))))))
	 (let* ((pw (long (first m) (second m) w)) (ph (long (third m) (fourth m) h)) (sx (/ (float pw) w)) (sy (/ (float ph) h)) (to (make-surface-of pw ph 1 nil)))
	   (push to (sink-surfaces s)) (draw-in-layer (formats::tiled-parts p) (list sx 0.0 0.0 sy (- (* sx x)) (- (* sy y))) to s)
	   (paint-words 2 1 (formats::times-matrix (list sx 0.0 0.0 sy (- (* sx x)) (- (* sy y))) back) (list pw ph 1.0 1.0 0.0 0.0 1.0) nil to)))))))
(defun placed-paint (p d s)
  (let* ((picture (formats::placed-picture p)) (m (formats::times-matrix d (formats::placed-matrix p))) (back (formats::matrix-back m)) (w (formats:picture-width picture)) (h (formats:picture-height picture)) (v (formats::premultiplied picture)) (w0 w) (h0 h) (scale (formats::matrix-scale m)))
    (if (null back) (return-from placed-paint nil))
    (if (formats::placed-smooth p) (loop (if (and (< (* scale (/ (float w0) w)) 0.51) (> w 1) (> h 1)) (multiple-value-setq (v w h) (formats::smaller-by-half v w h)) (return))))	;much smaller: from a smaller one
    (if (or (> w 8192) (> h 8192)) (throw 'by-the-processor nil))
    (let ((to (octets-surface v w h))) (push to (sink-surfaces s)) (paint-words 2 0 (formats::times-matrix (list (/ (float w) w0) 0.0 0.0 (/ (float h) h0) 0.0 0.0) back) (list w h 0.0 (if (formats::placed-smooth p) 1.0 0.0) 0.0 0.0 1.0) nil to))))

;;;; Parts
(defun part-of-255 (a) (max 0 (min 255 (floor (+ 0.5 (* 255 a))))))
(defun put-shape (p d s &optional paint (alpha (formats::shape-alpha p)))	;PAINT: instead of its own
  (let* ((own (formats::shape-paint p)) (how (+ (if (and (formats::shape-even p) (null (formats::shape-stroke p))) 1 0) (if (formats::shape-sharp p) 2 0))) (a (ash (part-of-255 alpha) 24)))
    (if (or paint own)
	(if (and (null paint) (consp own)) (progn (setf (sink-paint s) nil) (tile-outline (formats::shape-pieces p d) (formats::shape-even-p p) s (logior a (ash (first own) 16) (ash (second own) 8) (third own)) how))
	    (let ((slots (or paint (gpu-paint own d s)))) (if slots (progn (setf (sink-paint s) slots (sink-paint-at s) nil) (tile-outline (formats::shape-pieces p d) (formats::shape-even-p p) s a how))))))))
(defun within-clip-p (k parts d)		;is all that's drawn in a clip that's an upright box? Then it does nothing. And the box, in pixels
  (let* ((e (car (formats::clip-shapes k))) (s (car e)))
    (if (and e (null (cdr e)) (null (cdr (formats::clip-shapes k))) (null (formats::clip-within k)))
	(let* ((m (formats::times-matrix d (formats::shape-matrix s))) (p (formats::shape-path s)) (box (and (< (+ (abs (second m)) (abs (third m))) 1.0e-5) (= (length p) 13) (formats::path-box p m))))
	  (if (and box (formats::box-path-p p)) (values (every #'(lambda (p) (part-within-p p box d)) parts) box) nil)) nil)))
(defun part-within-p (p box d)
  (flet ((fits (b) (multiple-value-bind (x0 y0 x1 y1) (formats::pieces-box b) (or (null x0) (and (>= x0 (floor (first box))) (>= y0 (floor (second box))) (<= x1 (ceiling (third box))) (<= y1 (ceiling (fourth box))) (formats::pieces-within-p b box))))))
    (etypecase p (formats::shape (or (null (formats::shape-paint p)) (fits (formats::shape-pieces p d)))) (formats::placed nil) (formats::group (every #'(lambda (q) (part-within-p q box d)) (formats::group-parts p))))))
(defun whole-box-p (b) (every #'(lambda (x) (< (abs (- x (round x))) 0.002)) b))
(defun put-parts (parts d s)			;into the sink; throws :LAYER if one has to be put together first
  (dolist (p parts)
    (etypecase p
      (formats::shape (put-shape p d s))
      (formats::placed (let ((paint (placed-paint p d s)) (q (formats::placed-picture p))) (if paint (put-shape (formats::make-shape :path (formats::box-path 0.0 0.0 (float (formats:picture-width q)) (float (formats:picture-height q))) :matrix (formats::placed-matrix p)) d s paint (formats::placed-alpha p)))))
      (formats::group
       (let ((clips (formats::group-clips p)) (old (list (sink-left s) (sink-top s) (sink-right s) (sink-bottom s))))
	 (if (or (formats::group-mask p) (/= (formats::group-alpha p) 1.0) (not (eq (formats::group-blend p) :normal))) (throw 'layer :layer))
	 (dolist (k clips) (multiple-value-bind (all box) (within-clip-p k (formats::group-parts p) d) (cond (all) ((and box (whole-box-p box)) (setf (sink-left s) (max (sink-left s) (round (first box))) (sink-top s) (max (sink-top s) (round (second box))) (sink-right s) (min (sink-right s) (round (third box))) (sink-bottom s) (min (sink-bottom s) (round (fourth box))))) (t (throw 'layer :layer)))))
	 (if (and (< (sink-left s) (sink-right s)) (< (sink-top s) (sink-bottom s))) (put-parts (formats::group-parts p) d s))
	 (setf (sink-left s) (first old) (sink-top s) (second old) (sink-right s) (third old) (sink-bottom s) (fourth old)))))))

;;;; Layers: surfaces that a part of a drawing is put together in. Their colors are multiplied by their alpha
(defun chunks-of (s) (close-chunk s) (nreverse (sink-chunks s)))
(defun draw-in-layer (parts d into s)		;S: whose surfaces they're added to
  (let ((w (surface-width into)) (h (surface-height into)))
    (dolist (p parts)
      (let* ((one (new-sink 0 0 w h)) (r (catch 'layer (put-parts (list p) d one) nil)))
	(setf (sink-surfaces s) (append (sink-surfaces one) (sink-surfaces s)))
	(if (eq r :layer) (draw-group p d into s) (dolist (c (chunks-of one)) (add-chunk into c 0 0 :layer)))))
    (flush-shapes)))
(defun new-layer (into s) (let ((l (make-surface-of (surface-width into) (surface-height into) 1 nil))) (push l (sink-surfaces s)) l))
(defun lay-surface (into from how part over)	;all of it. HOW: as shapes.glisp has it for a picture
  (let ((v (new-words 16))) (set-word-of (* 256 (surface-width from)) v 2) (set-word-of (* 256 (surface-height from)) v 3) (set-word-of 5 v 12) (set-word-of (ash (part-of-255 part) 24) v 13) (set-word-of how v 14) (add-chunk into (list* v 1 from) 0 0 over)))
(defun draw-group (g d into s)
  (if (eq (formats::group-blend g) :normal) nil (throw 'by-the-processor nil))
  (let ((layer (new-layer into s)))
    (draw-in-layer (formats::group-parts g) d layer s)
    (dolist (k (formats::group-clips g)) (lay-surface layer (clip-layer k d into s) 2 1.0 :within))
    (if (formats::group-mask g) (multiple-value-bind (from how) (mask-layer (formats::group-mask g) d into s) (lay-surface layer from how 1.0 :within)))
    (lay-surface into layer 2 (formats::group-alpha g) :layer) (flush-shapes)))
(defun clip-layer (k d like s)
  (let ((layer (new-layer like s)))
    (dolist (e (formats::clip-shapes k))
      (let ((one (formats::copy-shape (car e)))) (setf (formats::shape-paint one) (list 0 0 0) (formats::shape-alpha one) 1.0) (draw-in-layer (list (if (cdr e) (formats::make-group :parts (list one) :clips (cdr e)) one)) d layer s)))
    (dolist (q (formats::clip-within k) layer) (lay-surface layer (clip-layer q d like s) 2 1.0 :within))))
(defun mask-layer (m d like s)
  (let ((layer (new-layer like s)))
    (draw-in-layer (formats::mask-parts m) d layer s)
    (if (formats::mask-area m) (lay-surface layer (clip-layer (formats::make-clip :shapes (list (list (formats::mask-area m)))) d like s) 2 1.0 :within))
    (if (formats::mask-within m) (multiple-value-bind (from how) (mask-layer (formats::mask-within m) d like s) (lay-surface layer from how 1.0 :within)))
    (values layer (if (formats::mask-light m) 3 2))))

;;;; Onto a surface
(defun add-chunk (into chunk x y over)		;X, Y: whole pixels
  (let* ((over (or over (if (surface-layer into) :layer nil))) (from (car chunk)) (count (cadr chunk)) (texture (cddr chunk)) (clip *clip*) (w (surface-width into)) (h (surface-height into)) (left (if clip (max 0 (first clip)) 0)) (top (if clip (max 0 (second clip)) 0)) (right (if clip (min w (third clip)) w)) (bottom (if clip (min h (fourth clip)) h)) (dx (* 256 x)) (dy (* 256 y)))
    (declare (fixnum count left top right bottom dx dy))
    (if (or (>= left right) (>= top bottom)) (return-from add-chunk nil))
    (with-lock (*draw-lock*)
      (if (and (< 0 *batched*) (eq into *batch-into*) (eq over *batch-over*) (<= (+ *batched* count) most-batched) (or (null texture) (null *batch-from*) (eq texture *batch-from*))) nil (progn (flush-shapes) (setq *batch-into* into *batch-over* over *batch-from* nil)))
      (if texture (setq *batch-from* texture))
      (let ((v (or *batch* (new-batch))) (to (* 16 *batched*)) (at 0) (end (* 16 count)))
	(declare (fixnum to at end))
	(loop
	  (if (>= at end) (return))
	  (if (eq (word-of from (%+ at 12)) 8)
	      (progn (dotimes (i 14) (set-word-of (word-of from (%+ at i)) v (%+ to i))) (set-word-of (%logand x 4294967295) v (%+ to 14)) (set-word-of (%logand y 4294967295) v (%+ to 15)))
	      (macrolet ((moved (i d) `(set-word-of (%logand (%+ (word-of from (%+ at ,i)) ,d) 4294967295) v (%+ to ,i))) (same (&rest l) (cons 'progn (mapcar #'(lambda (i) `(set-word-of (word-of from (%+ at ,i)) v (%+ to ,i))) l))) (put (i x) `(set-word-of ,x v (%+ to ,i))))
		(moved 0 dx) (moved 1 dy) (moved 2 dx) (moved 3 dy) (same 4 5 6 7 12 13 14 15) (put 8 left) (put 9 top) (put 10 right) (put 11 bottom)))
	  (setq at (%+ at 16) to (%+ to 16))))
      (setq *batched* (+ *batched* count)) nil)))

;;;; What others call
(defvar *kept-sizes* 8)				;of each drawing
(defvar *most-surfaced* 200)			;prepared ones that have surfaces of their own, all drawings together: nobody says when a drawing's forgotten, so the oldest make room
(defglobal *surfaced* nil)			;((drawing . prepared) ...), the last first
(defvar *largest-drawing* 8192)
(defun prepare-drawing (d w h)			;so many pixels. What can't be worked out, as with numbers beyond all bounds, isn't drawn: whoever shows a file of somebody else's doesn't stop for it
  (handler-case (prepared-drawing d w h) (error () (new-prepared w h nil nil nil nil))))
(defun prepared-drawing (d w h)
  (let* ((m (formats::drawing-matrix d w h)) (parts (if *plain* nil (let ((formats::*work* 0)) (formats::settled (formats::drawing-parts d) m w h)))) (s (new-sink 0 0 w h)) (done nil) (*clip* nil))	;what's clipped where it's drawn is whole in itself
    (if *plain* nil
	(catch 'by-the-processor
	  (let ((r (catch 'layer (put-parts parts m s) nil)))
	    (if (eq r :layer) (let ((to (make-surface-of w h 1 nil))) (push to (sink-surfaces s)) (draw-in-layer parts m to s) (dolist (x (sink-surfaces s)) (if (eq x to) nil (free-surface x))) (setq done (new-prepared w h nil nil (cons to 2) (list to))))
		(let ((l (chunks-of s))) (setq done (new-prepared w h nil l nil (sink-surfaces s))))))))
    (or done (progn (mapc #'free-surface (sink-surfaces s)) (let ((to (octets-surface (formats:picture-pixels (formats::drawing-picture d w h)) w h))) (new-prepared w h nil nil (cons to 0) (list to)))))))
(defglobal *drawing-lock* (make-lock "drawings"))
(defun prepared-at (d w h)
  (with-lock (*drawing-lock*)
    (let ((e (find-if #'(lambda (p) (and (= w (prepared-width p)) (= h (prepared-height p)))) (formats::drawing-kept d))))
      (if (and e (eq e (car (formats::drawing-kept d)))) e
	  (let* ((e (or e (let ((new (prepare-drawing d w h))) (if (prepared-surfaces new) (note-surfaces d new)) new))) (l (cons e (remove e (formats::drawing-kept d))))) (loop (if (> (length l) *kept-sizes*) (progn (mapc #'free-surface (prepared-surfaces (car (last l)))) (setq l (butlast l))) (return))) (setf (formats::drawing-kept d) l) e)))))
(defun free-drawing (d) (with-lock (*drawing-lock*) (dolist (p (formats::drawing-kept d)) (mapc #'free-surface (prepared-surfaces p))) (setf (formats::drawing-kept d) nil)) nil)	;what's kept of it; it can be drawn again
(defun note-surfaces (d e)
  (push (cons d e) *surfaced*)
  (if (> (length *surfaced*) *most-surfaced*) (let* ((last (car (last *surfaced*))) (old (car last))) (setq *surfaced* (butlast *surfaced*)) (if (member (cdr last) (formats::drawing-kept old) :test #'eq) (progn (setf (formats::drawing-kept old) (remove (cdr last) (formats::drawing-kept old) :test #'eq)) (mapc #'free-surface (prepared-surfaces (cdr last))))))))
(defun draw-drawing (into d x y w h &optional (part 1))	;all of it, in the box from X Y, W by H, in pixels. PART: of 1, how much of it covers
  (let ((x (whole-dot x)) (y (whole-dot y)) (w (round w)) (h (round h)))
    (if (and (<= 1 w *largest-drawing*) (<= 1 h *largest-drawing*))
      (with-lock (*drawing-lock*)		;so that nobody gives back its surfaces meanwhile
	(let ((p (prepared-at d w h)))
	  (if (and (/= part 1) (prepared-chunks p))	;it's seen through as a whole
	      (let ((to (make-surface-of w h 1 nil))) (let ((*clip* nil)) (dolist (c (prepared-chunks p)) (add-chunk to c 0 0 :layer))) (add-shape into 5 (* 256 x) (* 256 y) (* 256 (+ x w)) (* 256 (+ y h)) 0 0 (faint-color 0 part) 2 to) (flush-shapes) (free-surface to))
	      (progn (dolist (c (prepared-chunks p)) (add-chunk into c x y nil)) (if (prepared-picture p) (add-shape into 5 (* 256 x) (* 256 y) (* 256 (+ x w)) (* 256 (+ y h)) 0 0 (faint-color 0 part) (cdr (prepared-picture p)) (car (prepared-picture p)))))))))
    nil))
(defun keep-within (layer shapes)
  "Keeps what's on LAYER, one of MAKE-LAYER, only as far as it's in one of SHAPES: each is (even . lines), a line a list of corners ((x . y) ...), in the layer's pixels, and closed. EVEN: by the even-odd rule, and not wherever the lines go around."
  (let* ((w (surface-width layer)) (h (surface-height layer)) (s (new-sink 0 0 w h)) (*clip* nil) (same '(1.0 0.0 0.0 1.0 0.0 0.0))
	 (shapes (mapcar #'(lambda (p) (let ((b (formats::new-bag))) (dolist (l (cdr p)) (loop for (x . y) in l for n from 0 do (formats::put-in b (if (= n 0) 0 1) (float x 1.0) (float y 1.0))) (if l (formats::put-in b 3))) (formats::make-shape :path (formats::bag-contents b) :even (car p)))) shapes)))
    (flush-shapes)
    (if (not (catch 'by-the-processor (let ((cover (clip-layer (formats::make-clip :shapes (mapcar #'list shapes)) same layer s))) (lay-surface layer cover 2 1.0 :within) (flush-shapes) t)))
      (let ((v (make-array (* 4 w h) :element-type '(unsigned-byte 8) :initial-element 0)))
	(dolist (shape shapes)
	  (let ((c (formats::shape-cover shape same 0 0 w h)))
	    (if c (let ((cw (formats::cover-w c)) (a (formats::cover-v c))) (dotimes (j (formats::cover-h c)) (dotimes (i cw) (let ((k (+ 3 (* 4 (+ i (formats::cover-x c) (* w (+ j (formats::cover-y c)))))))) (setf (aref v k) (max (aref v k) (aref a (+ i (* j cw))))))))))))
	(let ((cover (octets-surface v w h))) (push cover (sink-surfaces s)) (lay-surface layer cover 2 1.0 :within) (flush-shapes))))
    (mapc #'free-surface (sink-surfaces s)) nil))
(defun keep-by (layer mask &optional (how :alpha))
  "Keeps what's on LAYER only as much as MASK, another layer of its size, is there. HOW: :LIGHT, as bright as it is, :OUTSIDE, as much as it isn't there."
  (flush-shapes) (lay-surface layer mask (ecase how (:alpha 2) (:light 3) (:outside 4)) 1.0 :within) (flush-shapes) nil)
(defun draw-layer (into from place &optional (part 1) (width (surface-width from)) (height (surface-height from)))
  "Lays FROM, a layer, over INTO: PART of it covers. PLACE: where its pixels go, nine numbers a b c d e f g h i: X Y is put at (aX + bY + c, dX + eY + f), both divided by gX + hY + i, as what's seen from a place in space is. WIDTH, HIGH: how much of it, from its left top corner."
  (destructuring-bind (a b c d e f g h i) (mapcar #'(lambda (x) (float x 1.0)) place)
    (if (and (= a i e 1.0) (= b d g h 0.0) (= c (round c)) (= f (round f)) (= width (surface-width from)) (= height (surface-height from)))
	(let ((x (* 256 (round c))) (y (* 256 (round f)))) (add-shape into 5 x y (+ x (* 256 width)) (+ y (* 256 height)) 0 0 (faint-color 0 part) 2 from))
      (let* ((s (new-sink 0 0 (surface-width into) (surface-height into))) (size (+ (* a (- (* e i) (* f h))) (* b (- (* f g) (* d i))) (* c (- (* d h) (* e g))))) (corners (list (cons 0.0 0.0) (cons (float width 1.0) 0.0) (cons (float width 1.0) (float height 1.0)) (cons 0.0 (float height 1.0)))) (points nil))
	(flet ((far (p) (+ (* g (car p)) (* h (cdr p)) i)))	;what's behind whoever looks isn't there
	  (loop for (p . more) on corners do
	    (let* ((q (or (car more) (car corners))) (u (- (far p) 0.001)) (v (- (far q) 0.001)))
	      (if (>= u 0.0) (push p points))
	      (if (or (and (>= u 0.0) (< v 0.0)) (and (< u 0.0) (>= v 0.0))) (let ((k (/ u (- u v)))) (push (cons (+ (car p) (* k (- (car q) (car p)))) (+ (cdr p) (* k (- (cdr q) (cdr p))))) points)))))
	  (let ((l (mapcar #'(lambda (p) (let ((w (far p))) (cons (/ (+ (* a (car p)) (* b (cdr p)) c) w) (/ (+ (* d (car p)) (* e (cdr p)) f) w)))) (nreverse points))))
	    (if (and (cddr l) (> (abs size) 1.0e-12) (every #'(lambda (p) (and (< (abs (car p)) 30000.0) (< (abs (cdr p)) 30000.0))) l))
		(flet ((part-of (x) (/ x size)))
		  (let ((back (mapcar #'part-of (list (- (* e i) (* f h)) (- (* f g) (* d i)) (- (* c h) (* b i)) (- (* a i) (* c g)) (- (* b f) (* c e)) (- (* c d) (* a f))))) (under (mapcar #'part-of (list (- (* d h) (* e g)) (- (* b g) (* a h)) (- (* a e) (* b d))))))
		    (put-shape (formats::make-shape :path (coerce (append (loop for (x . y) in l for n from 0 append (list (if (= n 0) 0 1) x y)) (list 3)) 'simple-vector) :paint :layer) '(1.0 0.0 0.0 1.0 0.0 0.0) s (paint-words 2 0 back (list* (surface-width from) (surface-height from) 0.0 1.0 under) nil from) (float part 1.0)))))))
	(dolist (c (chunks-of s)) (add-chunk into c 0 0 nil))
	(flush-shapes)))
    nil))
