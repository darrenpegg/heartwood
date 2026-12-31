;;; -*- Mode: Lisp; Package: FORMATS -*-
;;; A model as plain arrays, whatever file it's from: points, faces with holes, U and V. Matrices to place it. The mathematics is any textbook's
(in-package "FORMATS")

(defvar *smooth-angle* 40.0)			;faces that turn by no more than this, in degrees, are smooth where they meet
(defstruct model
  points			;x y z each
  point-count
  corners			;points' numbers, face by face, loop by loop: round the face, and then round each of its holes
  loops				;where each loop ends in CORNERS
  faces				;for each face how many loops there are up to its last
  normals			;x y z for each corner
  curves			;if it only stands for hair and the like: (points counts radii), as USD-CURVES gives them (usd-stage.lisp)
  uvs				;u v for each corner; or NIL, if no point has them
  angle)			;a file's own: how far faces may turn and be smooth where they meet; or NIL


;;; A normal for each corner: the normals of the faces round its point that turn from its own by no more than the angle, each by how wide its corner is
(defun model-smooth (model &optional (angle *smooth-angle*))
  (let* ((points (model-points model)) (np (model-point-count model)) (corners (model-corners model)) (loops (model-loops model)) (faces (model-faces model))
	 (nc (length corners)) (face-of (make-array nc)) (normal (make-array (* 3 (length faces)))) (wide (make-array nc)) (first (make-array (1+ np) :initial-element 0)) (at (make-array nc))
	 (normals (make-array (* 3 nc))) (least (- (cos (* angle (/ (float pi 1.0) 180.0))) 1e-5)) (c 0) (l 0))
    (dotimes (f (length faces))
      (let ((nx 0.0) (ny 0.0) (nz 0.0))
	(do () ((>= l (aref faces f)))
	  (let ((start c) (end (aref loops l)))
	    (do () ((>= c end))
	      (let* ((p (* 3 (aref corners c))) (q (* 3 (aref corners (if (= (1+ c) end) start (1+ c))))) (o (* 3 (aref corners (if (= c start) (1- end) (1- c)))))
		     (px (aref points p)) (py (aref points (+ p 1))) (pz (aref points (+ p 2)))
		     (ax (- (aref points q) px)) (ay (- (aref points (+ q 1)) py)) (az (- (aref points (+ q 2)) pz)) (bx (- (aref points o) px)) (by (- (aref points (+ o 1)) py)) (bz (- (aref points (+ o 2)) pz))
		     (ux (- (* ay bz) (* az by))) (uy (- (* az bx) (* ax bz))) (uz (- (* ax by) (* ay bx))) (dot (+ (* ax bx) (* ay by) (* az bz))) (cross (sqrt (+ (* ux ux) (* uy uy) (* uz uz)))))
		(setf (aref wide c) (if (and (zerop dot) (zerop cross)) 0.0 (atan cross dot)) (aref face-of c) f) (incf (aref first (1+ (aref corners c))))
		(let ((dy (- (aref points (+ q 1)) py)) (dz (- (aref points (+ q 2)) pz)) (dx (- (aref points q) px)))
		  (let ((s (* 3 (aref corners start))))	;twice the area of the triangle with the loop's first point
		    (let ((ex (- px (aref points s))) (ey (- py (aref points (+ s 1)))) (ez (- pz (aref points (+ s 2)))))
		      (incf nx (- (* ey dz) (* ez dy))) (incf ny (- (* ez dx) (* ex dz))) (incf nz (- (* ex dy) (* ey dx))))))
		(incf c))))
	  (incf l))
	(let ((long (sqrt (+ (* nx nx) (* ny ny) (* nz nz)))) (k (* 3 f)))
	  (if (zerop long) (setf (aref normal k) 0.0 (aref normal (+ k 1)) 0.0 (aref normal (+ k 2)) 0.0)
	      (setf (aref normal k) (/ nx long) (aref normal (+ k 1)) (/ ny long) (aref normal (+ k 2)) (/ nz long))))))
    (dotimes (i np) (incf (aref first (1+ i)) (aref first i)))		;and the corners at each point
    (do ((c (1- nc) (1- c))) ((minusp c)) (let ((p (1+ (aref corners c)))) (setf (aref at (decf (aref first p))) c)))	;(now FIRST of I + 1 is where I's start)
    (dotimes (c nc)
      (let* ((p (aref corners c)) (from (aref first (1+ p))) (to (if (= (+ p 2) (length first)) nc (aref first (+ p 2)))) (k (* 3 (aref face-of c)))
	     (nx (aref normal k)) (ny (aref normal (+ k 1))) (nz (aref normal (+ k 2))) (x 0.0) (y 0.0) (z 0.0))
	(do ((i from (1+ i))) ((>= i to))
	  (let* ((d (aref at i)) (m (* 3 (aref face-of d))) (mx (aref normal m)) (my (aref normal (+ m 1))) (mz (aref normal (+ m 2))))
	    (when (or (= m k) (>= (+ (* nx mx) (* ny my) (* nz mz)) least)) (let ((w (aref wide d))) (incf x (* w mx)) (incf y (* w my)) (incf z (* w mz))))))
	(let ((long (sqrt (+ (* x x) (* y y) (* z z)))) (j (* 3 c)))
	  (if (< long 1e-12) (setq x nx y ny z nz) (setq x (/ x long) y (/ y long) z (/ z long)))
	  (setf (aref normals j) x (aref normals (+ j 1)) y (aref normals (+ j 2)) z))))
    (setf (model-normals model) normals)
    model))

;;; A flat shape cut into triangles: AT has x y z for each corner, ENDS where each loop ends, the first round it and the rest round its holes. It's seen from where it goes round to the left, by
;;; the two ways it's widest; a cut is made to each hole, from the hole's rightmost corner, so it's one line round; and then a corner that has nothing in it is cut off, again and again
(defun cut-face (at ends)
  (let* ((n (floor (length at) 3)) (nx 0.0) (ny 0.0) (nz 0.0) (u (make-array n)) (v (make-array n)) (outer (aref ends 0)) (ring nil) (out nil))
    (dotimes (i outer)
      (let ((p (* 3 i)) (q (* 3 (if (= (1+ i) outer) 0 (1+ i)))))
	(let ((a (aref at p)) (b (aref at (+ p 1))) (c (aref at (+ p 2))) (d (aref at q)) (e (aref at (+ q 1))) (f (aref at (+ q 2)))) (incf nx (* (- b e) (+ c f))) (incf ny (* (- c f) (+ a d))) (incf nz (* (- a d) (+ b e))))))
    (let* ((ax (abs nx)) (ay (abs ny)) (az (abs nz)) (i (cond ((and (>= az ax) (>= az ay)) 0) ((>= ax ay) 1) (t 2))) (j (mod (1+ i) 3)) (back (minusp (case i (0 nz) (1 nx) (t ny)))))
      (dotimes (k n) (let ((a (aref at (+ i (* 3 k)))) (b (aref at (+ j (* 3 k))))) (setf (aref u k) (if back (- a) a) (aref v k) b))))
    (labels ((turn (a b c) (- (* (- (aref u b) (aref u a)) (- (aref v c) (aref v a))) (* (- (aref v b) (aref v a)) (- (aref u c) (aref u a)))))
	     (at-one-place (a b) (and (= (aref u a) (aref u b)) (= (aref v a) (aref v b))))
	     (crosses (a b c d) (and (not (at-one-place a c)) (not (at-one-place a d)) (not (at-one-place b c)) (not (at-one-place b d)) (<= (* (turn a b c) (turn a b d)) 0) (<= (* (turn c d a) (turn c d b)) 0)))
	     (clear (a b rings) (dolist (r rings t) (let ((before (car (last r)))) (dolist (c r) (when (crosses a b before c) (return-from clear nil)) (setq before c)))))
	     (area (r) (let ((sum 0.0) (b (car (last r)))) (dolist (c r sum) (incf sum (- (* (aref u b) (aref v c)) (* (aref u c) (aref v b)))) (setq b c))))
	     (far (a b) (+ (expt (- (aref u a) (aref u b)) 2) (expt (- (aref v a) (aref v b)) 2)))
	     (inward (r tail b) (let* ((a (if (eq tail r) (car (last r)) (do ((l r (cdr l))) ((eq (cdr l) tail) (car l))))) (o (car tail)) (c (if (cdr tail) (cadr tail) (car r)))) (if (> (turn a o c) 0) (and (> (turn a o b) 0) (> (turn o c b) 0)) (or (> (turn a o b) 0) (> (turn o c b) 0))))))	;does the way from there to B begin inside?
      (dotimes (i outer) (push i ring)) (setq ring (nreverse ring))
      (let ((holes nil) (from outer))
	(do ((k 1 (1+ k))) ((= k (length ends)))
	  (let ((h nil)) (do ((i from (1+ i))) ((>= i (aref ends k))) (push i h)) (setq from (aref ends k)) (when (cddr h) (push (if (plusp (area h)) (nreverse h) h) holes))))
	(setq holes (sort holes #'> :key #'(lambda (h) (reduce #'max (mapcar #'(lambda (i) (aref u i)) h)))))
	(do () ((null holes))
	  (let* ((h (pop holes)) (b (let ((best (car h))) (dolist (i h best) (when (> (aref u i) (aref u best)) (setq best i))))) (best nil) (all (list* ring h holes)))
	    (do ((l ring (cdr l))) ((null l)) (when (and (or (null best) (< (far (car l) b) (far (car best) b))) (inward ring l b) (clear (car l) b all)) (setq best l)))
	    (unless best (setq best ring))
	    (let* ((tail (member b h)) (round (append tail (ldiff h tail) (list b (car best))))) (setf (cdr best) (nconc round (cdr best)))))))
      (let ((count (length ring)) (a ring) (tried 0))
	(setf (cdr (last ring)) ring)		;round and round
	(loop
	  (when (< count 3) (return (nreverse out)))
	  (let* ((b (cdr a)) (c (cdr b)) (i (car a)) (j (car b)) (k (car c)) (w (turn i j k)))
	    (cond ((or (and (> w 0)
			    (do ((l (cdr c) (cdr l)) (q 0 (1+ q))) ((>= q (- count 3)) t)
			      (let ((o (car l))) (when (and (not (at-one-place o i)) (not (at-one-place o j)) (not (at-one-place o k)) (>= (turn i j o) 0) (>= (turn j k o) 0) (>= (turn k i o) 0)) (return nil)))))
		       (> tried count))		;(one that crosses itself: what's left is cut anyhow)
		   (push (list i j k) out) (setf (cdr a) c) (decf count) (setq tried 0))
		  ((and (= w 0) (or (at-one-place i j) (at-one-place j k) (> tried (floor count 2)))) (push (list i j k) out) (setf (cdr a) c) (decf count) (setq tried 0))	;three in a row
		  (t (incf tried) (setq a b)))))))))

;;; Face F's triangles, three of its corners each, in OUT, grown if it must be: OUT, and how many. Only a face with holes, or corners that turn in, needs more than a fan
(defun model-triangles (model f out)
  (let* ((faces (model-faces model)) (loops (model-loops model)) (l (if (zerop f) 0 (aref faces (1- f)))) (end (aref faces f)) (from (if (zerop l) 0 (aref loops (1- l)))) (to (aref loops (1- end)))
	 (n (- to from)) (points (model-points model)) (corners (model-corners model)) (room (* 3 (+ n (* 2 (- end l))))))
    (when (< (length out) room) (setq out (make-array (* 2 room) :initial-element 0)))
    (cond ((< (- (aref loops l) from) 3) (values out 0))
	  ((and (= n 3) (= (1+ l) end)) (dotimes (i 3) (setf (aref out i) (+ from i))) (values out 1))
	  (t (let ((at (make-array (* 3 n))) (each (make-array (- end l))) (made 0))
	       (dotimes (i n) (let ((p (* 3 (aref corners (+ from i))))) (dotimes (k 3) (setf (aref at (+ (* 3 i) k)) (aref points (+ p k))))))
	       (do ((i l (1+ i)) (a from (aref loops i))) ((= i end)) (setf (aref each (- i l)) (- (aref loops i) a)))
	       (dolist (tri (cut-face at each)) (dolist (c tri) (setf (aref out made) (+ from c)) (incf made)))
	       (values out (floor made 3)))))))


;;;; Matrices: a list of 16, a row for each of x y z 1; A times B is A first, then B

(defun m* (a b) (let ((c nil)) (dotimes (i 4 (nreverse c)) (dotimes (j 4) (let ((s 0.0)) (dotimes (k 4) (incf s (* (nth (+ (* 4 i) k) a) (nth (+ (* 4 k) j) b)))) (push s c))))))
(defun m-move (v &optional (by 1.0)) (list 1.0 0.0 0.0 0.0 0.0 1.0 0.0 0.0 0.0 0.0 1.0 0.0 (* by (first v)) (* by (second v)) (* by (third v)) 1.0))
(defun m-scale (v) (list (first v) 0.0 0.0 0.0 0.0 (second v) 0.0 0.0 0.0 0.0 (third v) 0.0 0.0 0.0 0.0 1.0))
(defun m-turn (v &optional (order 0))	;degrees round X, Y and Z, in one of FBX's six orders
  (let ((all nil))
    (dolist (axis (nth (if (<= 0 order 5) order 0) '((0 1 2) (0 2 1) (1 2 0) (1 0 2) (2 0 1) (2 1 0))))
      (let* ((a (* (nth axis v) (/ 3.1415927 180.0))) (c (cos a)) (s (sin a))
	     (m (case axis (0 (list 1.0 0.0 0.0 0.0 0.0 c s 0.0 0.0 (- s) c 0.0 0.0 0.0 0.0 1.0)) (1 (list c 0.0 (- s) 0.0 0.0 1.0 0.0 0.0 s 0.0 c 0.0 0.0 0.0 0.0 1.0)) (t (list c s 0.0 0.0 (- s) c 0.0 0.0 0.0 0.0 1.0 0.0 0.0 0.0 0.0 1.0)))))
	(setq all (if all (m* all m) m))))
    all))
(defun m-over (m) (let ((l nil)) (dotimes (i 4 (nreverse l)) (dotimes (j 4) (push (nth (+ i (* 4 j)) m) l)))))	;a turn's other way
