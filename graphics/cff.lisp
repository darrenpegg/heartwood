;;; -*- Mode: Lisp; Package: KERNEL -*-
;;; Outlines of the other kind that OpenType fonts have, as those for Chinese and Japanese do: programs of a small machine, that draw lines and cubic curves. Written from Adobe's Technical Notes 5176 (The Compact Font Format Specification) and 5177 (The Type 2 Charstring Format).
;;; What's for fitting them to pixels is passed over, as with TrueType's
(in-package "KERNEL")

(defstruct (cff (:constructor new-cff (programs shared select own))) programs shared select own)	;PROGRAMS, SHARED: where the tables of glyphs and of parts all may use are. SELECT: where it says which of OWN's a glyph has, or NIL. OWN: tables of parts, each a place or NIL
(defun cff-offset (v at size) (let ((n 0)) (dotimes (i size n) (setq n (+ (* 256 n) (u8 v (+ at i)))))))
(defun cff-end (v at)				;of a table: what's after it
  (let ((n (u16 v at))) (if (= n 0) (+ at 2) (let ((size (u8 v (+ at 2)))) (+ at 2 (* size (1+ n)) (cff-offset v (+ at 3 (* n size)) size))))))
(defun cff-item (v at i)			;where the Ith begins and ends
  (let* ((n (u16 v at)) (size (u8 v (+ at 2))) (base (+ at 2 (* size (1+ n)))))
    (if (<= 0 i (1- n)) (values (+ base (cff-offset v (+ at 3 (* i size)) size)) (+ base (cff-offset v (+ at 3 (* (1+ i) size)) size))) (error "The font has no part ~D" i))))
(defun cff-real (v at)				;digits, two in each byte: the number, and what's after it
  (let ((text nil) (done nil))
    (loop (if done (return)) (let ((b (u8 v at))) (setq at (1+ at)) (dolist (d (list (ash b -4) (logand b 15))) (cond (done nil) ((= d 15) (setq done t)) ((= d 12) (push "e-" text)) (t (push (string (char "0123456789.e--" d)) text))))))
    (values (let ((*read-eval* nil) (*read-default-float-format* 'single-float)) (let ((x (ignore-errors (read-from-string (apply #'concatenate 'string (nreverse text)))))) (if (realp x) x 0))) at)))
(defun cff-settings (v at end)			;((operator operand ...) ...)
  (let ((l nil) (now nil))
    (loop
      (if (>= at end) (return l))
      (let ((b (u8 v at)))
	(cond ((= b 12) (push (cons (+ 1200 (u8 v (1+ at))) (nreverse now)) l) (setq now nil at (+ at 2))) ((< b 22) (push (cons b (nreverse now)) l) (setq now nil at (1+ at)))
	      ((= b 28) (push (s16 v (1+ at)) now) (setq at (+ at 3))) ((= b 29) (let ((n (u32 v (1+ at)))) (push (if (< n 2147483648) n (- n 4294967296)) now)) (setq at (+ at 5)))
	      ((= b 30) (multiple-value-bind (x next) (cff-real v (1+ at)) (push x now) (setq at next)))
	      ((<= 32 b 246) (push (- b 139) now) (setq at (1+ at))) ((<= 247 b 250) (push (+ (* 256 (- b 247)) (u8 v (1+ at)) 108) now) (setq at (+ at 2))) ((<= 251 b 254) (push (- (- (* 256 (- b 251))) (u8 v (1+ at)) 108) now) (setq at (+ at 2)))
	      (t (error "The font's settings have ~D in them" b)))))))
(defun read-cff (v at)
  (let* ((names (+ at (u8 v (+ at 2)))) (tops (cff-end v names)) (strings (cff-end v tops)) (shared (cff-end v strings)) (top (multiple-value-bind (from to) (cff-item v tops 0) (cff-settings v from to))))
    (flet ((place (key) (let ((x (second (assoc key top)))) (if x (+ at x) nil)))
	   (own (l) (let ((private (cdr (assoc 18 l)))) (if private (let* ((from (+ at (second private))) (parts (second (assoc 19 (cff-settings v from (+ from (first private))))))) (if parts (+ from parts) nil)) nil))))
      (let ((several (place 1236)))
	(new-cff (or (place 17) (error "The font has no outlines")) shared (if several (place 1237) nil)
		 (if several (let* ((n (u16 v several)) (l (make-vector n nil))) (dotimes (i n l) (multiple-value-bind (from to) (cff-item v several i) (setf (aref l i) (own (cff-settings v from to)))))) (vector (own top))))))))
(defun cff-which (v at glyph)			;of OWN's
  (if (null at) 0
      (if (= (u8 v at) 0) (u8 v (+ at 1 glyph))
	  (let ((low 0) (high (1- (u16 v (1+ at))))) (loop (if (>= low high) (return (u8 v (+ at 5 (* 3 low))))) (let ((mid (ash (+ low high 1) -1))) (if (<= (u16 v (+ at 3 (* 3 mid))) glyph) (setq low mid) (setq high (1- mid)))))))))
(defun cubic-pieces (x0 y0 x1 y1 x2 y2 x3 y3 add)	;as three curves that bend toward one point each: off by less than a hundredth of how much it bends
  (flet ((at (a b c d q) (let ((r (- 1.0 q))) (+ (* r r r a) (* 3 r r q b) (* 3 r q q c) (* q q q d)))) (slope (a b c d q) (let ((r (- 1.0 q))) (* 3 (+ (* r r (- b a)) (* 2 r q (- c b)) (* q q (- d c)))))))
    (dotimes (i 3)
      (let* ((p (/ i 3.0)) (q (/ (1+ i) 3.0)) (k (/ 1.0 12)))	;the point halfway between where the two ends point to
	(flet ((bend (a b c d) (let ((from (at a b c d p)) (to (at a b c d q))) (/ (+ from to (* 2 k (- (slope a b c d p) (slope a b c d q)))) 2))))
	  (funcall add (bend x0 x1 x2 x3) (bend y0 y1 y2 y3) nil) (funcall add (if (= i 2) x3 (at x0 x1 x2 x3 q)) (if (= i 2) y3 (at y0 y1 y2 y3 q)) t))))))
(defun cff-contours (v cff glyph)		;lists of (x y on-the-curve), as GLYPH-CONTOURS gives them
  (let* ((x 0) (y 0) (hints 0) (steps 0) (deep 0) (stack nil) (all nil) (now nil) (shared (cff-shared cff)) (own (aref (cff-own cff) (cff-which v (cff-select cff) glyph))))
    (labels ((take () (prog1 (nreverse stack) (setq stack nil)))
	     (add (px py on) (push (list px py on) now))
	     (finish () (if (cddr now) (push (nreverse now) all)) (setq now nil))
	     (move (dx dy) (finish) (setq x (+ x dx) y (+ y dy)) (add x y t))
	     (line (dx dy) (setq x (+ x dx) y (+ y dy)) (add x y t))
	     (curve (a b c d e f) (let* ((x1 (+ x a)) (y1 (+ y b)) (x2 (+ x1 c)) (y2 (+ y1 d)) (x3 (+ x2 e)) (y3 (+ y2 f))) (cubic-pieces x y x1 y1 x2 y2 x3 y3 #'add) (setq x x3 y y3)))
	     (stems () (setq hints (+ hints (floor (length stack) 2)) stack nil))
	     (lines (l across) (dolist (d l) (if across (line d 0) (line 0 d)) (setq across (not across))))
	     (turns (l across)			;curves that begin and end along the axes, in turn
	       (loop (if (null (cdddr l)) (return)) (destructuring-bind (a b c d &rest more) l (let ((e (if (and more (null (cdr more))) (car more) 0))) (if across (curve a 0 b c e d) (curve 0 a b c d e))) (setq l more across (not across)))))
	     (call (table) (if (null table) (error "The font has no parts of its own")) (let ((n (u16 v table))) (multiple-value-bind (from to) (cff-item v table (+ (pop stack) (cond ((< n 1240) 107) ((< n 33900) 1131) (t 32768)))) (if (> (setq deep (1+ deep)) 20) (error "The font's outlines go too deep")) (prog1 (run from to) (setq deep (1- deep))))))
	     (run (at end)			;T: the glyph's done
	       (loop
		 (if (>= at end) (return nil)) (if (> (setq steps (1+ steps)) 100000) (error "The font's outlines never end"))
		 (let ((b (u8 v at)))
		   (setq at (1+ at))
		   (cond ((>= b 32) (cond ((<= b 246) (push (- b 139) stack)) ((<= b 250) (push (+ (* 256 (- b 247)) (u8 v at) 108) stack) (setq at (1+ at))) ((<= b 254) (push (- (- (* 256 (- b 251))) (u8 v at) 108) stack) (setq at (1+ at)))
					(t (push (/ (let ((n (u32 v at))) (if (< n 2147483648) n (- n 4294967296))) 65536) stack) (setq at (+ at 4)))))
			 (t (case b
			      (28 (push (s16 v at) stack) (setq at (+ at 2)))
			      ((1 3 18 23) (stems)) ((19 20) (stems) (setq at (+ at (ceiling hints 8))))
			      (21 (let* ((l (take)) (l (last l 2))) (move (first l) (second l)))) (22 (move (car (last (take))) 0)) (4 (move 0 (car (last (take)))))
			      (5 (do ((l (take) (cddr l))) ((null (cdr l))) (line (car l) (cadr l)))) (6 (lines (take) t)) (7 (lines (take) nil))
			      ((8 24) (do ((l (take) (nthcdr 6 l))) ((null (nthcdr 5 l)) (if (= b 24) (line (first l) (second l)))) (apply #'curve (subseq l 0 6))))
			      (25 (do ((l (take) (cddr l))) ((null (nthcdr 6 l)) (apply #'curve l)) (line (car l) (cadr l))))
			      (26 (let* ((l (take)) (dx (if (oddp (length l)) (pop l) 0))) (do ((l l (cddddr l))) ((null (cdddr l))) (curve dx (first l) (second l) (third l) 0 (fourth l)) (setq dx 0))))
			      (27 (let* ((l (take)) (dy (if (oddp (length l)) (pop l) 0))) (do ((l l (cddddr l))) ((null (cdddr l))) (curve (first l) dy (second l) (third l) (fourth l) 0) (setq dy 0))))
			      (30 (turns (take) nil)) (31 (turns (take) t))
			      (10 (if (call own) (return t))) (29 (if (call shared) (return t))) (11 (return nil)) (14 (finish) (return t))
			      (12 (let ((c (u8 v at)) (l (take))) (setq at (1+ at))
				    (case c
				      (34 (destructuring-bind (a b c d e f g) l (curve a 0 b c d 0) (curve e 0 f (- c) g 0))) (35 (apply #'curve (subseq l 0 6)) (apply #'curve (subseq l 6 12)))
				      (36 (destructuring-bind (a b c d e f g h i) l (curve a b c d e 0) (curve f 0 g h i (- (+ b d h)))))
				      (37 (destructuring-bind (a b c d e f g h i j k) l (let ((dx (+ a c e g i)) (dy (+ b d f h j))) (curve a b c d e f) (if (> (abs dx) (abs dy)) (curve g h i j k (- dy)) (curve g h i j (- dx) k)))))
				      (t (error "The font's outlines do what isn't known here: 12 ~D" c)))))
			      (t (error "The font's outlines do what isn't known here: ~D" b)))))))))
      (multiple-value-bind (from to) (cff-item v (cff-programs cff) glyph) (run from to)) (finish) (nreverse all))))
