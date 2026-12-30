;;; -*- Mode: Lisp; Package: FORMATS -*-
;;; Between OpenUSD files and a program with a scene of its own: (read-usd "chair.usd") gives a file's scene, and MAKE-SCENE, ADD-BODY, ADD-LIGHT, ADD-CAMERA and WRITE-SCENE write one
(in-package "FORMATS")

(defun file-beside (path file)			;FILE's full name, as it's written in the file at PATH; NIL if it isn't a file's here
  (if (or (search "://" file) (zerop (length file))) nil
      (let ((up (if (char= (char file 0) #\/) nil (reverse (butlast (usd-parts path))))) (parts (usd-parts file)))
	(dolist (p (butlast parts)) (cond ((string= p ".")) ((string= p "..") (pop up)) (t (push p up))))
	(format nil "~:[~;/~]~{~A/~}~A" (char= (char (if (char= (char file 0) #\/) file path) 0) #\/) (reverse up) (car (last parts))))))
(defun file-opener (path)			;what USD-OPEN asks for files with; PATH's a string
  #'(lambda (file from)
      (let ((it (if from (file-beside from file) path))) (when (and it (or (null from) (probe-file it))) (let ((bytes (file-octets it))) (values it bytes (length bytes)))))))
(defun read-usd (path &rest more) (let ((path (namestring path))) (apply #'usd-load path (file-opener path) more)))	;objects, materials, cameras, lights, notes, as USD-SCENE has them

;;; Colors are light's own amounts in OpenUSD, and as they're seen on a screen in most programs
(defun as-seen (v) (let ((v (max 0.0 (float v 1.0)))) (if (<= v 0.0031308) (* v 12.92) (- (* 1.055 (expt v 0.41666667)) 0.055))))
(defun as-lit (v) (let ((v (max 0.0 (float v 1.0)))) (if (<= v 0.04045) (/ v 12.92) (expt (/ (+ v 0.055) 1.055) 2.4))))

(defun usd-row (m r) (let ((l (list (nth (* 4 r) m) (nth (+ 1 (* 4 r)) m) (nth (+ 2 (* 4 r)) m)))) (let ((n (sqrt (reduce #'+ (mapcar #'* l l))))) (values (if (zerop n) l (mapcar #'(lambda (v) (/ v n)) l)) n))))
;;; The rows that turn a way in the world to one in the picture of the sky with place M. The picture's middle is along its own Z, its left quarter X, and its top Y. But where a file's up is Z,
;;; Omniverse has the top along Z and the picture's edges along X, and M then has Z upward: with that the sun in NVIDIA's warehouse comes in as in the picture of it they have beside it
(defun usd-sky-turn (m)
  (let ((x (values (usd-row m 0))) (y (values (usd-row m 1))) (z (values (usd-row m 2))))
    (flet ((back (v) (mapcar #'- v)))
      (if (> (second z) (+ (second y) 1.0e-3)) (list (copy-list x) (copy-list z) (back y)) (list (back z) (copy-list y) (copy-list x))))))
(defun usd-lights (lights middle)		;(kind name r g b x y z [sky]) for each, SKY being (picture's-file rows), which turn a way in the world, and last its color, MIDDLE being where they shine to, in meters: 0 from everywhere, 1 from a point, 2 from a direction
  (let ((all nil) (sum 0.0))
    (dolist (l lights)
      (destructuring-bind (kind name m color wide high even &optional sky) l
	(let* ((at (list (nth 12 m) (nth 13 m) (nth 14 m))) (away (max 1e-6 (reduce #'+ (mapcar #'(lambda (a b) (* (- a b) (- a b))) at middle)))) (size (multiple-value-bind (row n) (usd-row m 0) (declare (ignore row)) n))
	       (area (* size size wide high (if (string= kind "RectLight") 0.31830987 0.25)))	;what's seen of it, over pi
	       (strong (cond ((string= kind "DomeLight") 1.0) ((string= kind "DistantLight") 2.1e-5) (even (/ 1.0 (* 12.566371 away))) (t (/ area away))))
	       (color (mapcar #'(lambda (c) (* strong c)) color)))
	  (when (plusp (reduce #'max color))
	    (incf sum (reduce #'max color))
	    (push (append (list (cond ((string= kind "DomeLight") 0) ((string= kind "DistantLight") 2) (t 1)) name) color (if (string= kind "DistantLight") (usd-row m 2) at) (and sky (list (list sky (usd-sky-turn m) color)))) all)))))
    (let ((k (if (> sum 2.5) (/ 2.5 sum) 1.0)))		;a file meant for some exposure of its own
      (mapcar #'(lambda (l) (append (subseq l 0 2) (mapcar #'(lambda (c) (min 1.0 (* k c))) (subseq l 2 5)) (subseq l 5 8)
				   (and (ninth l) (destructuring-bind (file turn color) (ninth l) (list (list file (append (mapcan #'(lambda (row c) (append row (list (* k c)))) turn color) '(0.0 0.0 0.0 1.0)))))))) (remove-if #'(lambda (l) (< (reduce #'max (subseq l 2 5)) (* 0.01 sum))) (nreverse all))))))	;a tail lamp's glow would be seen as a ball, and light nothing

;;;; A scene to be written: a tree of nodes (usd.lisp), each body where it is, each shape it shares with others once, materials, lights and a camera

(defun usd-new (parent name type &optional (specifier :def))	;a prim below PARENT, by a name nothing beside it has
  (let* ((name (let ((n (substitute-if #\_ #'(lambda (c) (not (and (< (char-code c) 127) (or (alphanumericp c) (char= c #\_))))) name))) (if (or (zerop (length n)) (digit-char-p (char n 0))) (concatenate 'string "_" n) n))) (its-name name) (k 1))
    (loop (if (usd-kid parent its-name) (setq its-name (format nil "~A_~D" name (incf k))) (return)))
    (let ((node (make-usd-node :name its-name :kind :prim :parent parent :fields (list (cons "specifier" specifier)))))
      (when type (usd-add-field node "typeName" type))
      (when (usd-node-table parent) (setf (gethash its-name (usd-node-table parent)) node))
      (setf (usd-node-kids parent) (nconc (usd-node-kids parent) (list node))) node)))
(defun usd-give (node name type value &rest more)	;an attribute; MORE are fields and what they are
  (let ((p (usd-property node name))) (usd-add-field p "typeName" type) (when value (usd-add-field p "default" (if (eq value :false) nil value))) (do ((m more (cddr m))) ((null m)) (usd-add-field p (first m) (second m))) p))
(defun usd-point-to (node name path) (let ((p (usd-property node name))) (usd-add-field p "variability" "uniform") (usd-add-field p "targetPaths" (list :list-op (list :explicit (list :path path)))) p))
(defun usd-array (data width) (list :array (floor (length data) width) width data))
(defun usd-move (node matrix) (usd-give node "xformOp:transform" "matrix4d" matrix) (usd-give node "xformOpOrder" "token[]" (usd-array (vector "xformOp:transform") 1) "variability" "uniform"))

(defun usd-curves-node (node curves path)	;hair and the like, as it is
  (destructuring-bind (points counts radii) curves
    (usd-give node "type" "token" "linear" "variability" "uniform")
    (usd-give node "curveVertexCounts" "int[]" (usd-array counts 1)) (usd-give node "points" "point3f[]" (usd-array points 3))
    (usd-give node "widths" "float[]" (usd-array (map 'vector #'(lambda (r) (* 2.0 r)) radii) 1) "interpolation" "vertex")
    (usd-add-field node "apiSchemas" '(:list-op (:prepended "MaterialBindingAPI"))) (usd-point-to node "material:binding" path)
    (values (length radii) 0)))
(defun usd-shape-node (node model angle colors material)	;a mesh in NODE; COLORS: each face's, or one for all; MATERIAL gives the path of a color's
  (let* ((model (model-smooth model angle)) (points (model-points model)) (corners (model-corners model)) (loops (model-loops model)) (faces (model-faces model)) (normals (model-normals model)) (uvs (model-uvs model)) (nf (length faces))
	 (counts nil) (n-counts 0) (order corners) (face-of nil) (out (make-array 64 :initial-element 0)) (low (list 1e30 1e30 1e30)) (high (list -1e30 -1e30 -1e30)))
    (if (= nf (length loops))
	(progn (setq counts (make-array nf) n-counts nf) (let ((from 0)) (dotimes (f nf) (setf (aref counts f) (- (aref loops f) from)) (setq from (aref loops f)))))
	(let ((l nil) (n 0) (of nil))		;faces with holes, in triangles
	  (dotimes (f nf) (if (= (aref faces f) (1+ (if (zerop f) 0 (aref faces (1- f)))))
			      (let* ((k (1- (aref faces f))) (from (if (zerop k) 0 (aref loops (1- k)))) (to (aref loops k))) (do ((c from (1+ c))) ((>= c to)) (push c l)) (push (- to from) counts) (push f of) (incf n))
			      (multiple-value-bind (cut k) (model-triangles model f out) (setq out cut) (dotimes (i k) (dotimes (j 3) (push (aref cut (+ j (* 3 i))) l)) (push 3 counts) (push f of) (incf n)))))
	  (setq order (coerce (nreverse l) 'vector) counts (coerce (nreverse counts) 'vector) n-counts n face-of (coerce (nreverse of) 'vector))))
    (flet ((each (data width) (if (eq order corners) data (let ((new (make-array (* width (length order))))) (dotimes (i (length order) new) (dotimes (k width) (setf (aref new (+ k (* i width))) (aref data (+ k (* width (aref order i)))))))))))
      (usd-give node "points" "point3f[]" (usd-array points 3))
      (usd-give node "faceVertexCounts" "int[]" (usd-array counts 1))
      (usd-give node "faceVertexIndices" "int[]" (usd-array (if (eq order corners) corners (map 'vector #'(lambda (c) (aref corners c)) order)) 1))
      (if (> angle 179.0)
	  (let ((n (make-array (length points) :initial-element 0.0))) (dotimes (c (length corners)) (dotimes (k 3) (setf (aref n (+ k (* 3 (aref corners c)))) (aref normals (+ k (* 3 c)))))) (usd-give node "normals" "normal3f[]" (usd-array n 3) "interpolation" "vertex"))
	  (usd-give node "normals" "normal3f[]" (usd-array (each normals 3) 3) "interpolation" "faceVarying"))
      (when uvs (usd-give node "primvars:st" "texCoord2f[]" (usd-array (map 'vector #'(lambda (v) (or v 0.0)) (each uvs 2)) 2) "interpolation" "faceVarying")))
    (dotimes (i (length points)) (let* ((k (mod i 3)) (v (aref points i))) (when (< v (nth k low)) (setf (nth k low) v)) (when (> v (nth k high)) (setf (nth k high) v))))
    (usd-give node "extent" "float3[]" (usd-array (coerce (append low high) 'vector) 3))
    (usd-give node "subdivisionScheme" "token" "none" "variability" "uniform") (usd-give node "doubleSided" "bool" t "variability" "uniform")
    (unless (listp colors)
      (let ((kinds nil))
	(dotimes (i n-counts) (let* ((color (aref colors (if face-of (aref face-of i) i))) (known (assoc color kinds :test #'equal))) (unless known (push (setq known (list color)) kinds)) (push i (cdr known))))
	(if (null (cdr kinds)) (setq colors (car (first kinds)))
	    (progn (dolist (k (reverse kinds))
		     (let* ((path (funcall material (car k))) (subset (usd-new node (subseq path (1+ (position #\/ path :from-end t))) "GeomSubset")))
		       (usd-give subset "elementType" "token" "face" "variability" "uniform") (usd-give subset "familyName" "token" "materialBind" "variability" "uniform") (usd-give subset "indices" "int[]" (usd-array (coerce (reverse (cdr k)) 'vector) 1))
		       (usd-add-field subset "apiSchemas" '(:list-op (:prepended "MaterialBindingAPI"))) (usd-point-to subset "material:binding" path)))
		   (usd-give node "subsetFamily:materialBind:familyType" "token" "partition" "variability" "uniform") (setq colors nil)))))
    (when colors (usd-add-field node "apiSchemas" '(:list-op (:prepended "MaterialBindingAPI"))) (usd-point-to node "material:binding" (funcall material colors)))
    (values (model-point-count model) nf)))
(defun usd-material-node (looks name color)	;COLOR: (r g b picture finish program's-text)
  (let* ((node (usd-new looks name "Material")) (shader (usd-new node "Surface" "Shader")) (path (usd-path-of shader)) (finish (or (fifth color) '(0 1.0 0.0 0.0))) (kind (first finish)) (index (if (plusp (third finish)) (third finish) 1.5)))
    (flet ((in (name type value) (usd-give shader (concatenate 'string "inputs:" name) type value)))
      (usd-give node "outputs:surface" "token" nil "connectionPaths" (list :list-op (list :explicit (list :path (concatenate 'string path ".outputs:surface")))))
      (usd-give shader "info:id" "token" "UsdPreviewSurface" "variability" "uniform") (usd-give shader "outputs:surface" "token" nil)
      (in "diffuseColor" "color3f" (mapcar #'as-lit (subseq color 0 3))) (in "roughness" "float" (if (member kind '(0 6)) 1.0 (float (second finish))))
      (in "metallic" "float" (if (= kind 2) 1.0 0.0)) (in "ior" "float" (float index)) (when (member kind '(3 4)) (in "opacity" "float" 0.0)) (when (= kind 7) (in "clearcoat" "float" 1.0) (in "clearcoatRoughness" "float" (float (second finish))))
      (when (sixth color) (usd-give shader "photon:program" "string" (sixth color) "custom" t))	;a renderer's own, as text
      (when (plusp kind) (usd-give shader "photon:finish" "int" kind "custom" t) (usd-give shader "photon:depth" "float" (float (fourth finish)) "custom" t)))	;what UsdPreviewSurface has no word for
    (usd-path-of node)))

(defun usd-facing (z at)			;a place at AT whose own Z goes along Z, its X level
  (labels ((unit (v) (let ((n (sqrt (reduce #'+ (mapcar #'* v v))))) (if (zerop n) '(1.0 0.0 0.0) (mapcar #'(lambda (x) (/ x n)) v)))) (cross (a b) (destructuring-bind (a1 a2 a3) a (destructuring-bind (b1 b2 b3) b (list (- (* a2 b3) (* a3 b2)) (- (* a3 b1) (* a1 b3)) (- (* a1 b2) (* a2 b1)))))))
    (let* ((z (unit (mapcar #'float z))) (x (unit (cross (if (> (abs (second z)) 0.9999) '(0.0 0.0 1.0) '(0.0 1.0 0.0)) z))) (y (cross z x))) (append x '(0.0) y '(0.0) z '(0.0) (mapcar #'float at) '(1.0)))))

(defstruct (scene (:constructor new-scene)) root world looks shapes (made nil) (colors nil) (bodies 0) (points 0) (faces 0) (meters 1.0))
(defun make-scene (&key (meters 1.0))		;METERS: what a unit of the program's is; Y is up
  (let ((root (make-usd-node :name "" :kind :prim))) (usd-add-field root "defaultPrim" "World") (usd-add-field root "metersPerUnit" (float meters 1.0)) (usd-add-field root "upAxis" "Y") (new-scene :root root :world (usd-new root "World" "Xform") :meters meters)))
(defun material-in (scene color)		;the path of the one with that color, (r g b picture finish program's-text)
  (or (cdr (assoc color (scene-colors scene) :test #'equal))
      (let ((path (usd-material-node (or (scene-looks scene) (setf (scene-looks scene) (usd-new (scene-world scene) "Looks" "Scope"))) (format nil "Material_~D" (1+ (length (scene-colors scene)))) color))) (push (cons color path) (scene-colors scene)) path)))
;;; MODEL at MATRIX. COLORS: one for all of it, or a vector of each face's. SHARED: something that's EQ for all bodies of the same shape, if there are others, which is then written once for those of the same colors
(defun add-body (scene name model matrix colors &key shared)
  (let* ((curves (model-curves model)) (kind (if curves "BasisCurves" "Mesh")) (angle (float (or (model-angle model) *smooth-angle*) 1.0)) (material #'(lambda (c) (material-in scene c))))
    (flet ((shape (node) (multiple-value-bind (np nf) (if curves (usd-curves-node node curves (material-in scene (if (listp colors) colors (aref colors 0)))) (usd-shape-node node model angle colors material)) (incf (scene-points scene) np) (incf (scene-faces scene) nf))))
      (let ((node (usd-new (scene-world scene) name kind)))
	(usd-move node (map 'list #'(lambda (v) (float v 1.0)) matrix)) (incf (scene-bodies scene))
	(if (null shared) (shape node)
	    (let ((known (find-if #'(lambda (k) (and (eq (first k) shared) (equalp (second k) colors))) (scene-made scene))))
	      (unless known (let ((s (usd-new (or (scene-shapes scene) (setf (scene-shapes scene) (usd-new (scene-root scene) "Shapes" nil :class))) name kind))) (shape s) (push (setq known (list shared colors (usd-path-of s))) (scene-made scene))))
	      ;; what's bound in the shape is outside it, and wouldn't come along
	      (usd-add-field node "inheritPaths" (list :list-op (list :prepended (list :path (third known)))))))
	node))))
;;; KIND: 0 from everywhere, 1 a point at X Y Z, 2 from the direction X Y Z. Its strength is how much a white thing facing it gives back, at MIDDLE for a point
(defun add-light (scene kind name r g b &optional (x 0.0) (y 0.0) (z 0.0) (middle '(0.0 0.0 0.0)))
  (let* ((most (max r g b 1e-6)) (node (usd-new (scene-world scene) name (case kind (0 "DomeLight") (2 "DistantLight") (t "SphereLight")))) (away (reduce #'+ (mapcar #'(lambda (a m) (* (- a m) (- a m))) (list x y z) middle))) (meters (scene-meters scene)))
    (usd-give node "inputs:color" "color3f" (mapcar #'(lambda (v) (float (/ v most) 1.0)) (list r g b)))
    (usd-give node "inputs:intensity" "float" (float (case kind (0 most) (2 (/ most 2.1e-5)) (t (* most 12.566371 away meters meters))) 1.0))
    (case kind (2 (usd-move node (usd-facing (list x y z) '(0.0 0.0 0.0)))) (0 nil) (t (usd-give node "inputs:normalize" "bool" t) (usd-give node "inputs:radius" "float" (float (* 0.03 (sqrt away)) 1.0)) (usd-move node (m-move (list (float x 1.0) (float y 1.0) (float z 1.0))))))
    node))
(defun add-camera (scene eye aim focal wide high)	;FOCAL in millimeters; WIDE and HIGH: half of what's seen, a step ahead of the eye
  (let ((node (usd-new (scene-world scene) "Camera" "Camera")) (focal (float focal 1.0)))
    (usd-move node (usd-facing (mapcar #'- eye aim) eye))
    (usd-give node "focalLength" "float" focal) (usd-give node "horizontalAperture" "float" (* 2.0 focal wide)) (usd-give node "verticalAperture" "float" (* 2.0 focal high))
    (usd-give node "focusDistance" "float" (float (sqrt (reduce #'+ (mapcar #'(lambda (e a) (* (- e a) (- e a))) eye aim))) 1.0)) (usd-give node "clippingRange" "float2" (list 0.01 100000.0)) node))
;;; .usda is text; .usd and .usdc are binary; .usdz is a zip of one, not packed, whose contents begin at a multiple of 64
(defun write-scene (path scene)
  (let ((layer (make-usd-layer :name "" :root (scene-root scene))) (type (or (pathname-type path) "usd")))
    (multiple-value-bind (bytes n) (if (string-equal type "usda") (usd-write-text layer) (usd-write-crate layer))
      (when (string-equal type "usdz") (multiple-value-setq (bytes n) (usd-zip "scene.usdc" bytes n)))
      (with-open-file (out path :direction :output :if-exists :supersede :element-type '(unsigned-byte 8)) (write-sequence bytes out :end n)))
    (values path (scene-bodies scene) (scene-points scene) (scene-faces scene))))
#-sbcl (kernel::note-part "Formats" "0.1" :packages '("FORMATS") :sources '("formats/"))
