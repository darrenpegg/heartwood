;;; -*- Mode: Lisp; Package: KERNEL -*-
;;; Fonts whose characters are outlines: TrueType files read, and their outlines filled in, at any size. Written from the OpenType specification (tables cmap, glyf, head, hhea, hmtx, loca) and Apple's TrueType Reference Manual.
;;; The files are in the folder fonts/ beside the world, as their makers made them, and each is read when it's first wanted. The instructions in them for fitting outlines to pixels aren't followed: the pixels are small enough
(in-package "KERNEL")

(defstruct (face (:constructor new-face (bytes units ascent descent long-places places outlines widths width-count characters &key gap overlaps))) bytes units ascent descent long-places places outlines widths width-count characters (shapes nil) (gap 0) (overlaps nil) (varied nil) (fonts nil) (parts 0))	;where each table is in BYTES. CHARACTERS: the cmap to use. GAP: what's asked for between lines. OVERLAPS: parts of a letter may lie over each other, as in a font with axes. VARIED: where it is on its axes, see varied.lisp. FONTS: of a face that has no name, as OUTLINE-FONT made them. SHAPES: how its letters go together, once that's been asked: shaping.lisp
(defstruct (outline-font (:constructor new-outline-font (face size ascent descent slanted other heavy))) face size ascent descent slanted other heavy (age 0) (glyphs (make-hash-table)))	;SIZE: pixels to an em. GLYPHS: by code, (place width height left top advance), or :OTHER
(defglobal *faces* nil) (defglobal *outline-fonts* nil)
(defun world-folder () (let* ((buffer (new-string 1024)) (n (%hal 17 4 (data-address buffer) 1023))) (directory-namestring (subseq buffer 0 n))))
(defun font-file (name)				;its octets, or NIL: one of ours, of a root's assets/fonts, or in the folder fonts beside the settings
  (dolist (place (mapcan #'(lambda (folder) (if folder (list (concatenate 'string folder "fonts/" name ".ttf") (concatenate 'string folder "fonts/" name ".otf")) nil)) (asset-folders)) nil)
    (let ((v (if place (with-open-file (s place :element-type '(unsigned-byte 8) :if-does-not-exist nil) (if s (let ((v (make-array (file-length s) :element-type '(unsigned-byte 8)))) (read-sequence v s) v) nil)) nil))) (if v (return v)))))
(defun look-for-fonts-again () (with-lock (*draw-lock*) (setq *faces* (remove nil *faces* :key #'cdr))))	;another root may have those there weren't
(pushnew 'look-for-fonts-again *when-roots-change*)
(defun find-face (name)				;or NIL, if there's no file, or not one that can be used. A face is its own name: pages bring theirs
  (if (face-p name) (return-from find-face name))
  (with-lock (*draw-lock*)
    (let ((known (assoc name *faces* :test #'string=)))
      (if known (cdr known) (let ((face (handler-case (let ((v (font-file name))) (if v (read-face v) nil)) (error (c) (format *error-output* "~&The font ~A can't be used: ~A~%" name (let ((*print-escape* nil)) (princ-to-string c))) nil)))) (push (cons name face) *faces*) face)))))
(defun outline-font (name size &key slanted other heavy)	;or NIL. SLANTED: made to lean, for a font that has no italics. OTHER: the outline font that has the characters it lacks, or a key for OTHER-FONT to find it by when it's wanted: those are large files. HEAVY: made bolder, for a font that has no bold
  (with-lock (*draw-lock*)
    (let ((known (find-if #'(lambda (e) (and (if (face-p name) (eq (first e) name) (string= (first e) name)) (= (second e) size) (eq (fourth e) slanted) (eq (fifth e) other) (eq (sixth e) heavy))) (if (face-p name) (face-fonts name) *outline-fonts*))))
      (if known (third known)
	  (let ((face (find-face name)))
	    (if face (let ((font (new-outline-font face size (ceiling (* size (/ (face-ascent face) (face-units face)))) (ceiling (* size (/ (face-descent face) (face-units face)))) slanted other heavy))) (if (face-p name) (push (list name size font slanted other heavy) (face-fonts name)) (push (list name size font slanted other heavy) *outline-fonts*)) font) nil))))))

;;; ---- the file: numbers are high byte first
(defun u8 (v i) (aref v i))
(defun u16 (v i) (+ (* 256 (aref v i)) (aref v (1+ i)))) (defun s16 (v i) (let ((n (u16 v i))) (if (< n 32768) n (- n 65536)))) (defun u32 (v i) (+ (* 65536 (u16 v i)) (u16 v (+ i 2))))
(defun read-face (v)
  (flet ((table (name) (dotimes (i (u16 v 4) (error "The font has no table ~A" name)) (let ((at (+ 12 (* 16 i)))) (if (dotimes (k 4 t) (if (= (u8 v (+ at k)) (char-code (char name k))) nil (return nil))) (return (u32 v (+ at 8))))))))
    (if (member (u32 v 0) '(65536 #x4f54544f)) nil (error "That isn't a TrueType or OpenType font"))
    (let ((head (table "head")) (hhea (table "hhea")) (cmap (table "cmap")) (best nil) (rank 0))
      (dotimes (i (u16 v (+ cmap 2)))		;by Unicode: with all of its planes, if there's one
	(let* ((at (+ cmap 4 (* 8 i))) (platform (u16 v at)) (encoding (u16 v (+ at 2))) (sub (+ cmap (u32 v (+ at 4)))) (format (u16 v sub)) (r (cond ((and (= format 12) (or (= platform 0) (and (= platform 3) (= encoding 10)))) 2) ((and (= format 4) (or (= platform 0) (and (= platform 3) (= encoding 1)))) 1) (t 0))))
	  (if (> r rank) (setq rank r best sub))))
      (if best nil (error "The font doesn't say which character is which, in a way that's known here"))
      (if (= (u16 v (+ head 18)) 0) (error "The font's letters have no size"))
      (new-face v (u16 v (+ head 18)) (s16 v (+ hhea 4)) (- (s16 v (+ hhea 6))) (= (u16 v (+ head 50)) 1) (if (= (u32 v 0) 65536) (table "loca") (read-cff v (table "CFF "))) (if (= (u32 v 0) 65536) (table "glyf") nil) (table "hmtx") (u16 v (+ hhea 34)) best :gap (max 0 (s16 v (+ hhea 8))) :overlaps (and (font-table v "fvar") t)))))
(defun glyph-number (face code)			;0: it hasn't that one
  (let* ((v (face-bytes face)) (at (face-characters face)))
    (if (= (u16 v at) 12)
	(let ((low 0) (high (u32 v (+ at 12)))) (loop (if (>= low high) (return 0)) (let* ((mid (ash (+ low high) -1)) (e (+ at 16 (* 12 mid)))) (cond ((< code (u32 v e)) (setq high mid)) ((> code (u32 v (+ e 4))) (setq low (1+ mid))) (t (return (+ (u32 v (+ e 8)) (- code (u32 v e)))))))))
	(let* ((twice (u16 v (+ at 6))) (n (ash twice -1)) (ends (+ at 14)) (starts (+ ends twice 2)) (deltas (+ starts twice)) (offsets (+ deltas twice)))
	  (if (> code 65535) 0
	      (let ((i 0) (high n))		;the first run that ends at CODE or after it
		(loop (if (>= i high) (return)) (let ((mid (ash (+ i high) -1))) (if (<= code (u16 v (+ ends (* 2 mid)))) (setq high mid) (setq i (1+ mid)))))
		(if (= i n) 0
		  (let ((start (u16 v (+ starts (* 2 i)))) (delta (u16 v (+ deltas (* 2 i)))) (offset (u16 v (+ offsets (* 2 i)))))
		    (cond ((< code start) 0) ((= offset 0) (logand (+ code delta) 65535)) (t (let ((g (u16 v (+ offsets (* 2 i) offset (* 2 (- code start)))))) (if (= g 0) 0 (logand (+ g delta) 65535)))))))))))))
(defun glyph-advance (face glyph) (let ((wide (u16 (face-bytes face) (+ (face-widths face) (* 4 (min glyph (1- (face-width-count face)))))))) (if (face-varied face) (+ wide (varied-advance face glyph wide)) wide)))
(defun face-x-height (face) (let* ((v (face-bytes face)) (at (font-table v "OS/2"))) (if (and at (>= (u16 v at) 2) (> (s16 v (+ at 86)) 0)) (s16 v (+ at 86)) nil)))	;how high a small x is, or NIL if it doesn't say
(defun glyph-start (face glyph)			;where its outline is, or NIL
  (let ((v (face-bytes face)) (places (face-places face))) (flet ((place (i) (if (face-long-places face) (u32 v (+ places (* 4 i))) (* 2 (u16 v (+ places (* 2 i))))))) (if (or (cff-p places) (= (place glyph) (place (1+ glyph)))) nil (+ (face-outlines face) (place glyph))))))
(defun glyph-contours (face glyph &optional (deep 0))	;lists of (x y on-the-curve)
  (let* ((v (face-bytes face)) (places (face-places face)))
    (if (cff-p places) (return-from glyph-contours (cff-contours v places glyph)))
    (if (= deep 0) (setf (face-parts face) 0)) (if (> (setf (face-parts face) (1+ (face-parts face))) 1000) (error "A character has too many parts"))
    (progn
      (let ((at (glyph-start face glyph)) (count 0) (dx nil) (dy nil) (k -1))
	(cond ((or (null at) (> deep 5)) nil)
	      ((>= (setq count (s16 v at)) 0) (simple-contours v (+ at 10) count face glyph))
	      (t (if (face-varied face) (let* ((n (glyph-points face glyph)) (zeros (make-vector n 0))) (multiple-value-setq (dx dy) (outline-changes face glyph zeros zeros nil))))
		 (let ((p (+ at 10)) (all nil))	;made of others, each moved, and perhaps scaled
		   (loop
		     (let* ((flags (u16 v p)) (part (u16 v (+ p 2))) (words (logtest flags 1)) (px 0) (py 0) (a 1) (b 0) (c 0) (d 1))
		       (flet ((byte-at (i) (let ((n (u8 v i))) (if (< n 128) n (- n 256)))) (scale-at (i) (/ (s16 v i) 16384)))
			 (if (logtest flags 2) nil (error "A character's parts are placed by their points: that isn't known here"))
			 (if words (setq px (s16 v (+ p 4)) py (s16 v (+ p 6)) p (+ p 8)) (setq px (byte-at (+ p 4)) py (byte-at (+ p 5)) p (+ p 6)))
			 (setq k (1+ k)) (if dx (setq px (+ px (aref dx k)) py (+ py (aref dy k))))
			 (cond ((logtest flags 8) (setq a (scale-at p) d a p (+ p 2))) ((logtest flags 64) (setq a (scale-at p) d (scale-at (+ p 2)) p (+ p 4))) ((logtest flags 128) (setq a (scale-at p) b (scale-at (+ p 2)) c (scale-at (+ p 4)) d (scale-at (+ p 6)) p (+ p 8))))
			 (dolist (contour (glyph-contours face part (1+ deep))) (push (mapcar #'(lambda (q) (let ((x (first q)) (y (second q))) (list (+ (* a x) (* c y) px) (+ (* b x) (* d y) py) (third q)))) contour) all)))
		       (if (logtest flags 32) nil (return (nreverse all))))))))))))
(defun simple-contours (v at count face glyph)
  (if (= count 0) nil
      (let* ((n (1+ (u16 v (+ at (* 2 (1- count)))))) (p (+ at (* 2 count))) (flags (make-vector n 0)) (xs (make-vector n 0)) (ys (make-vector n 0)))
	(setq p (+ p 2 (u16 v p)))		;over the instructions
	(let ((i 0)) (loop (if (>= i n) (return)) (let ((f (u8 v p))) (setq p (1+ p)) (setf (aref flags i) f) (setq i (1+ i)) (when (logtest f 8) (let ((again (u8 v p))) (setq p (1+ p)) (dotimes (k again) (if (< i n) (setf (aref flags i) f)) (setq i (1+ i))))))))
	(flet ((places-of (to short same) (let ((now 0)) (dotimes (i n) (let ((f (aref flags i))) (cond ((logtest f short) (setq now (if (logtest f same) (+ now (u8 v p)) (- now (u8 v p))) p (1+ p))) ((logtest f same)) (t (setq now (+ now (s16 v p)) p (+ p 2)))) (setf (aref to i) now))))))
	  (places-of xs 2 16) (places-of ys 4 32))
	(if (face-varied face) (let ((ends nil)) (dotimes (c count) (push (u16 v (+ at (* 2 c))) ends)) (multiple-value-bind (dx dy) (outline-changes face glyph xs ys (nreverse ends)) (if dx (dotimes (i n) (setf (aref xs i) (+ (aref xs i) (aref dx i)) (aref ys i) (+ (aref ys i) (aref dy i))))))))
	(let ((from 0) (all nil))
	  (dotimes (c count (nreverse all)) (let ((end (u16 v (+ at (* 2 c)))) (l nil)) (do ((i from (1+ i))) ((> i end)) (push (list (aref xs i) (aref ys i) (logtest (aref flags i) 1)) l)) (setq from (1+ end)) (if (cddr l) (push (nreverse l) all))))))))

;;; ---- filling in: how much of each pixel is inside, exactly. Each piece of an outline says how much the coverage changes at its pixel and at the next one; adding those up along a row gives it
(defun map-pieces (function contour)		;calls it for each straight piece, curves being cut into enough of them. A curve bends toward one point that isn't on it; between two such there's one on it, halfway
  (let* ((first (first contour)) (last (car (last contour))) (start (cond ((third first) first) ((third last) last) (t (list (/ (+ (first first) (first last)) 2) (/ (+ (second first) (second last)) 2) t)))) (x (first start)) (y (second start)) (bend nil))
    (flet ((curve (to-x to-y)
	     (if (null bend) (funcall function x y to-x to-y)
		 (let* ((bx (first bend)) (by (second bend)) (off (/ (max (abs (+ x to-x (* -2 bx))) (abs (+ y to-y (* -2 by)))) 4)) (n (max 1 (ceiling (sqrt (/ off 0.05))))) (px x) (py y))
		   (dotimes (i n) (let* ((q (/ (float (1+ i)) n)) (r (- 1 q)) (qx (if (= (1+ i) n) to-x (+ (* r r x) (* 2 q r bx) (* q q to-x)))) (qy (if (= (1+ i) n) to-y (+ (* r r y) (* 2 q r by) (* q q to-y))))) (funcall function px py qx qy) (setq px qx py qy)))))
	     (setq x to-x y to-y bend nil)))
      (dolist (p (if (eq start first) (cdr contour) contour)) (cond ((eq p start)) ((third p) (curve (first p) (second p))) (bend (let ((next p)) (curve (/ (+ (first bend) (first p)) 2) (/ (+ (second bend) (second p)) 2)) (setq bend next))) (t (setq bend p))))
      (curve (first start) (second start)))))
(defun fill-outline (contours w h)		;CONTOURS in pixels, y going down: W * H bytes
  (let ((change (make-array (* (+ w 2) h) :initial-element 0.0)) (out (make-array (* w h) :element-type '(unsigned-byte 8))) (across (+ w 2)))
    (dolist (c contours)
      (map-pieces #'(lambda (x0 y0 x1 y1)
		      (when (/= y0 y1)
			(let* ((sign (if (< y0 y1) 1.0 -1.0)) (top (float (min y0 y1))) (bottom (float (max y0 y1))) (x-top (float (if (< y0 y1) x0 x1))) (slope (/ (float (- x1 x0)) (- y1 y0))) (row (max 0 (floor top))))
			  (loop
			    (if (or (>= row bottom) (>= row h)) (return))
			    (let* ((a (max top row)) (b (min bottom (1+ row))) (tall (- b a)) (xa (+ x-top (* slope (- a top)))) (xb (+ xa (* slope tall))) (left (min xa xb)) (right (max xa xb)) (wide (- right left)) (i (max 0 (floor left))) (at (* row across)))
			      (when (> tall 0)
				(loop		;through each pixel of the row it goes through
				  (let* ((from (max left i)) (to (min right (1+ i))) (part (if (> wide 1.0e-6) (* tall (/ (max 0.0 (- to from)) wide)) tall)) (mean (- (/ (+ from to) 2) i)) (k (+ at (min i w))))
				    (setf (aref change k) (+ (aref change k) (* sign part (- 1 mean)))) (setf (aref change (1+ k)) (+ (aref change (1+ k)) (* sign part mean)))
				    (setq i (1+ i)) (if (or (>= i right) (<= wide 1.0e-6)) (return))))))
			    (setq row (1+ row))))))
		  c))
    (dotimes (y h out) (let ((sum 0.0)) (dotimes (x w) (setq sum (+ sum (aref change (+ x (* y across))))) (setf (aref out (+ x (* y w))) (min 255 (round (* 255 (abs sum))))))))))
(defun other-font (key size)			;for Chinese and Japanese characters, and behind them Thai and Lao. Many are written a little differently in the two languages, so the one that's read goes first. Among letters of one width they've two columns, which is more than they're wide, so they're larger there
  (destructuring-bind (first second heavy) (cdr (assoc key '((:chinese "NotoSansSC-Regular" "NotoSansJP-Regular" nil) (:chinese-bold "NotoSansSC-Regular" "NotoSansJP-Regular" t) (:japanese "NotoSansJP-Regular" "NotoSansSC-Regular" nil) (:japanese-bold "NotoSansJP-Regular" "NotoSansSC-Regular" t))))
    (let ((next (outline-font second size :heavy heavy :other (if heavy (outline-font "NotoSansThai-Bold" size :other (outline-font "NotoSansLao-Bold" size)) (outline-font "NotoSansThai-Regular" size :other (outline-font "NotoSansLao-Regular" size)))))) (or (outline-font first size :heavy heavy :other next) next))))
(defun other-of (font)				;found the first time it's asked for
  (let ((other (outline-font-other font))) (if (keywordp other) (setf (outline-font-other font) (other-font other (* (if (= (outline-advance font 105) (outline-advance font 87)) 1.15 1) (outline-font-size font)))) other)))
(defun in-font-p (font code) (or (/= (glyph-number (outline-font-face font) code) 0) (let ((other (other-of font))) (and other (in-font-p other code)))))	;or in those behind it. If it's in none, the first font's own box stands for it
(defun glyph-of (font code)			;(place width height left top advance); its picture is made and put with the others the first time. ADVANCE is a whole number of 64ths: then a line of text comes out the same however it's added up, and no letter is a dot off when it's drawn again. *DRAW-LOCK* is held
  (let ((table (outline-font-glyphs font)))
    (if (eq (outline-font-age font) *glyph-age*) nil (progn (clrhash table) (setf (outline-font-age font) *glyph-age*)))
    (if (and (outline-font-other font) (not (gethash code table)) (= (glyph-number (outline-font-face font) code) 0) (in-font-p font code)) (setf (gethash code table) :other))
    (if (eq (gethash code table) :other) (return-from glyph-of (glyph-of (other-of font) code)))
    (or (gethash code table) (setf (gethash code table) (glyph-made font (glyph-number (outline-font-face font) code))))))
(defun glyph-made (font glyph)			;the same for a glyph by its number in the font's own face, as SHAPE-TEXT gives it
  (let ((table (outline-font-glyphs font)) (code (- -1 glyph)))	;below 0: no character's
    (if (eq (outline-font-age font) *glyph-age*) nil (progn (clrhash table) (setf (outline-font-age font) *glyph-age*)))
    (or (gethash code table)
	(let* ((face (outline-font-face font)) (scale (/ (float (outline-font-size font)) (face-units face))) (advance (/ (float (round (* 64 scale (glyph-advance face glyph)))) 64)) (contours (mapcar #'(lambda (c) (mapcar #'(lambda (p) (list (* scale (if (outline-font-slanted font) (+ (first p) (* 0.2 (second p))) (first p))) (- (* scale (second p))) (third p))) c)) (handler-case (glyph-contours face glyph) (error () nil)))))
	  (if (outline-font-heavy font) (setq contours (append contours (let ((by (* 0.035 (outline-font-size font)))) (mapcar #'(lambda (c) (mapcar #'(lambda (p) (cons (+ (first p) by) (cdr p))) c)) contours)))))
	  (if (null contours) (setf (gethash code table) (list nil 0 0 0 0 advance))
	      (let ((left (car (car (car contours)))) (top (cadr (car (car contours)))) (right 0) (bottom 0))
		(setq right left bottom top)
		(dolist (c contours) (dolist (p c) (setq left (min left (first p)) right (max right (first p)) top (min top (second p)) bottom (max bottom (second p)))))
		(setq left (floor left) top (floor top))
		(if (or (> (- right left) 1000) (> (- bottom top) 1000)) (return-from glyph-made (setf (gethash code table) (list nil 0 0 0 0 advance))))	;larger than there's room for
		(let* ((w (max 1 (- (ceiling right) left))) (h (max 1 (- (ceiling bottom) top))) (v (funcall (if (face-overlaps face) #'fill-overlapped #'fill-outline) (mapcar #'(lambda (c) (mapcar #'(lambda (p) (list (- (first p) left) (- (second p) top) (third p))) c)) contours) w h)) (age *glyph-age*) (place (keep-glyph v w h)))
		  (if (eq age *glyph-age*) nil (progn (clrhash table) (setf (outline-font-age font) *glyph-age*)))
		  (setf (gethash code table) (list place w h left top advance)))))))))
(defun outline-advance (font code) (with-lock (*draw-lock*) (sixth (glyph-of font code))))
(defun draw-outline-glyph (into font glyph x y color)	;as below, by the glyph's number
  (with-lock (*draw-lock*) (put-glyph into (glyph-made font glyph) x y color)))
(defun put-glyph (into g x y color)
  (let ((place (first g))) (when place (let ((x (* 256 (+ (whole-dot x) (fourth g)))) (y (* 256 (+ (whole-dot y) (fifth g))))) (add-shape into 1 x y (+ x (* 256 (second g))) (+ y (* 256 (third g))) (logand place 65535) (ash place -16) color 0 *glyphs*)))))
(defun draw-outline-character (into code x y font color)	;Y: the line it stands on. How far it goes on
  (with-lock (*draw-lock*)
    (let ((g (glyph-of font code))) (put-glyph into g x y color)
      (sixth g))))
