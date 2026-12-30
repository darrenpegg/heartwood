;;; -*- Mode: Lisp; Package: SHAPES -*-
;;; A few shapes in space, to choose, move and paint. It's here to show how a program with a 3D view is written (clim/views.lisp), and to try one
(defpackage "SHAPES" (:use "COMMON-LISP" "CLIM" "SCENES"))
(in-package "SHAPES")

(defclass shape () ((kind :initarg :kind :reader shape-kind) (number :initarg :number :reader shape-number) (item :initform nil :accessor shape-item)))
(defmethod print-object ((s shape) stream) (print-unreadable-object (s stream) (format stream "~A" (shape-name s))))
(defun shape-name (s) (format nil "~:(~A~) ~D" (shape-kind s) (shape-number s)))

;;; ---- their meshes, made once for each kind
(defun bent-grid (across down place &key (round-x t) (round-y nil) smooth)	;PLACE: a function of two numbers from 0 to 1. Places that fall together are one
  (let ((points nil) (count 0) (known (make-hash-table :test #'equal)) (faces nil) (numbers (make-array (list (1+ down) (1+ across)))))
    (dotimes (j (1+ down)) (dotimes (i (1+ across)) (setf (aref numbers j i) (let* ((p (funcall place (float (/ (if (and round-x (= i across)) 0 i) across)) (float (/ (if (and round-y (= j down)) 0 j) down)))) (key (map 'list #'(lambda (x) (round (* x 1000000))) p))) (or (gethash key known) (progn (push p points) (setf (gethash key known) count) (incf count) (1- count)))))))
    (dotimes (j down) (dotimes (i across) (let ((l (remove-duplicates (list (aref numbers j i) (aref numbers (1+ j) i) (aref numbers (1+ j) (1+ i)) (aref numbers j (1+ i)))))) (if (cddr l) (push l faces)))))
    (values (coerce (nreverse points) 'vector) faces smooth)))
(defconstant +circle+ 6.2831853)
(defun ball (n) (bent-grid (* 2 n) n #'(lambda (u v) (let ((a (* u +circle+)) (b (* v 0.5 +circle+))) (xyz (* (sin b) (sin a)) (cos b) (* (sin b) (cos a)))))))
(defun torus () (bent-grid 48 24 #'(lambda (u v) (let* ((a (* u +circle+)) (b (* v +circle+)) (r (+ 0.75 (* 0.3 (cos b))))) (xyz (* r (sin a)) (* 0.3 (sin b)) (* r (cos a))))) :round-y t))
(defun cylinder () (multiple-value-bind (points faces) (bent-grid 48 1 #'(lambda (u v) (xyz (sin (* u +circle+)) (- 1.0 (* 2.0 v)) (cos (* u +circle+))))) (values points (list* (loop for i below 48 collect i) (loop for i from 95 above 47 collect i) faces))))
(defun cube () (values (coerce (loop for i below 8 collect (xyz (if (logbitp 0 i) 0.8 -0.8) (if (logbitp 1 i) 0.8 -0.8) (if (logbitp 2 i) 0.8 -0.8))) 'vector) '((0 2 3 1) (4 5 7 6) (0 1 5 4) (2 6 7 3) (0 4 6 2) (1 3 7 5))))
(defun nearly-alike (a b) (> (dot a b) (* 0.7 (size-of a) (size-of b))))
(defvar *meshes* nil)
(defun mesh-of (kind)
  (or (cdr (assoc kind *meshes*))
      (multiple-value-bind (points faces) (ecase kind ((:cube) (cube)) ((:ball) (ball 24)) ((:cylinder) (cylinder)) ((:torus) (torus)) ((:million) (ball 500)))
	(let ((m (make-mesh points faces :smooth (case kind ((:cube) nil) ((:cylinder) #'nearly-alike) (t t)) :edges (not (eq kind :million))))) (push (cons kind m) *meshes*) m))))

;;; ---- the window
(define-application-frame shapes () ((count :initform 0) (colors :initform nil))
  (:menu-bar nil) (:command-table (shapes :inherit-from (clim::system-commands global-command-table)))
  (:panes (scene scene-pane :scroll-bars nil :display-time nil) (menu :command-menu) (typed :interactor))
  (:layouts (default (vertically () (4/5 scene) (1/5 (horizontally () (1/3 menu) (2/3 typed)))))))
(defmethod initialize-instance :after ((f shapes) &key &allow-other-keys) (setf (frame-pretty-name f) "Shapes"))
(clim::add-activity #\S "Shapes" 'shapes :sources '("apps/shapes.lisp") :version "0.1" :about "Shapes in space, to choose, move and paint: a small example with a 3D view")
(defun scene () (get-frame-pane *application-frame* 'scene)) (defun shapes-there () (mapcar #'item-object (scene-items (scene))))
(define-presentation-type shape () :description "shape")
(define-presentation-method present (s (type shape) stream (view t) &key) (write-string (shape-name s) stream))
(define-presentation-method accept ((type shape) stream (view t) &key) (let ((there (if (typep *application-frame* 'shapes) (shapes-there) nil))) (values (completing-from-suggestions (stream) (dolist (s there) (suggest (shape-name s) s))))))
(defvar *kinds* '(("Cube" :cube) ("Ball" :ball) ("Cylinder" :cylinder) ("Torus" :torus) ("Million Triangles" :million)))
(defvar *paints* '(("Red" #xc84a32) ("Orange" #xe0862c) ("Yellow" #xe3c63a) ("Green" #x5a9e48) ("Blue" #x3f78b8) ("Violet" #x8a62b0) ("White" #xe8e8e8) ("Gray" #x909090) ("Glass" #xa0b8d8e8)))
(defun add-shape (kind &optional (place nil))
  (let* ((f *application-frame*) (n (incf (slot-value f 'count))) (colors (or (slot-value f 'colors) (subseq *paints* 0 6))) (s (make-instance 'shape :kind kind :number n)) (a (* n 2.4)) (r (if (= n 1) 0.0 (* 1.5 (sqrt n)))))	;round and round, outward
    (setf (slot-value f 'colors) (cdr colors) (shape-item s) (make-item s (mesh-of kind) :type 'shape :color (second (car colors)) :place (or place (moving (* r (cos a)) (- (svref (mesh-low (mesh-of kind)) 1)) (* r (sin a)))))) (setf (scene-items (scene)) (append (scene-items (scene)) (list (shape-item s)))) s))
(defmethod run-frame-top-level :before ((f shapes))
  (let ((*application-frame* f)) (if (scene-items (scene)) nil (progn (mapc #'add-shape '(:cube :ball :torus :cylinder)) (see-all (scene))))))

;;; ---- its commands
(define-shapes-command (com-create :name t :menu t) ((kind `(member-alist ,*kinds*) :prompt "a")) (add-shape kind))
(define-shapes-command (com-choose) ((s 'shape :gesture (:select :documentation "Choose this, or no more" :echo nil))) (let ((i (shape-item s))) (setf (item-chosen i) (not (item-chosen i))) (show-scene (scene))))
(define-shapes-command (com-paint :name t) ((s 'shape :prompt "shape") (color `(member-alist ,*paints*) :prompt "color")) (setf (item-color (shape-item s)) color) (show-scene (scene)))
(define-shapes-command (com-delete :name t) ((s 'shape :prompt "shape")) (setf (scene-items (scene)) (remove (shape-item s) (scene-items (scene)))))
(define-shapes-command (com-show-corners :name t) ((s 'shape :prompt "shape")) (let ((i (shape-item s))) (setf (item-points i) (not (item-points i))) (show-scene (scene))))
(define-gesture-name :move :pointer-button-press (:left :shift))
(define-shapes-command (com-move-from) ((s 'shape) (x0 'real) (y0 'real))	;as far away as it is. It's put down by letting go, or where it was only touched by the next button
  (let* ((w (scene)) (i (shape-item s)) (was (item-place i)) (at (placed was (xyz 0 0 0))) (from nil) (moved nil))
    (flet ((go-to (x y) (let ((p (place-facing w x y at))) (if p (if from (let ((by (minus p from))) (setf moved t (item-place i) (after (moving (svref by 0) (svref by 1) (svref by 2)) was)) (show-scene w)) (setq from p))))))
      (go-to x0 y0)
      (block moving (tracking-pointer (w) (:pointer-motion (&key x y) (go-to x y)) (:pointer-button-release (&key x y) (if moved (progn (go-to x y) (return-from moving nil)))) (:pointer-button-press (&key x y) (go-to x y) (return-from moving nil)))))))
(define-presentation-to-command-translator move-shape (shape com-move-from shapes :gesture :move :documentation "Move this" :echo nil) (object &key x y) (list object x y))
(define-shapes-command (com-show-as :name t :menu t) ((style '(member-alist (("Shaded" :shaded) ("Shaded with Edges" :edged) ("Edges" :hidden) ("All Edges" :edges))) :prompt "what")) (setf (scene-style (scene)) style))
(define-shapes-command (com-grid :name t :menu t) () (setf (scene-grid (scene)) (not (scene-grid (scene)))))
(define-shapes-command (com-see-all :name t :menu t) () (see-all (scene)))
(define-shapes-command (com-clear :name t :menu t) () (setf (scene-items (scene)) nil))
