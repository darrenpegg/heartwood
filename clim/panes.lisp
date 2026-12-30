;;; -*- Mode: Lisp; Package: CLIM -*-
;;; Panes: chapter 29 of the CLIM 2 specification, from which this was written.
;;; A pane's asked how much room it wants, COMPOSE-SPACE, then given some, ALLOCATE-SPACE, and gives its children theirs. While that's done nothing's drawn: it's drawn once, when all are in place.
;;; Scroll bars, and the wheel, work in the process that reads the host's events, so that a window can be scrolled while its program's busy. They're where Genera has them: at the left and at the bottom
(in-package "CLIM")

(define-protocol-class pane (sheet) panep)
(defconstant +fill+ 1000000)			;as good as any size
(defstruct (space-requirement (:constructor make-space-requirement (&key (width 0) (max-width width) (min-width width) (height 0) (max-height height) (min-height height)))) width max-width min-width height max-height min-height)
(defun need (r way) (if (eq way :x) (list (space-requirement-width r) (space-requirement-min-width r) (space-requirement-max-width r)) (list (space-requirement-height r) (space-requirement-min-height r) (space-requirement-max-height r))))	;(preferred least most)
(defun from-needs (x y) (make-space-requirement :width (first x) :min-width (second x) :max-width (min +fill+ (third x)) :height (first y) :min-height (second y) :max-height (min +fill+ (third y))))
(defun add-needs (l) (list (reduce #'+ l :key #'first) (reduce #'+ l :key #'second) (reduce #'+ l :key #'third))) (defun largest-needs (l) (list (reduce #'max l :key #'first :initial-value 0) (reduce #'max l :key #'second :initial-value 0) (reduce #'max l :key #'third :initial-value 0)))
(defun more-need (need n) (list (+ (first need) n) (+ (second need) n) (+ (third need) n)))
(defun share-out (needs total)			;TOTAL among them: a size for each. What can grow without end takes all there's too much; else each grows or shrinks as far as it can, in proportion
  (let* ((extra (- total (reduce #'+ needs :key #'first))) (room (mapcar #'(lambda (n) (max 0 (if (>= extra 0) (- (third n) (first n)) (- (first n) (second n))))) needs)) (room (if (and (> extra 0) (some #'(lambda (r) (>= r (floor +fill+ 2))) room)) (mapcar #'(lambda (r) (if (>= r (floor +fill+ 2)) +fill+ 0)) room) room)) (all (reduce #'+ room)) (part (if (= all 0) 0 (max -1 (min 1 (/ extra all))))) (at 0) (last 0))
    (mapcar #'(lambda (n r) (incf at (+ (first n) (* part r))) (let ((here (round at))) (prog1 (- here last) (setq last here)))) needs room)))	;in whole units, and with nothing lost by it

;;; ---- one of them
(defclass basic-pane (pane) ((name :initarg :name :initform nil :reader pane-name) (frame :initarg :frame :initform nil :accessor pane-frame) (wants :initform nil)))	;WANTS: what it was told of its size
(defvar *size-options* '(:width :max-width :min-width :height :max-height :min-height))
(defun size-options (options) (let ((l nil)) (do ((o options (cddr o))) ((null o) (nreverse l)) (if (member (car o) *size-options*) (progn (push (car o) l) (push (cadr o) l))))))
(defmethod initialize-instance :after ((p basic-pane) &rest options &key text-style foreground background &allow-other-keys)
  (setf (slot-value p 'wants) (size-options options)) (if (typep p 'sheet-with-medium) (progn (if text-style (setf (slot-value p 'default-text-style) (merge-text-styles (parse-text-style text-style) *default-text-style*))) (if foreground (setf (slot-value p 'foreground) foreground)) (if background (setf (slot-value p 'background) background)))))
(defgeneric pane-foreground (pane) (:method ((p sheet-with-medium)) (slot-value p 'foreground))) (defgeneric pane-background (pane) (:method ((p sheet-with-medium)) (slot-value p 'background)))
(defgeneric compose-space (pane) (:method (p) (declare (ignore p)) (make-space-requirement :width 100 :min-width 1 :max-width +fill+ :height 100 :min-height 1 :max-height +fill+)))
(defmethod compose-space :around ((p basic-pane))	;what it was told goes first
  (let ((wants (slot-value p 'wants)) (r (call-next-method)))
    (if (null wants) r
	(flet ((told (way size least most)
		 (let* ((need (need r way)) (n (getf wants size)) (given (and n (not (eq n :compute)))) (n (if given (space-of n p way) (first need))))
		   (flet ((limit (key sign else) (let ((x (getf wants key))) (cond ((or (null x) (eq x :compute)) (if given n else)) ((and (consp x) (eq (second x) :relative)) (max 0 (+ n (* sign (first x))))) (t (space-of x p way)))))) (let ((low (limit least -1 (min n (second need)))) (high (limit most 1 (max n (third need))))) (list (max low (min n high)) low (max low high)))))))
	  (from-needs (told :x :width :min-width :max-width) (told :y :height :min-height :max-height))))))
(defun place-part (child x y w h)		;in its parent
  (let ((w (max 1 w)) (h (max 1 h)))
    (multiple-value-bind (a b c d) (bounding-rectangle* (sheet-region child))	;a window may be scrolled: then its region doesn't begin at 0, 0
      (let ((new (make-translation-transformation (- x a) (- y b))))
	(if (and (= (- c a) w) (= (- d b) h) (transformation-equal new (sheet-transformation child))) nil
	    (progn (changed-place child #'(lambda () (setf (slot-value child 'transformation) new (slot-value child 'region) (make-bounding-rectangle a b (+ a w) (+ b h))))) (note-sheet-transformation-changed child) (note-sheet-region-changed child)))))
    (allocate-space child w h)))
(defgeneric allocate-space (pane width height) (:method (p w h) (multiple-value-bind (a b c d) (bounding-rectangle* (sheet-region p)) (if (and (= (- c a) w) (= (- d b) h)) nil (setf (sheet-region p) (make-bounding-rectangle a b (+ a w) (+ b h))))) nil))
(defmacro with-layout-changing ((sheet) &body body) (let ((s (gensym))) `(let ((,s ,sheet)) (prog1 (with-sheets-held (let ((*laying-out* t)) ,@body)) (repaint-place ,s)))))
(defgeneric note-space-requirements-changed (sheet pane) (:method (sheet pane) (declare (ignore pane)) (if (and sheet (sheet-parent sheet)) (note-space-requirements-changed (sheet-parent sheet) sheet) nil)))
(defvar *space-changes* nil)			;a list whose car has those that changed, within CHANGING-SPACE-REQUIREMENTS: (pane resize-frame)
(defgeneric change-space-requirements (pane &key resize-frame &allow-other-keys)
  (:method ((p basic-pane) &rest options &key resize-frame &allow-other-keys)
    (setf (slot-value p 'wants) (append (size-options options) (slot-value p 'wants))) (if *space-changes* (push (list p resize-frame) (car *space-changes*)) (space-changed p resize-frame)) nil))
(defun space-changed (p resize-frame) (if (and resize-frame (pane-frame p)) (layout-frame (pane-frame p)) (note-space-requirements-changed (sheet-parent p) p)))
(defun invoke-changing-space (resize-frame body)
  (if *space-changes* (funcall body) (let ((*space-changes* (list nil))) (multiple-value-prog1 (funcall body) (let ((l (car *space-changes*)) (*space-changes* nil)) (if l (space-changed (car (car l)) (or resize-frame (some #'second l)))))))))
(defmacro changing-space-requirements ((&key resize-frame) &body body) `(invoke-changing-space ,resize-frame #'(lambda () ,@body)))
(defgeneric layout-frame (frame &optional width height))

;;; ---- making them
(defvar *realizer* nil) (defvar *realized-frame* nil)
(defun pane-class-for (name)			;NAME, with -PANE after it if there's such a class
  (let ((x (find-symbol (concatenate 'string (symbol-name name) "-PANE") "CLIM"))) (cond ((and x (find-class x nil)) x) ((find-class name nil) name) (t (error "There's no pane named ~S" name)))))
(defgeneric make-pane-1 (realizer frame abstract-class-name &rest initargs) (:method (realizer frame name &rest options) (declare (ignore realizer)) (apply #'make-instance (pane-class-for name) :frame frame options)))
(defun make-pane (name &rest options) (apply #'make-pane-1 *realizer* *realized-frame* name options))
(defmacro with-look-and-feel-realization ((realizer frame) &body body) `(let ((*realizer* ,realizer) (*realized-frame* ,frame)) ,@body))

;;; ---- those that have others in them
(defclass composite-pane (basic-pane immediate-repainting-mixin permanent-medium-sheet-output-mixin mute-sheet-input-mixin sheet-multiple-child-mixin basic-sheet) ((contents :initform nil)))
(defgeneric draw-pane (pane) (:method (p) (declare (ignore p)) nil))	;its own part, when it's drawn again
(defmethod repaint-sheet ((p composite-pane) region) (multiple-value-bind (a b c d) (bounding-rectangle* (if (eq region +everywhere+) (sheet-region p) region)) (draw-rectangle* p a b c d :ink +background-ink+)) (draw-pane p))
(defun adopt-part (pane child) (let ((old (sheet-parent child))) (if (eq old pane) nil (progn (if old (sheet-disown-child old child)) (sheet-adopt-child pane child)))) child)
(defmethod initialize-instance :after ((p composite-pane) &key contents &allow-other-keys) (set-contents p contents))
(defgeneric set-contents (pane contents) (:method (p contents) (setf (slot-value p 'contents) contents) (labels ((look (x) (cond ((sheetp x) (adopt-part p x)) ((consp x) (mapc #'look x))))) (look contents))))
(defmacro define-layout-macros (&rest l) `(progn ,@(mapcar #'(lambda (d) `(defmacro ,(first d) ((&rest options) &body contents) (layout-form ',(second d) options contents))) l)))
(eval-when (:compile-toplevel :load-toplevel :execute)
  (defun layout-form (class options contents) `(make-pane ',class ,@options :contents (list ,@(mapcar #'(lambda (f) (if (and (consp f) (realp (car f))) (cons 'list f) f)) contents)))))
(define-layout-macros (tabling table-pane) (spacing spacer-pane) (bordering border-pane) (restraining restraining-pane) (labelled label-pane) (scrolling scroller-pane))
(eval-when (:compile-toplevel :load-toplevel :execute) (defun without-key (key options) (let ((l nil)) (do ((o options (cddr o))) ((null o) (nreverse l)) (if (eq (car o) key) nil (progn (push (car o) l) (push (cadr o) l)))))))
(defmacro horizontally ((&rest options &key equalize-height &allow-other-keys) &body contents) (layout-form (if equalize-height 'hrack-pane 'hbox-pane) (without-key :equalize-height options) contents))
(defmacro vertically ((&rest options &key equalize-width &allow-other-keys) &body contents) (layout-form (if equalize-width 'vrack-pane 'vbox-pane) (without-key :equalize-width options) contents))
(defun aligned (align room size) (ecase align ((:left :top) 0) ((:center) (floor (- room size) 2)) ((:right :bottom) (- room size))))

;;; ---- in a row: from left to right, :X, or from top to bottom, :Y
(defclass spaced-pane (composite-pane) ((x-spacing :initform 0) (y-spacing :initform 0) (align-x :initarg :align-x :initform :left) (align-y :initarg :align-y :initform :top)))
(defmethod initialize-instance :after ((p spaced-pane) &key (spacing 0) (x-spacing spacing) (y-spacing spacing) &allow-other-keys) (setf (slot-value p 'x-spacing) x-spacing (slot-value p 'y-spacing) y-spacing))
(defclass box-pane (spaced-pane) ((way :initform :x) (equal :initform nil)))
(defclass hbox-pane (box-pane) ()) (defclass vbox-pane (box-pane) ((way :initform :y))) (defclass hrack-pane (hbox-pane) ((equal :initform t))) (defclass vrack-pane (vbox-pane) ((equal :initform t)))
(defun other-way (way) (if (eq way :x) :y :x)) (defun gap-of (p way) (space-of (slot-value p (if (eq way :x) 'x-spacing 'y-spacing)) p way))
(defun part-child (part) (cond ((sheetp part) part) ((consp part) (second part)) (t nil))) (defun part-share (part) (if (and (consp part) (< (first part) 1)) (first part) nil))
(defun part-need (part way)			;along the row
  (cond ((realp part) (if (>= part +fill+) (list 0 0 +fill+) (list part part part))) ((and (consp part) (>= (first part) 1)) (list (first part) (first part) (first part))) (t (need (compose-space (part-child part)) way))))
(defun part-children (p) (remove nil (mapcar #'part-child (slot-value p 'contents))))
(defmethod compose-space ((p box-pane))
  (with-slots (contents way) p
    (let* ((gaps (* (gap-of p way) (max 0 (1- (length contents))))) (shares (remove-if-not #'part-share contents)) (along (add-needs (mapcar #'(lambda (x) (part-need x way)) (remove-if #'part-share contents)))) (across (largest-needs (mapcar #'(lambda (c) (need (compose-space c) (other-way way))) (part-children p)))))
      (if shares				;so large that each has what it wants
	  (let ((whole (largest-needs (mapcar #'(lambda (x) (mapcar #'(lambda (n) (min +fill+ (ceiling n (part-share x)))) (part-need x way))) shares)))) (setq along (list (+ (first along) (first whole)) (+ (second along) (second whole)) (+ (third along) (third whole))))))
      (let ((along (more-need along gaps))) (if (eq way :x) (from-needs along across) (from-needs across along))))))
(defmethod allocate-space ((p box-pane) w h)
  (with-slots (contents way equal align-x align-y) p
    (let* ((gap (gap-of p way)) (total (- (if (eq way :x) w h) (* gap (max 0 (1- (length contents)))))) (cross (if (eq way :x) h w)) (fixed (reduce #'+ (mapcar #'(lambda (x) (if (part-share x) 0 (first (part-need x way)))) contents))) (free (max 0 (- total (if (some #'part-share contents) fixed 0)))) (at 0))
      (mapc #'(lambda (part size)
		(let ((c (part-child part)))
		  (when c
		    (let* ((most (third (need (compose-space c) (other-way way)))) (across (if equal cross (min cross most))) (off (aligned (if (eq way :x) align-y align-x) cross across))) (if (eq way :x) (place-part c at off size across) (place-part c off at across size))))
		  (incf at (+ size gap))))
	    contents (share-out (mapcar #'(lambda (x) (let ((s (part-share x))) (if s (let ((n (* s free))) (list n n n)) (part-need x way)))) contents) total)))))

;;; ---- in rows and columns
(defclass table-pane (spaced-pane) ((equal :initform nil))) (defclass grid-pane (table-pane) ((equal :initform t)))
(defun column-needs (p)
  (let* ((rows (slot-value p 'contents)) (n (reduce #'max rows :key #'length :initial-value 0)) (l nil)) (dotimes (i n) (push (largest-needs (mapcan #'(lambda (r) (let ((c (nth i r))) (if (sheetp c) (list (need (compose-space c) :x)) nil))) rows)) l)) (even-needs p (nreverse l))))
(defun row-needs (p) (even-needs p (mapcar #'(lambda (r) (largest-needs (mapcan #'(lambda (c) (if (sheetp c) (list (need (compose-space c) :y)) nil)) r))) (slot-value p 'contents))))
(defun even-needs (p l) (if (slot-value p 'equal) (let ((one (largest-needs l))) (mapcar #'(lambda (x) (declare (ignore x)) one) l)) l))
(defmethod compose-space ((p table-pane)) (let ((x (column-needs p)) (y (row-needs p))) (from-needs (more-need (add-needs x) (* (gap-of p :x) (max 0 (1- (length x))))) (more-need (add-needs y) (* (gap-of p :y) (max 0 (1- (length y))))))))
(defmethod allocate-space ((p table-pane) w h)
  (with-slots (contents align-x align-y) p
    (let* ((x (column-needs p)) (y (row-needs p)) (gx (gap-of p :x)) (gy (gap-of p :y)) (widths (share-out x (- w (* gx (max 0 (1- (length x))))))) (heights (share-out y (- h (* gy (max 0 (1- (length y))))))) (top 0))
      (mapc #'(lambda (row high)
		(let ((left 0)) (mapc #'(lambda (c wide) (if (sheetp c) (let* ((r (compose-space c)) (cw (min wide (space-requirement-max-width r))) (ch (min high (space-requirement-max-height r)))) (place-part c (+ left (aligned align-x wide cw)) (+ top (aligned align-y high ch)) cw ch))) (incf left (+ wide gx))) row widths)) (incf top (+ high gy)))
	    contents heights))))

;;; ---- round another
(defclass framing-pane (composite-pane) ()) (defun inner (p) (part-child (car (slot-value p 'contents))))
(defgeneric edges (pane))			;how much there is at its left, top, right and bottom
(defmethod compose-space ((p framing-pane))
  (multiple-value-bind (l u r d) (edges p) (let ((n (if (inner p) (compose-space (inner p)) (make-space-requirement)))) (from-needs (more-need (need n :x) (+ l r)) (more-need (need n :y) (+ u d))))))
(defmethod allocate-space ((p framing-pane) w h) (multiple-value-bind (l u r d) (edges p) (if (inner p) (place-part (inner p) l u (- w l r) (- h u d)))))
(defclass spacer-pane (framing-pane) ((thickness :initarg :thickness :initform nil)))	;the sizes it's told are those round it
(defmethod compose-space :around ((p spacer-pane)) (if (slot-value p 'wants) (let ((wants (slot-value p 'wants))) (unwind-protect (progn (setf (slot-value p 'wants) nil) (call-next-method)) (setf (slot-value p 'wants) wants))) (call-next-method)))
(defmethod edges ((p spacer-pane)) (let ((x (or (getf (slot-value p 'wants) :width) (slot-value p 'thickness) 0)) (y (or (getf (slot-value p 'wants) :height) (slot-value p 'thickness) 0))) (let ((x (space-of x p :x)) (y (space-of y p :y))) (values x y x y))))
(defclass border-pane (framing-pane) ((thickness :initarg :thickness :initform 1)))
(defmethod edges ((p border-pane)) (let ((n (space-of (slot-value p 'thickness) p :x))) (values n n n n)))
(defmethod draw-pane ((p border-pane)) (let ((n (/ (space-of (slot-value p 'thickness) p :x) 2))) (multiple-value-bind (a b c d) (bounding-rectangle* (sheet-region p)) (draw-rectangle* p (+ a n) (+ b n) (- c n) (- d n) :filled nil :line-thickness (* 2 n) :ink (role (if (trait :corner) :edge :border))))))
(defclass label-pane (framing-pane) ((label :initarg :label :initform nil) (text :initarg :text :initform nil) (place :initarg :label-position :initform :bottom)) (:default-initargs :text-style '(:interface :italic nil)))	;alone, or below or above what it's a label for
(defun label-text (p) (kernel:numbered-tr (or (slot-value p 'label) (slot-value p 'text) "")))
(defun label-size (p) (text-size (sheet-medium p) (label-text p)))
(defmethod edges ((p label-pane)) (let ((h (+ 4 (ceiling (nth-value 1 (label-size p)))))) (if (eq (slot-value p 'place) :top) (values 0 h 0 0) (values 0 0 0 h))))
(defmethod compose-space ((p label-pane)) (let ((w (+ 4 (ceiling (label-size p))))) (if (inner p) (let ((r (call-next-method))) (setf (space-requirement-width r) (max w (space-requirement-width r)) (space-requirement-max-width r) (max w (space-requirement-max-width r))) r) (multiple-value-bind (l u r d) (edges p) (declare (ignore l r)) (make-space-requirement :width w :height (+ u d))))))
(defmethod draw-pane ((p label-pane)) (multiple-value-bind (a b c d) (bounding-rectangle* (sheet-region p)) (declare (ignore c)) (if (eq (slot-value p 'place) :top) (draw-text* p (label-text p) (+ a 2) (+ b 2) :align-y :top) (draw-text* p (label-text p) (+ a 2) (- d 2) :align-y :bottom))))
(defclass restraining-pane (framing-pane) ()) (defmethod edges ((p restraining-pane)) (values 0 0 0 0))
(defun lay-out-again (p) (with-layout-changing (p) (allocate-space p (bounding-rectangle-width (sheet-region p)) (bounding-rectangle-height (sheet-region p)))))
(defmethod note-space-requirements-changed ((p restraining-pane) pane) (declare (ignore pane)) (lay-out-again p))
(defclass bboard-pane (composite-pane) ())	;where they are is their own business
(defmethod compose-space ((p bboard-pane)) (let ((w 0) (h 0)) (dolist (c (part-children p)) (let ((r (compose-space c))) (multiple-value-bind (x y) (bounding-rectangle* (place-in-parent c)) (setq w (max w (+ x (space-requirement-width r))) h (max h (+ y (space-requirement-height r))))))) (make-space-requirement :width w :min-width 0 :max-width +fill+ :height h :min-height 0 :max-height +fill+)))
(defmethod allocate-space ((p bboard-pane) w h) (declare (ignore w h)) (dolist (c (part-children p)) (let ((r (compose-space c))) (multiple-value-bind (x y) (bounding-rectangle* (place-in-parent c)) (place-part c x y (space-requirement-width r) (space-requirement-height r))))))

;;; ---- scrolling
(defclass scroller-pane (composite-pane) ((bars :initform nil) (view :initform nil)))	;BARS: (way bar) for each. VIEW: the window; or, for other panes, one with that in it
(defclass viewport-pane (composite-pane) ((x :initform 0) (y :initform 0)))
(defclass bar-part (basic-pane immediate-repainting-mixin permanent-medium-sheet-output-mixin sheet-multiple-child-mixin basic-sheet) ((way :initarg :way :initform :y) (view :initarg :view :initform nil) (shown :initform nil) (drag :initform nil)))	;VIEW: what it scrolls	;SHOWN: the state it was drawn for. DRAG: (where the button went down, in it; what the view began at; moved yet?)
(defclass window-bar-pane (immediate-sheet-input-mixin bar-part) ())	;the gadget's in gadgets.lisp
(defconstant +bar-width+ 11) (defconstant +bar-gap+ 6)
(defmethod set-contents ((p scroller-pane) contents)
  (let* ((c (car contents)) (c (if (typep c 'scroller-pane) (progn (setq contents (list (slot-value c 'view))) (car contents)) c)) (view (if (typep c 'window-stream) c (make-instance 'viewport-pane :frame (pane-frame p) :contents (list c))))) (setf (slot-value p 'contents) contents (slot-value p 'view) view) (adopt-part p view) (if (typep view 'clim-stream-pane) (setf (slot-value view 'scroller) p))))
(defmethod initialize-instance :after ((p scroller-pane) &key (scroll-bar t) (scroll-bars scroll-bar) &allow-other-keys)
  (setf (slot-value p 'bars) (mapcar #'(lambda (way) (list way (adopt-part p (make-instance 'window-bar-pane :way way :view (slot-value p 'view) :frame (pane-frame p))))) (ecase scroll-bars ((t :both) '(:y :x)) ((:vertical) '(:y)) ((:horizontal) '(:x)) ((nil) nil)))))
(defun bar (p way) (second (assoc way (slot-value p 'bars)))) (defun bar-room (p way) (if (bar p way) (+ +bar-width+ +bar-gap+) 0))
(defmethod compose-space ((p scroller-pane))
  (let ((r (compose-space (slot-value p 'view)))) (flet ((loose (need way) (more-need (if (bar p way) (list (first need) (min 20 (first need)) (third need)) need) (bar-room p (other-way way))))) (from-needs (loose (need r :x) :x) (loose (need r :y) :y)))))
(defmethod allocate-space ((p scroller-pane) w h)
  (let* ((left (bar-room p :y)) (low (bar-room p :x)) (right (trait :bars)) (at (if right 0 left))) (place-part (slot-value p 'view) at 0 (- w left) (- h low)) (if (bar p :y) (place-part (bar p :y) (if right (- w +bar-width+) 0) 0 +bar-width+ (- h low))) (if (bar p :x) (place-part (bar p :x) at (- h +bar-width+) (- w left) +bar-width+))))
(defmethod compose-space ((p viewport-pane)) (let ((r (compose-space (inner p)))) (from-needs (need r :x) (need r :y))))
(defun inner-size (p) (multiple-value-bind (w h) (bounding-rectangle-size (sheet-region p)) (let ((r (compose-space (inner p)))) (values (max w (space-requirement-width r)) (max h (space-requirement-height r))))))
(defmethod allocate-space ((p viewport-pane) w h) (multiple-value-bind (iw ih) (inner-size p) (with-slots (x y) p (setf x (max 0 (min x (- iw w))) y (max 0 (min y (- ih h)))) (place-part (inner p) (- x) (- y) iw ih))))
(defgeneric scroll-state (view way)		;where what's in it begins and ends, and what's to be seen
  (:method ((s window-stream) way)
    (multiple-value-bind (a b c d) (bounding-rectangle* (sheet-region s))
      (multiple-value-bind (p q r u) (bounding-rectangle* (stream-output-history s)) (if (eq way :x) (values (min (- (window-edge s)) p) (max r 0) a c) (values (min (- (window-edge s)) q) (max u (if (stream-text-cursor s) (+ (slot-value s 'y) (stream-line-height s)) 0)) b d)))))
  (:method ((p viewport-pane) way) (multiple-value-bind (iw ih) (inner-size p) (multiple-value-bind (w h) (bounding-rectangle-size (sheet-region p)) (with-slots (x y) p (if (eq way :x) (values 0 iw x (+ x w)) (values 0 ih y (+ y h))))))))
(defgeneric line-of (view way) (:method (view way) (if (typep view 'window-stream) (if (eq way :y) (+ (stream-line-height view) (stream-vertical-spacing view)) (stream-character-width view #\Space)) 16)))
(defun scroll-limit (view way at) (multiple-value-bind (low high from to) (scroll-state view way) (let ((most (if (typep view 'window-stream) (if (eq way :y) (- high (line-of view way)) (- high (- to from))) (- high (- to from))))) (max low (min at (max low from most))))))	;a window's last line can go to its top
(defgeneric scroll-extent (pane x y)
  (:method ((s window-stream) x y) (with-sheets-held (let ((x (round (scroll-limit s :x x))) (y (round (scroll-limit s :y y)))) (set-window-viewport-position s x y))) (medium-force-output s) nil)
  (:method ((p viewport-pane) nx ny)
    (with-sheets-held (let ((nx (round (scroll-limit p :x nx))) (ny (round (scroll-limit p :y ny)))) (with-slots (x y) p (if (and (= x nx) (= y ny)) nil (multiple-value-bind (w h) (inner-size p) (setf x nx y ny) (place-part (inner p) (- x) (- y) w h) (show-bars p)))))) (medium-force-output p) nil))
(defun scroll-one-way (view way at) (multiple-value-bind (a b x) (scroll-state view (other-way way)) (declare (ignore a b)) (if (eq way :x) (scroll-extent view at x) (scroll-extent view x at))))
(defgeneric pane-scroller (pane) (:method (p) (let ((parent (sheet-parent p))) (if (typep parent 'viewport-pane) (setq parent (sheet-parent parent))) (if (typep parent 'scroller-pane) parent nil))))
(defgeneric pane-viewport (pane) (:method (p) (let ((s (pane-scroller p))) (if s (slot-value s 'view) nil)))) (defgeneric pane-viewport-region (pane) (:method (p) (if (or (typep p 'window-stream) (null (pane-viewport p))) (sheet-region p) (let ((v (pane-viewport p))) (untransform-region (sheet-transformation p) (sheet-region v))))))
(defun show-bars (view)				;as things are now
  (let ((p (pane-scroller view))) (if p (dolist (b (slot-value p 'bars)) (if (equal (slot-value (second b) 'shown) (multiple-value-list (scroll-state view (first b)))) nil (repaint-place (second b)))))))

;;; ---- a scroll bar: boxes at both ends, between them the shaded part shows how much of it all is to be seen
(defmethod compose-space ((b bar-part)) (if (eq (slot-value b 'way) :x) (make-space-requirement :width 60 :min-width 20 :max-width +fill+ :height +bar-width+) (make-space-requirement :height 60 :min-height 20 :max-height +fill+ :width +bar-width+)))
(defun bar-parts (b state)			;where its middle begins and how long that is; and the same for the shaded part, all along it
  (destructuring-bind (low high from to) state
    (let* ((long (if (eq (slot-value b 'way) :x) (bounding-rectangle-width b) (bounding-rectangle-height b))) (start +bar-width+) (room (max 1 (- long (* 2 +bar-width+)))) (low (min low from)) (high (max high to)) (all (max 1 (- high low))) (size (max 6 (min room (* room (/ (- to from) all)))))) (values start room (+ start (min (- room size) (* room (/ (- from low) all)))) size))))
(defmethod repaint-sheet ((b bar-part) region)
  (declare (ignore region))
  (with-slots (way view shown) b
    (setf shown (multiple-value-list (scroll-state view way)))
    (multiple-value-bind (w h) (bounding-rectangle-size b)
      (multiple-value-bind (start room at size) (bar-parts b shown)
	(let ((n +bar-width+))
	  (draw-rectangle* b 0 0 w h :ink +background-ink+)
	  (if (trait :corner) (soft-bar b at size room n)
	  (flet ((box (from to ink) (let ((from (+ (round from) 1/2)) (to (- (round to) 1/2))) (multiple-value-bind (x1 y1 x2 y2) (if (eq way :x) (values from 1/2 to (- n 1/2)) (values 1/2 from (- n 1/2) to)) (if ink (draw-rectangle* b x1 y1 x2 y2 :ink ink)) (draw-rectangle* b x1 y1 x2 y2 :filled nil :ink (role :border)))))) (box 0 (+ start room n) nil) (box at (+ at size) (role :thumb)) (box 0 n +background-ink+) (box (+ start room) (+ start room n) +background-ink+))))))))
(defun along (b e) (if (eq (slot-value b 'way) :x) (pointer-event-x e) (pointer-event-y e)))
(defun bar-place (b at)				;:FIRST, :LAST, :SHADED or :ELSEWHERE
  (multiple-value-bind (start room from size) (bar-parts b (slot-value b 'shown)) (cond ((< at start) :first) ((>= at (+ start room)) :last) ((and (<= from at) (< at (+ from size))) :shaded) (t :elsewhere))))
(defmethod handle-event ((b bar-part) (e pointer-button-press-event))
  (with-slots (view way drag shown) b
    (let* ((at (along b e)) (button (pointer-event-button e)) (place (bar-place b at)))
      (destructuring-bind (low high from to) shown
	(let ((line (line-of view way)) (page (- to from)))
	  (case place
	    ((:first) (cond ((eql button +pointer-left-button+) (bar-to b (- from line) :line-up)) ((eql button +pointer-middle-button+) (bar-to b low :top)) (t (bar-to b (- from (- page line)) :page-up)))) ((:last) (cond ((eql button +pointer-left-button+) (bar-to b (+ from line) :line-down)) ((eql button +pointer-middle-button+) (bar-to b (- high page) :bottom)) (t (bar-to b (+ from (- page line)) :page-down))))
	    (t (if (eql button +pointer-middle-button+) (to-proportion b at)) (setf drag (list at (nth 2 shown) (eql button +pointer-middle-button+) place)))))))))
(defgeneric bar-to (bar at how)			;HOW: what was done to it. AT :DRAGGED, the dragging's over
  (:method ((b window-bar-pane) at how) (declare (ignore how)) (if at (scroll-one-way (slot-value b 'view) (slot-value b 'way) at))))
(defgeneric bar-amount (bar along) (:method (b along) (declare (ignore b)) along))	;how much of what it shows is that much of it: a window's bar is as long as the window
(defun to-proportion (b at) (with-slots (view way shown) b (destructuring-bind (low high from to) shown (declare (ignore from to)) (multiple-value-bind (start room) (bar-parts b shown) (bar-to b (+ low (* (/ (- at start) room) (- high low))) :drag)))))
(defmethod handle-event ((b bar-part) (e pointer-motion-event))
  (with-slots (view way drag shown) b
    (show-pointer-help b e)
    (if drag
	(destructuring-bind (down from moved place) drag
	  (if (and (not moved) (eq place :shaded) (> (abs (- (along b e) down)) 2)) (setf moved t (third drag) t))
	  (if moved (destructuring-bind (low high now to) shown (multiple-value-bind (start room) (bar-parts b shown) (declare (ignore start)) (bar-to b (+ from (* (/ (- (along b e) down) room) (- (max high (+ low (- to now))) low))) :drag))))))))
(defmethod handle-event ((b bar-part) (e pointer-button-release-event))
  (with-slots (view way drag shown) b
    (if drag (destructuring-bind (down from moved place) drag (declare (ignore place)) (setf drag nil) (if moved (bar-to b nil :dragged) (bar-to b (+ from (* (if (eql (pointer-event-button e) +pointer-left-button+) 1 -1) (bar-amount b down))) :to))))))	;the bar's as long as the window: what's beside the pointer goes to the top, or the top to it
(defgeneric pointer-help (sheet x y)		;what the buttons do there: (button text) for each; ours
  (:method (s x y) (declare (ignore s x y)) nil)
  (:method ((b bar-part) x y)
    (let* ((down (eq (slot-value b 'way) :y)) (at (if down y x)))
      (case (if (slot-value b 'shown) (bar-place b at) nil)
	((nil) nil) ((:first) (list (list :left (if down "Back a line" "Back a character")) '(:middle "To the beginning") '(:right "Back a page"))) ((:last) (list (list :left (if down "On a line" "On a character")) '(:middle "To the end") '(:right "On a page")))
	(t (list (list :left (if down "This line to the top, or drag" "This to the left edge, or drag")) '(:middle "To this part of it all") (list :right (if down "The top line to here" "The left edge to here"))))))))
(defgeneric show-pointer-help (sheet event) (:method (s e) (declare (ignore s e)) nil))
(defmethod dispatch-event ((s window-stream) (e pointer-scroll-event)) (scroll-by s e)) (defmethod dispatch-event ((s composite-pane) (e pointer-scroll-event)) (scroll-by s e)) (defmethod dispatch-event ((s window-bar-pane) (e pointer-scroll-event)) (scroll-by (slot-value s 'view) e))
(defun scroll-by (s e)				;the wheel: whatever it's in that can be scrolled
  (let ((view (do ((s s (sheet-parent s))) ((or (null s) (typep s 'viewport-pane) (and (typep s 'window-stream) (pane-scroller s))) s))))
    (if view (multiple-value-bind (a b x) (scroll-state view :x) (declare (ignore a b)) (multiple-value-bind (a b y) (scroll-state view :y) (declare (ignore a b)) (scroll-extent view (+ x (* 3 (pointer-event-delta-x e) (line-of view :x))) (- y (* 3 (pointer-event-delta-y e) (line-of view :y)))))))))

;;; ---- windows
(defclass clim-stream-pane (basic-pane window-stream)
  ((display-function :initarg :display-function :initform nil) (display-time :initarg :display-time :initform nil) (incremental :initarg :incremental-redisplay :initform nil) (scroller :initform nil :reader pane-scroller) (needs-display :initform t)))
(defclass interactor-pane (clim-stream-pane) ()) (defclass application-pane (clim-stream-pane) () (:default-initargs :display-time :command-loop))
(defclass command-menu-pane (clim-stream-pane) () (:default-initargs :text-style '(:interface nil nil) :display-time :command-loop :incremental-redisplay t :display-function 'display-command-menu :end-of-line-action :allow :end-of-page-action :allow))
(defclass title-pane (clim-stream-pane) () (:default-initargs :text-style '(:interface nil nil) :display-time t :display-function 'display-title :end-of-line-action :allow :end-of-page-action :allow)) (defclass pointer-documentation-pane (clim-stream-pane) ((help :initform nil) (about :initform nil)) (:default-initargs :end-of-line-action :allow :end-of-page-action :allow))
(defmethod initialize-instance :after ((s clim-stream-pane) &key (text-cursor t) &allow-other-keys) (if (or (null text-cursor) (typep s '(or command-menu-pane title-pane pointer-documentation-pane))) (setf (stream-text-cursor s) nil))
  (let ((e (window-edge s))) (if (= e 0) nil (setf (slot-value s 'region) (make-bounding-rectangle (- e) (- e) 100 100)))))
(defmethod window-edge ((s clim-stream-pane)) 3) (defmethod window-edge ((s pointer-documentation-pane)) 0)
(defun call-display-function (s) (let ((f (slot-value s 'display-function))) (if f (if (consp f) (apply (car f) (pane-frame s) s (cdr f)) (funcall f (pane-frame s) s)))))
(defmethod compose-space ((s clim-stream-pane))
  (let* ((wants (slot-value s 'wants)) (computed (some #'(lambda (k) (eq (getf wants k) :compute)) *size-options*)) (lines (typecase s (title-pane 1) (pointer-documentation-pane 2) (t nil))))
    (cond (computed (let ((r (let ((*application-frame* (or (pane-frame s) *application-frame*))) (invoke-with-output-to-output-record s #'(lambda (s r) (declare (ignore r)) (call-display-function s)) 'standard-sequence-output-record))))
		      (multiple-value-bind (a b c d) (bounding-rectangle* r) (declare (ignore a b)) (let ((w (+ (ceiling c) (* 2 (window-edge s)))) (h (+ (ceiling d) (* 2 (window-edge s))))) (flet ((most (n key) (if (eq (getf wants key) :compute) n +fill+))) (make-space-requirement :width w :min-width 1 :max-width (most w :width) :height h :min-height 1 :max-height (most h :height)))))))
	  (lines (let ((h (ceiling (+ 2 (* 2 (window-edge s)) (* lines (stream-line-height s)) (* (1- lines) (stream-vertical-spacing s)))))) (make-space-requirement :width 300 :min-width 1 :max-width +fill+ :height h))) (t (make-space-requirement :width 300 :min-width 1 :max-width +fill+ :height 100 :min-height 1 :max-height +fill+)))))
(defmethod note-window-scrolled ((s clim-stream-pane)) (show-bars s))
(defmethod note-output-shown ((s clim-stream-pane)) (if (and (pane-scroller s) (sheet-parent s)) (show-bars s)))
(defun make-clim-stream-pane (&rest options &key (type 'clim-stream-pane) label (scroll-bars :vertical) (borders nil) &allow-other-keys)	;the second value: the window itself
  (let* ((s (apply #'make-pane type (without-options options :type :label :scroll-bars :borders))) (outer s))
    (if scroll-bars (setq outer (make-pane 'scroller-pane :scroll-bars scroll-bars :contents (list outer)))) (if label (setq outer (make-pane 'label-pane :label label :contents (list outer)))) (if borders (setq outer (make-pane 'border-pane :thickness (if (realp borders) borders 1) :contents (list (make-pane 'spacer-pane :thickness 3 :contents (list outer)))))) (values outer s)))
(defun make-clim-interactor-pane (&rest options) (apply #'make-clim-stream-pane :type 'interactor-pane options)) (defun make-clim-application-pane (&rest options) (apply #'make-clim-stream-pane :type 'application-pane (if (eq (getf options :scroll-bars :none) :none) (list* :scroll-bars t options) options)))
