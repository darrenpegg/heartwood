;;; -*- Mode: Lisp; Package: FORMATS -*-
;;; Paths: read from text, moved by matrices, cut into straight pieces, and strokes made into outlines, with their ends, joins and dashes. Written from the W3C's SVG 2, chapters Paths, Painting and Implementation Notes. Ours
(in-package "FORMATS")

;;; A matrix is a list a b c d e f: x' = a x + c y + e, y' = b x + d y + f. A path is a vector: 0 x y begins a part, 1 x y a line, 2 and six numbers a curve with two points it bends to, 3 closes it
(defvar *same* '(1.0 0.0 0.0 1.0 0.0 0.0))
(defun times-matrix (m n)			;first N, then M
  (destructuring-bind (a b c d e f) m (destructuring-bind (g h i j k l) n (list (+ (* a g) (* c h)) (+ (* b g) (* d h)) (+ (* a i) (* c j)) (+ (* b i) (* d j)) (+ (* a k) (* c l) e) (+ (* b k) (* d l) f)))))
(defun matrix-size (m) (- (* (first m) (fourth m)) (* (second m) (third m))))
(defun matrix-scale (m) (sqrt (abs (matrix-size m))))
(defun matrix-back (m)				;what undoes it, or NIL
  (let ((z (matrix-size m))) (if (< (abs z) 1.0e-12) nil (destructuring-bind (a b c d e f) m (list (/ d z) (/ (- b) z) (/ (- c) z) (/ a z) (/ (- (* c f) (* d e)) z) (/ (- (* b e) (* a f)) z))))))
(defun moved (m x y) (destructuring-bind (a b c d e f) m (values (+ (* a x) (* c y) e) (+ (* b x) (* d y) f))))
(defun turn-matrix (degrees) (let* ((r (* degrees 0.017453292)) (c (cos r)) (s (sin r))) (list c s (- s) c 0.0 0.0)))

(defstruct (bag (:constructor new-bag ())) (v (make-array 64)) (n 0))	;numbers, as many as come
(defun put-in (b &rest l) (dolist (x l b) (let ((n (bag-n b))) (if (= n (length (bag-v b))) (setf (bag-v b) (more (bag-v b)))) (setf (svref (bag-v b) n) x (bag-n b) (1+ n)))))
(defun bag-contents (b) (subseq (bag-v b) 0 (bag-n b)))

;;;; From text
(defun white-p (c) (member (char-code c) '(32 9 10 12 13)))
(defun scan-number (s at end)			;a number at AT: it, and where it ends; or NIL
  (let ((i at) (sign 1) (n 0) (e 0) (some nil))
    (flet ((digit () (and (< i end) (digit-char-p (char s i)))))
      (if (and (< i end) (member (char s i) '(#\+ #\-))) (progn (if (char= (char s i) #\-) (setq sign -1)) (setq i (1+ i))))
      (loop (let ((d (digit))) (if d (progn (if (< n 1000000000000000) (setq n (+ (* 10 n) d)) (setq e (1+ e))) (setq some t i (1+ i))) (return))))
      (if (and (< i end) (char= (char s i) #\.) (or some (and (< (1+ i) end) (digit-char-p (char s (1+ i)))))) (progn (setq i (1+ i)) (loop (let ((d (digit))) (if d (progn (if (< n 1000000000000000) (setq n (+ (* 10 n) d) e (1- e))) (setq some t i (1+ i))) (return))))))
      (if (null some) (return-from scan-number nil))
      (if (and (< i end) (char-equal (char s i) #\e))
	  (let* ((j (1+ i)) (minus (and (< j end) (char= (char s j) #\-)))) (if (and (< j end) (member (char s j) '(#\+ #\-))) (setq j (1+ j)))
	    (if (and (< j end) (digit-char-p (char s j))) (let ((x 0)) (loop (let ((d (and (< j end) (digit-char-p (char s j))))) (if d (setq x (min 1000 (+ (* 10 x) d)) j (1+ j)) (return)))) (setq e (+ e (if minus (- x) x)) i j)))))
      (values (* sign (decimal n e)) i))))
(defun after-comma (s at end) (let ((i at)) (loop (if (and (< i end) (white-p (char s i))) (setq i (1+ i)) (return))) (if (and (< i end) (char= (char s i) #\,)) (progn (setq i (1+ i)) (loop (if (and (< i end) (white-p (char s i))) (setq i (1+ i)) (return))))) i))
(defun numbers-in (s &optional (from 0) (end (length s)))	;all of them, up to what's none
  (let ((l nil) (at (after-comma s from end))) (loop (multiple-value-bind (x next) (scan-number s at end) (if x (progn (push x l) (setq at (after-comma s next end))) (return)))) (values (nreverse l) at)))

(defun arc-curves (b x0 y0 rx ry turn large sweep x y)	;an ellipse's arc, as curves of a quarter of it at most: F.6.5 in the notes
  (let* ((rx (abs rx)) (ry (abs ry)) (far (* 0.001 (+ (abs (- x x0)) (abs (- y y0))))) (r (max rx ry)))
    (if (and (< 0 r far) (> (min rx ry) 0)) (setq rx (* (/ rx r) far) ry (* (/ ry r) far)))	;they'd be made large enough below, but numbers end before that
    (cond ((and (= x0 x) (= y0 y)) nil) ((or (= rx 0) (= ry 0)) (put-in b 1 x y))
	  (t (let* ((p (* turn 0.017453292)) (c (cos p)) (s (sin p)) (hx (/ (- x0 x) 2)) (hy (/ (- y0 y) 2)) (u (+ (* c hx) (* s hy))) (v (- (* c hy) (* s hx))) (l (+ (expt (/ u rx) 2) (expt (/ v ry) 2))))
	       (if (> l 1) (setq rx (* rx (sqrt l)) ry (* ry (sqrt l))))
	       (let* ((k (let* ((a (+ (expt (/ u rx) 2) (expt (/ v ry) 2)))) (if (< a 1.0e-12) 0.0 (sqrt (max 0.0 (/ (- 1 a) a)))))) (k (if (eq large sweep) (- k) k)) (cu (* k (/ (* rx v) ry))) (cv (- (* k (/ (* ry u) rx)))) (cx (+ (- (* c cu) (* s cv)) (/ (+ x0 x) 2))) (cy (+ (* s cu) (* c cv) (/ (+ y0 y) 2)))
		      (from (atan (/ (- v cv) ry) (/ (- u cu) rx))) (to (atan (/ (- (- v) cv) ry) (/ (- (- u) cu) rx))) (d (- to from)) (d (if sweep (if (< d 0) (+ d 6.2831855) d) (if (> d 0) (- d 6.2831855) d))) (n (max 1 (ceiling (- (/ (abs d) 1.5707964) 0.001)))) (step (/ d n)) (h (* 4/3 (tan (/ step 4)))))
		 (flet ((place (q w) (values (+ cx (- (* c rx q) (* s ry w))) (+ cy (* s rx q) (* c ry w)))))
		   (dotimes (i n)
		     (let* ((a (+ from (* i step))) (e (+ a step)) (ca (cos a)) (sa (sin a)) (ce (cos e)) (se (sin e)))
		       (multiple-value-bind (x1 y1) (place (- ca (* h sa)) (+ sa (* h ca))) (multiple-value-bind (x2 y2) (place (+ ce (* h se)) (- se (* h ce))) (multiple-value-bind (x3 y3) (if (= i (1- n)) (values x y) (place ce se)) (put-in b 2 x1 y1 x2 y2 x3 y3)))))))))))))
(defun read-path (s)				;what's before the first mistake counts, as the standard has it
  (let* ((b (new-bag)) (end (length s)) (at 0) (x 0.0) (y 0.0) (sx 0.0) (sy 0.0) (bx nil) (by nil) (last nil) (what nil) (open nil))
    (labels ((blanks () (loop (if (and (< at end) (white-p (char s at))) (setq at (1+ at)) (return))))
	     (num () (let ((i (after-comma s at end))) (multiple-value-bind (v next) (scan-number s i end) (if v (progn (setq at next) v) (return-from read-path (bag-contents b))))))
	     (flag () (let ((i (after-comma s at end))) (if (and (< i end) (member (char s i) '(#\0 #\1))) (progn (setq at (1+ i)) (char= (char s i) #\1)) (return-from read-path (bag-contents b)))))
	     (begin () (if open nil (progn (put-in b 0 sx sy) (setq open t))))
	     (curve (x1 y1 x2 y2 x3 y3) (put-in b 2 x1 y1 x2 y2 x3 y3) (setq x x3 y y3))
	     (bent (qx qy x3 y3) (curve (+ x (* 2/3 (- qx x))) (+ y (* 2/3 (- qy y))) (+ x3 (* 2/3 (- qx x3))) (+ y3 (* 2/3 (- qy y3))) x3 y3) (setq bx qx by qy)))
      (loop
	(blanks) (if (>= at end) (return))
	(let ((c (char s at)))
	  (cond ((alpha-char-p c) (setq what c at (1+ at)))
		((member what '(nil #\z #\Z)) (return))
		(t (setq what (case what (#\M #\L) (#\m #\l) (t what))) (setq at (after-comma s at end)) (if (>= at end) (return)))))
	(if (and (null last) (char-not-equal what #\m)) (return))
	(let* ((near (lower-case-p what)) (ox (if near x 0.0)) (oy (if near y 0.0)) (k (char-downcase what)))
	  (case k
	    (#\m (let* ((p (+ ox (num))) (q (+ oy (num)))) (setq x p y q sx p sy q open nil) (begin)))
	    (#\z (if open (progn (put-in b 3) (setq open nil))) (setq x sx y sy))
	    (#\l (let* ((p (+ ox (num))) (q (+ oy (num)))) (begin) (setq x p y q) (put-in b 1 x y)))
	    (#\h (let ((p (+ ox (num)))) (begin) (setq x p) (put-in b 1 x y))) (#\v (let ((q (+ oy (num)))) (begin) (setq y q) (put-in b 1 x y)))
	    (#\c (let* ((x1 (+ ox (num))) (y1 (+ oy (num))) (x2 (+ ox (num))) (y2 (+ oy (num))) (x3 (+ ox (num))) (y3 (+ oy (num)))) (begin) (curve x1 y1 x2 y2 x3 y3) (setq bx x2 by y2)))
	    (#\s (let* ((x2 (+ ox (num))) (y2 (+ oy (num))) (x3 (+ ox (num))) (y3 (+ oy (num))) (again (member last '(#\c #\s)))) (begin) (curve (if again (- (* 2 x) bx) x) (if again (- (* 2 y) by) y) x2 y2 x3 y3) (setq bx x2 by y2)))
	    (#\q (let* ((x1 (+ ox (num))) (y1 (+ oy (num))) (x3 (+ ox (num))) (y3 (+ oy (num)))) (begin) (bent x1 y1 x3 y3)))
	    (#\t (let* ((x3 (+ ox (num))) (y3 (+ oy (num))) (again (member last '(#\q #\t)))) (begin) (bent (if again (- (* 2 x) bx) x) (if again (- (* 2 y) by) y) x3 y3)))
	    (#\a (let* ((rx (num)) (ry (num)) (turn (num)) (large (flag)) (sweep (flag)) (p (+ ox (num))) (q (+ oy (num)))) (begin) (arc-curves b x y rx ry turn large sweep p q) (setq x p y q)))
	    (t (return)))
	  (setq last k)))
      (bag-contents b))))
(defun ellipse-path (cx cy rx ry) (let ((b (new-bag)) (k 0.5522848)) (let ((h (* k rx)) (v (* k ry))) (put-in b 0 (+ cx rx) cy 2 (+ cx rx) (+ cy v) (+ cx h) (+ cy ry) cx (+ cy ry) 2 (- cx h) (+ cy ry) (- cx rx) (+ cy v) (- cx rx) cy 2 (- cx rx) (- cy v) (- cx h) (- cy ry) cx (- cy ry) 2 (+ cx h) (- cy ry) (+ cx rx) (- cy v) (+ cx rx) cy 3)) (bag-contents b)))
(defun box-path (x y w h &optional (rx 0.0) (ry 0.0))
  (if (or (<= rx 0) (<= ry 0)) (vector 0 x y 1 (+ x w) y 1 (+ x w) (+ y h) 1 x (+ y h) 3)
      (let* ((rx (min rx (/ w 2))) (ry (min ry (/ h 2))) (r (+ x w)) (d (+ y h)) (a (* rx 0.44771525)) (b (* ry 0.44771525)))
	(vector 0 (+ x rx) y 1 (- r rx) y 2 (- r a) y r (+ y b) r (+ y ry) 1 r (- d ry) 2 r (- d b) (- r a) d (- r rx) d 1 (+ x rx) d 2 (+ x a) d x (- d b) x (- d ry) 1 x (+ y ry) 2 x (+ y b) (+ x a) y (+ x rx) y 3))))

(defmacro do-path ((path) &key move line curve close)	;each as (names . forms)
  (let ((v (gensym)) (i (gensym)) (n (gensym)))
    (flet ((part (l k) `(let ,(loop for a in (car l) for j from 1 collect `(,a (svref ,v (+ ,i ,j)))) ,@(cdr l) (setq ,i (+ ,i ,k)))))
      `(let* ((,v ,path) (,i 0) (,n (length ,v))) (declare (simple-vector ,v) (fixnum ,i ,n)) (loop (if (>= ,i ,n) (return nil)) (case (svref ,v ,i) (0 ,(part move 3)) (1 ,(part line 3)) (2 ,(part curve 7)) (t ,@(cdr close) (setq ,i (1+ ,i)))))))))
(defun cut-curve (x0 y0 x1 y1 x2 y2 x3 y3 off wide function)	;calls FUNCTION for each piece's end; none is more than OFF away, nor is what's WIDE to its side
  (declare (single-float x0 y0 x1 y1 x2 y2 x3 y3))
  (let* ((d (max (abs (+ (- x0 (* 2 x1)) x2)) (abs (+ (- x1 (* 2 x2)) x3)) (abs (+ (- y0 (* 2 y1)) y2)) (abs (+ (- y1 (* 2 y2)) y3)))) (n (max 1 (ceiling (sqrt (min 1.0e6 (/ (* 1.06 d) off)))))))
    (if (> wide off)
	(let ((round 0.0) (px 0.0) (py 0.0) (some nil))	;how far it turns, along its corners
	  (flet ((side (x y) (if (and (= x 0) (= y 0)) nil (progn (if some (setq round (+ round (abs (atan (- (* px y) (* py x)) (+ (* px x) (* py y))))))) (setq px x py y some t)))))
	    (side (- x1 x0) (- y1 y0)) (side (- x2 x1) (- y2 y1)) (side (- x3 x2) (- y3 y2)))
	  (if (> round 0.0) (setq n (max n (min 400 (ceiling (* 1.5 (/ round (* 2 (acos (max 0.0 (- 1.0 (/ off wide))))))))))))))
    (setq n (min n 1000))
    (do ((i 1 (1+ i))) ((= i n) (funcall function x3 y3))
      (let* ((q (/ (float i) n)) (r (- 1.0 q)) (a (* r r r)) (b (* 3 r r q)) (c (* 3 r q q)) (d (* q q q))) (funcall function (+ (* a x0) (* b x1) (* c x2) (* d x3)) (+ (* a y0) (* b y1) (* c y2) (* d y3)))))))
(defun within-reach (x) (max -1.0e6 (min 1.0e6 x)))	;no picture is that large, and floats are exact enough up to there
(defun path-pieces (path m b &optional (off 0.05))	;into the bag B, x y x y for each straight piece where M has it, each part closed
  (destructuring-bind (ma mb mc md me mf) m
    (let ((x 0.0) (y 0.0) (sx 0.0) (sy 0.0))
      (flet ((px (u v) (within-reach (+ (* ma u) (* mc v) me))) (py (u v) (within-reach (+ (* mb u) (* md v) mf))) (to (u v) (if (= y v) nil (put-in b x y u v)) (setq x u y v)))	;a level one covers nothing
	(do-path (path) :move ((u v) (to sx sy) (setq x (px u v) y (py u v) sx x sy y)) :line ((u v) (to (px u v) (py u v)))
		 :curve ((u1 v1 u2 v2 u3 v3) (cut-curve x y (px u1 v1) (py u1 v1) (px u2 v2) (py u2 v2) (px u3 v3) (py u3 v3) off 0.0 #'to)) :close (() (to sx sy)))
	(to sx sy) b))))
(defun path-box (path &optional (m *same*))	;x0 y0 x1 y1 of what it really reaches, or NIL
  (let ((x0 nil) (y0 nil) (x1 nil) (y1 nil) (x 0.0) (y 0.0))
    (flet ((see (u v) (if x0 (setq x0 (min x0 u) x1 (max x1 u) y0 (min y0 v) y1 (max y1 v)) (setq x0 u x1 u y0 v y1 v))))
      (flet ((to (u v) (multiple-value-bind (p q) (moved m u v) (see x y) (see p q) (setq x p y q))))
	(let ((sx 0.0) (sy 0.0))
	  (do-path (path) :move ((u v) (multiple-value-setq (x y) (moved m u v)) (setq sx x sy y)) :line ((u v) (to u v))
		   :curve ((u1 v1 u2 v2 u3 v3)
			   (multiple-value-bind (x1 y1) (moved m u1 v1) (multiple-value-bind (x2 y2) (moved m u2 v2) (multiple-value-bind (x3 y3) (moved m u3 v3)
			     (flet ((ends (p0 p1 p2 p3)	;where it turns back
				      (let* ((a (+ (- p3 p0) (* 3 (- p1 p2)))) (b (* 2 (+ p0 p2 (* -2 p1)))) (c (- p1 p0)) (l nil)) (if (< (abs a) 1.0e-6) (if (< (abs b) 1.0e-6) nil (push (/ (- c) b) l)) (let ((d (- (* b b) (* 4 a c)))) (if (>= d 0) (let ((r (sqrt d))) (push (/ (- r b) (* 2 a)) l) (push (/ (- (- r) b) (* 2 a)) l)))))
					(loop for q in l if (< 0 q 1) collect q))) (at (q p0 p1 p2 p3) (let ((r (- 1 q))) (+ (* r r r p0) (* 3 r r q p1) (* 3 r q q p2) (* q q q p3)))))
			       (let ((ax x) (ay y)) (see x y) (see x3 y3) (dolist (q (append (ends ax x1 x2 x3) (ends ay y1 y2 y3))) (see (at q ax x1 x2 x3) (at q ay y1 y2 y3))) (setq x x3 y y3)))))))
		   :close (() (setq x sx y sy)))))
      (if x0 (list x0 y0 x1 y1) nil))))

;;;; Strokes: each part of a path as points, cut by the dashes, and what's round them as an outline that's to be filled by the nonzero rule
(defstruct stroke (width 1.0) (cap :butt) (join :miter) (limit 4.0) (dashes nil) (offset 0.0))
(defun path-parts (path off wide)		;((closed (x y sharp) ...) ...): SHARP where there's a real corner
  (let ((parts nil) (now nil) (x 0.0) (y 0.0))
    (flet ((end (closed) (if now (push (cons closed (nreverse now)) parts)) (setq now nil)) (to (u v sharp) (if (and now (= u x) (= v y)) (if sharp (setf (third (car now)) t)) (push (list u v sharp) now)) (setq x u y v)))
      (do-path (path) :move ((u v) (end nil) (to u v t)) :line ((u v) (to u v t))
	       :curve ((x1 y1 x2 y2 x3 y3) (let ((ax x) (ay y)) (cut-curve ax ay x1 y1 x2 y2 x3 y3 off wide #'(lambda (u v) (to u v (and (= u x3) (= v y3)))))))
	       :close (() (end t)))
      (end nil) (nreverse parts))))
(defun cut-dashes (part dashes offset)		;the same, open parts
  (let* ((closed (car part)) (points (if closed (append (cdr part) (list (list (first (second part)) (second (second part)) t))) (cdr part))) (n (length dashes)) (v (coerce dashes 'vector)) (all (reduce #'+ dashes)) (k 0) (left 0.0) (on t) (out nil) (now nil) (first-whole nil))
    (if (or (<= all 0) (null (cdr points))) (return-from cut-dashes (list part)))
    (let ((o (mod offset (* all (if (oddp n) 2 1))))) (loop (let ((d (aref v (mod k n)))) (if (< o d) (progn (setq left (- d o)) (return)) (setq o (- o d) k (1+ k)))))) (setq on (evenp k))
    (if on (push (list (first (car points)) (second (car points)) t) now)) (setq first-whole on)
    (let ((count 0))
      (do ((l points (cdr l))) ((null (cdr l)))
	(destructuring-bind ((x0 y0 s0) (x1 y1 s1) &rest more) l (declare (ignore s0 more))
	  (let* ((dx (- x1 x0)) (dy (- y1 y0)) (long (sqrt (+ (* dx dx) (* dy dy)))) (at 0.0))
	    (loop (if (or (< (- long at) left) (> count 100000)) (return))
	      (setq at (+ at left) k (1+ k) left (float (aref v (mod k n))) count (1+ count))
	      (let* ((q (if (> long 0) (/ at long) 0.0)) (p (list (+ x0 (* q dx)) (+ y0 (* q dy)) t))) (if on (progn (push p now) (push (cons nil (nreverse now)) out) (setq now nil on nil)) (setq now (list p) on t))))
	    (setq left (- left (- long at))) (if on (push (list x1 y1 s1) now))))))
    (if (and on now) (if (and closed first-whole out) (let ((f (car (last out)))) (setq out (append (butlast out) (list (cons nil (append (nreverse now) (cddr f))))))) (push (cons nil (nreverse now)) out)))	;it goes on where it began
    (nreverse out)))
(defun stroke-part (part s m b off)		;its outline into the bag, where M has it
  (let* ((closed (car part)) (r (/ (stroke-width s) 2.0)) (flip (< (matrix-size m) 0)) (points nil))
    (dolist (p (cdr part)) (if (and points (< (+ (abs (- (first p) (first (car points)))) (abs (- (second p) (second (car points))))) (* 1.0e-4 r))) (if (third p) (setf (third (car points)) t)) (push (list (first p) (second p) (third p)) points)))
    (setq points (nreverse points)) (if (and closed (cdr points) (let ((a (car points)) (z (car (last points)))) (< (+ (abs (- (first a) (first z))) (abs (- (second a) (second z)))) (* 1.0e-4 r)))) (setq points (butlast points)))
    (let* ((v (coerce points 'simple-vector)) (n (length v)) (left nil) (right nil) (turn (* 2 (acos (max 0.0 (- 1.0 (min 1.0 (/ off (max r 1.0e-6)))))))) (turn (max 0.05 (min 1.0 turn))))
      (labels ((x (i) (first (svref v i))) (y (i) (second (svref v i)))
	       (send (l)			;a closed outline
		 (if (cdr l)
		     (let* ((l (mapcar #'(lambda (p) (multiple-value-bind (x y) (moved m (car p) (cdr p)) (cons (within-reach x) (within-reach y)))) l)) (l (if flip (nreverse l) l)) (z (car (last l)))) (dolist (p l) (if (= (cdr z) (cdr p)) nil (put-in b (car z) (cdr z) (car p) (cdr p))) (setq z p)))))
	       (arc (cx cy ax ay around give)	;from the side A turned by AROUND, without its ends
		 (let* ((k (max 1 (ceiling (/ (abs around) turn)))) (step (/ around k)) (c (cos step)) (s (sin step))) (do ((i 1 (1+ i))) ((>= i k)) (let ((u (- (* c ax) (* s ay))) (w (+ (* s ax) (* c ay)))) (setq ax u ay w) (funcall give (+ cx ax) (+ cy ay))))))
	       (to-left (u w) (push (cons u w) left)) (to-right (u w) (push (cons u w) right))
	       (corner (cx cy ax ay bx by sharp)	;A and B: unit directions in and out
		 (let* ((cross (- (* ax by) (* ay bx))) (dot (+ (* ax bx) (* ay by))) (outer (if (> cross 0) #'to-right #'to-left)) (inner (if (> cross 0) #'to-left #'to-right)) (sign (if (> cross 0) 1 -1))
			(oax (* sign r ay)) (oay (* sign r (- ax))) (obx (* sign r by)) (oby (* sign r (- bx))))	;the outer side's: the right one when it turns left, as y goes down
		   (if (and (< (abs cross) 1.0e-5) (> dot 0)) (progn (funcall #'to-right (+ cx (* r ay)) (- cy (* r ax))) (funcall #'to-left (- cx (* r ay)) (+ cy (* r ax)))) 
		       (progn
			 (funcall inner (- cx oax) (- cy oay)) (funcall inner cx cy) (funcall inner (- cx obx) (- cy oby))
			 (funcall outer (+ cx oax) (+ cy oay))
			 (let ((join (if sharp (stroke-join s) :round)) (around (* sign (let ((a (atan (abs cross) dot))) a))))
			   (case join
			     (:round (arc cx cy oax oay around outer))
			     ((:miter :clip) (let* ((half (sqrt (max 0.0 (/ (- 1 dot) 2)))) (co (sqrt (max 0.0 (/ (+ 1 dot) 2)))) (ratio (if (< co 1.0e-5) 1.0e6 (/ 1.0 co))) (mx (+ oax obx)) (my (+ oay oby)) (ml (max 1.0e-9 (sqrt (+ (* mx mx) (* my my))))) (mx (/ mx ml)) (my (/ my ml)))	;RATIO: the corner's length of the width's
				      (if (<= ratio (stroke-limit s)) (funcall outer (+ cx (* r ratio mx)) (+ cy (* r ratio my)))
					  (if (and (eq join :clip) (> (* (stroke-limit s) 1.0) co))
					      (let* ((far (* r (stroke-limit s))) (along (/ (- far (* r co)) (max 1.0e-6 half)))) (funcall outer (+ cx oax (* ax along)) (+ cy oay (* ay along))) (funcall outer (+ cx obx (* -1 bx along)) (+ cy oby (* -1 by along))))))))))
			 (funcall outer (+ cx obx) (+ cy oby))))))
	       (cap (cx cy dx dy give)		;D: the unit direction out of the end; from its left side round to its right one
		 (case (stroke-cap s) (:round (arc cx cy (* r dy -1) (* r dx) -3.1415927 give)) (:square (funcall give (+ cx (* r (- dx dy))) (+ cy (* r (+ dy dx)))) (funcall give (+ cx (* r (+ dx dy))) (+ cy (* r (- dy dx))))))))
	(if (= n 1)
	    (if (member (stroke-cap s) '(:round :square)) (let ((l nil) (cx (x 0)) (cy (y 0))) (if (eq (stroke-cap s) :round) (arc cx cy r 0.0 6.2831855 #'(lambda (u w) (push (cons u w) l))) (setq l (list (cons (- cx r) (- cy r)) (cons (- cx r) (+ cy r)) (cons (+ cx r) (+ cy r)) (cons (+ cx r) (- cy r))))) (if (eq (stroke-cap s) :round) (push (cons (+ cx r) cy) l)) (send (if (eq (stroke-cap s) :round) l (nreverse l)))))
	    (if (> n 1)
		(let* ((many (if closed n (1- n))) (dx (make-array many)) (dy (make-array many)))
		  (dotimes (i many) (let* ((j (if (= (1+ i) n) 0 (1+ i))) (u (- (x j) (x i))) (w (- (y j) (y i))) (l (max 1.0e-20 (sqrt (+ (* u u) (* w w)))))) (setf (aref dx i) (/ u l) (aref dy i) (/ w l))))
		  (flet ((side (i k) (let ((u (* r (aref dy i))) (w (* r (aref dx i)))) (to-right (+ (x k) u) (- (y k) w)) (to-left (- (x k) u) (+ (y k) w)))))
		    (if closed (progn (dotimes (i n) (let ((p (if (= i 0) (1- n) (1- i)))) (corner (x i) (y i) (aref dx p) (aref dy p) (aref dx i) (aref dy i) (third (svref v i))))) (send (nreverse left)) (send right))
			(progn (side 0 0) (do ((i 1 (1+ i))) ((>= i (1- n))) (corner (x i) (y i) (aref dx (1- i)) (aref dy (1- i)) (aref dx i) (aref dy i) (third (svref v i)))) (side (1- many) (1- n))
			       (cap (x (1- n)) (y (1- n)) (aref dx (1- many)) (aref dy (1- many)) #'to-left)	;along the left side, round the end, back on the right one, round the beginning
			       (let ((l (nreverse left)) (head nil)) (cap (x 0) (y 0) (- (aref dx 0)) (- (aref dy 0)) #'(lambda (u w) (push (cons u w) head))) (send (append l right (nreverse head)))))))))))
      b)))
(defun stroke-pieces (path s m b &optional (off 0.05))
  (let* ((scale (max 1.0e-9 (let ((m m)) (max (sqrt (+ (expt (first m) 2) (expt (second m) 2))) (sqrt (+ (expt (third m) 2) (expt (fourth m) 2))))))) (off (/ off scale)))
    (if (> (stroke-width s) 0) (dolist (p (path-parts path off (/ (stroke-width s) 2)) b) (dolist (q (if (stroke-dashes s) (cut-dashes p (stroke-dashes s) (stroke-offset s)) (list p))) (stroke-part q s m b off))) b)))
