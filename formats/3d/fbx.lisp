;;; -*- Mode: Lisp; Package: FORMATS -*-
;;; FBX files, binary ones of version 7.0 on, from what's publicly known of how they're put together
(in-package "FORMATS")

;;;; Records: (name properties records), an array among the properties being (:array type how-many packed from to)

(defun fbx-string (bytes from to) (let ((s (make-string (- to from)))) (dotimes (i (- to from) s) (let ((c (octet (+ from i)))) (setf (char s i) (if (< 31 c 127) (code-char c) #\_))))))
(defun fbx-property (bytes i end)	;the property, and where the next is
  (flet ((within (k) (when (> k end) (error "an FBX file that's cut short"))))
    (let ((type (code-char (octet i))) (i (1+ i)))
      (case type
	(#\Y (within (+ i 2)) (let ((n (+ (octet i) (ash (octet (1+ i)) 8)))) (values (if (logbitp 15 n) (- n 65536) n) (+ i 2))))
	((#\C #\B) (values (octet i) (1+ i)))
	(#\I (within (+ i 4)) (values (s32 bytes i) (+ i 4)))
	(#\F (within (+ i 4)) (values (f32 bytes i) (+ i 4)))
	(#\D (within (+ i 8)) (values (f64 bytes i) (+ i 8)))
	(#\L (within (+ i 8)) (values (u64 bytes i) (+ i 8)))
	((#\S #\R) (within (+ i 4)) (let ((n (u32 bytes i))) (within (+ i 4 n)) (values (if (char= type #\S) (fbx-string bytes (+ i 4) (+ i 4 n)) (list :bytes (+ i 4) (+ i 4 n))) (+ i 4 n))))
	((#\f #\d #\l #\i #\b #\c) (within (+ i 12))
	 (let ((n (u32 bytes i)) (packed (u32 bytes (+ i 4))) (size (u32 bytes (+ i 8)))) (within (+ i 12 size)) (values (list :array type n (= packed 1) (+ i 12) (+ i 12 size)) (+ i 12 size))))
	(t (error "an FBX property of no known kind, ~S" type))))))
(defun fbx-record (bytes i end wide)	;the record at I, or NIL if that's the mark at a list's end; and where the next is
  (let* ((k (if wide 8 4)) (head (+ i (* 3 k) 1)))
    (when (> head end) (error "an FBX file that's cut short"))
    (let ((stop (if wide (u64 bytes i) (u32 bytes i))) (n (if wide (u64 bytes (+ i 8)) (u32 bytes (+ i 4)))) (name-size (octet (1- head))) (properties nil) (records nil))
      (if (zerop stop) (values nil head)
	  (let ((at (+ head name-size)))
	    (when (or (> stop end) (> at stop)) (error "an FBX file that's cut short"))
	    (let ((name (fbx-string bytes head at)))
	      (dotimes (j n) (multiple-value-bind (p next) (fbx-property bytes at stop) (push p properties) (setq at next)))
	      (do () ((>= at stop)) (multiple-value-bind (r next) (fbx-record bytes at stop wide) (setq at next) (if r (push r records) (return))))
	      (values (list name (nreverse properties) (nreverse records)) stop)))))))
(defun fbx-tree (bytes n)
  (unless (and (> n 40) (string= "Kaydara FBX Binary" (fbx-string bytes 0 18))) (error (if (and (> n 5) (find 70 bytes :end (min n 40))) "that's an FBX file in text, or none: save it as a binary one" "that's no FBX file")))
  (let ((version (u32 bytes 23)) (i 27) (all nil))
    (when (< version 7000) (error "that FBX file is of version ~D.~D: 7.0 and later are read" (floor version 1000) (floor (mod version 1000) 100)))
    (loop (multiple-value-bind (r next) (fbx-record bytes i n (>= version 7500)) (if r (push r all) (return)) (setq i next)))
    (list "" nil (nreverse all))))

(defun fbx-in (record &rest names) (dolist (n names record) (setq record (find n (third record) :key #'first :test #'string=)) (unless record (return nil))))
(defun fbx-value (record &rest names) (first (second (apply #'fbx-in record names))))
(defun fbx-numbers (bytes property)	;an array's
  (when (and (consp property) (eq (first property) :array))
    (destructuring-bind (type n packed from to) (cdr property)
      (let* ((size (case type ((#\d #\l) 8) ((#\f #\i) 4) (t 1))) (out (make-array n)) (at (if packed 0 from)))
	(when (and (not packed) (> (* n size) (- to from))) (error "an FBX array that's cut short"))
	(when packed (when (> (* n size) (* 1100 (- to from))) (error "an FBX array longer than what it's packed in can be")) (setq bytes (inflate bytes from to (* n size))))
	(case type
	  (#\d (dotimes (i n) (setf (aref out i) (f64 bytes at)) (incf at 8))) (#\f (dotimes (i n) (setf (aref out i) (f32 bytes at)) (incf at 4)))
	  (#\i (dotimes (i n) (setf (aref out i) (s32 bytes at)) (incf at 4))) (#\l (dotimes (i n) (setf (aref out i) (u64 bytes at)) (incf at 8)))
	  (t (dotimes (i n) (setf (aref out i) (octet at)) (incf at))))
	out))))
(defun fbx-setting (record name &optional default)	;a value among its Properties70: a number, a string, or three numbers as a list
  (let ((p (find name (third (fbx-in record "Properties70")) :key #'(lambda (p) (first (second p))) :test #'equal)))
    (if p (let ((v (nthcdr 4 (second p)))) (if (cdr v) v (first v))) default)))

(defun fbx-place (model)			;a model's own space to its parent's
  (flet ((v (name &optional (default '(0.0 0.0 0.0))) (let ((v (fbx-setting model name))) (if (and (consp v) (= 3 (length v)) (every #'numberp v)) (mapcar #'float v) default))))
    (let ((pivot (v "ScalingPivot")) (turn (v "RotationPivot")) (all nil))
      (dolist (m (list (m-move pivot -1.0) (m-scale (v "Lcl Scaling" '(1.0 1.0 1.0))) (m-move pivot) (m-move (v "ScalingOffset")) (m-move turn -1.0)
		       (m-over (m-turn (v "PostRotation"))) (m-turn (v "Lcl Rotation") (let ((o (fbx-setting model "RotationOrder" 0))) (if (integerp o) o 0))) (m-turn (v "PreRotation"))
		       (m-move turn) (m-move (v "RotationOffset")) (m-move (v "Lcl Translation"))) all)
	(setq all (if all (m* all m) m))))))

;;;; A mesh

(defun fbx-layer (bytes geometry name values index corners)	;what's given for corner C of face F: a function that finds its place in the values
  (let ((layer (fbx-in geometry name)))
    (when layer
      (let* ((how (fbx-value layer "MappingInformationType")) (at (and (string-equal "IndexToDirect" (or (fbx-value layer "ReferenceInformationType") "")) (fbx-numbers bytes (fbx-value layer index))))
	     (all (fbx-numbers bytes (fbx-value layer values))) (n (if at (length at) nil)))
	(when (or all (string= name "LayerElementMaterial"))
	  (values all #'(lambda (c f)
			  (let ((k (cond ((equal how "ByPolygonVertex") c) ((equal how "ByPolygon") f) ((member how '("ByVertice" "ByVertex") :test #'equal) (aref corners c)) ((equal how "AllSame") 0) (t nil))))
			    (cond ((null k) nil) ((null at) k) ((< -1 k n) (aref at k)) (t nil))))))))))

;;; has the file one normal at each point, however sharp it is there? Then it's meant to be smooth all over. What else its normals say isn't kept
(defun fbx-smooth (bytes geometry corners np)
  (multiple-value-bind (all where) (fbx-layer bytes geometry "LayerElementNormal" "Normals" "NormalsIndex" corners)
    (when all
      (let ((at (make-array np :initial-element nil)) (n (length all)))
	(dotimes (c (length corners) t)
	  (let ((k (funcall where c 0)) (p (aref corners c)))
	    (unless (and k (< -1 (* 3 k) (- n 2))) (return nil))
	    (let ((had (aref at p)))
	      (cond ((null had) (setf (aref at p) k))
		    ((/= had k) (dotimes (i 3) (when (> (abs (- (aref all (+ i (* 3 had))) (aref all (+ i (* 3 k))))) 0.01) (return-from fbx-smooth nil))))))))))))

(defun fbx-mesh (bytes geometry)		;a model (model.lisp), and which of its materials each face is, a number
  (let* ((points (fbx-numbers bytes (fbx-value geometry "Vertices"))) (corners (fbx-numbers bytes (fbx-value geometry "PolygonVertexIndex"))))
    (when (and points corners (plusp (length corners)))
      (let* ((nc (length corners)) (np (floor (length points) 3)) (nf (count-if #'minusp corners)) (loops (make-array nf)) (faces (make-array nf)) (f 0) (materials (make-array nf :initial-element 0)) (uvs nil))
	(dotimes (c nc)				;a face's last corner is given as -1 less its number
	  (when (minusp (aref corners c)) (setf (aref corners c) (- -1 (aref corners c)) (aref loops f) (1+ c)) (incf f) (setf (aref faces (1- f)) f))
	  (unless (< -1 (aref corners c) np) (error "an FBX mesh with a face at a point it hasn't")))
	(when (and (plusp nf) (= nc (aref loops (1- nf))))
	  (multiple-value-bind (all where) (fbx-layer bytes geometry "LayerElementUV" "UV" "UVIndex" corners)
	    (when all
	      (setq uvs (make-array (* 2 nc) :initial-element nil) f 0)
	      (dotimes (c nc) (when (>= c (aref loops f)) (incf f))
			      (let ((k (funcall where c f))) (when (and k (< -1 (* 2 k) (1- (length all)))) (setf (aref uvs (* 2 c)) (aref all (* 2 k)) (aref uvs (1+ (* 2 c))) (aref all (1+ (* 2 k)))))))))
	  (let* ((layer (fbx-in geometry "LayerElementMaterial")) (each (and layer (fbx-numbers bytes (fbx-value layer "Materials")))))
	    (when (and each (equal "ByPolygon" (fbx-value layer "MappingInformationType"))) (dotimes (f (min nf (length each))) (setf (aref materials f) (aref each f)))))
	  (values (make-model :points points :point-count np :corners corners :loops loops :faces faces :uvs uvs :angle (and (fbx-smooth bytes geometry corners np) 180.0)) materials))))))

;;;; The file

(defun fbx-name (string) (let ((end (search "__" string :from-end t))) (if (and end (plusp end)) (subseq string 0 end) string)))	;"name", two marks, its class

;;; A list of (name model materials matrix) and the materials' (name r g b picture); and how many meshes a skeleton moves
(defun parse-fbx (bytes n)
  (let* ((tree (fbx-tree bytes n)) (settings (fbx-in tree "GlobalSettings")) (known (make-hash-table :test #'equal)) (above (make-hash-table :test #'equal)) (below (make-hash-table :test #'equal))
	 (places (make-hash-table :test #'equal)) (meshes (make-hash-table :test #'equal)) (materials nil) (objects nil) (bound 0) (to-ours nil))
    (labels ((id (record) (first (second record))) (class (record) (third (second record))) (kind (record) (first record))
	     (name (record) (fbx-name (let ((s (second (second record)))) (if (stringp s) s "")))) 
	     (under (record type) (let ((l nil)) (dolist (x (gethash (id record) below) (nreverse l)) (let ((r (gethash (first x) known))) (when (and r (string= type (kind r))) (push r l))))))
	     (place (record deep)
	       (or (gethash (id record) places)
		   (setf (gethash (id record) places)
			 (let ((mine (fbx-place record)) (up (find-if #'(lambda (x) (let ((r (gethash x known))) (and r (string= "Model" (kind r))))) (gethash (id record) above))))
			   (if (and up (< deep 200)) (m* mine (place (gethash up known) (1+ deep))) mine)))))
	     (number (name default) (let ((v (fbx-setting settings name default))) (if (numberp v) v default)))
	     (material (record)
	       (let ((name (name record)))
		 (unless (assoc name materials :test #'string=)
		   (let* ((color (fbx-setting record "DiffuseColor")) (factor (fbx-setting record "DiffuseFactor" 1.0)) (color (if (and (consp color) (every #'numberp color)) color '(0.8 0.8 0.8)))
			  (picture (dolist (x (gethash (id record) below)) (let ((r (gethash (first x) known))) (when (and r (equal (second x) "DiffuseColor") (string= "Texture" (kind r))) (return (or (fbx-value r "RelativeFilename") (fbx-value r "FileName"))))))))
		     (push (cons name (append (mapcar #'(lambda (v) (min 1.0 (max 0.0 (float (* v (if (numberp factor) factor 1.0)))))) color) (list picture))) materials)))
		 name)))
      (dolist (r (third (fbx-in tree "Objects"))) (when (second r) (setf (gethash (id r) known) r)))
      (dolist (c (third (fbx-in tree "Connections"))) (destructuring-bind (&optional how child parent property) (second c) (declare (ignore how)) (when parent (push parent (gethash child above)) (push (list child property) (gethash parent below)))))
      (maphash #'(lambda (k l) (setf (gethash k below) (reverse l))) below) (maphash #'(lambda (k l) (setf (gethash k above) (reverse l))) above)
      ;; the file's axes: which of its own is to the right, up, and toward the eye; and its unit, in centimeters
      (let ((m (make-list 16 :initial-element 0.0)))
	(dolist (a '((0 "CoordAxis" "CoordAxisSign" 0) (1 "UpAxis" "UpAxisSign" 1) (2 "FrontAxis" "FrontAxisSign" 2)))
	  (setf (nth (+ (* 4 (mod (number (second a) (fourth a)) 3)) (first a)) m) (* (if (minusp (number (third a) 1)) -1.0 1.0) (float (/ (number "UnitScaleFactor" 1.0) 100.0)))))
	(setf (nth 15 m) 1.0) (setq to-ours m))
      (dolist (r (third (fbx-in tree "Objects")))
	(when (string= "Model" (kind r))
	  (dolist (g (under r "Geometry"))
	    (when (equal "Mesh" (class g))
	      (let ((mesh (or (gethash (id g) meshes) (setf (gethash (id g) meshes) (multiple-value-list (fbx-mesh bytes g))))) (its (mapcar #'material (under r "Material"))))
		(when (first mesh)
		  (when (under g "Deformer") (incf bound))
		  (flet ((v (name default) (let ((v (fbx-setting r name))) (if (consp v) (mapcar #'float v) default))))
		    (push (list (name r) (first mesh) (map 'vector #'(lambda (k) (nth (max 0 k) its)) (second mesh))
				(m* (m* (m* (m* (m-scale (v "GeometricScaling" '(1.0 1.0 1.0))) (m-turn (v "GeometricRotation" '(0.0 0.0 0.0)))) (m-move (v "GeometricTranslation" '(0.0 0.0 0.0)))) (place r 0)) to-ours))
			  objects))))))))
      (values (nreverse objects) (nreverse materials) bound))))

