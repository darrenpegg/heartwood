;;; -*- Mode: Lisp; Package: CLIM -*-
;;; Menus: chapter 25 of the CLIM 2 specification, from which this was written, and the menu of what may be done with a presentation (23.7).
;;; A menu comes up with its default item under the pointer, and goes away when one's chosen, when the pointer leaves it, or at Escape or Control-C. The arrow keys and Return choose too
(in-package "CLIM")

;;; ---- items
(define-presentation-type menu-item ())
(define-presentation-method presentation-typep (object (type menu-item)) (declare (ignore object)) t)
(define-presentation-method present (object (type menu-item) stream (view t) &key) (print-menu-item object stream))
(defun menu-item-display (item) (if (consp item) (car item) item))
(defun menu-item-options (item) (if (and (consp item) (listp (cdr item))) (cdr item) nil))
(defun menu-item-value (item) (cond ((atom item) item) ((listp (cdr item)) (getf (cdr item) :value (car item))) (t (cdr item))))
(defun print-menu-item (item &optional (stream *standard-output*)) (let ((style (getf (menu-item-options item) :style))) (if style (with-text-style (stream (parse-text-style style)) (princ (kernel:tr-if-known (menu-item-display item)) stream)) (princ (kernel:tr-if-known (menu-item-display item)) stream))))
(defun can-be-chosen-p (item) (let ((o (menu-item-options item))) (and (getf o :active t) (eq (getf o :type :item) :item))))
(define-presentation-translator choose-item (menu-item menu-item global-command-table :gesture t :tester-definitive t :menu nil
							:pointer-documentation ((object &key stream) (let ((d (getf (menu-item-options object) :documentation))) (princ (kernel:tr-if-known (or d (menu-item-display object))) stream))))
    (object) object)

(defun draw-standard-menu (stream presentation-type items default-item &key (item-printer #'print-menu-item) max-width max-height n-rows n-columns inter-column-spacing inter-row-spacing (cell-align-x :left) (cell-align-y :top))	;returns the presentation of the default item
  (let* ((s (window-of stream)) (default nil) (lines nil) (told (if (typep s 'menu-window) (setf (slot-value s 'wide) (not (or n-rows n-columns max-width))))) (n (length items)) (high (* n (+ (stream-line-height s) (stream-vertical-spacing s)))) (one (not (or n-rows n-columns max-width (and max-height (> high max-height)))))
	 (list (formatting-item-list (s :max-width max-width :max-height max-height :n-rows n-rows :n-columns (if one 1 n-columns) :x-spacing (or inter-column-spacing '(2 :character)) :y-spacing (or inter-row-spacing (stream-vertical-spacing s)) :move-cursor nil)
		 (map nil #'(lambda (item)
			      (let ((o (menu-item-options item)))
				(if (member (getf o :type) '(:separator :divider)) (push (formatting-cell (s :align-y :center :min-height 7) (draw-line* s 0 0 1 0)) lines)
				    (formatting-cell (s :align-x cell-align-x :align-y cell-align-y)
				      (cond ((can-be-chosen-p item) (let ((p (with-output-as-presentation (s item presentation-type :single-box t) (funcall item-printer item s) (if (getf o :items) (write-string " ▸" s))))) (if (eql item default-item) (setq default p))))
					    ((eq (getf o :type) :label) (funcall item-printer item s)) (t (with-drawing-options (s :ink (role :disabled)) (funcall item-printer item s))))))))
		      items))))
    (dolist (c lines)				;as wide as what's above and below it
      (multiple-value-bind (a b x d) (bounding-rectangle* c)
	(let ((right x)) (map-over-item-list-cells #'(lambda (k) (if (or one (< (abs (- (bounding-rectangle-min-x k) a)) 1)) (setq right (max right (bounding-rectangle-max-x k))))) list) (draw-line* s a (/ (+ b d) 2) right (/ (+ b d) 2) :ink (role (if (trait :corner) :faint-rule :foreground))))))
    default))

;;; ---- windows for them
(defclass menu-window (window-stream) ((leaves :initform nil) (under :initform nil) (wide :initform nil)) (:default-initargs :default-text-style (make-text-style :interface :roman :normal) :background (role :panel) :end-of-page-action :allow :end-of-line-action :allow))	;LEAVES: a tag to throw to when the pointer does. UNDER: a picture of what it covers, in skins with shadows. WIDE: its items are all below each other
(defclass question-window (menu-window) ())	;one that waits for its answer wherever the pointer goes
(defmethod handle-event ((s question-window) (e pointer-exit-event)) nil)
(defmethod handle-event ((s menu-window) (e pointer-exit-event)) (let ((tag (slot-value s 'leaves))) (if tag (throw tag nil))))
(defun graft-for (associated-window)
  (let ((s (cond ((sheetp associated-window) associated-window) ((typep associated-window 'kernel::stream) (kernel::stream-owner associated-window)) ((typep associated-window 'application-frame) (frame-top-level-sheet associated-window)) ((sheetp *standard-output*) *standard-output*) ((typep *standard-output* 'kernel::stream) (kernel::stream-owner *standard-output*)) (t nil)))) (or (and s (graft s)) (find-graft))))
(defun make-menu-window (associated-window &optional (class 'menu-window))	;not to be seen yet
  (let* ((g (graft-for associated-window)) (s (make-instance class :region (make-bounding-rectangle 0 0 (graft-width g) (graft-height g))))) (setf (sheet-enabled-p s) nil (stream-text-cursor s) nil) (sheet-adopt-child g s) (if (trait :corner) (setf (slot-value s 'vertical-spacing) 6)) s))
(defun fit-and-show (s x y &optional under)	;round what's on it. X, Y: the graft's, for the middle of UNDER, a record on it, or its corner. NIL: where the pointer is
  (let* ((g (graft s)) (h (stream-output-history s)) (n (shadow-room)) (margin (if (trait :corner) (+ n 13) 6)))
    (stream-close-text-output-record s)
    (multiple-value-bind (a b c d) (bounding-rectangle* h)
      (let* ((a (- (floor a) margin)) (b (- (floor b) margin)) (c (+ (ceiling c) margin)) (d (+ (ceiling d) margin)) (w (- c a)) (high (- d b)))
	(if (trait :corner) nil (with-output-recording-options (s :draw nil) (draw-rectangle* s (+ a 1) (+ b 1) (- c 1) (- d 1) :filled nil :line-thickness 2 :ink (role :edge))))
	(multiple-value-bind (px py) (pointer-position (port-pointer (port s)))
	  (multiple-value-bind (mx my) (if under (multiple-value-bind (p q r u) (bounding-rectangle* under) (values (/ (+ p r) 2) (/ (+ q u) 2))) (values (+ a n (if x 0 3)) (+ b n (if y 0 3))))
	    (flet ((within (at size all) (round (max 0 (min at (- all size))))))
	      (let ((left (within (- (or x px) (- mx a)) w (graft-width g))) (top (within (- (or y py) (- my b)) high (graft-height g)))) (setf (sheet-transformation s) (make-translation-transformation (- left a) (- top b)) (sheet-region s) (make-bounding-rectangle a b c d)) (keep-under s left top w high)))))
	(with-sheets-held (setf (sheet-enabled-p s) t) (raise-sheet s) (push s (slot-value (port s) 'popups))) (medium-force-output s) (look-under (port s)))) s))
(defun dismiss-popups (port)			;whoever waits for a choice from one gets none
  (dolist (s (slot-value port 'popups)) (tell-pointer port 'pointer-exit-event s 0 0 0)))
(defgeneric nothing-pointed-at (documentation) (:method (d) (declare (ignore d)) nil))	;for where it's said what the buttons do
(defun put-away (s) (let-go-under s) (let ((g (graft s))) (when g (let ((p (port s))) (setf (slot-value p 'popups) (remove s (slot-value p 'popups)) (sheet-enabled-p s) nil) (sheet-disown-child g s) (give-focus-back p (list s) nil) (show-screen) (look-under p)))))
(defun invoke-with-menu (associated-window continuation deexpose) (let ((s (make-menu-window associated-window))) (unwind-protect (funcall continuation s) (if deexpose (put-away s)))))
(defmacro with-menu ((menu &optional associated-window &key (deexpose t)) &body body) `(invoke-with-menu ,associated-window #'(lambda (,menu) ,@body) ,deexpose))

;;; ---- choosing
(defun step-highlight (s by)			;from the item that's lit to one further on, or back
  (let* ((l nil) (now (slot-value s 'highlighted))) (labels ((look (r) (dolist (k (output-record-children r)) (if (presentationp k) (push k l) (look k))))) (look (stream-output-history s))) (setq l (nreverse l))
    (if l (let ((i (position now l))) (set-highlighted-presentation s (nth (if i (mod (+ i by) (length l)) (if (> by 0) 0 (1- (length l)))) l))))))
(defgeneric menu-choose-from-drawer (menu type drawer &key x-position y-position cache unique-id id-test cache-value cache-test leave-menu-visible default-presentation pointer-documentation)
  (:method ((s menu-window) type drawer &key x-position y-position cache unique-id id-test cache-value cache-test leave-menu-visible default-presentation pointer-documentation)
    (declare (ignore cache unique-id id-test cache-value cache-test))
    (let* ((drawn (funcall drawer s type)) (tag (list nil)) (*pointer-documentation-output* (or pointer-documentation *pointer-documentation-output*)))
      (nothing-pointed-at *pointer-documentation-output*)
      (fit-and-show s x-position y-position (or default-presentation (if (presentationp drawn) drawn nil)))
      (unwind-protect
	   (catch tag
	     (setf (slot-value s 'leaves) tag)
	     (with-input-focus (s)
	       (handler-bind ((abort-gesture #'(lambda (c) (declare (ignore c)) (throw tag nil))))
		 (with-input-context (type :override t) (object of event)
		     (loop
		       (let* ((g (stream-read-gesture s)) (key (cond ((characterp g) (same-key-name g)) ((typep g 'keyboard-event) (keyboard-event-key-name g)) (t nil))))
			 (case key ((:escape) (throw tag nil)) ((:down) (step-highlight s 1)) ((:up) (step-highlight s -1)) ((:return :space) (let ((p (slot-value s 'highlighted))) (if p (throw tag (values (presentation-object p) g))))))))
		   (t (values object event))))))
	(setf (slot-value s 'leaves) nil) (if leave-menu-visible nil (put-away s))))))
(defun menu-of-items (associated-window items x y default-item label default-style presentation-type printer options documentation)	;three values, or NIL
  (let ((shown (make-menu-window associated-window)) (s nil))
    (multiple-value-bind (item event)
	(menu-choose-from-drawer shown 'menu-item
	  #'(lambda (stream type)
	      (setq s stream)
	      (flet ((draw () (apply #'draw-standard-menu stream type items default-item :item-printer (cond (presentation-type #'(lambda (item s) (present item presentation-type :stream s :sensitive nil))) (printer printer) (t #'print-menu-item)) options)))
		(when label
		  (if (consp label) (with-text-style (stream (parse-text-style (getf (cdr label) :text-style))) (princ (car label) stream)) (with-text-face (stream :bold) (princ label stream))) (terpri stream) (stream-increment-cursor-position stream 0 5))
		(prog1 (if default-style (with-text-style (stream (parse-text-style default-style)) (draw)) (draw))
		  (if label (multiple-value-bind (a b c) (bounding-rectangle* (stream-output-history stream)) (declare (ignore b)) (let ((y (+ (stream-line-height stream) (stream-vertical-spacing stream) 1))) (draw-line* stream a y c y)))))))
	  :x-position x :y-position y :leave-menu-visible t :pointer-documentation documentation)
      (unwind-protect
	   (cond ((null event) nil)
		 ((getf (menu-item-options item) :items)	;another, beside it
		  (multiple-value-bind (p q r u) (bounding-rectangle* (or (slot-value s 'highlighted) (stream-output-history s))) (declare (ignore p u))
		    (multiple-value-bind (x y) (transform-position (sheet-native-transformation s) r q) (menu-of-items s (getf (menu-item-options item) :items) (+ x 4) (- y 6) nil nil default-style presentation-type printer (without-options options :n-rows :n-columns) documentation))))
		 (t (values (menu-item-value item) item event)))
	(put-away shown)))))
(defgeneric menu-choose (items &key associated-window printer presentation-type default-item default-style label cache unique-id id-test cache-value cache-test max-width max-height n-rows n-columns x-spacing y-spacing cell-align-x cell-align-y pointer-documentation)
  (:method (items &key associated-window printer presentation-type default-item default-style label cache unique-id id-test cache-value cache-test max-width max-height n-rows n-columns x-spacing y-spacing (cell-align-x :left) (cell-align-y :top) pointer-documentation)
    (declare (ignore cache unique-id id-test cache-value cache-test))	;it takes a few milliseconds to draw one: there's nothing to be gained
    (menu-of-items associated-window items nil nil default-item label default-style presentation-type printer
      (list :max-width max-width :max-height (or max-height (- (graft-height (graft-for associated-window)) 40)) :n-rows n-rows :n-columns n-columns :inter-column-spacing x-spacing :inter-row-spacing y-spacing :cell-align-x cell-align-x :cell-align-y cell-align-y) pointer-documentation)))

;;; ---- a question in the middle of the screen, that has to be answered
(defun ask-in-the-middle (associated-window lines items &key (show #'identity))	;ITEMS: a menu's. LINES: what's said above them, the first in bold. Escape's the last one, and so's an item's first letter that item. SHOW's given its window
  (let ((s (make-menu-window associated-window 'question-window)) (io nil) (tag (list nil)))
    (setq io (kernel:behind s))
    (unwind-protect
	 (progn
	   (with-text-face (s :bold) (write-line (first lines) io)) (with-drawing-options (s :ink (role :warning)) (dolist (l (rest lines)) (write-line l io))) (terpri io)
	   (draw-standard-menu s 'menu-item items nil :item-printer #'print-menu-item :n-rows 1 :inter-column-spacing '(4 :character))
	   (let ((g (graft s))) (multiple-value-bind (a b c d) (bounding-rectangle* (stream-output-history s)) (fit-and-show s (- (/ (graft-width g) 2) (/ (- c a) 2)) (- (* 0.4 (graft-height g)) (/ (- d b) 2)))))
	   (funcall show s)
	   (catch tag
	     (with-input-focus (s)
	       (handler-bind ((abort-gesture #'(lambda (c) (declare (ignore c)) (throw tag (menu-item-value (car (last items)))))))
		 (with-input-context ('menu-item :override t) (object)
		     (loop
		       (let* ((g (stream-read-gesture s)) (key (cond ((characterp g) (same-key-name g)) ((typep g 'keyboard-event) (keyboard-event-key-name g)) (t nil)))
			      (named (and (characterp g) (find-if #'(lambda (i) (char-equal g (char (string (menu-item-display i)) 0))) items))))
			 (cond (named (throw tag (menu-item-value named))) ((eq key :escape) (throw tag (menu-item-value (car (last items))))) ((member key '(:right :down :tab)) (step-highlight s 1)) ((member key '(:left :up)) (step-highlight s -1))
			       ((member key '(:return :space)) (let ((p (slot-value s 'highlighted))) (if p (throw tag (menu-item-value (presentation-object p)))))))))
		   (t (menu-item-value object)))))))
      (put-away s))))

;;; ---- what may be done with a presentation
(defun call-presentation-menu (presentation input-context frame window x y &key (for-menu t) label)
  (let* ((l (find-applicable-translators presentation input-context frame window x y :for-menu for-menu)) (items nil))
    (dolist (f l)
      (destructuring-bind (translator p context-type tag) f
	(declare (ignore tag)) (let ((text (with-output-to-string (s) (document-presentation-translator translator p context-type frame nil window x y :stream s)))) (if (find text items :key #'car :test #'string=) nil (push (list text :value f) items)))))
    (if (null items) nil
	(multiple-value-bind (f item event) (menu-choose (nreverse items) :associated-window window :label label)
	  (declare (ignore item)) (if event (destructuring-bind (translator p context-type tag) f (multiple-value-bind (object type options) (call-presentation-translator translator p context-type frame event window x y) (if (translator-action translator) nil (throw tag (list object (or type (translator-to-type translator) context-type) event options))))))))))
(define-presentation-action presentation-menu (t nil global-command-table :gesture :menu :menu nil :documentation "Menu"
						 :tester ((object &key presentation frame window x y) (declare (ignore object)) (find-applicable-translators presentation *input-context* frame window x y :for-menu t :fastp t)))
    (object &key presentation frame window x y) (call-presentation-menu presentation *input-context* frame window x y :label (let ((text (present-to-string object (presentation-type presentation)))) (if (> (length text) 40) (concatenate 'string (subseq text 0 38) "...") text))))
