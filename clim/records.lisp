;;; -*- Mode: Lisp; Package: CLIM -*-
;;; Output records: chapter 16.2 and 16.3 of the CLIM 2 specification, from which this was written.
;;; What's been drawn, remembered as things in a tree, each with the rectangle it takes up in its stream's coordinates. A record's children are kept in the order they came; over them stand rectangles around every 16, around every 16 of those, and so on. So finding what's at a place, or in one, looks at few of them, and what's found comes in the right order by itself. Both of the specification's kinds of record are this one
(in-package "CLIM")

(define-protocol-class output-record (bounding-rectangle) output-record-p) (define-protocol-class displayed-output-record (bounding-rectangle) displayed-output-record-p)
(define-protocol-class graphics-displayed-output-record (displayed-output-record) graphics-displayed-output-record-p) (define-protocol-class text-displayed-output-record (displayed-output-record) text-displayed-output-record-p)
(defmacro setf* ((name &rest arguments) values) `(multiple-value-call #',(intern (concatenate 'string "SET-" (symbol-name name)) "CLIM") ,@arguments ,values))	;(setf* (output-record-position r) (values x y))

(defclass recorded () ((x1 :initarg :x-position :initform 0) (y1 :initarg :y-position :initform 0) (x2 :initform nil) (y2 :initform nil) (parent :initarg :parent :initform nil :reader output-record-parent) (place :initform nil)))	;X2 is NIL while there's nothing in it. PLACE: which of its parent's children
(defmethod initialize-instance :after ((r recorded) &key parent &allow-other-keys) (when parent (setf (slot-value r 'parent) nil) (add-output-record r parent)))
(defmethod bounding-rectangle* ((r recorded)) (with-slots (x1 y1 x2 y2) r (values x1 y1 (or x2 x1) (or y2 y1))))
(defmethod print-object ((r recorded) s) (print-unreadable-object (r s :type t) (multiple-value-bind (a b c d) (bounding-rectangle* r) (format s "~F ~F ~F ~F" a b c d))))
(defclass compound-record (recorded output-record) ((children :initform (make-array 4 :initial-element nil)) (end :initform 0) (live :initform 0 :reader output-record-count) (levels :initform nil)))	;CHILDREN: NIL where one was taken out. LEVELS: vectors of rectangles, four numbers each, the first over the children
(defmethod initialize-instance :after ((r compound-record) &key size &allow-other-keys) (if (and size (> size 4)) (setf (slot-value r 'children) (make-array size :initial-element nil))))
(defclass standard-sequence-output-record (compound-record) ()) (defclass standard-tree-output-record (compound-record) ())

;;; ---- the rectangles over the children
(defmacro grown-by ((a b c d) x1 y1 x2 y2) `(when ,x2 (if ,c (progn (if (< ,x1 ,a) (setq ,a ,x1)) (if (< ,y1 ,b) (setq ,b ,y1)) (if (> ,x2 ,c) (setq ,c ,x2)) (if (> ,y2 ,d) (setq ,d ,y2))) (setq ,a ,x1 ,b ,y1 ,c ,x2 ,d ,y2))))
(defun around-group (r level g)			;of 16 children, or 16 rectangles of the level below: C is NIL if there's nothing
  (let ((a nil) (b nil) (c nil) (d nil) (from (* 16 g)))
    (if (eql level 0)
	(let ((v (slot-value r 'children))) (do ((i from (1+ i)) (end (min (+ from 16) (slot-value r 'end)))) ((>= i end)) (let ((k (svref v i))) (if k (with-slots (x1 y1 x2 y2) k (grown-by (a b c d) x1 y1 x2 y2))))))
	(let* ((v (nth (1- level) (slot-value r 'levels))) (end (min (* 4 (+ from 16)) (length v)))) (do ((i (* 4 from) (+ i 4))) ((>= i end)) (let ((x1 (svref v i)) (y1 (svref v (+ i 1))) (x2 (svref v (+ i 2))) (y2 (svref v (+ i 3)))) (grown-by (a b c d) x1 y1 x2 y2)))))
    (values a b c d)))
(defun set-group (r level g) (let ((v (nth level (slot-value r 'levels))) (i (* 4 g))) (multiple-value-bind (a b c d) (around-group r level g) (setf (svref v i) a (svref v (+ i 1)) b (svref v (+ i 2)) c (svref v (+ i 3)) d))))
(defun enough-levels (r)			;for the children there are
  (let ((n (slot-value r 'end)) (level 0))
    (loop
      (if (<= n 16) (return)) (setq n (ceiling n 16))
      (let ((v (nth level (slot-value r 'levels))))
	(cond ((null v) (setf (slot-value r 'levels) (append (slot-value r 'levels) (list (make-array (* 8 n) :initial-element nil)))) (dotimes (g n) (set-group r level g)))
	      ((> (* 4 n) (length v)) (let ((new (make-array (* 8 n) :initial-element nil))) (replace new v) (setf (nth level (slot-value r 'levels)) new)))))
      (setq level (1+ level)))))
(defun own-rectangle (r)			;again, from what's under it: has it changed?
  (multiple-value-bind (a b c d) (around-group r (length (slot-value r 'levels)) 0)
    (with-slots (x1 y1 x2 y2) r
      (let ((same (if c (and x2 (= a x1) (= b y1) (= c x2) (= d y2)) (null x2)))) (if same nil (progn (if c (setf x1 a y1 b)) (setf x2 c y2 d) t))))))
(defun child-changed (r i) (let ((level 0)) (dolist (v (slot-value r 'levels)) (declare (ignore v)) (setq i (ash i -4)) (set-group r level i) (setq level (1+ level))) (own-rectangle r)))
(defun all-again (r)				;the children in a new vector, close together, and all rectangles
  (let* ((old (slot-value r 'children)) (v (make-array (max 4 (* 2 (slot-value r 'live))) :initial-element nil)) (n 0))
    (dotimes (i (slot-value r 'end)) (let ((k (svref old i))) (when k (setf (svref v n) k (slot-value k 'place) n) (setq n (1+ n)))))
    (setf (slot-value r 'children) v (slot-value r 'end) n (slot-value r 'levels) nil) (enough-levels r) (own-rectangle r)))

;;; ---- telling the parents
(defmacro telling-parent ((record) &body body)	;whatever BODY does to its rectangle
  (let ((r (gensym)) (a (gensym)) (b (gensym)) (c (gensym)) (d (gensym)))
    `(let ((,r ,record)) (multiple-value-bind (,a ,b ,c ,d) (bounding-rectangle* ,r) (prog1 (progn ,@body) (if (output-record-parent ,r) (recompute-extent-for-changed-child (output-record-parent ,r) ,r ,a ,b ,c ,d)))))))
(defgeneric recompute-extent-for-changed-child (record child old-min-x old-min-y old-max-x old-max-y)
  (:method ((r compound-record) child a b c d) (declare (ignore a b c d))
    (multiple-value-bind (a b c d) (bounding-rectangle* r) (if (and (slot-value child 'place) (child-changed r (slot-value child 'place)) (output-record-parent r)) (recompute-extent-for-changed-child (output-record-parent r) r a b c d))) nil))
(defgeneric recompute-extent-for-new-child (record child) (:method ((r compound-record) child) (multiple-value-bind (a b c d) (bounding-rectangle* child) (recompute-extent-for-changed-child r child a b c d))))
(defgeneric tree-recompute-extent (record) (:method ((r compound-record)) (telling-parent (r) (all-again r)) nil))

;;; ---- children
(defvar *gadget-records* nil) (defgeneric place-gadget (record))	;those that have a gadget in them: it goes where its record goes, and when that does. See gadgets.lisp
(defvar *gadgets-wait* nil)			;they're all placed when what they're in is done
(defun place-gadgets () (if *gadgets-wait* nil (dolist (r *gadget-records*) (place-gadget r))))
(defgeneric output-record-children (record) (:method ((r recorded)) nil) (:method ((r compound-record)) (let ((l nil) (v (slot-value r 'children))) (dotimes (i (slot-value r 'end) (nreverse l)) (let ((k (svref v i))) (if k (push k l)))))))
(defgeneric add-output-record (child record)
  (:method (child (r compound-record))
    (if (output-record-parent child) (error "~S is in another record already" child))
    (with-slots (children end live) r
      (if (= end (length children)) (let ((new (make-array (* 2 end) :initial-element nil))) (replace new children) (setf children new)))
      (setf (svref children end) child (slot-value child 'place) end (slot-value child 'parent) r) (setf end (1+ end) live (1+ live)) (enough-levels r) (recompute-extent-for-new-child r child) (if *gadget-records* (place-gadgets)) child)))
(defgeneric delete-output-record (child record &optional errorp)
  (:method (child (r compound-record) &optional (errorp t))
    (if (not (eq (output-record-parent child) r)) (if errorp (error "~S isn't in ~S" child r) nil)
	(with-slots (children end live) r
	  (telling-parent (r)
	    (let ((i (slot-value child 'place)))
	      (setf (svref children i) nil (slot-value child 'parent) nil (slot-value child 'place) nil live (1- live))
	      (if (and (> end 32) (< (* 2 live) end)) (all-again r) (child-changed r i))))
	  (if *gadget-records* (place-gadgets)) child))))
(defgeneric clear-output-record (record)
  (:method ((r compound-record)) (telling-parent (r) (dolist (k (output-record-children r)) (setf (slot-value k 'parent) nil (slot-value k 'place) nil)) (with-slots (children end live levels x2 y2) r (setf children (make-array 4 :initial-element nil) end 0 live 0 levels nil x2 nil y2 nil))) (if *gadget-records* (place-gadgets)) nil))
(defun map-children-near (function r a b c d backwards)	;those whose rectangles meet it, the first drawn first, or last
  (labels ((near (x1 y1 x2 y2) (and x2 (<= x1 c) (<= a x2) (<= y1 d) (<= b y2)))
	   (look (level g)
	     (let* ((from (* 16 g)) (v (if (eql level 0) (slot-value r 'children) (nth (1- level) (slot-value r 'levels)))) (end (min (+ from 16) (if (eql level 0) (slot-value r 'end) (floor (length v) 4)))))
	       (do ((n (- end from) (1- n)) (i (if backwards (1- end) from) (if backwards (1- i) (1+ i)))) ((<= n 0))
		 (if (eql level 0) (let ((k (svref v i))) (if (and k (with-slots (x1 y1 x2 y2) k (near x1 y1 x2 y2))) (funcall function k)))
		     (let ((j (* 4 i))) (if (near (svref v j) (svref v (+ j 1)) (svref v (+ j 2)) (svref v (+ j 3))) (look (1- level) i))))))))
    (look (length (slot-value r 'levels)) 0) nil))
(defgeneric map-over-output-records-containing-position (function record x y &optional x-offset y-offset)
  (:method (function (r recorded) x y &optional x-offset y-offset) (declare (ignore function x y x-offset y-offset)) nil) (:method (function (r compound-record) x y &optional x-offset y-offset) (declare (ignore x-offset y-offset)) (map-children-near function r x y x y t)))
(defgeneric map-over-output-records-overlapping-region (function record region &optional x-offset y-offset)
  (:method (function (r recorded) region &optional x-offset y-offset) (declare (ignore function region x-offset y-offset)) nil)
  (:method (function (r compound-record) region &optional x-offset y-offset)
    (declare (ignore x-offset y-offset))
    (cond ((eq region +everywhere+) (dolist (k (output-record-children r)) (funcall function k))) ((eq region +nowhere+) nil)
	  (t (let ((many (region-set-p region))) (multiple-value-bind (a b c d) (bounding-rectangle* region) (map-children-near (if many #'(lambda (k) (if (some #'(lambda (part) (not (apart-p k part))) (region-set-regions region)) (funcall function k))) function) r a b c d nil))))) nil))

;;; ---- where one is
(defgeneric output-record-position (record) (:method ((r recorded)) (values (slot-value r 'x1) (slot-value r 'y1))))
(defgeneric shift-record (record dx dy)		;it and all in it
  (:method ((r recorded) dx dy) (with-slots (x1 y1 x2 y2) r (setf x1 (+ x1 dx) y1 (+ y1 dy)) (if x2 (setf x2 (+ x2 dx) y2 (+ y2 dy)))))
  (:method :after ((r compound-record) dx dy)
    (dolist (k (output-record-children r)) (shift-record k dx dy)) (dolist (v (slot-value r 'levels)) (dotimes (i (length v)) (let ((n (svref v i))) (if n (setf (svref v i) (+ n (if (evenp i) dx dy)))))))))
(defgeneric set-output-record-position (record x y) (:method ((r recorded) x y) (let ((dx (- x (slot-value r 'x1))) (dy (- y (slot-value r 'y1)))) (if (and (eql dx 0) (eql dy 0)) nil (telling-parent (r) (shift-record r dx dy))) (values x y))))
(defgeneric output-record-start-cursor-position (record) (:method (r) (declare (ignore r)) (values nil nil))) (defgeneric output-record-end-cursor-position (record) (:method (r) (declare (ignore r)) (values nil nil)))
(defgeneric set-output-record-start-cursor-position (record x y) (:method (r x y) (declare (ignore r)) (values x y))) (defgeneric set-output-record-end-cursor-position (record x y) (:method (r x y) (declare (ignore r)) (values x y)))
(defgeneric output-record-hit-detection-rectangle* (record) (:method (r) (bounding-rectangle* r))) (defgeneric output-record-refined-sensitivity-test (record x y) (:method (r x y) (declare (ignore r x y)) t))

;;; ---- drawing with a state of one's own, whatever options are in force
(defmacro with-drawing-state ((m &rest parts) &body body)	;PARTS: slots and what they're to be
  (let ((saved '(ink user whole clip boxes line-style text-style merged)) (medium (gensym)))
    (let ((names (mapcar #'(lambda (s) (gensym (symbol-name s))) saved)))
      `(let ((,medium ,m)) (let ,(mapcar #'(lambda (n s) `(,n (slot-value ,medium ',s))) names saved)
	 (unwind-protect (progn ,@(do ((p parts (cddr p)) (l nil)) ((null p) (nreverse l)) (push `(setf (slot-value ,medium ',(car p)) ,(cadr p)) l)) (setf (slot-value ,medium 'whole) nil (slot-value ,medium 'boxes) nil (slot-value ,medium 'merged) nil) ,@body)
	   (setf ,@(mapcan #'(lambda (n s) `((slot-value ,medium ',s) ,n)) names saved))))))))
(defgeneric replay-on (record medium x1 y1 x2 y2)	;draws what of it, or in it, is near there
  (:method ((r compound-record) m x1 y1 x2 y2) (map-children-near #'(lambda (k) (replay-on k m x1 y1 x2 y2)) r x1 y1 x2 y2 nil)))

;;; ---- one drawing: a function of the medium's, what it was given, and the options then in force
(defclass drawn-record (recorded graphics-displayed-output-record)
  ((function :initarg :function) (arguments :initarg :arguments) (ink :initarg :ink) (transformation :initarg :transformation) (clip :initarg :clip) (line-style :initarg :line-style) (text-style :initarg :text-style)))	;the clipping in the stream's coordinates
(defmethod shift-record :after ((r drawn-record) dx dy) (let ((m (make-translation-transformation dx dy))) (with-slots (transformation clip) r (setf transformation (compose-transformations m transformation) clip (transform-region m clip)))))
(defmethod replay-on ((r drawn-record) m a b c d) (declare (ignore a b c d)) (with-slots (function arguments ink transformation clip line-style text-style) r (with-drawing-state (m ink ink user transformation clip clip line-style line-style text-style text-style) (apply function m arguments))))
(defun record-drawing (m function arguments)	;a new record, with M's options as they are; NIL if nothing can be seen of it
  (multiple-value-bind (a b c d) (drawing-bounds m function arguments)
    (if (null c) nil
	(let ((r (make-instance 'drawn-record :function function :arguments arguments :ink (slot-value m 'ink) :transformation (slot-value m 'user) :clip (slot-value m 'clip) :line-style (slot-value m 'line-style) :text-style (medium-merged-text-style m))))
	  (setf (slot-value r 'x1) a (slot-value r 'y1) b (slot-value r 'x2) c (slot-value r 'y2) d) r))))
(defun half-line (m) (/ (line-pixels m) 2 (port-scale (port m))))
(defun outline-bounds (l h closed style)	;of a line of half that thickness along these corners, with its caps and points
  (multiple-value-bind (a b c d) (corners-bounds l)
    (let ((e (if (eq (line-style-cap-shape style) :square) (* h 1.4143) h)))
      (setq a (- a e) b (- b e) c (+ c e) d (+ d e))
      (when (and (eq (line-style-joint-shape style) :miter) (cddddr l) (> h 0))
	(flet ((corner (p q x y r s)
		 (let* ((dx (- x p)) (dy (- y q)) (ex (- r x)) (ey (- s y)) (n (sqrt (+ (* dx dx) (* dy dy)))) (k (sqrt (+ (* ex ex) (* ey ey)))))
		   (when (and (> n 0) (> k 0))
		     (let* ((side (if (> (- (* dx ey) (* dy ex)) 0) -1 1)) (mx (* side (+ (- (/ dy n)) (- (/ ey k))))) (my (* side (+ (/ dx n) (/ ex k)))) (long (+ (* mx mx) (* my my))))
		       (when (> long 0.13) (let ((tx (+ x (/ (* 2 h mx) long))) (ty (+ y (/ (* 2 h my) long)))) (setq a (min a tx) b (min b ty) c (max c tx) d (max d ty)))))))))
	  (do ((p l (cddr p))) ((null (cddddr p)) (when closed (corner (car p) (cadr p) (caddr p) (cadddr p) (car l) (cadr l)) (corner (caddr p) (cadddr p) (car l) (cadr l) (caddr l) (cadddr l)))) (corner (car p) (cadr p) (caddr p) (cadddr p) (car (cddddr p)) (cadr (cddddr p)))))))
    (values a b c d)))
(defun drawing-bounds (m function arguments)	;the rectangle it takes up in the stream's coordinates
  (let ((user (slot-value m 'user)) (style (slot-value m 'line-style)))
    (labels ((corners (coords) (let ((l nil)) (map nil #'(lambda (x) (push x l)) coords) (transform-corners user (nreverse l))))
	     (around (l h) (if (null l) (values nil nil nil nil) (multiple-value-bind (a b c d) (corners-bounds l) (values (- a h) (- b h) (+ c h) (+ d h)))))
	     (outline (coords closed filled) (let ((l (corners coords))) (if (null l) (values nil nil nil nil) (if filled (around l 0) (outline-bounds l (half-line m) closed style))))))
      (ecase function
	((medium-draw-point*) (around (corners arguments) (half-line m))) ((medium-draw-points*) (around (corners (car arguments)) (half-line m)))
	((medium-draw-line*) (outline arguments nil nil)) ((medium-draw-lines*) (around (corners (car arguments)) (* 1.4143 (half-line m))))
	((medium-draw-polygon*) (outline (first arguments) (second arguments) (third arguments)))
	((medium-draw-rectangle*) (destructuring-bind (a b c d filled) arguments (outline (list a b c b c d a d) t filled)))
	((medium-draw-rounded*) (destructuring-bind (a b c d radius filled fade) arguments (declare (ignore radius)) (around (corners (list a b c b c d a d)) (if filled (/ fade 2) (half-line m)))))
	((medium-draw-ellipse*)
	 (destructuring-bind (x y a b c d start end filled) arguments
	   (let ((l (region-coordinates (transform-region user (make-ellipse* x y a b c d :start-angle start :end-angle end)))) (more (if filled 0 (if (and start (eq (line-style-cap-shape style) :square)) (* 1.4143 (half-line m)) (half-line m)))))
	     (if (and start filled) (setq l (append (multiple-value-list (transform-position user x y)) l))) (multiple-value-bind (a b c d) (corners-bounds l) (let ((e (+ more (* 0.002 (max (- c a) (- d b)))))) (values (- a e) (- b e) (+ c e) (+ d e)))))))	;its corners lie on it: between them it goes a little further out
	((medium-draw-drawing*) (destructuring-bind (drawing x y w h) arguments (declare (ignore drawing)) (outline (list x y (+ x w) y (+ x w) (+ y h) x (+ y h)) t t)))
	((medium-draw-picture*) (destructuring-bind (picture x y) arguments (let ((k (port-scale (port m)))) (multiple-value-bind (a b) (transform-position user x y) (values a b (+ a (/ (kernel:surface-width picture) k)) (+ b (/ (kernel:surface-height picture) k)))))))
	((medium-draw-text*)
	 (multiple-value-bind (a b c d) (apply #'text-pixels m arguments) (if (null c) (values nil nil nil nil) (transform-rectangle* (invert-transformation (slot-value m 'device)) a b c d))))))))

;;; ---- text from a stream: at most a line of it
(defstruct (run (:constructor new-run (x characters style ink clip))) x characters style ink clip (width 0))	;X from the record's left
(defclass text-record (recorded text-displayed-output-record) ((runs :initform nil) (baseline :initform 0) (descent :initform 0) (start-x :initform nil) (start-y :initform nil) (end-x :initform nil) (end-y :initform nil) (port :initarg :port)))	;the last run first. The baseline from its top
(defmethod shift-record :after ((r text-record) dx dy)
  (with-slots (start-x start-y end-x end-y runs) r (if start-x (setf start-x (+ start-x dx) start-y (+ start-y dy))) (if end-x (setf end-x (+ end-x dx) end-y (+ end-y dy))) (dolist (n runs) (if (eq (run-clip n) +everywhere+) nil (setf (run-clip n) (transform-region (make-translation-transformation dx dy) (run-clip n)))))))
(defclass said-record (standard-sequence-output-record) ((again :initarg :again :initform nil) (from-x :initform 0) (from-y :initform 0) (to-x :initform 0) (to-y :initform 0)))	;what can be written again: see said.lisp. AGAIN: a function that does. From where the cursor was to where it was then
(defmethod shift-record :after ((r said-record) dx dy) (with-slots (from-x from-y to-x to-y) r (setf from-x (+ from-x dx) from-y (+ from-y dy) to-x (+ to-x dx) to-y (+ to-y dy))))
(defmethod output-record-start-cursor-position ((r text-record)) (values (slot-value r 'start-x) (slot-value r 'start-y))) (defmethod output-record-end-cursor-position ((r text-record)) (values (slot-value r 'end-x) (slot-value r 'end-y)))
(defmethod set-output-record-start-cursor-position ((r text-record) x y) (setf (slot-value r 'start-x) x (slot-value r 'start-y) y) (values x y)) (defmethod set-output-record-end-cursor-position ((r text-record) x y) (setf (slot-value r 'end-x) x (slot-value r 'end-y) y) (values x y))
(defvar *text-ink* +foreground-ink+) (defvar *text-clip* +everywhere+)	;what the text added is drawn with
(defgeneric add-string-output-to-text-record (text-record string start end text-style width height baseline)
  (:method ((r text-record) string start end style width height baseline)
    (with-slots (x1 y1 x2 y2 runs descent port) r
      (telling-parent (r)
	(let* ((last (car runs)) (x (if x2 (- x2 x1) 0)))
	  (setf (slot-value r 'baseline) baseline descent (max descent (- height (text-style-ascent style port))))
	  (if (and last (eq (run-style last) style) (eq (run-ink last) *text-ink*) (eq (run-clip last) *text-clip*)) nil
	      (progn (setq last (new-run x (make-array (max 16 (- end start)) :element-type 'character :adjustable t :fill-pointer 0) style *text-ink* *text-clip*)) (push last runs)))
	  (let ((to (run-characters last))) (do ((i start (1+ i))) ((>= i end)) (vector-push-extend (char string i) to)))
	  (setf (run-width last) (+ (run-width last) width) x2 (+ x1 x width) y2 (+ y1 baseline descent)))) r)))
(defgeneric add-character-output-to-text-record (text-record character text-style width height baseline) (:method ((r text-record) c style width height baseline) (add-string-output-to-text-record r (string c) 0 1 style width height baseline)))
(defgeneric text-displayed-output-record-string (text-record) (:method ((r text-record)) (apply #'concatenate 'string (mapcar #'run-characters (reverse (slot-value r 'runs))))))
(defmethod replay-on ((r text-record) m a b c d)
  (declare (ignore a b c d))
  (with-slots (x1 y1 baseline runs) r
    (with-drawing-state (m user +identity-transformation+) (dolist (n (reverse runs)) (setf (slot-value m 'ink) (run-ink n) (slot-value m 'text-style) (run-style n) (slot-value m 'merged) nil) (if (eq (slot-value m 'clip) (run-clip n)) nil (setf (slot-value m 'clip) (run-clip n) (slot-value m 'boxes) nil))
				   (medium-draw-text* m (run-characters n) (+ x1 (run-x n)) (+ y1 baseline) 0 nil :left :baseline nil nil nil)))))

;;; ---- a record as a design
(defclass record-design (design) ((record :initarg :record) (transformation :initarg :transformation)))
(defgeneric make-design-from-output-record (record) (:method (r) (make-instance 'record-design :record r :transformation +identity-transformation+)))
(defmethod transform-region ((m transformation) (d record-design)) (make-instance 'record-design :record (slot-value d 'record) :transformation (compose-transformations m (slot-value d 'transformation))))
(defmethod draw-design-now (sheet (d record-design))
  (with-drawing-options (sheet :transformation (slot-value d 'transformation))
    (labels ((draw (r)
	       (typecase r
		 (drawn-record (with-slots (function arguments ink transformation clip line-style text-style) r (with-drawing-options (sheet :ink ink :clipping-region clip) (with-drawing-options (sheet :transformation transformation :line-style line-style :text-style text-style) (apply function sheet arguments)))))
		 (text-record (with-slots (x1 y1 baseline runs) r (dolist (n (reverse runs)) (draw-text* sheet (run-characters n) (+ x1 (run-x n)) (+ y1 baseline) :ink (run-ink n) :text-style (run-style n)))))
		 (t (mapc #'draw (output-record-children r))))))
      (draw (slot-value d 'record)))))
