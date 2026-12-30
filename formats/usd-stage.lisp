;;; -*- Mode: Lisp; Package: FORMATS -*-
;;; OpenUSD files put together into one scene, as OpenUSD's published documentation says they are: composition arcs and their strength, value resolution, UsdGeom, UsdShade, UsdLux and UsdPreviewSurface
;;;
;;; What's said of a prim comes from many places, the strongest first: the file's own layers, then what the prim inherits, its variants, references, payloads and what it specializes, each
;;; with arcs of its own. A prim's are a tree of ARCS; a child's tree is its parent's, one name further down, and what its own nodes add.
;;; Not here: changes to a class made from outside the file that has it; times moved or scaled by a layer or reference; relocates; clips.

(in-package "FORMATS")

(defstruct (usd-arc (:print-function print-usd)) kind stack nodes path from to kids depth done chosen parent)	;NODES: (node . layer), strongest first. FROM in its own names is TO in its parent's
(defstruct (usd-prim (:print-function print-usd)) name path arc sites stage inner)			;SITES: (node layer arc), strongest first
(defstruct (usd-stage (:print-function print-usd)) opener stacks root notes prims materials meshes numbers)

(defun usd-note (stage text) (let ((n (assoc text (usd-stage-notes stage) :test #'string=))) (if n (incf (cdr n)) (push (cons text 1) (usd-stage-notes stage))) nil))

;;; OPENER is given a file's name and the full name of the file that names it, or NIL; it gives the full name, the bytes and how many, or NIL
(defun usd-stack (stage file from)		;a file and its sublayers, strongest first; NIL if it isn't there
  (let ((key (concatenate 'string file "|" (or from ""))))
    (multiple-value-bind (known there) (gethash key (usd-stage-stacks stage))
      (if there known
	  (setf (gethash key (usd-stage-stacks stage))
		(multiple-value-bind (full bytes size) (funcall (usd-stage-opener stage) file from)
		  (cond ((null full) (usd-note stage (format nil "~A wasn't found" file)))
			((gethash full (usd-stage-stacks stage)))
			(t (setf (gethash full (usd-stage-stacks stage)) nil)		;one that has itself below it ends there
			   (let ((layer (usd-read full bytes size)) (below nil))
			     (let ((files (usd-field (usd-layer-root layer) "subLayers"))) (when (consp files) (map nil #'(lambda (f) (setq below (append below (usd-stack stage (if (consp f) (second f) f) full)))) (fourth files))))
			     (setf (gethash full (usd-stage-stacks stage)) (cons layer (remove layer below))))))))))))

(defun usd-parts (path) (let ((l nil) (at 0)) (loop (let ((e (position #\/ path :start at))) (when (> (or e (length path)) at) (push (subseq path at e) l)) (if e (setq at (1+ e)) (return (nreverse l)))))))
(defun usd-kid (node name)
  (let ((kids (usd-node-kids node)))
    (if (null (nthcdr 12 kids)) (find-if #'(lambda (k) (and (eq (usd-node-kind k) :prim) (string= name (usd-node-name k)))) kids)
	(let ((table (usd-node-table node))) (unless table (setf table (make-hash-table :test #'equal) (usd-node-table node) table) (dolist (k kids) (when (eq (usd-node-kind k) :prim) (setf (gethash (usd-node-name k) table) k)))) (values (gethash name table))))))
(defun usd-path+ (path name) (if (string= path "/") (concatenate 'string "/" name) (concatenate 'string path "/" name)))
(defun usd-below (arc name &optional parent)	;the same tree for the child NAME; NIL if nothing's said of it
  (let* ((nodes nil) (new (copy-usd-arc arc)))
    (dolist (n (usd-arc-nodes arc)) (let ((k (usd-kid (car n) name))) (when k (push (cons k (cdr n)) nodes))))
    (setf (usd-arc-nodes new) (nreverse nodes) (usd-arc-parent new) parent (usd-arc-path new) (usd-path+ (usd-arc-path arc) name) (usd-arc-done new) nil (usd-arc-chosen new) nil (usd-arc-depth new) (1+ (usd-arc-depth arc)))
    (setf (usd-arc-kids new) (mapcan #'(lambda (k) (let ((b (usd-below k name new))) (and b (list b)))) (usd-arc-kids arc)))
    (and (or (usd-arc-nodes new) (usd-arc-kids new)) new)))
(defun usd-root-arc (stack) (make-usd-arc :kind :root :stack stack :nodes (mapcar #'(lambda (l) (cons (usd-layer-root l) l)) stack) :path "/" :depth 0))

(defun usd-listed (lists key)			;what's left of list operations, given strongest first, each (:list-op ...) or one value; KEY tells items apart
  (let ((out nil))
    (labels ((gone (items) (setq out (remove-if #'(lambda (o) (find (funcall key o) items :key key :test #'equal)) out))))
      (dolist (l (reverse lists) out)
	(let ((ops (if (and (consp l) (eq (car l) :list-op)) (cdr l) nil)))
	  (dolist (how '(:explicit :deleted :added :prepended :appended))
	    (dolist (op ops) (when (eq (car op) how)
	      (case how (:explicit (setq out (cdr op))) (:deleted (gone (cdr op))) (:prepended (gone (cdr op)) (setq out (append (cdr op) out))) (:appended (gone (cdr op)) (setq out (append out (cdr op))))
		(:added (dolist (i (cdr op)) (unless (find (funcall key i) out :key key :test #'equal) (setq out (append out (list i)))))))))))))))
(defvar *usd-ranks* '((:inherit . 1) (:variant . 2) (:reference . 3) (:payload . 4) (:specialize . 5)))
(defun usd-stronger (a b) (let ((x (cdr (assoc (usd-arc-kind a) *usd-ranks*))) (y (cdr (assoc (usd-arc-kind b) *usd-ranks*)))) (or (< x y) (and (= x y) (< (usd-arc-depth a) (usd-arc-depth b))))))
(defun usd-add-arcs (arc new) (when new (dolist (n new) (setf (usd-arc-parent n) arc)) (setf (usd-arc-kids arc) (stable-sort (append (usd-arc-kids arc) new) #'usd-stronger))))
(defun usd-deep (arc) (do ((a arc (usd-arc-parent a)) (n 0 (1+ n))) ((null a) n)))

(defun usd-target (stage stack path deep)	;the tree for a prim of a stack, its variants not yet chosen
  (let ((arc (usd-root-arc stack)) (parts (usd-parts path)))
    (do ((p parts (cdr p))) ((null p) arc) (setq arc (usd-below arc (car p))) (unless arc (return nil)) (when (cdr p) (usd-expand stage arc deep)))))
(defun usd-expand (stage root &optional (deep 0))	;adds the arcs that a tree's nodes ask for
  (when (> deep 60) (usd-wrong "its references go round"))
  (labels ((fields (arc name) (let ((l nil)) (dolist (n (usd-arc-nodes arc) (nreverse l)) (let ((v (usd-field (car n) name))) (when v (push (if (and (consp v) (eq (car v) :list-op)) (cons :list-op (mapcar #'(lambda (op) (cons (car op) (mapcar #'(lambda (i) (cons i (cdr n))) (cdr op)))) (cdr v))) nil) l))))))
	   (arc-to (arc kind stack path)
	     (let ((new (and stack (usd-target stage stack path (1+ deep)))))
	       (when new (setf (usd-arc-kind new) kind (usd-arc-from new) (usd-arc-path new) (usd-arc-to new) (usd-arc-path arc) (usd-arc-depth new) 0) (list new))))
	   (refer (arc kind item)
	     (destructuring-bind ((ignore file path &rest more) . layer) item (declare (ignore ignore more))
	       (let* ((stack (if (string= file "") (usd-arc-stack arc) (usd-stack stage file (usd-layer-name layer)))) (path (if (string= path "") (let ((p (and stack (usd-field (usd-layer-root (car stack)) "defaultPrim")))) (if p (concatenate 'string "/" p) nil)) path)))
		 (cond ((null stack) nil) ((null path) (usd-note stage (format nil "~A doesn't say which of its things is meant" file))) (t (or (arc-to arc kind stack path) (usd-note stage (format nil "~A has no ~A" file path))))))))
	   (from-here (arc kind item) (let ((path (second (car item)))) (unless (or (string= path (usd-arc-path arc)) (eql 0 (search (concatenate 'string path "/") (usd-arc-path arc)))) (arc-to arc kind (usd-arc-stack arc) path))))
	   (arcs (arc)
	     (unless (usd-arc-done arc)
	       (setf (usd-arc-done arc) t)
	       (when (> (usd-deep arc) 60) (usd-wrong "its references go round"))
	       (flet ((all (name) (usd-listed (fields arc name) #'(lambda (i) (cdr (car i))))))
		 (when (usd-arc-nodes arc)
		   (usd-add-arcs arc (append (mapcan #'(lambda (i) (from-here arc :inherit i)) (all "inheritPaths")) (mapcan #'(lambda (i) (refer arc :reference i)) (all "references"))
					     (mapcan #'(lambda (i) (refer arc :payload i)) (all "payload")) (mapcan #'(lambda (i) (from-here arc :specialize i)) (all "specializes")))))))
	     (mapc #'arcs (usd-arc-kids arc)))
	   (choice (set) (dolist (s (usd-sites root)) (let ((v (usd-field (first s) "variantSelection"))) (when (consp v) (let ((c (assoc set (cdr v) :test #'string=))) (when (and c (stringp (third c))) (return (third c))))))))
	   (vary (arc)				;T if a variant was added
	     (let ((sets nil))
	       (dolist (n (usd-arc-nodes arc)) (dolist (k (usd-node-kids (car n))) (when (eq (usd-node-kind k) :variant) (pushnew (car (usd-node-name k)) sets :test #'string=))))
	       (dolist (set (sort sets #'(lambda (a b) (let* ((order (mapcan #'(lambda (n) (let ((v (usd-field (car n) "variantSetNames"))) (and (consp v) (mapcan #'(lambda (op) (copy-list (cdr op))) (cdr v))))) (usd-arc-nodes arc))) (x (position a order :test #'equal)) (y (position b order :test #'equal))) (and x y (< x y))))))
		 (unless (member set (usd-arc-chosen arc) :test #'string=)
		   (push set (usd-arc-chosen arc))
		   (let* ((it (cons set (choice set))) (nodes (mapcan #'(lambda (n) (let ((k (find-if #'(lambda (k) (and (eq (usd-node-kind k) :variant) (equal (usd-node-name k) it))) (usd-node-kids (car n))))) (and k (list (cons k (cdr n)))))) (usd-arc-nodes arc))))
		     (when nodes (usd-add-arcs arc (list (make-usd-arc :kind :variant :stack (usd-arc-stack arc) :nodes nodes :path (usd-arc-path arc) :depth 0))) (return-from vary t)))))
	       (some #'vary (usd-arc-kids arc)))))
    (loop (arcs root) (unless (and (zerop deep) (vary root)) (if (zerop deep) (return root) (return (progn (do () ((not (vary root)) root) (arcs root)))))))))
(defun usd-sites (arc)
  (let ((all nil) (last nil))
    (labels ((walk (a) (if (eq (usd-arc-kind a) :specialize) (push a last) (into a))) (into (a) (dolist (n (usd-arc-nodes a)) (push (list (car n) (cdr n) a) all)) (mapc #'walk (usd-arc-kids a))))
      (into arc) (do () ((null last)) (let ((l (nreverse last))) (setq last nil) (mapc #'into l))) (nreverse all))))

(defun usd-made-prim (stage name path arc) (usd-expand stage arc) (make-usd-prim :name name :path path :arc arc :sites (usd-sites arc) :stage stage))
(defun usd-instance (arc &optional direct)	;an instance's tree, for what's inside it: only what its own arcs bring, so that instances stay alike whatever's said of their insides from outside
  (let* ((new (copy-usd-arc arc)) (direct (or direct (and (not (eq (usd-arc-kind arc) :root)) (zerop (usd-arc-depth arc))))))
    (unless direct (setf (usd-arc-nodes new) nil)) (setf (usd-arc-kids new) (mapcar #'(lambda (k) (let ((n (usd-instance k direct))) (setf (usd-arc-parent n) new) n)) (usd-arc-kids arc))) new))
(defun usd-prim-inside (prim) (let ((arc (usd-prim-arc prim))) (if (and (usd-arc-kids arc) (usd-says prim "instanceable")) (or (usd-prim-inner prim) (setf (usd-prim-inner prim) (usd-instance arc))) arc)))
(defun usd-child (prim name) (let ((arc (usd-below (usd-prim-inside prim) name))) (and arc (usd-made-prim (usd-prim-stage prim) name (usd-path+ (usd-prim-path prim) name) arc))))
(defun usd-child-names (prim)
  (let ((seen (make-hash-table :test #'equal)) (out nil))
    (dolist (s (reverse (if (eq (usd-prim-inside prim) (usd-prim-arc prim)) (usd-prim-sites prim) (usd-sites (usd-prim-inside prim)))) (nreverse out)) (dolist (k (usd-node-kids (first s))) (when (eq (usd-node-kind k) :prim) (unless (gethash (usd-node-name k) seen) (setf (gethash (usd-node-name k) seen) t) (push (usd-node-name k) out)))))))
(defun usd-prim-at (stage path)
  (if (string= path "/") (usd-stage-root stage)
      (multiple-value-bind (known there) (gethash path (usd-stage-prims stage))
	(if there known (setf (gethash path (usd-stage-prims stage)) (let* ((e (position #\/ path :from-end t)) (up (usd-prim-at stage (if (zerop e) "/" (subseq path 0 e))))) (and up (let ((p (usd-child up (subseq path (1+ e))))) (and p (usd-active-p p) p)))))))))
(defun usd-says (prim name) (dolist (s (usd-prim-sites prim)) (let ((f (assoc name (usd-node-fields (first s)) :test #'string=))) (when f (return (values (usd-value (cdr f)) t))))))	;a prim's own field
(defun usd-active-p (prim) (multiple-value-bind (v there) (usd-says prim "active") (or v (not there))))
(defun usd-kind-of (prim) (or (usd-says prim "typeName") ""))
(defun usd-defined-p (prim) (dolist (s (usd-prim-sites prim)) (let ((v (usd-field (first s) "specifier"))) (when (member v '(:def :class)) (return (eq v :def))))))

;;; An attribute: its value, as the file has it; and the layer. Its first moment's, if it moves
(defun usd-raw (prim name)
  (dolist (s (usd-prim-sites prim))
    (let ((p (find name (usd-node-props (first s)) :key #'usd-node-name :test #'string=)))
      (when p
	(let ((v (cdr (assoc "timeSamples" (usd-node-fields p) :test #'string=))))
	  (when v (let ((v (usd-value v))) (when (third v) (return (values (first (third v)) (second s) p)))))
	  (let ((v (assoc "default" (usd-node-fields p) :test #'string=))) (when v (return (if (usd-none-p (cdr v)) nil (values (cdr v) (second s) p))))))))))
(defun usd-get (prim name &optional default) (multiple-value-bind (raw layer) (usd-raw prim name) (if layer (usd-value raw) default)))
(defun usd-number-of (prim name default) (let ((v (usd-get prim name))) (if (numberp v) (float v 1.0) default)))
(defun usd-data (prim name) (let ((v (usd-get prim name))) (and (consp v) (eq (car v) :array) (fourth v))))
(defun usd-meta (prim name field) (dolist (s (usd-prim-sites prim)) (let ((p (find name (usd-node-props (first s)) :key #'usd-node-name :test #'string=))) (when p (let ((f (usd-field p field))) (when f (return f)))))))
(defun usd-mapped (path arc)			;a path in an arc's own names, in the scene's; or NIL, if it's outside what's referred to
  (do ((a arc (usd-arc-parent a))) ((or (null a) (null path)) path)
    (let ((from (usd-arc-from a)))
      (when (and from (string/= from (usd-arc-to a)))
	(let ((n (length from)))
	  (setq path (cond ((and (>= (length path) n) (string= from path :end2 n) (or (= (length path) n) (find (char path n) "/."))) (concatenate 'string (usd-arc-to a) (subseq path n)))
			   ((or (member (usd-arc-kind a) '(:inherit :specialize)) (and (usd-arc-parent a) (eq (usd-arc-stack a) (usd-arc-stack (usd-arc-parent a))))) path) (t nil))))))))
(defun usd-targets (prim name)			;the paths a relationship or connection is to, in the scene
  (let ((all nil))
    (dolist (s (usd-prim-sites prim))
      (let ((p (find name (usd-node-props (first s)) :key #'usd-node-name :test #'string=)))
	(when p (let ((v (or (usd-field p "targetPaths") (usd-field p "connectionPaths"))))
	  (when (consp v) (push (cons :list-op (mapcar #'(lambda (op) (cons (car op) (mapcan #'(lambda (i) (let ((m (usd-mapped (second i) (third s)))) (and m (list m)))) (cdr op)))) (cdr v))) all))))))
    (usd-listed (nreverse all) #'identity)))

;;;; Places

(defun usd-turn (q) (destructuring-bind (w x y z) q
  (let ((n (sqrt (+ (* w w) (* x x) (* y y) (* z z))))) (if (< n 1e-12) (m-scale '(1.0 1.0 1.0))
    (let ((w (/ w n)) (x (/ x n)) (y (/ y n)) (z (/ z n)))
      (list (- 1.0 (* 2 (+ (* y y) (* z z)))) (* 2 (+ (* x y) (* w z))) (* 2 (- (* x z) (* w y))) 0.0  (* 2 (- (* x y) (* w z))) (- 1.0 (* 2 (+ (* x x) (* z z)))) (* 2 (+ (* y z) (* w x))) 0.0
	    (* 2 (+ (* x z) (* w y))) (* 2 (- (* y z) (* w x))) (- 1.0 (* 2 (+ (* x x) (* y y)))) 0.0  0.0 0.0 0.0 1.0))))))
(defun usd-place (prim)				;its own space to its parent's; and whether that's left out of account
  (let ((ops (usd-data prim "xformOpOrder")) (m nil) (alone nil))
    (when ops
      (dotimes (i (length ops))
	(let* ((name (aref ops i)) (back (eql 0 (search "!invert!" name))) (name (if back (subseq name 8) name)) (v (usd-get prim name)) (kind (let* ((a (1+ (or (position #\: name) -1))) (e (position #\: name :start a))) (subseq name a e))) (one nil))
	  (if (string= name "!resetXformStack!") (setq m nil alone t)
	      (when v
		(flet ((three () (if (and (consp v) (= 3 (length v))) (mapcar #'(lambda (n) (float n 1.0)) v) '(0.0 0.0 0.0))) (back (x) (if back (- x) x)))
		  (setq one (cond ((string= kind "translate") (m-move (three) (if back -1.0 1.0)))
				  ((string= kind "scale") (m-scale (mapcar #'(lambda (s) (if back (if (zerop s) 0.0 (/ 1.0 s)) s)) (three))))
				  ((string= kind "orient") (usd-turn (if back (cons (first v) (mapcar #'- (cdr v))) v)))
				  ((string= kind "transform") (if back (usd-m-back v) v))
				  ((and (eql 0 (search "rotate" kind)) (= (length kind) 7) (numberp v)) (m-turn (list (if (char= (char kind 6) #\X) (back v) 0.0) (if (char= (char kind 6) #\Y) (back v) 0.0) (if (char= (char kind 6) #\Z) (back v) 0.0))))
				  ((and (eql 0 (search "rotate" kind)) (= (length kind) 9))
				   (let ((k (position (subseq kind 6) '("XYZ" "XZY" "YZX" "YXZ" "ZXY" "ZYX") :test #'string=))) (when k (let ((turn (m-turn (three) k))) (if back (m-over turn) turn))))))))
		(when one (setq m (if m (m* one m) one))))))))	;the last is done first
    (values m alone)))
(defun usd-m-back (m)				;a matrix' way back
  (flet ((a (i j) (nth (+ (* 4 i) j) m)))
    (let* ((c (list (- (* (a 1 1) (a 2 2)) (* (a 1 2) (a 2 1))) (- (* (a 0 2) (a 2 1)) (* (a 0 1) (a 2 2))) (- (* (a 0 1) (a 1 2)) (* (a 0 2) (a 1 1))) (- (* (a 1 2) (a 2 0)) (* (a 1 0) (a 2 2))) (- (* (a 0 0) (a 2 2)) (* (a 0 2) (a 2 0)))
		    (- (* (a 0 2) (a 1 0)) (* (a 0 0) (a 1 2))) (- (* (a 1 0) (a 2 1)) (* (a 1 1) (a 2 0))) (- (* (a 0 1) (a 2 0)) (* (a 0 0) (a 2 1))) (- (* (a 0 0) (a 1 1)) (* (a 0 1) (a 1 0)))))
	   (d (+ (* (a 0 0) (nth 0 c)) (* (a 0 1) (nth 3 c)) (* (a 0 2) (nth 6 c)))) (c (mapcar #'(lambda (x) (if (zerop d) 0.0 (/ x d))) c)))
      (m* (m-move (list (a 3 0) (a 3 1) (a 3 2)) -1.0) (destructuring-bind (p q r s u v w x y) c (list p q r 0.0 s u v 0.0 w x y 0.0 0.0 0.0 0.0 1.0))))))

;;;; Meshes, as model.lisp has them

(defun usd-where (prim name)			;for a value given by point, corner or face: a function from corner, point and face to its place in the data; and the data
  (let* ((data (usd-data prim name)) (order (usd-data prim (concatenate 'string name ":indices"))) (how (or (usd-meta prim name "interpolation") (if (string= name "normals") "vertex" "constant"))) (n (if order (length order) nil)))
    (when (and data (plusp (length data)))
      (let ((by (cond ((string= how "faceVarying") 0) ((or (string= how "vertex") (string= how "varying")) 1) ((string= how "uniform") 2) (t 3))))	;(once: it's asked for each corner)
	(values #'(lambda (c p f) (let ((k (case by (0 c) (1 p) (2 f) (t 0)))) (if order (if (< k n) (aref order k) 0) k))) data how)))))
;;; Meshes are made by all the workers there are (parallel.lisp): what's called from here on only reads what's shared
(defmacro usd-each ((var count) &body body) `(dotimes (,var ,count) ,@body))
(defun usd-mesh (prim)				;a model; and for each face its number in the file
  (let* ((points (usd-data prim "points")) (counts (usd-data prim "faceVertexCounts")) (indexes (usd-data prim "faceVertexIndices")) (holes (usd-data prim "holeIndices")) (left (equal (usd-get prim "orientation") "leftHanded")) (scheme (usd-raw prim "subdivisionScheme")))
    (when (and points counts indexes (plusp (length counts)))
      (let* ((np (floor (length points) 3)) (nf 0) (nc 0) (total 0) (gone (and holes (plusp (length holes)) (let ((h (make-hash-table))) (dotimes (i (length holes) h) (setf (gethash (aref holes i) h) t))))))
	(flet ((there (f) (and (> (aref counts f) 2) (not (and gone (gethash f gone))))))
	  (dotimes (f (length counts)) (incf total (aref counts f)) (when (there f) (incf nf) (incf nc (aref counts f))))
	  (when (or (> total (length indexes)) (find-if #'minusp counts)) (usd-wrong "~A has fewer corners than its faces say" (usd-prim-path prim)))
	  (let ((corners (make-array nc)) (loops (make-array nf)) (faces (make-array nf)) (numbers (make-array nf)) (uvs nil) (angle nil) (c 0) (g 0) (at 0) (uv-name (dolist (n '("primvars:st" "primvars:st0" "primvars:UVMap" "primvars:st_0" "primvars:map1")) (when (usd-raw prim n) (return n)))))
	    (macrolet ((do-corners ((c k f) &body body)	;C counts those here, K those in the file
			 `(let ((,c 0) (at 0)) (dotimes (,f (length counts)) (let ((n (aref counts ,f))) (when (there ,f) (dotimes (j n) (let ((,k (+ at (if left (- n 1 j) j)))) ,@body) (incf ,c))) (incf at n))))))
	      (dotimes (f (length counts))
		(let ((n (aref counts f)))
		  (when (there f)
		    (dotimes (j n) (let ((p (aref indexes (+ at (if left (- n 1 j) j))))) (unless (< -1 p np) (usd-wrong "~A has a face at a point it hasn't" (usd-prim-path prim))) (setf (aref corners c) p) (incf c)))
		    (setf (aref loops g) c (aref faces g) (1+ g) (aref numbers g) f) (incf g))
		  (incf at n)))
	      (when uv-name
		(multiple-value-bind (where data) (usd-where prim uv-name)
		  (when where (setq uvs (make-array (* 2 nc) :initial-element nil))
		    (do-corners (c k f) (let ((i (* 2 (funcall where k (aref indexes k) f)))) (when (< -1 i (1- (length data))) (setf (aref uvs (* 2 c)) (aref data i) (aref uvs (1+ (* 2 c))) (aref data (1+ i)))))))))
	      ;; smooth all over, if each point has one normal
	      (multiple-value-bind (where data how) (usd-where prim (if (usd-raw prim "primvars:normals") "primvars:normals" "normals"))
		(cond ((null where) (when (and scheme (equal (usd-value scheme) "catmullClark")) (setq angle 180.0)))
		      ((or (string= how "vertex") (string= how "varying")) (setq angle 180.0))
		      ((string= how "faceVarying")
		       (let ((of (make-array np :initial-element nil)) (same t))
			 (do-corners (c k f) (let* ((p (aref indexes k)) (i (* 3 (funcall where k p f))) (was (aref of p)))
					       (when (and same (< -1 i (- (length data) 2))) (if was (when (> (+ (abs (- (aref data i) (aref data was))) (abs (- (aref data (+ i 1)) (aref data (+ was 1)))) (abs (- (aref data (+ i 2)) (aref data (+ was 2))))) 0.02) (setq same nil)) (setf (aref of p) i)))))
			 (when same (setq angle 180.0)))))))
	    (values (make-model :points points :point-count np :corners corners :loops loops :faces faces :uvs uvs :angle angle) numbers)))))))

;;; Curves: hair, fur, grass, string. Each is made a line through points, near enough for strands that bend from one to the next
(defun usd-curves (prim)			;(points counts radii): X Y Z of all curves' points in a row, how many each curve has, and each point's radius; or NIL
  (let* ((from (usd-data prim "points")) (counts (usd-data prim "curveVertexCounts")) (widths (usd-data prim "widths")) (linear (equal (usd-get prim "type" "cubic") "linear")) (basis (usd-get prim "basis" "bezier"))
	 (wrap (usd-get prim "wrap" "nonperiodic")) (closed (equal wrap "periodic")) (bezier (and (not linear) (equal basis "bezier"))) (pinned (and (equal wrap "pinned") (not linear) (not bezier)))
	 (per (cond (linear 1) (bezier 6) (t 2))) (n (if counts (length counts) 0)) (np (if from (floor (length from) 3) 0)))
    (when (and (plusp n) (plusp np))
      (let ((at (make-array (1+ n))) (to (make-array (1+ n))) (ends (make-array (1+ n))) (a 0) (b 0) (e 0) (kept nil))
	(flet ((spans (k) (cond ((< k 2) 0) (linear (if closed k (1- k))) (bezier (floor (if closed k (1- k)) 3)) (closed (if (< k 3) 0 k)) (pinned (1- k)) (t (max 0 (- k 3))))))
	  (dotimes (c n)
	    (let* ((k (aref counts c)) (s (progn (when (minusp k) (usd-wrong "~A has a curve of ~D points" (usd-prim-path prim) k)) (spans k))))
	      (setf (aref at c) a (aref to c) b (aref ends c) e) (incf a k) (when (plusp s) (push (1+ (* per s)) kept) (incf b (1+ (* per s)))) (incf e (if closed s (1+ s)))))
	  (setf (aref at n) a (aref to n) b (aref ends n) e)
	  (when (> a np) (usd-wrong "~A has fewer points than its curves say" (usd-prim-path prim)))
	  (when (plusp b)
	    (let* ((points (usd-reals (* 3 b))) (radii (usd-reals b)) (many (if widths (length widths) 0))
		   (how (cond ((zerop many) nil) ((= many 1) :one) ((and (= many a) (or (/= a e) (not (equal (usd-meta prim "widths" "interpolation") "varying")))) :point) ((= many n) :curve) ((>= many e) :end) (t :one))))
	      (usd-each (c n)
		(let* ((first (aref at c)) (k (- (aref at (1+ c)) first)) (s (spans k)) (out (aref to c)) (w0 1.0) (w1 0.0) (w2 0.0) (w3 0.0))
		  (labels ((point (data wide i j) (aref data (+ (* wide (+ first i)) j)))
			   (corner (data wide i j)	;the curve's I-th point; a pinned one has another before its first, and after its last, as far out as the next is in
			     (cond (closed (point data wide (mod i k) j)) ((minusp i) (- (* 2.0 (point data wide 0 j)) (point data wide 1 j))) ((>= i k) (- (* 2.0 (point data wide (- k 1) j)) (point data wide (- k 2) j)))
				   (t (point data wide i j))))
			   (mixed (data wide i j)
			     (if linear (+ (* w0 (corner data wide i j)) (* w1 (corner data wide (+ i 1) j)))
				 (+ (* w0 (corner data wide i j)) (* w1 (corner data wide (+ i 1) j)) (* w2 (corner data wide (+ i 2) j)) (* w3 (corner data wide (+ i 3) j))))))
		    (dotimes (q (if (zerop s) 0 (1+ (* per s))))
		      (let* ((span (min (floor q per) (1- s))) (x (/ (float (- q (* span per)) 1.0) per)) (y (- 1.0 x)) (i (cond (bezier (* 3 span)) (pinned (1- span)) (t span))))
			(cond (linear (setq w0 y w1 x))
			      (bezier (setq w0 (* y y y) w1 (* 3.0 x y y) w2 (* 3.0 x x y) w3 (* x x x)))
			      ((equal basis "bspline") (setq w0 (/ (* y y y) 6.0) w1 (/ (+ 4.0 (* x x (- (* 3.0 x) 6.0))) 6.0) w2 (/ (+ 4.0 (* y y (- (* 3.0 y) 6.0))) 6.0) w3 (/ (* x x x) 6.0)))
			      (t (setq w0 (* -0.5 x y y) w1 (* 0.5 (+ 2.0 (* x x (- (* 3.0 x) 5.0)))) w2 (* 0.5 (+ (* y y (- (* 3.0 y) 5.0)) 2.0)) w3 (* -0.5 x x y))))
			(dotimes (j 3) (setf (aref points (+ (* 3 (+ out q)) j)) (mixed from 3 i j)))
			(setf (aref radii (+ out q))
			      (case how (:one (* 0.5 (aref widths 0))) (:curve (* 0.5 (aref widths c))) (:point (* 0.5 (max 0.0 (mixed widths 1 i 0))))
				(:end (let ((e (aref ends c))) (* 0.5 (+ (* y (aref widths (+ e span))) (* x (aref widths (+ e (if closed (mod (1+ span) s) (1+ span)))))))))
				(t -1.0))))))))
	      (unless how			;none said: a five-hundredth of a curve's length
		(dotimes (c n)
		  (let ((from (aref to c)) (end (aref to (1+ c))) (long 0.0))
		    (do ((q (1+ from) (1+ q))) ((>= q end)) (incf long (sqrt (let ((sum 0.0)) (dotimes (j 3 sum) (incf sum (expt (- (aref points (+ (* 3 q) j)) (aref points (+ (* 3 (1- q)) j))) 2)))))))
		    (do ((q from (1+ q))) ((>= q end)) (setf (aref radii q) (max 1.0e-6 (* 0.002 long)))))))
	      (list points (coerce (nreverse kept) 'vector) radii))))))))
;;; What's shown of them where there are only faces: a blade for some, 1500 at most, as wide as makes up for the rest
(defun usd-blades (curves &optional (most 1500))
  (destructuring-bind (points counts radii) curves
    (let* ((n (length counts)) (step (max 1 (ceiling n most))) (wide (sqrt (float step 1.0))) (xyz nil) (corners nil) (loops nil) (np 0) (nc 0) (nf 0) (at 0))
      (dotimes (c n)
	(let ((k (aref counts c)))
	  (when (zerop (mod c step))
	    (let* ((parts (min 6 (1- k))) (before nil))
	      (dotimes (q (1+ parts))
		(let* ((i (+ at (floor (* q (1- k)) parts))) (next (min (+ i 1) (+ at k -1))) (last (1- next)) (r (* wide (aref radii i))))
		  (flet ((v (i j) (aref points (+ (* 3 i) j))))
		    (let* ((dx (- (v next 0) (v last 0))) (dy (- (v next 1) (v last 1))) (dz (- (v next 2) (v last 2)))
			   (side (if (> (abs dy) (max (abs dx) (abs dz))) (list 0.0 dz (- dy)) (list dz 0.0 (- dx)))) (long (sqrt (reduce #'+ (mapcar #'* side side)))) (k (if (zerop long) 0.0 (/ r long))))
		      (setq side (if (zerop long) (list r 0.0 0.0) (mapcar #'(lambda (x) (* k x)) side)))
		      (dotimes (j 3) (push (- (v i j) (nth j side)) xyz)) (dotimes (j 3) (push (+ (v i j) (nth j side)) xyz)) (incf np 2)
		      (when before (dolist (p (list (- np 4) (- np 3) (- np 1) (- np 2))) (push p corners)) (incf nc 4) (push nc loops) (incf nf))
		      (setq before t)))))))
	  (incf at k)))
      (let ((faces (make-array nf))) (dotimes (i nf) (setf (aref faces i) (1+ i)))
	(make-model :points (coerce (nreverse xyz) 'vector) :point-count np :corners (coerce (nreverse corners) 'vector) :loops (coerce (nreverse loops) 'vector) :faces faces :uvs nil :angle nil :curves curves)))))
(defun usd-hair (prim)				;as usd-mesh, of curves
  (let ((curves (usd-curves prim))) (when curves (let ((m (usd-blades curves))) (values m (let ((f (make-array (length (model-faces m))))) (dotimes (i (length f) f) (setf (aref f i) i))))))))
(defun usd-turned (rings n axis smooth)		;a body of revolution: RINGS are (radius . along), from one end to the other; at a radius of 0 it's a point
  (let ((points nil) (starts nil) (np 0) (corners nil) (nc 0) (loops nil))
    (dolist (r rings)
      (push np starts)
      (dotimes (i (if (zerop (car r)) 1 n))
	(let* ((a (/ (* 2 3.1415927 i) n)) (x (float (* (car r) (cos a)) 1.0)) (y (float (* (car r) (sin a)) 1.0)) (z (float (cdr r) 1.0)))
	  (dolist (v (cond ((equal axis "X") (list z x y)) ((equal axis "Y") (list y z x)) (t (list x y z)))) (push v points))) (incf np)))
    (setq starts (nreverse starts))
    (flet ((face (l) (dolist (p l) (push p corners) (incf nc)) (push nc loops)))
      (unless (zerop (car (first rings))) (face (let ((l nil)) (dotimes (i n l) (push i l)))))
      (do ((r rings (cdr r)) (s starts (cdr s))) ((null (cdr r)))
	(dotimes (i n) (let* ((j (mod (1+ i) n)) (a (first s)) (b (second s)) (low (zerop (car (first r)))) (high (zerop (car (second r)))))
			 (cond (low (unless high (face (list a (+ b j) (+ b i))))) (high (face (list (+ a i) (+ a j) b))) (t (face (list (+ a i) (+ a j) (+ b j) (+ b i))))))))
      (unless (zerop (car (car (last rings)))) (let ((s (car (last starts)))) (face (let ((l nil)) (dotimes (i n (nreverse l)) (push (+ s i) l)))))))
    (let* ((loops (coerce (nreverse loops) 'vector)) (faces (make-array (length loops)))) (dotimes (i (length loops)) (setf (aref faces i) (1+ i)))
      (make-model :points (coerce (nreverse points) 'vector) :point-count np :corners (coerce (nreverse corners) 'vector) :loops loops :faces faces :angle (and smooth 180.0)))))
(defun usd-arcs (radius from to n along) (let ((l nil)) (dotimes (i (1+ n) (nreverse l)) (let ((a (* (/ 3.1415927 180.0) (+ from (/ (* i (- to from)) n))))) (push (cons (let ((c (* radius (cos a)))) (if (< (abs c) (* 1e-5 radius)) 0 c)) (+ along (* radius (sin a)))) l)))))
(defun usd-shape (prim kind)			;the simple bodies
  (let* ((r (usd-number-of prim "radius" (if (string= kind "Capsule") 0.5 1.0))) (h (/ (usd-number-of prim "height" (if (string= kind "Capsule") 1.0 2.0)) 2)) (axis (usd-get prim "axis" "Z")))
    (cond ((string= kind "Sphere") (usd-turned (usd-arcs r -90.0 90.0 24 0.0) 48 "Z" t)) ((string= kind "Cylinder") (usd-turned (list (cons r (- h)) (cons r h)) 48 axis nil)) ((string= kind "Cone") (usd-turned (list (cons r (- h)) (cons 0 h)) 48 axis nil))
	  ((string= kind "Capsule") (usd-turned (append (usd-arcs r -90.0 0.0 12 (- h)) (usd-arcs r 0.0 90.0 12 h)) 48 axis t))
	  ((string= kind "Cube") (let ((s (/ (usd-number-of prim "size" 2.0) 2)) (points nil))
				   (dolist (z '(-1 1)) (dolist (y '(-1 1)) (dolist (x '(-1 1)) (push (* s x) points) (push (* s y) points) (push (* s z) points))))
				   (make-model :points (coerce (nreverse points) 'vector) :point-count 8 :corners (vector 0 2 3 1 4 5 7 6 0 1 5 4 2 6 7 3 0 4 6 2 1 3 7 5) :loops (vector 4 8 12 16 20 24) :faces (vector 1 2 3 4 5 6))))
	  (t (let* ((w (/ (usd-number-of prim "width" 2.0) 2)) (l (/ (usd-number-of prim "length" 2.0) 2)) (points nil))
	       (dolist (p (list (list (- w) (- l)) (list w (- l)) (list w l) (list (- w) l))) (dolist (v (cond ((equal axis "X") (list 0.0 (second p) (- (first p)))) ((equal axis "Y") (list (first p) 0.0 (- (second p)))) (t (list (first p) (second p) 0.0)))) (push v points)))
	       (make-model :points (coerce (nreverse points) 'vector) :point-count 4 :corners (vector 0 1 2 3) :loops (vector 4) :faces (vector 1)))))))

;;;; Materials: OpenUSD's own (UsdPreviewSurface), and what's plain to see in others', by the names of their settings

(defun usd-follow (prim name &optional (deep 0))	;an input's own value, or what it's connected to: a value; or NIL and a picture's file, the color it has without it; the layer that says so; and last the picture's own shader, and which of its outputs
  (let ((to (and (< deep 20) (first (usd-targets prim name)))))
    (if to
	(let* ((dot (position #\. to)) (at (usd-prim-at (usd-prim-stage prim) (subseq to 0 dot))) (id (and at (usd-get at "info:id"))))
	  (cond ((null at) (usd-get prim name)) ((or (equal id "UsdUVTexture") (usd-raw at "inputs:file")) (let ((file (usd-get at "inputs:file"))) (values nil (and (consp file) (second file)) (let ((f (usd-get at "inputs:fallback"))) (and (consp f) (cdddr f) (or (plusp (first f)) (plusp (second f)) (plusp (third f))) f)) (multiple-value-bind (raw layer) (usd-raw at "inputs:file") (declare (ignore raw)) layer) at (subseq to (1+ dot)))))
		((eql 0 (search "outputs:" (subseq to (1+ dot)))) (if (equal (usd-get at "info:id") nil) (usd-follow at (subseq to (1+ dot)) (1+ deep)) (usd-get prim name)))
		(t (usd-follow at (subseq to (1+ dot)) (1+ deep)))))
	(multiple-value-bind (raw layer) (usd-raw prim name) (values (if layer (usd-value raw) nil) nil nil layer)))))
;;; NVIDIA's materials are programs, in files beside the scene, and a scene says only what it wants otherwise. What's read of such a file is what its material's settings plainly are:
;;; ((name . value) ...), a value being a number, 1.0 or 0.0 for true and false, a list of numbers, or (:asset "file"); up to the material's own program, if it has one
(defun usd-mdl-value ()
  (flet ((digit () (let ((c (usd-here))) (or (<= 48 c 57) (and (member c '(43 45 46)) (< (1+ *usd-at*) *usd-end*) (let ((d (aref *usd-in* (1+ *usd-at*)))) (or (<= 48 d 57) (= d 46))))))))
    (usd-blanks)
    (cond ((digit) (float (usd-number-in) 1.0))
	  ((usd-name-byte-p (usd-here))
	   (let ((word (usd-word)))
	     (cond ((string= word "true") 1.0) ((string= word "false") 0.0)
		   ((and (member word '("color" "float2" "float3" "texture_2d") :test #'string=) (usd-is #\())
		    (usd-blanks)
		    (if (string= word "texture_2d") (if (= 34 (usd-here)) (list :asset (usd-quoted)) nil)
			(let ((l nil)) (loop (usd-blanks) (unless (digit) (return)) (push (float (usd-number-in) 1.0) l) (when (= 102 (usd-here)) (incf *usd-at*)) (unless (usd-is #\,) (return))) (if (= 1 (length l)) (list (car l) (car l) (car l)) (nreverse l)))))))))))
(defun usd-mdl-settings (bytes size)
  (let* ((*usd-in* bytes) (*usd-end* size) (*usd-at* (or (search (map 'vector #'char-code "export material") bytes :end2 size) size)) (found nil) (last nil))
    (flet ((past (a b) (let ((e (search (vector a b) *usd-in* :start2 *usd-at* :end2 *usd-end*))) (setq *usd-at* (if e (+ e 2) *usd-end*)))) (two (a) (and (= a (usd-here)) (< (1+ *usd-at*) *usd-end*) (aref *usd-in* (1+ *usd-at*))))
	   (keep (name) (let ((v (usd-mdl-value))) (when (and v (not (assoc name found :test #'string=))) (push (cons name v) found)))))
      (loop
	(when (>= *usd-at* *usd-end*) (return))
	(let ((c (usd-here)))
	  (cond ((member c '(123 59)) (return)) ((eql 47 (two 47)) (setq *usd-at* (or (position-if #'(lambda (b) (or (= b 10) (= b 13))) *usd-in* :start *usd-at* :end *usd-end*) *usd-end*))) ((eql 42 (two 47)) (past 42 47)) ((eql 91 (two 91)) (past 93 93)) ((= c 34) (usd-quoted))
		((usd-name-byte-p c) (let* ((word (usd-word)) (n (length word))) (if (and (> n 1) (char= #\: (char word (1- n))) (char/= #\: (char word (- n 2)))) (keep (subseq word 0 (1- n))) (setq last word))))
		((and (= c 61) last) (incf *usd-at*) (keep last) (setq last nil))
		(t (incf *usd-at*))))))
    found))
(defun usd-mdl (stage shader)			;the settings in a shader's own file, and that file's full name; NIL if it isn't here, as those that come with NVIDIA's programs aren't
  (multiple-value-bind (raw layer) (usd-raw shader "info:mdl:sourceAsset")
    (let ((file (and layer (usd-value raw))))
      (when (and (consp file) (eq (car file) :asset))
	(let ((key (concatenate 'string "mdl|" (second file) "|" (usd-layer-name layer))))
	  (multiple-value-bind (known there) (gethash key (usd-stage-stacks stage))
	    (unless there
	      (setq known (multiple-value-bind (full bytes size) (funcall (usd-stage-opener stage) (second file) (usd-layer-name layer)) (and full (list (ignore-errors (usd-mdl-settings bytes size)) full))))
	      (setf (gethash key (usd-stage-stacks stage)) known))
	    (values (first known) (second known))))))))
;;; Does a shader say no more than a color? One's not much of a material then
(defun usd-bare-p (shader)
  (let ((names nil))
    (dolist (s (usd-prim-sites shader)) (dolist (p (usd-node-props (first s))) (let ((n (usd-node-name p))) (when (and (eql 0 (search "inputs:" n)) (find-if #'(lambda (f) (member (car f) '("default" "connectionPaths") :test #'string=)) (usd-node-fields p))) (pushnew n names :test #'string=)))))
    (and (null (usd-targets shader "inputs:diffuseColor")) (null (remove "inputs:diffuseColor" names :test #'string=)))))
;;; Pictures of numbers, not colors, (what file part black white layer). WHAT: 0 roughness, 1 how much is metal, 2 normals. PART: which of its numbers is read, 0 red to 3 cover,
;;; and what BLACK and WHITE stand for; for normals, 1 if green points down, not up along V, and WHITE is how steep they are. 3 how much is there at all: what isn't is cut out. BLACK less than 0: all from
;;; so much on, and nothing below
(defun usd-cut-at (threshold black white)	;BLACK as above, of a picture that goes from BLACK to WHITE
  (if (and (numberp threshold) (plusp threshold) (> white black)) (- (min 1.0 (max 1.0e-3 (/ (- threshold black) (- white black))))) black))
(defun usd-number-pictures (shader)		;OpenUSD's own: an input that's connected to a picture
  (let ((all nil))
    (dolist (k '((0 "inputs:roughness") (1 "inputs:metallic") (2 "inputs:normal") (3 "inputs:opacity")) (nreverse all))
      (multiple-value-bind (v file fallback layer at out) (usd-follow shader (second k)) (declare (ignore v fallback))
	(when (and file at (plusp (length file)))
	  (let* ((name (subseq out (1+ (or (position #\: out) -1)))) (part (or (position name '("r" "g" "b" "a") :test #'string=) 0)) (scale (usd-get at "inputs:scale")) (bias (usd-get at "inputs:bias"))
		 (of #'(lambda (l n default) (let ((v (and (consp l) (nth n l)))) (if (numberp v) (float v 1.0) default)))) (part-of #'(lambda (v) (min 1.0 (max 0.0 v)))))
	    (push (if (= 2 (first k)) (list 2 file (if (minusp (funcall of scale 1 2.0)) 1 0) 0.0 (if (consp scale) (max 0.01 (/ (abs (funcall of scale 0 2.0)) 2)) 1.0) layer)
		      (let* ((low (funcall of bias part 0.0)) (black (funcall part-of low)) (white (funcall part-of (+ low (funcall of scale part 1.0)))) (cut (if (= 3 (first k)) (usd-cut-at (usd-follow shader "inputs:opacityThreshold") black white) black)))
			(list (first k) file part cut (if (minusp cut) 1.0 white) layer)))
		  all)))))))
;;; A renderer that knows materials more than USD's own gives two functions here: does a shader say one of those? And what it is, given the shader and how many meters a unit is: (what files layer), kept
;;; with the material as it is, and a list of notes
(defvar *rich-materials* nil)
(defvar *usd-meters* 0.01)
(defun usd-material (stage path)		;(name (r g b picture (kind roughness index depth) layer number-pictures (program ((file . layer) ...) layer))) of the one at PATH, or NIL
  (let* ((prim (usd-prim-at stage path)) (first (and prim (mapcar #'first (usd-prim-sites prim)))) (known (and first (assoc first (usd-stage-materials stage) :test #'(lambda (a b) (and (= (length a) (length b)) (every #'eq a b)))))))	;known by all that's said of it: other variants of one are others
    (cond (known (second known)) ((null first) nil)
	  (t (let* ((shader nil) (name (usd-prim-name prim)) (color nil) (picture nil) (finish nil) (from nil) (numbers nil) (program nil) (its-files nil) (its-layer nil))
	       (let* ((to (first (usd-targets prim "outputs:ri:surface"))) (at (and to (usd-prim-at stage (subseq to 0 (position #\. to)))))) (when (and at *rich-materials* (funcall (first *rich-materials*) at)) (setq shader at)))	;RenderMan's says more than a preview beside it
	       (unless shader (dolist (out '("outputs:surface" "outputs:mdl:surface" "outputs:ri:surface" "outputs:mtlx:surface")) (let ((to (first (usd-targets prim out)))) (when to (setq shader (usd-prim-at stage (subseq to 0 (position #\. to)))) 
							 (when (and shader (string= out "outputs:surface") (usd-bare-p shader) (usd-targets prim "outputs:mdl:surface")) (setq shader nil))	;a gray one that only holds the place of the other
							 (when shader (return nil))))))
	       (unless shader (dolist (n (usd-child-names prim)) (let ((k (usd-child prim n))) (when (and k (equal (usd-kind-of k) "Shader")) (return (setq shader k))))))
	       (when shader
		(when *rich-materials* (multiple-value-bind (all notes) (funcall (second *rich-materials*) shader *usd-meters*) (destructuring-bind (&optional what files layer) all (setq program what its-files files its-layer layer)) (dolist (n notes) (usd-note stage (format nil "~A: ~A" name n)))))	;RenderMan's
		(multiple-value-bind (own its-file) (usd-mdl stage shader)
		 (labels ((in (&rest names) (dolist (n names) (let ((v (or (usd-follow shader (concatenate 'string "inputs:" n)) (cdr (assoc n own :test #'string=))))) (when v (return v)))))
			  (on (name) (multiple-value-bind (raw layer) (usd-raw shader (concatenate 'string "inputs:" name)) (let ((v (if layer (usd-value raw) (cdr (assoc name own :test #'string=))))) (if (numberp v) (plusp v) (eq v t)))))
			  (much (default &rest names) (let ((v (apply #'in names))) (cond ((numberp v) (float v 1.0)) ((null v) default) (t default)))) (tint (v) (and (consp v) (numberp (first v)) (= 3 (length v)) v))
			  (file (name)		;a picture that's a setting itself, and who says it
			    (flet ((its (v layer) (when (and (consp v) (eq (car v) :asset) (plusp (length (second v)))) (list (second v) layer))))
			      (or (multiple-value-bind (v ignore more layer) (usd-follow shader (concatenate 'string "inputs:" name)) (declare (ignore ignore more)) (its v layer)) (its (cdr (assoc name own :test #'string=)) its-file))))
			  (mixed (what file part constant influence)	;NVIDIA's: so much of the picture, the rest the number beside it
			    (let ((k (min 1.0 (max 0.0 influence)))) (when (and file (plusp k)) (push (list what (first file) part (* constant (- 1.0 k)) (+ k (* constant (- 1.0 k))) (second file)) numbers)))))
		   (multiple-value-bind (v file fallback layer) (usd-follow shader "inputs:diffuseColor") (setq color (or (tint v) (and fallback (list (first fallback) (second fallback) (third fallback)))) picture file from layer))
		   (unless color (setq color (tint (in "diffuse_color_constant" "diffuse_reflection_color" "base_color" "baseColor" "diffuse_color" "diffuse_tint" "transmission_color" "glass_color" "coat_color")))
		     (let ((over (and (tint (in "diffuse_color_constant")) (tint (in "diffuse_tint"))))) (when over (setq color (mapcar #'* color over)))))
		   (unless picture (multiple-value-bind (f ignore more layer) (usd-follow shader "inputs:diffuse_texture") (declare (ignore ignore more)) (when (and (consp f) (eq (car f) :asset) (plusp (length (second f)))) (setq picture (second f) from layer)))
		     (let ((f (cdr (assoc "diffuse_texture" own :test #'string=)))) (when (and (null picture) (consp f) (eq (car f) :asset) (plusp (length (second f))) (not (on "project_uvw"))) (setq picture (second f) from its-file))))
		   (let* ((range (in "roughness_range_position")) (rough (much (if (consp range) (/ (reduce #'+ range) (length range)) 0.5) "roughness" "reflection_roughness_constant" "specular_reflection_roughness" "frosting_roughness"))
			  (metal (much 0.0 "metallic" "metallic_constant" "metalness")) (index (much 1.5 "ior" "glass_ior" "specular_reflection_ior")) (clear (much 1.0 "opacity" "opacity_constant"))
			  (coat (if (on "enable_coat") 1.0 (much 0.0 "clearcoat" "coat_weight" "clearcoat_visibility"))) (glass (if (on "thin_walled") 4 3)) (from (let ((v (usd-get shader "info:mdl:sourceAsset"))) (if (consp v) (string-downcase (second v)) ""))))
		     (setq numbers (usd-number-pictures shader))
		     (unless (on "project_uvw")		;by where a thing is, not its U and V
		       (let ((both (and (on "enable_ORM_texture") (file "ORM_texture"))))
			 (unless (assoc 0 numbers) (mixed 0 (or both (file "reflectionroughness_texture")) (if both 1 0) rough (much 0.0 "reflection_roughness_texture_influence")))
			 (unless (assoc 1 numbers) (mixed 1 (or both (file "metallic_texture")) (if both 2 0) metal (much 0.0 "metallic_texture_influence"))))
		       (let ((f (and (on "enable_opacity") (on "enable_opacity_texture") (file "opacity_texture"))) (mode (in "opacity_mode")))	;mode 0 is by its cover, the rest by how bright it is
			 (when (and f (not (assoc 3 numbers))) (push (list 3 (first f) (if (eql mode 0) 3 0) (usd-cut-at (in "opacity_threshold") 0.0 1.0) 1.0 (second f)) numbers)))
		       (let ((f (file "normalmap_texture")))	;green points down in NVIDIA's, unless they say it doesn't
			 (when (and f (not (assoc 2 numbers))) (push (list 2 (first f) (if (or (on "flip_tangent_v") (not (or (multiple-value-bind (raw layer) (usd-raw shader "inputs:flip_tangent_v") (declare (ignore raw)) layer) (assoc "flip_tangent_v" own :test #'string=)))) 1 0) 0.0 (much 1.0 "bump_factor") (second f)) numbers))))
		     (setq finish (cond ((or (< clear 0.5) (search "glass" from) (in "transmission_color")) (list glass (if (in "roughness" "frosting_roughness") rough 0.0) index 0.0))
					((and (> coat 0.5) (or (< metal 0.5) (and color (< (reduce #'max color) 0.2)))) (list 7 (much (if own 0.0 rough) "clearcoatRoughness" "coat_roughness" "clearcoat_rough") (much 1.5 "coat_ior" "clearcoat_ior" "ior") 0.0))	;a dark metal under a coat is seen by the coat
					((>= metal 0.5) (list 2 rough 0.0 0.0)) ((search "glass" (string-downcase name)) (list glass 0.0 index 0.0))
					((or range (in "roughness" "reflection_roughness_constant" "specular_reflection_roughness" "ior" "useSpecularWorkflow" "metallic" "diffuseColor")) (if (> rough 0.95) nil (list 1 rough index 0.0))) (t nil)))
		     (let ((own (usd-get shader "photon:finish"))) (when (and (integerp own) (< 0 own 8)) (setq finish (list own rough index (usd-number-of shader "photon:depth" 0.0)))))	;one that's our own (usd-make.lisp)
		     (cond ((and finish (<= 3 (first finish) 4)) (setq numbers (remove 2 numbers :key #'first :test #'>)))	;glass has only normals, and what's cut out
			   ((and (assoc 1 numbers) (or (null finish) (= 2 (first finish)))) (setq finish (list 1 rough index 0.0)))	;the picture says where it's metal
			   ((and (assoc 0 numbers) (null finish)) (setq finish (list 1 rough index 0.0))))
		     (unless color (setq color (if (and finish (<= 3 (first finish) 4)) '(1.0 1.0 1.0) '(0.5 0.5 0.5))))))))
	       (let ((its-name name) (n 1)) (loop (if (find its-name (usd-stage-materials stage) :key #'(lambda (m) (first (second m))) :test #'equal) (setq its-name (format nil "~A-~D" name (incf n))) (return (setq name its-name)))))
	       (let ((m (cons name (append (mapcar #'(lambda (v) (min 1.0 (max 0.0 (float v 1.0)))) (or color '(0.8 0.8 0.8))) (list picture finish (and picture from (if (stringp from) from (usd-layer-name from)))
											     (mapcar #'(lambda (n) (let ((l (sixth n))) (append (subseq n 0 5) (list (if (or (null l) (stringp l)) l (usd-layer-name l)))))) numbers))
											     (and program (list (list program its-files its-layer))))))) (push (list first m) (usd-stage-materials stage)) m))))))
(defun usd-bound (prim) (or (first (usd-targets prim "material:binding")) (first (usd-targets prim "material:binding:preview")) (first (usd-targets prim "material:binding:full"))))

;;;; The scene

(defun usd-id (stage raw)			;the same for what's the same value in the same file
  (cond ((null raw) nil) ((and (consp raw) (eq (car raw) :packed)) (list (usd-layer-name (second raw)) (third raw) (length (usd-layer-reps (second raw))))) ((or (numberp raw) (stringp raw) (symbolp raw)) raw)
	(t (or (gethash raw (usd-stage-numbers stage)) (setf (gethash raw (usd-stage-numbers stage)) (1+ (hash-table-count (usd-stage-numbers stage))))))))
(defun usd-open (file opener)
  (let* ((stage (make-usd-stage :opener opener :stacks (make-hash-table :test #'equal) :prims (make-hash-table :test #'equal) :meshes (make-hash-table :test #'equal) :numbers (make-hash-table :test #'eq))) (stack (usd-stack stage file nil)))
    (unless stack (usd-wrong "it isn't there")) (setf (usd-stage-root stage) (make-usd-prim :name "" :path "/" :arc (usd-root-arc stack) :stage stage)) (setf (usd-prim-sites (usd-stage-root stage)) (usd-sites (usd-prim-arc (usd-stage-root stage)))) stage))

;;; All of it, by USD-OPEN's and USD-SCENE's arguments, and a list of notes, (text . how often). Whatever's wrong with a file, the error says it's the file
(defun usd-load (file opener &rest more)
  (flet ((all () (let ((stage (usd-open file opener))) (multiple-value-bind (objects materials cameras lights) (apply #'usd-scene stage more) (values objects materials cameras lights (reverse (usd-stage-notes stage)))))))
    (flet ((say (e) (let ((said (format nil "~A" e))) (if (search "USD file" said) (error "~A" said) (usd-wrong "something in it isn't what it should be (~A)" said)))))
      (handler-case (all) (error (e) (say e))))))

;;; In meters, Y up: a list of (name model materials matrix) and the materials' (name r g b picture finish);
;;; then cameras, (name matrix focal-length width height distance f-stop) with the last five in the file's own units; and lights, (kind name matrix color width height even sky), SKY being (picture's-file layer format) or NIL. MOST: no more objects than this
(defun usd-scene (stage &key (most 1000000))
  (let ((objects nil) (cameras nil) (lights nil) (n 0) (root (usd-stage-root stage)) (unmoved '(1.0 0.0 0.0 0.0 0.0 1.0 0.0 0.0 0.0 0.0 1.0 0.0 0.0 0.0 0.0 1.0)) (to-ours nil) (depth 0) (waiting nil) (finished (make-hash-table :test #'eq)))
    (labels ((mesh (prim kind)
	       (let ((key (if (member kind '("Mesh" "BasisCurves") :test #'string=) (mapcar #'(lambda (a) (usd-id stage (usd-raw prim a))) '("points" "faceVertexCounts" "faceVertexIndices" "holeIndices" "orientation" "normals" "primvars:normals" "primvars:st" "subdivisionScheme" "curveVertexCounts" "widths" "type" "basis" "wrap"))
			      (cons kind (mapcar #'(lambda (a) (usd-get prim a)) '("radius" "height" "axis" "size" "width" "length"))))))
		 (multiple-value-bind (known there) (gethash key (usd-stage-meshes stage))
		   (if there known (setf (gethash key (usd-stage-meshes stage)) (if (member kind '("Mesh" "BasisCurves") :test #'string=) (let ((cell (list nil nil))) (push (cons prim cell) waiting) cell) (let ((m (usd-shape prim kind))) (list m (let ((f (make-array (length (model-faces m))))) (dotimes (i (length f) f) (setf (aref f i) i)))))))))))
	     (finishes (numbers all parts)		;each face's material: ALL, but where one of PARTS, (material id prim), says another. One array for all bodies that have the same: there may be thousands, of 30,000 faces
	       (let ((key (cons all (mapcar #'(lambda (p) (list (first p) (second p))) parts))))
		 (or (cdr (assoc key (gethash numbers finished) :test #'equal))
		     (let ((each (make-array (length numbers) :initial-element all)) (of nil))
		       (dolist (p parts)
			 (let ((faces (usd-data (third p) "indices")))
			   (when faces
			     (unless of (setq of (make-hash-table)) (dotimes (i (length numbers)) (setf (gethash (aref numbers i) of) i)))
			     (dotimes (i (length faces)) (let ((f (gethash (aref faces i) of))) (when f (setf (aref each f) (first p))))))))
		       (push (cons key each) (gethash numbers finished))
		       each))))
	     (add (prim kind matrix bound)
	       (let ((cell (mesh prim kind)))
		 (progn
		   (incf n)
		   (when (<= n most)
		     (let* ((all (and bound (first (usd-material stage bound)))) (parts nil))
		       (unless all				;a color of its own
			 (let ((c (usd-data prim "primvars:displayColor")))
			   (when (and c (>= (length c) 3)) (let* ((l (list (aref c 0) (aref c 1) (aref c 2))) (name (format nil "color~{-~D~}" (mapcar #'(lambda (v) (round (* 255 (min 1.0 (max 0.0 v))))) l))))
			     (unless (find name (usd-stage-materials stage) :key #'(lambda (m) (first (second m))) :test #'equal) (push (list nil (cons name (append (mapcar #'(lambda (v) (min 1.0 (max 0.0 v))) l) (list nil nil)))) (usd-stage-materials stage))) (setq all name)))))
		       (when (string= kind "Mesh")
			 (dolist (k (usd-child-names prim))
			   (let ((s (usd-child prim k)))
			     (when (and s (string= (usd-kind-of s) "GeomSubset") (equal (usd-get s "elementType" "face") "face"))
			       (let ((m (let ((b (usd-bound s))) (and b (first (usd-material stage b))))) (id (usd-id stage (usd-raw s "indices"))))
				 (when (and m id) (push (list m id s) parts)))))))
		       (push (list (usd-prim-name prim) cell (cons all (nreverse parts)) matrix) objects))))))
	     (made ()				;the meshes; and then the objects as they're wanted, without those that came to nothing
	       (let ((all (coerce (nreverse waiting) 'vector)) (known (make-hash-table :test #'eq)) (out nil))
		 (usd-each (i (length all)) (let ((w (aref all i))) (multiple-value-bind (model numbers) (if (string= (usd-kind-of (car w)) "BasisCurves") (usd-hair (car w)) (usd-mesh (car w))) (setf (first (cdr w)) model (second (cdr w)) numbers))))
		 (dolist (o objects out)	;(the last is first there, and pushed first here)
		   (destructuring-bind (name (model numbers) finish matrix) o
		     (when (and model (plusp (length numbers)))
		       (push (list name model (or (gethash finish known) (setf (gethash finish known) (finishes numbers (car finish) (cdr finish)))) matrix) out))))))
	     (sky (prim kind)			;(file layer format) of the picture a sky is, or NIL
	       (when (string= kind "DomeLight")
		 (dolist (name '("inputs:texture:file" "texture:file"))
		   (multiple-value-bind (raw layer) (usd-raw prim name)
		     (let ((v (and layer (usd-value raw)))) (when (and (consp v) (eq (car v) :asset) (plusp (length (second v)))) (return (list (second v) (usd-layer-name layer) (or (usd-get prim "inputs:texture:format") (usd-get prim "texture:format") "automatic")))))))))
	     (scatter (prim matrix bound)
	       (let* ((made (mapcar #'(lambda (p) (let ((was objects) (before n)) (setq objects nil) (let ((k (usd-prim-at stage p))) (when k (walk k unmoved bound t))) (prog1 objects (setq objects was n before)))) (usd-targets prim "prototypes")))
		      (which (usd-data prim "protoIndices")) (at (usd-data prim "positions")) (turns (usd-data prim "orientations")) (sizes (usd-data prim "scales")) (off (usd-data prim "invisibleIds")))
		 (when (and which at)
		   (dotimes (i (min (length which) (floor (length at) 3)))
		     (unless (and off (find i off))
		       (flet ((some-of (a w) (let ((l nil)) (dotimes (j w (nreverse l)) (push (aref a (+ (* w i) j)) l)))))
			 (let ((m (m* (m-move (some-of at 3)) matrix)))
			   (when (and turns (>= (length turns) (* 4 (1+ i)))) (setq m (m* (usd-turn (some-of turns 4)) m))) (when (and sizes (>= (length sizes) (* 3 (1+ i)))) (setq m (m* (m-scale (some-of sizes 3)) m)))
			   (when (< -1 (aref which i) (length made)) (dolist (o (nth (aref which i) made)) (incf n) (when (<= n most) (push (list (first o) (second o) (third o) (m* (fourth o) m)) objects)))))))))))
	     (walk (prim matrix bound &optional anyway)
	       (when (and (or anyway (usd-defined-p prim)) (usd-active-p prim) (not (equal (usd-get prim "visibility") "invisible")) (not (member (usd-get prim "purpose") '("proxy" "guide") :test #'equal)))
		 (when (> (incf depth) 200) (usd-wrong "it's too deep"))
		 (let* ((kind (usd-kind-of prim)) (bound (or (usd-bound prim) bound)))
		   (multiple-value-bind (mine alone) (usd-place prim) (let ((matrix (if alone to-ours matrix))) (setq matrix (if mine (m* mine matrix) matrix)) (setq mine matrix))
		     (cond ((string= kind "PointInstancer") (scatter prim mine bound))
			   (t (cond ((member kind '("Mesh" "BasisCurves" "Cube" "Sphere" "Cylinder" "Cone" "Capsule" "Plane") :test #'string=) (add prim kind mine bound))
				    ((string= kind "Camera") (push (list (usd-prim-name prim) mine (usd-number-of prim "focalLength" 50.0) (usd-number-of prim "horizontalAperture" 20.955) (usd-number-of prim "verticalAperture" 15.2908) (usd-number-of prim "focusDistance" 0.0) (usd-number-of prim "fStop" 0.0)) cameras))
				    ((and (> (length kind) 5) (string= "Light" kind :start2 (- (length kind) 5)))
				     (flet ((in (name default) (let ((v (usd-get prim (concatenate 'string "inputs:" name)))) (or v (usd-get prim name default)))))
				       (let* ((many (* (in "intensity" (if (string= kind "DistantLight") 50000.0 1.0)) (expt 2.0 (in "exposure" 0.0)))) (color (in "color" '(1.0 1.0 1.0))) (radius (in "radius" 0.5)))
					 (push (list kind (usd-prim-name prim) mine (mapcar #'(lambda (c) (* c many)) color) (if (string= kind "RectLight") (in "width" 1.0) (* 2 radius)) (cond ((string= kind "RectLight") (in "height" 1.0)) ((string= kind "CylinderLight") (in "length" 1.0)) (t (* 2 radius))) (in "normalize" nil) (sky prim kind)) lights)))))
			      (unless (member kind '("Material" "Shader" "NodeGraph" "GeomSubset") :test #'string=) (dolist (k (usd-child-names prim)) (let ((c (usd-child prim k))) (when c (walk c mine bound)))))))))
		 (decf depth)))
	     (setting (name default) (multiple-value-bind (v there) (usd-says root name) (if there v default))))
      (let ((meters (float (setting "metersPerUnit" 0.01) 1.0)))
	(setq *usd-meters* meters)
	(setq to-ours (if (equal (setting "upAxis" "Y") "Z") (list meters 0.0 0.0 0.0 0.0 0.0 (- meters) 0.0 0.0 meters 0.0 0.0 0.0 0.0 0.0 1.0) (m-scale (list meters meters meters))))
	(dolist (k (usd-child-names root)) (let ((c (usd-child root k))) (when c (walk c to-ours nil))))
	(when (> n most) (usd-note stage (format nil "~D objects are more than ~D, so the rest were left out" n most)))
	(values (made) (reverse (mapcar #'second (usd-stage-materials stage))) (nreverse cameras) (nreverse lights))))))
