;;; -*- Mode: Lisp; Package: KERNEL -*-
;;; 3D: shapes kept on the GPU, a camera, and pictures of scenes drawn with them, by shaders/scene.glisp. The mathematics is any textbook's (matrices, triangles from polygons by cutting off ears, Newell's normals).
;;; X goes right, Y up and Z toward the viewer, and corners go round to the left seen from outside, as OpenUSD has them. Without a GPU there are no 3D views: SCENES-P says
(in-package "KERNEL")

;;; ---- places and directions are three numbers; a matrix is a vector of twelve, three rows of four: what turns and stretches, and at the end of each what moves
(defmacro with-xyz (names-and-values &body body)	;((x y z) value) ...
  (let ((l nil)) (dolist (n names-and-values) (let ((v (gensym))) (push `(,v ,(second n)) l) (let ((i -1)) (dolist (x (first n)) (incf i) (push `(,x (svref ,v ,i)) l))))) `(let* ,(nreverse l) (declare (ignorable ,@(mapcan #'(lambda (n) (copy-list (first n))) names-and-values))) ,@body)))
(defun xyz (x y z) (vector x y z))
(defun plus (a b) (with-xyz (((x y z) a) ((u v w) b)) (vector (+ x u) (+ y v) (+ z w)))) (defun minus (a b) (with-xyz (((x y z) a) ((u v w) b)) (vector (- x u) (- y v) (- z w)))) (defun times (a n) (with-xyz (((x y z) a)) (vector (* x n) (* y n) (* z n))))
(defun dot (a b) (with-xyz (((x y z) a) ((u v w) b)) (+ (* x u) (* y v) (* z w)))) (defun cross (a b) (with-xyz (((x y z) a) ((u v w) b)) (vector (- (* y w) (* z v)) (- (* z u) (* x w)) (- (* x v) (* y u)))))
(defun size-of (a) (sqrt (float (dot a a)))) (defun direction (a) (let ((n (size-of a))) (if (= n 0) (error "~S has no direction" a) (times a (/ 1.0 n)))))
(defparameter *stay* (vector 1.0 0.0 0.0 0.0 0.0 1.0 0.0 0.0 0.0 0.0 1.0 0.0))	;the matrix that changes nothing
(defun moving (x y z) (vector 1.0 0.0 0.0 x 0.0 1.0 0.0 y 0.0 0.0 1.0 z)) (defun stretching (x &optional (y x) (z x)) (vector x 0.0 0.0 0.0 0.0 y 0.0 0.0 0.0 0.0 z 0.0))
(defun turning (axis angle)			;to the left, looking against AXIS; in radians
  (let ((c (cos angle)) (s (sin angle))) (with-xyz (((x y z) (direction axis))) (let ((k (- 1 c))) (vector (+ c (* k x x)) (- (* k x y) (* s z)) (+ (* k x z) (* s y)) 0.0 (+ (* k x y) (* s z)) (+ c (* k y y)) (- (* k y z) (* s x)) 0.0 (- (* k x z) (* s y)) (+ (* k y z) (* s x)) (+ c (* k z z)) 0.0)))))
(defun after (a b &rest more)			;what does B, then A
  (if more (after a (apply #'after b more))
      (let ((m (make-array 12)))
	(dotimes (i 3 m) (dotimes (j 4) (setf (svref m (+ (* 4 i) j)) (let ((sum (if (= j 3) (svref a (+ (* 4 i) 3)) 0.0))) (dotimes (k 3 sum) (setq sum (+ sum (* (svref a (+ (* 4 i) k)) (svref b (+ (* 4 k) j)))))))))))))
(defun turned (m d) (with-xyz (((x y z) d)) (flet ((row (i) (+ (* (svref m i) x) (* (svref m (+ i 1)) y) (* (svref m (+ i 2)) z)))) (vector (row 0) (row 4) (row 8)))))
(defun placed (m p) (plus (turned m p) (vector (svref m 3) (svref m 7) (svref m 11))))
(defun undoing (m)				;the matrix that takes back what M does; NIL, if none can
  (flet ((at (i j) (svref m (+ (* 4 i) j))))
    (let* ((c (make-array 9)) (d 0))
      (dotimes (i 3) (dotimes (j 3) (let ((a (rem (+ j 1) 3)) (b (rem (+ j 2) 3)) (e (rem (+ i 1) 3)) (f (rem (+ i 2) 3))) (setf (svref c (+ (* 3 i) j)) (- (* (at a e) (at b f)) (* (at a f) (at b e)))))))
      (dotimes (k 3) (incf d (* (at 0 k) (svref c (* 3 k)))))
      (if (= d 0) nil
	  (let ((r (make-array 12 :initial-element 0.0))) (dotimes (i 3) (dotimes (j 3) (setf (svref r (+ (* 4 i) j)) (/ (svref c (+ (* 3 i) j)) d)))) (let ((p (turned r (vector (at 0 3) (at 1 3) (at 2 3))))) (dotimes (i 3 r) (setf (svref r (+ (* 4 i) 3)) (- (svref p i))))))))))

;;; ---- meshes
(defmacro real-of (v i) `(%bits-single (word-of ,v ,i))) (defmacro set-real-of (new v i) `(set-word-of (%single-bits (to-single ,new)) ,v ,i))
(defstruct (mesh (:constructor new-mesh (corners count triangles edges)) (:print-function print-mesh))
  corners count triangles edges (low nil) (high nil) (buffers (list 0 0 0)))	;CORNERS: six reals for each of COUNT, a place and which way the surface looks there. TRIANGLES: three corners' numbers each. EDGES: two. LOW, HIGH: the box they're all in. BUFFERS: the target's, for corners, triangles and edges
(defun print-mesh (m s d) d (print-unreadable-object (m s) (format s "Mesh, ~:D corners, ~:D triangles" (mesh-count m) (floor (length (mesh-triangles m)) 3))))
(defun find-box (m)
  (let ((v (mesh-corners m)) (low (vector 0.0 0.0 0.0)) (high (vector 0.0 0.0 0.0)))
    (dotimes (k 3) (if (> (mesh-count m) 0) (let* ((a (real-of v k)) (b a) (i k)) (dotimes (n (mesh-count m)) (let ((x (real-of v i))) (if (< x a) (setq a x)) (if (> x b) (setq b x))) (setq i (+ i 6))) (setf (svref low k) a (svref high k) b))))
    (setf (mesh-low m) low (mesh-high m) high) m))
(defun point-of (m i) (let ((v (mesh-corners m)) (i (* 6 i))) (vector (real-of v i) (real-of v (+ i 1)) (real-of v (+ i 2)))))
(defun polygon-direction (points)		;twice its area long, by Newell's sum: right even if it's not quite flat
  (let ((x 0) (y 0) (z 0) (n (length points)))
    (if (= n 3) (let ((a (svref points 0))) (return-from polygon-direction (cross (minus (svref points 1) a) (minus (svref points 2) a))))) (if (= n 4) (return-from polygon-direction (cross (minus (svref points 2) (svref points 0)) (minus (svref points 3) (svref points 1)))))	;the same, sooner
    (dotimes (i n (vector x y z)) (with-xyz (((a b c) (svref points i)) ((d e f) (svref points (if (= (1+ i) n) 0 (1+ i))))) (incf x (* (- b e) (+ c f))) (incf y (* (- c f) (+ a d))) (incf z (* (- a d) (+ b e)))))))
(defun polygon-triangles (points &optional (up (polygon-direction points)))		;three of its corners' places in POINTS for each. Cuts off a corner that has nothing in it, again and again
  (let* ((n (length points)) (left nil) (l nil))
    (labels ((p (i) (svref points i)) (turn (a b c) (dot up (cross (minus (p b) (p a)) (minus (p c) (p a))))) (inside (q a b c) (and (>= (turn a b q) 0) (>= (turn b c q) 0) (>= (turn c a q) 0))))
      (if (= n 3) (return-from polygon-triangles '((0 1 2)))) (if (= n 4) (return-from polygon-triangles (if (and (>= (turn 0 1 2) 0) (>= (turn 0 2 3) 0)) '((0 1 2) (0 2 3)) '((0 1 3) (1 2 3)))))	;one with a dent has it at an end of the right line across
      (setq left (loop for i below n collect i))
      (if (every #'(lambda (i) (> (turn (rem i n) (rem (+ i 1) n) (rem (+ i 2) n)) 0)) left) (do ((i 1 (1+ i))) ((>= i (1- n)) (nreverse l)) (push (list 0 i (1+ i)) l))
	  (loop (let* ((m (length left)) (found nil))
		  (if (< m 3) (return (nreverse l)))
		  (dotimes (k m) (let ((a (nth k left)) (b (nth (rem (+ k 1) m) left)) (c (nth (rem (+ k 2) m) left))) (if (and (> (turn a b c) 0) (notany #'(lambda (q) (and (not (eql q a)) (not (eql q b)) (not (eql q c)) (inside q a b c))) left)) (progn (setq found b) (push (list a b c) l) (return)))))
		  (setq left (remove (or found (second left)) left))))))))	;(three in a row have no corner)
(defun make-mesh (points faces &key (smooth nil) (edges t))	;POINTS: a vector of places. FACES: for each the numbers of its corners, three or more. SMOOTH: T, or a function of two faces' directions that says whether the surface goes smoothly over from one to the other; or else each face is flat
  (let* ((points (coerce points 'simple-vector)) (faces (map 'simple-vector #'(lambda (f) (coerce f 'simple-vector)) faces)) (shapes (map 'simple-vector #'(lambda (f) (map 'simple-vector #'(lambda (i) (svref points i)) f)) faces)) (ways (map 'simple-vector #'polygon-direction shapes))
	 (around (make-array (length points) :initial-element nil)) (corners nil) (count 0) (triangles nil) (lines nil) (seen (make-hash-table)) (size (length points)) (made (if (eq smooth t) (make-array size :initial-element nil) (make-hash-table :test #'equal))))
    (dotimes (f (length faces)) (let ((way (svref ways f))) (map nil #'(lambda (i) (let ((old (svref around i))) (setf (svref around i) (if (eq smooth t) (if old (plus old way) way) (cons f old))))) (svref faces f))))	;AROUND: the sum of the faces' directions at each place, or the faces
    (flet ((corner (i f)			;the one with that place and that direction there: another face may have it already
	     (or (and (eq smooth t) (svref made i))
	     (let* ((way (svref ways f)) (sum (if (functionp smooth) (let ((sum (vector 0 0 0))) (dolist (g (reverse (svref around i)) sum) (if (or (eq g f) (funcall smooth way (svref ways g))) (setq sum (plus sum (svref ways g)))))) (if smooth (svref around i) way))) (n (if (= 0 (dot sum sum)) (vector 0.0 0.0 0.0) (direction sum))) (key (if (functionp smooth) (list* i (coerce n 'list)) nil)))
	       (or (and key (gethash key made)) (progn (push (cons (svref points i) n) corners) (cond (key (setf (gethash key made) count)) ((eq smooth t) (setf (svref made i) count))) (incf count) (1- count)))))))
      (dotimes (f (length faces))
	(let* ((face (svref faces f)) (n (length face)) (numbers (map 'simple-vector #'(lambda (i) (corner i f)) face)))
	  (dolist (tr (polygon-triangles (svref shapes f) (svref ways f))) (dolist (i tr) (push (svref numbers i) triangles)))
	  (if edges (dotimes (i n) (let* ((j (rem (1+ i) n)) (a (svref face i)) (b (svref face j)) (key (+ (* size (min a b)) (max a b)))) (if (gethash key seen) nil (progn (setf (gethash key seen) t) (push (svref numbers i) lines) (push (svref numbers j) lines)))))))))
    (let ((v (new-words (* 6 count))) (i (* 6 count)))
      (dolist (c corners) (setq i (- i 6)) (dotimes (k 3) (set-real-of (svref (car c) k) v (+ i k)) (set-real-of (svref (cdr c) k) v (+ i 3 k))))
      (flet ((words (l) (let* ((n (length l)) (v (new-words n))) (dolist (x l v) (decf n) (set-word-of x v n))))) (find-box (new-mesh v count (words triangles) (words lines)))))))
(defun send-buffer (words)			;0: there's nothing in it
  (let ((bytes (* 4 (length words)))) (if (= bytes 0) 0 (let ((b (%hal 40 bytes))) (if (= b 0) (error "The GPU has no room for ~:D bytes" bytes)) (%hal 41 b (data-address words) bytes) b))))
(defun ends-of-edges (m)			;six reals for each
  (let* ((e (mesh-edges m)) (c (mesh-corners m)) (n (length e)) (v (new-words (* 3 n)))) (dotimes (i n v) (let ((from (* 6 (word-of e i))) (to (* 3 i))) (set-word-of (word-of c from) v to) (set-word-of (word-of c (+ from 1)) v (+ to 1)) (set-word-of (word-of c (+ from 2)) v (+ to 2))))))
(defun mesh-buffer (m which)			;0 corners, 1 triangles, 2 edges: sent when it's first wanted. *DRAW-LOCK* is held
  (let ((b (nthcdr which (mesh-buffers m)))) (if (eql (car b) 0) (setf (car b) (send-buffer (case which (0 (mesh-corners m)) (1 (mesh-triangles m)) (t (ends-of-edges m)))))) (car b)))
(defun release-mesh (m) (with-lock (*draw-lock*) (let ((b (mesh-buffers m))) (setf (mesh-buffers m) (list 0 0 0)) (dolist (x b) (if (eql x 0) nil (%hal 57 x)))) nil))	;the GPU's part of it. It's sent again, if it's drawn again
(defun mesh-changed (m) (release-mesh m) (find-box m))	;its places have others in them

;;; ---- where it's seen from
(defstruct camera (eye (vector 4.0 3.0 6.0)) (target (vector 0.0 0.0 0.0)) (up (vector 0.0 1.0 0.0)) (angle 35.0) (height nil))	;ANGLE: from the picture's bottom to its top, in degrees. HEIGHT: or else it's infinitely far away, and sees so much
(defun camera-distance (c) (size-of (minus (camera-target c) (camera-eye c))))
(defun camera-axes (c)				;to the right, up, and back toward the eye
  (let* ((back (direction (minus (camera-eye c) (camera-target c)))) (up (camera-up c)) (right (cross up back)) (right (if (< (dot right right) 1.0e-10) (cross (if (> (abs (svref back 2)) 0.9) (vector 0.0 1.0 0.0) (vector 0.0 0.0 1.0)) back) right)) (right (direction right))) (values right (cross back right) back)))
(defun to-eye (c) (multiple-value-bind (x y z) (camera-axes c) (let ((e (camera-eye c))) (flet ((row (a) (list (svref a 0) (svref a 1) (svref a 2) (- (dot a e))))) (coerce (append (row x) (row y) (row z)) 'simple-vector)))))
(defun lens (c width height)			;four numbers: what X and Y in the eye's space are multiplied by, then depth as a number and what's added for each step back; and is it infinitely far away?
  (let ((shape (/ (float width) height)) (d (camera-distance c)))
    (if (camera-height c) (let ((k (/ 2.0 (camera-height c)))) (values (/ k shape) k (+ 0.5 (* 0.5 (/ d (+ d (* 100 (camera-height c)))))) (/ 0.5 (+ d (* 100 (camera-height c)))) t))
	(let ((k (/ 1.0 (tan (* (camera-angle c) 0.5 (/ 3.1415927 180)))))) (values (/ k shape) k (* 0.002 d) 0.0 nil)))))	;nothing nearer than a five hundredth of the way to the target is seen
(defun on-picture (c width height p)		;where P is on it, in pixels from its left top; NIL, it's behind the eye
  (multiple-value-bind (kx ky near back far) (lens c width height) (declare (ignore near back))
    (with-xyz (((x y z) (placed (to-eye c) p))) (let ((w (if far 1.0 (- z)))) (if (<= w 0) nil (values (* width 0.5 (+ 1 (/ (* kx x) w))) (* height 0.5 (- 1 (/ (* ky y) w)))))))))
(defun ray-under (c width height x y)		;what's under that place: where it begins, and its direction
  (multiple-value-bind (kx ky near back far) (lens c width height) (declare (ignore near back))
    (let ((u (/ (- (/ (* 2.0 x) width) 1) kx)) (v (/ (- 1 (/ (* 2.0 y) height)) ky)))
      (multiple-value-bind (right up toward) (camera-axes c) (if far (values (plus (camera-eye c) (plus (times right u) (times up v))) (times toward -1.0)) (values (camera-eye c) (direction (minus (plus (times right u) (times up v)) toward))))))))
(defun orbit (c across down)			;round the target: angles in radians. It never goes over the top
  (let* ((up (direction (camera-up c))) (arm (minus (camera-eye c) (camera-target c))) (d (size-of arm)) (high (asin (max -1.0 (min 1.0 (/ (dot arm up) d))))) (to (max -1.55 (min 1.55 (+ high down)))) (right (camera-axes c)) (arm (turned (after (turning up across) (turning right (- high to))) arm)))
    (setf (camera-eye c) (plus (camera-target c) (times arm (/ d (size-of arm))))) c))
(defun slide (c x y height)			;the picture's moved so many pixels, of HEIGHT: what's at the target goes along with them
  (multiple-value-bind (right up) (camera-axes c) (let* ((k (/ (or (camera-height c) (* 2.0 (camera-distance c) (tan (* (camera-angle c) 0.5 (/ 3.1415927 180))))) height)) (by (plus (times right (* -1.0 x k)) (times up (* 1.0 y k))))) (setf (camera-eye c) (plus (camera-eye c) by) (camera-target c) (plus (camera-target c) by)) c)))
(defun approach (c by) (if (camera-height c) (setf (camera-height c) (* (camera-height c) by))) (setf (camera-eye c) (plus (camera-target c) (times (minus (camera-eye c) (camera-target c)) by))) c)	;BY: what part of the distance is left
(defun look-at-box (c low high &optional (shape 1.0))	;all of it's in the picture, seen from the same side
  (let* ((middle (times (plus low high) 0.5)) (r (max 1.0e-6 (* 0.5 (size-of (minus high low))))) (r (/ r (min 1.0 shape))) (back (nth-value 2 (camera-axes c)))) (if (camera-height c) (setf (camera-height c) (* 2.1 r))) (setf (camera-target c) middle (camera-eye c) (plus middle (times back (/ (* 1.05 r) (sin (* (camera-angle c) 0.5 (/ 3.1415927 180))))))) c))

;;; ---- what's drawn
(defstruct (drawing (:constructor make-drawing (mesh &key kind place color flat shine sharpness unlit width nearer object)))
  mesh (kind :surface) (place *stay*) (color #xb0b0b0) (flat nil) (shine 0.15) (sharpness 40.0) (unlit nil) (width 2.0) (nearer nil) (object nil))	;KIND: :SURFACE, :EDGES or :POINTS. COLOR: #xRRGGBB, above that how much is seen through it, 255 all. WIDTH: a line's or a point's, in pixels. OBJECT: the caller's, given when it's found under the pointer
(defglobal *scene-shaders* '#.(with-open-file (s (concatenate 'string (symbol-value (find-symbol "*HW*" "COMMON-LISP-USER")) "graphics/shaders/scene.shader")) (read s)))
(defglobal *spirv-scene-shaders* '#.(with-open-file (s (concatenate 'string (symbol-value (find-symbol "*HW*" "COMMON-LISP-USER")) "graphics/shaders/scene.spirv")) (read s)))
(defglobal *scene-pipelines* nil)		;((kind . how) pipeline) for those that have been used
(defun scenes-p () (and *screen* (not *plain*)))
(defun scene-pipeline (kind way)		;WAY: :SOLID, :CLEAR (it's seen through), or :TELL (numbers in place of colors)
  (let ((known (assoc (cons kind way) *scene-pipelines* :test #'equal)))
    (if known (second known)
	(flet ((text (name) (second (assoc name (cdr (if (eq (%hal 37 0) 2) *spirv-scene-shaders* *scene-shaders*)) :test #'string=))))
	  (let ((p (make-pipeline (text (case kind ((:surface) "surface-vertex") ((:edges) "edge-vertex") ((:wires) "wire-vertex") (t "point-vertex"))) (text (if (and (eq kind :surface) (not (eq way :tell))) "surface-fragment" "plain-fragment")) (if (eq way :clear) 1 0) (case way ((:tell) 5) ((:clear) 9) ((:over) 25) (t 1)))))
	    (if (= p 0) (error "The GPU doesn't take the shaders for ~S" kind)) (push (list (cons kind way) p) *scene-pipelines*) p)))))
(defun put-reals (v at l) (dolist (x l) (set-real-of x v at) (incf at)))
(defun put-drawing (v at d way number c eye width height part)	;its 48 words. PART: of the picture that's wanted, (middle-x middle-y size) in pixels, or NIL
  (let* ((m (drawing-mesh d)) (kind (drawing-kind d)) (color (or number (logxor (drawing-color d) #xff000000))) (place (after eye (drawing-place d))) (n (case kind ((:surface) (length (mesh-triangles m))) ((:edges) (floor (length (mesh-edges m)) 2)) (t (mesh-count m)))))
    (if (= n 0) (progn (set-word-of 0 v at) nil)
	(multiple-value-bind (kx ky near back far) (lens c width height)
	  (set-word-of (scene-pipeline kind way) v at) (set-word-of (mesh-buffer m (if (eq kind :edges) 2 0)) v (+ at 1)) (set-word-of (if (eq kind :surface) (mesh-buffer m 1) 0) v (+ at 2)) (set-word-of (surface-texture *glyphs*) v (+ at 3)) (set-word-of 0 v (+ at 4)) (set-word-of n v (+ at 5))
	  (let* ((sx (if part (/ (float width) (third part)) 1.0)) (sy (if part (/ (float height) (third part)) 1.0)) (mx (if part (- 1 (/ (* 2.0 (first part)) width)) 0.0)) (my (if part (- (/ (* 2.0 (second part)) height) 1) 0.0)))	;the small part's middle goes to the middle, and is as large as the whole
	    (dotimes (j 4)			;column J of the matrix to the picture
	      (let* ((one (if (= j 3) 1.0 0.0)) (x (svref place j)) (y (svref place (+ 4 j))) (z (svref place (+ 8 j))) (w (if far one (- z))))
		(put-reals v (+ at 8 (* 4 j)) (list (* sx (+ (* kx x) (* mx w))) (* sy (+ (* ky y) (* my w))) (if far (+ (* near one) (* back z)) (* near one)) w))))
	    (put-reals v (+ at 24) (coerce place 'list))
	    (put-reals v (+ at 36) (if number (list (/ (logand (ash color -16) 255) 255.0) (/ (logand (ash color -8) 255) 255.0) (/ (logand color 255) 255.0) 1.0) (list (/ (logand (ash color -16) 255) 255.0) (/ (logand (ash color -8) 255) 255.0) (/ (logand color 255) 255.0) (/ (ash color -24) 255.0))))
	    (put-reals v (+ at 40) (list (if part (third part) width) (if part (third part) height) (* 0.5 (drawing-width d)) (or (drawing-nearer d) (case kind ((:surface) 0.0) ((:edges) 0.002) (t 0.003)))))
	    (put-reals v (+ at 44) (list (+ (if (drawing-flat d) 1.0 0.0) (if far 2.0 0.0)) (drawing-shine d) (drawing-sharpness d) (if (drawing-unlit d) 1.0 0.0)))) t))))
(defun clear-drawing-p (d) (> (ash (drawing-color d) -24) 0))
(defun far-off (d eye) (let ((m (drawing-mesh d))) (- (svref (placed (after eye (drawing-place d)) (times (plus (mesh-low m) (mesh-high m)) 0.5)) 2))))
(defun draw-scene (into camera drawings &optional (back #xffffff))	;a whole picture, over all that INTO had
  (let* ((eye (to-eye camera)) (clear (remove-if-not #'clear-drawing-p drawings)) (all (if clear (append (remove-if #'clear-drawing-p drawings) (sort (copy-list clear) #'> :key #'(lambda (d) (far-off d eye)))) drawings)))	;what's seen through comes last, the farthest first
    (render into camera eye back all #'(lambda (d i) (declare (ignore i)) (if (clear-drawing-p d) :clear :solid)) nil)))
(defun render (into camera eye back drawings way part)
  (let* ((v (new-words (+ 8 (* 48 (length drawings))))) (n 0) (i 0) (w (if part (fourth part) (surface-width into))) (h (if part (fifth part) (surface-height into))))
    (with-lock (*draw-lock*)
      (flush-shapes)				;some may still be to draw what INTO has now
      (dolist (d drawings) (incf i) (if (put-drawing v (+ 8 (* 48 n)) d (funcall way d i) (if part i nil) camera eye w h part) (incf n)))
      (set-word-of (surface-texture into) v 0) (set-word-of (if part 0 (logxor back #xff000000)) v 1) (set-word-of (if part 1 0) v 2) (set-word-of n v 3)
      (= 1 (%hal 56 (data-address v))))))
;;; ---- wires: very many edges, each between two faces and left out when both are turned away, for programs with a matrix of their own. They stay on the GPU; a picture takes one matrix for each shape, whatever it has of edges
(defstruct (wires (:constructor new-wires (buffer))) buffer)
(defun make-wires (reals) (with-lock (*draw-lock*) (new-wires (send-buffer reals))))	;fourteen for each edge, in words: its two ends, and the planes of the faces beside it (a b c d, above 0 outside), all 0 where there's none
(defun release-wires (w) (with-lock (*draw-lock*) (let ((b (wires-buffer w))) (setf (wires-buffer w) 0) (if (eql b 0) nil (%hal 57 b)))) nil)
(defun new-wire-picture (n) (new-words (+ 8 (* 48 n))))	;room for N shapes
(defstruct (faces (:constructor new-faces (corners triangles))) corners triangles)	;to hide wires that are behind them
(defun make-faces (corners triangles) (with-lock (*draw-lock*) (new-faces (send-buffer corners) (send-buffer triangles))))	;six reals for each corner, in words: its place, and the surface's direction there or 0 0 0; three corners' numbers for each triangle
(defun release-faces (f) (with-lock (*draw-lock*) (dolist (b (list (faces-corners f) (faces-triangles f))) (if (eql b 0) nil (%hal 57 b))) (setf (faces-corners f) 0 (faces-triangles f) 0)) nil)
(defun put-faces (v i faces first count m width height color)	;shape I of the picture: COUNT triangles from the one numbered FIRST, all of one color, unlit. M: as for wires
  (declare (simple-vector m))
  (let ((at (+ 8 (* 48 i))))
    (declare (fixnum at))
    (set-word-of (scene-pipeline :surface :solid) v at) (set-word-of (faces-corners faces) v (+ at 1)) (set-word-of (faces-triangles faces) v (+ at 2)) (set-word-of (surface-texture *glyphs*) v (+ at 3)) (set-word-of (* 3 first) v (+ at 4)) (set-word-of (* 3 count) v (+ at 5))
    (dotimes (j 16) (set-word-of (%single-bits (the single-float (svref m j))) v (+ at 8 j)))
    (put-reals v (+ at 36) (list (/ (logand (ash color -16) 255) 255.0) (/ (logand (ash color -8) 255) 255.0) (/ (logand color 255) 255.0) 1.0 (float width 1.0) (float height 1.0) 0.0 0.0 0.0 0.0 1.0 1.0)))
  nil)
(defun put-wires (v i wires first count m eye width height thick color &optional nearer)	;shape I of the picture V: COUNT edges from the one numbered FIRST. M: sixteen singles, column by column, from its own space to the picture's: x and y from -w to w, and z from w, nearest, to 0. EYE: four, where the eye is in its own space, times anything above 0; NIL: no edge is left out. THICK: in pixels. NEARER: they're hidden by faces in front of them, and are drawn this part of the way nearer, to lie on their own; NIL, nothing hides them
  (declare (simple-vector m))
  (let ((at (+ 8 (* 48 i))))
    (declare (fixnum at))
    (set-word-of (scene-pipeline :wires (if nearer :solid :over)) v at) (set-word-of (wires-buffer wires) v (+ at 1)) (set-word-of (surface-texture *glyphs*) v (+ at 3)) (set-word-of count v (+ at 5))
    (macrolet ((put (k x) `(set-word-of (%single-bits (the single-float ,x)) v (+ at ,k))))
      (dotimes (j 16) (put (+ 8 j) (svref m j)))
      (if eye (let ((k 24)) (declare (fixnum k)) (dolist (x eye) (put k x) (setq k (1+ k)))))
      (put 28 (float first 1.0)) (put 29 (if eye 1.0 0.0))
      (put 36 (/ (float (logand (ash color -16) 255) 1.0) 255.0)) (put 37 (/ (float (logand (ash color -8) 255) 1.0) 255.0)) (put 38 (/ (float (logand color 255) 1.0) 255.0)) (put 39 1.0)
      (put 40 (float width 1.0)) (put 41 (float height 1.0)) (put 42 (float thick 1.0)) (put 43 (if nearer (float nearer 1.0) 0.0))))
  nil)
(defun draw-wires (into v n &optional back)	;the first N shapes of V, over all that INTO had: on the color BACK, or on nothing, to be laid over something else
  (with-lock (*draw-lock*)
    (flush-shapes)
    (set-word-of (surface-texture into) v 0) (set-word-of (if back (logxor back #xff000000) 0) v 1) (set-word-of 0 v 2) (set-word-of n v 3)
    (= 1 (%hal 56 (data-address v)))))
(defglobal *pick-surface* nil)
(defun drawing-under (camera drawings width height x y)	;the one nearest to there on a picture so large, a few pixels off at most; NIL, there's none. Asked of the GPU: a tiny picture of just that part, with numbers for colors
  (with-lock (*draw-lock*)
    (let* ((size 9) (s (or *pick-surface* (setq *pick-surface* (make-surface-of size size 1 nil)))) (best nil) (far 1000))
      (render s camera (to-eye camera) 0 drawings #'(lambda (d i) (declare (ignore d i)) :tell) (list (float x) (float y) size width height))
      (let ((v (surface-contents s))) (dotimes (j size) (dotimes (i size) (let ((p (logand (word-of v (+ i (* j size))) #xffffff)) (d (+ (* (- i 4) (- i 4)) (* (- j 4) (- j 4))))) (if (and (> p 0) (< d far)) (setq best p far d))))))
      (if best (nth (1- best) drawings) nil))))
(defun where-hit (d from way)			;where a line from there that way first meets a drawing's surface: the place, how far, and which triangle; NIL, nowhere. By Moeller and Trumbore's test
  (let* ((back (undoing (drawing-place d))) (o (placed back from)) (w (turned back way)) (m (drawing-mesh d)) (tr (mesh-triangles m)) (best nil) (which nil))
    (dotimes (i (floor (length tr) 3))
      (let* ((a (point-of m (word-of tr (* 3 i)))) (e (minus (point-of m (word-of tr (+ (* 3 i) 1))) a)) (f (minus (point-of m (word-of tr (+ (* 3 i) 2))) a)) (p (cross w f)) (det (dot e p)))
	(if (= det 0) nil
	    (let* ((s (minus o a)) (u (/ (dot s p) det))) (if (<= 0 u 1) (let* ((q (cross s e)) (v (/ (dot w q) det))) (if (and (<= 0 v) (<= (+ u v) 1)) (let ((k (/ (dot f q) det))) (if (and (> k 0) (or (null best) (< k best))) (setq best k which i))))))))))
    (if best (values (plus from (times way best)) best which) nil)))
