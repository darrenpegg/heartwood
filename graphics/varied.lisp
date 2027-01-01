;;; -*- Mode: Lisp; Package: KERNEL -*-
;;; Fonts that are many in one: an outline moves along axes, such as how heavy or how wide it is. Written from the OpenType specification (tables avar, fvar, gvar, HVAR, and the formats they share). What the other tables change along the way (pairs' distances, marks' places) stays as it is in the middle
(in-package "KERNEL")

(defstruct (varied (:constructor new-varied (at outlines widths scales wide))) at outlines widths scales wide)	;AT: where on each axis, from -1 to 1. OUTLINES, WIDTHS: gvar's and HVAR's places, or NIL. SCALES: how much each of HVAR's regions counts there. WIDE: widths found already, by glyph: a vector, as several processes may look at once
(defun s8 (v i) (let ((n (u8 v i))) (if (< n 128) n (- n 256))))
(defun s2.14 (v i) (/ (float (s16 v i) 1.0) 16384))
(defun s16.16 (v i) (let ((n (u32 v i))) (/ (float (if (< n 2147483648) n (- n 4294967296)) 1.0) 65536)))
(defun face-axes (face)				;((name least usual most) ...)
  (let* ((v (face-bytes face)) (at (font-table v "fvar")) (l nil))
    (if at (let ((from (+ at (u16 v (+ at 4)))) (size (u16 v (+ at 10)))) (dotimes (i (min 64 (u16 v (+ at 8)))) (let ((a (+ from (* i size))) (name (make-string 4))) (dotimes (k 4) (setf (char name k) (code-char (u8 v (+ a k))))) (push (list name (s16.16 v (+ a 4)) (s16.16 v (+ a 8)) (s16.16 v (+ a 12))) l)))))
    (nreverse l)))
(defun where-on-axes (face wanted)		;as the tables count
  (let* ((v (face-bytes face)) (bends (font-table v "avar")) (p (if bends (+ bends 8) 0)) (axes (face-axes face)))
    (if (and bends (/= (u16 v (+ bends 6)) (length axes))) (setq bends nil))
    (map 'vector #'(lambda (axis)
		     (destructuring-bind (name least usual most) axis
		       (let* ((x (let ((w (assoc name wanted :test #'string=))) (if w (max least (min most (float (cdr w) 1.0))) usual)))
			      (n (cond ((and (< x usual) (< least usual)) (- (/ (- usual x) (- usual least)))) ((and (> x usual) (> most usual)) (/ (- x usual) (- most usual))) (t 0.0))))
			 (if bends
			     (let ((many (u16 v p)))
			       (if (> many 2) (dotimes (i (1- many)) (let* ((a (+ p 2 (* 4 i))) (x0 (s2.14 v a)) (x1 (s2.14 v (+ a 4)))) (if (and (<= x0 n) (<= n x1) (< x0 x1)) (let ((y0 (s2.14 v (+ a 2))) (y1 (s2.14 v (+ a 6)))) (setq n (+ y0 (* (- y1 y0) (/ (- n x0) (- x1 x0))))) (return))))))
			       (setq p (+ p 2 (* 4 many)))))
			 (/ (float (round (* n 16384)) 1.0) 16384))))
	 axes)))
(defun face-at (face wanted)
  "FACE with its outlines where WANTED says on its axes: ((\"wght\" . 650) ...). FACE itself, if it has no such axes or that's where it is."
  (let ((at (if (font-table (face-bytes face) "fvar") (where-on-axes face wanted) #())))
    (if (every #'zerop at) (if (face-varied face) (let ((f (copy-face face))) (setf (face-varied f) nil (face-fonts f) nil) f) face)
	(let* ((f (copy-face face)) (v (face-bytes face)) (widths (font-table v "HVAR"))) (setf (face-fonts f) nil (face-varied f) (new-varied at (font-table v "gvar") widths (if widths (region-scales v (+ widths (u32 v (+ widths 4))) at) nil) (make-vector (let ((m (font-table v "maxp"))) (if m (u16 v (+ m 4)) 1)) nil))) f))))
(defun part-scale (c start peak end)		;how much a region counts, as far as one axis goes
  (cond ((= peak 0) 1.0) ((or (> start peak) (> peak end) (and (< start 0) (> end 0))) 1.0) ((= c peak) 1.0) ((or (<= c start) (>= c end)) 0.0) ((< c peak) (/ (- c start) (- peak start))) (t (/ (- end c) (- end peak)))))
(defun region-scales (v store at)
  (let* ((regions (+ store (u32 v (+ store 2)))) (axes (u16 v regions)) (n (u16 v (+ regions 2))) (out (make-vector n 1.0)) (p (+ regions 4)))
    (if (/= axes (length at)) (error "The font's regions have other axes"))
    (dotimes (r n out) (dotimes (a axes) (setf (aref out r) (* (aref out r) (part-scale (aref at a) (s2.14 v p) (s2.14 v (+ p 2)) (s2.14 v (+ p 4)))) p (+ p 6))))))
(defun store-change (v store scales outer inner)	;what an item variation store adds to one number
  (if (or (and (= outer 65535) (= inner 65535)) (>= outer (u16 v (+ store 6)))) 0
      (let ((place (u32 v (+ store 8 (* 4 outer)))))
	(if (= place 0) 0
	    (let* ((at (+ store place)) (items (u16 v at)) (words (u16 v (+ at 2))) (long (logtest words 32768)) (many (logand words 32767)) (n (u16 v (+ at 4))) (wide (if long 4 2)) (slim (if long 2 1)) (p (+ at 6 (* 2 n) (* inner (+ (* wide (min many n)) (* slim (max 0 (- n many))))))) (sum 0.0))
	      (if (>= inner items) 0
		  (dotimes (i n sum)
		    (let* ((big (< i many)) (d (if big (if long (let ((x (u32 v p))) (if (< x 2147483648) x (- x 4294967296))) (s16 v p)) (if long (s16 v p) (s8 v p)))) (r (u16 v (+ at 6 (* 2 i))))) (setq p (+ p (if big wide slim))) (if (< r (length scales)) (setq sum (+ sum (* d (aref scales r)))))))))))))
(defun index-in-map (v at glyph)		;which numbers of a store are for it
  (let* ((form (u8 v (1+ at))) (long (= (u8 v at) 1)) (many (if long (u32 v (+ at 2)) (u16 v (+ at 2)))) (size (1+ (logand 3 (ash form -4)))) (bits (1+ (logand form 15))) (p (+ at (if long 6 4) (* size (min glyph (max 0 (1- many)))))) (n 0))
    (dotimes (i size) (setq n (+ (* 256 n) (u8 v (+ p i))))) (values (ash n (- bits)) (logand n (1- (ash 1 bits))))))
(defun varied-advance (face glyph wide)		;how much is added to how far GLYPH goes, which is WIDE in the middle
  (let* ((d (face-varied face)) (v (face-bytes face)) (known (varied-wide d)))
    (or (and (< glyph (length known)) (svref known glyph))
	(setf (svref known (min glyph (1- (length known))))
	      (max (- wide)
		(round (handler-case
			   (let ((at (varied-widths d)))
			     (if at (let ((map (u32 v (+ at 8)))) (multiple-value-bind (outer inner) (if (= map 0) (values 0 glyph) (index-in-map v (+ at map) glyph)) (store-change v (+ at (u32 v (+ at 4))) (varied-scales d) outer inner)))
				 (let ((n (glyph-points face glyph))) (multiple-value-bind (dx) (outline-changes face glyph (make-vector n 0) (make-vector n 0) nil) (if dx (- (aref dx (1+ n)) (aref dx n)) 0)))))
			 (error () 0))))))))
(defun glyph-points (face glyph)		;how many points it has, or parts, if it's made of others
  (let* ((v (face-bytes face)) (at (glyph-start face glyph)))
    (if (null at) 0
	(let ((n (s16 v at))) (if (>= n 0) (if (= n 0) 0 (1+ (u16 v (+ at 10 (* 2 (1- n)))))) (let ((p (+ at 10)) (k 0)) (loop (let ((flags (u16 v p))) (setq k (1+ k) p (+ p 4 (if (logtest flags 1) 4 2) (cond ((logtest flags 8) 2) ((logtest flags 64) 4) ((logtest flags 128) 8) (t 0)))) (if (logtest flags 32) nil (return k))))))))))

;;; ---- gvar: for each glyph, several regions of the axes, and how far each moves which points
(defun packed-points (v p)			;their numbers, or :ALL; and what's after them
  (let ((n (u8 v p)))
    (setq p (1+ p))
    (if (= n 0) (values :all p)
	(let ((l nil) (now 0))
	  (if (> n 127) (setq n (+ (* 256 (- n 128)) (u8 v p)) p (1+ p)))
	  (loop (if (<= n 0) (return (values (coerce (nreverse l) 'simple-vector) p)))
		(let* ((c (u8 v p)) (words (> c 127))) (setq p (1+ p)) (dotimes (i (1+ (logand c 127))) (setq now (+ now (if words (u16 v p) (u8 v p))) p (+ p (if words 2 1)) n (1- n)) (push now l))))))))
(defun packed-changes (v p n)			;N of them
  (let ((out (make-vector n 0)) (i 0))
    (loop (if (>= i n) (return (values out p)))
	  (let* ((c (u8 v p)) (k (1+ (logand c 63)))) (setq p (1+ p))
	    (cond ((logtest c 128) (setq i (+ i k))) ((logtest c 64) (dotimes (j k) (if (< i n) (setf (aref out i) (s16 v p))) (setq i (1+ i) p (+ p 2)))) (t (dotimes (j k) (if (< i n) (setf (aref out i) (s8 v p))) (setq i (1+ i) p (1+ p)))))))))
(defun fill-between (ends told places changes)	;points that aren't told of go along with those beside them on their contour
  (let ((from 0))
    (dolist (end ends)
      (let ((first (do ((i from (1+ i))) ((> i end) nil) (if (aref told i) (return i)))))
	(when first
	  (let ((a first))
	    (loop				;from one that's told of, A, to the next one, B
	      (let ((b (do ((i (1+ a) (1+ i))) ((> i end) first) (if (aref told i) (return i)))))
		(let* ((xa (aref places a)) (xb (aref places b)) (da (aref changes a)) (db (aref changes b)) (low (min xa xb)) (high (max xa xb)) (d-low (if (<= xa xb) da db)) (d-high (if (<= xa xb) db da)) (i a))
		  (loop (setq i (if (>= i end) from (1+ i))) (if (= i b) (return))
			(let ((x (aref places i))) (setf (aref changes i) (cond ((= xa xb) (if (= da db) da 0)) ((<= x low) d-low) ((>= x high) d-high) (t (+ d-low (* (- d-high d-low) (/ (float (- x low) 1.0) (- high low)))))))) (if (= i a) (return))))
		(if (= b first) (return)) (setq a b))))))
      (setq from (1+ end)))))
(defun outline-changes (face glyph xs ys ends)	;how far each point moves in x and in y, or NIL if none does; and four more, of which the first two are where the glyph begins and ends. ENDS: each contour's last point
  (let* ((d (face-varied face)) (at (varied-at d)) (axes (length at)) (v (face-bytes face)) (table (varied-outlines d)) (n (length xs)) (all (+ n 4)))
    (if (or (null table) (>= glyph (u16 v (+ table 12))) (/= axes (u16 v (+ table 4)))) nil
	(let* ((long (logtest (u16 v (+ table 14)) 1)) (base (+ table (u32 v (+ table 16)))) (shared (+ table (u32 v (+ table 8)))) (shared-many (u16 v (+ table 6))))
	  (flet ((place (i) (if long (u32 v (+ table 20 (* 4 i))) (* 2 (u16 v (+ table 20 (* 2 i)))))))
	    (if (= (place glyph) (place (1+ glyph))) nil
		(let* ((own (+ base (place glyph))) (count (u16 v own)) (many (logand count 4095)) (data (+ own (u16 v (+ own 2)))) (head (+ own 4)) (dx (make-vector all 0.0)) (dy (make-vector all 0.0)) (shared-points :all))
		  (if (> (* many all) 4000000) (error "The font's outlines have too much that moves them"))
		  (if (logtest count 32768) (multiple-value-setq (shared-points data) (packed-points v data)))
		  (dotimes (k many (values dx dy))
		    (let* ((size (u16 v head)) (index (u16 v (+ head 2))) (p (+ head 4)) (peak (if (logtest index 32768) (prog1 p (setq p (+ p (* 2 axes)))) (if (< (logand index 4095) shared-many) (+ shared (* 2 axes (logand index 4095))) (error "The font's outlines move in no known way")))) (middle (if (logtest index 16384) (prog1 p (setq p (+ p (* 4 axes)))) nil)) (scale 1.0))
		      (dotimes (a axes) (let ((top (s2.14 v (+ peak (* 2 a))))) (setq scale (* scale (if middle (part-scale (aref at a) (s2.14 v (+ middle (* 2 a))) top (s2.14 v (+ middle (* 2 (+ a axes))))) (let ((c (aref at a))) (cond ((= top 0) 1.0) ((or (= c 0) (< (* c top) 0) (> (abs c) (abs top))) 0.0) (t (/ c top)))))))))
		      (if (/= scale 0)
			  (multiple-value-bind (points q) (if (logtest index 8192) (packed-points v data) (values shared-points data))
			    (let ((m (if (eq points :all) all (length points))))
			      (multiple-value-bind (x q) (packed-changes v q m) (let ((y (packed-changes v q m)))
				(if (eq points :all) (dotimes (i all) (setf (aref dx i) (+ (aref dx i) (* scale (aref x i))) (aref dy i) (+ (aref dy i) (* scale (aref y i)))))
				    (let ((told (make-vector all nil)) (cx (make-vector all 0)) (cy (make-vector all 0)))
				      (dotimes (i m) (let ((j (svref points i))) (if (< j all) (setf (aref told j) t (aref cx j) (+ (aref cx j) (aref x i)) (aref cy j) (+ (aref cy j) (aref y i))))))
				      (fill-between ends told xs cx) (fill-between ends told ys cy)
				      (dotimes (i all) (setf (aref dx i) (+ (aref dx i) (* scale (aref cx i))) (aref dy i) (+ (aref dy i) (* scale (aref cy i))))))))))))
		      (setq data (+ data size) head p))))))))))

;;; ---- filling in, where parts of an outline may lie over each other, as they do in these fonts: FILL-OUTLINE would count their edges twice. Each row of pixels is cut into 16, and along each the ways around are counted
(defun fill-overlapped (contours w h)		;as FILL-OUTLINE
  (let* ((parts 16) (rows (make-vector (* parts h) nil)) (out (make-array (* w h) :element-type '(unsigned-byte 8))) (change (make-array (+ w 2) :initial-element 0.0)))
    (dolist (c contours)
      (map-pieces #'(lambda (x0 y0 x1 y1)
		      (if (= y0 y1) nil
			  (let* ((way (if (< y0 y1) 1 -1)) (top (float (min y0 y1))) (bottom (float (max y0 y1))) (x-top (float (if (< y0 y1) x0 x1))) (slope (/ (float (- x1 x0)) (- y1 y0))))
			    (do ((i (max 0 (ceiling (- (* parts top) 0.5))) (1+ i))) ((or (>= i (length rows)) (>= (/ (+ i 0.5) parts) bottom))) (push (cons (+ x-top (* slope (- (/ (+ i 0.5) parts) top))) way) (aref rows i))))))
		  c))
    (dotimes (y h out)
      (fill change 0.0)
      (flet ((add (x sign) (let* ((x (max 0.0 (min x (float w)))) (i (floor x)) (part (- x i))) (setf (aref change i) (+ (aref change i) (* sign (- 1 part))) (aref change (1+ i)) (+ (aref change (1+ i)) (* sign part))))))	;all that's right of X
	(dotimes (k parts) (let ((around 0)) (dolist (e (sort (aref rows (+ k (* parts y))) #'< :key #'car)) (let ((next (+ around (cdr e)))) (if (= around 0) (add (car e) 1.0) (if (= next 0) (add (car e) -1.0))) (setq around next))))))
      (let ((sum 0.0)) (dotimes (x w) (setq sum (+ sum (aref change x))) (setf (aref out (+ x (* y w))) (max 0 (min 255 (round (* (/ 255.0 parts) sum))))))))))
