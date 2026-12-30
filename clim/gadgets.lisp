;;; -*- Mode: Lisp; Package: CLIM -*-
;;; Gadgets: chapter 30 of the CLIM 2 specification, from which this was written.
;;; Buttons, choices, sliders, scroll bars and places to type in. Their events go to the process that runs the frame, whatever it's reading at the time, and their callbacks are called there. One may stand in a window's output too: then its place is a record's, and it goes when that does
(in-package "CLIM")

;;; ---- what they're made of
(define-protocol-class gadget (pane) gadgetp)
(defmacro define-gadget-class (name above slots &rest more)	;SLOTS: (name reader settable) for each, the initarg being the name
  `(progn (defclass ,name ,above ,(mapcar #'(lambda (s) (destructuring-bind (slot reader &optional settable (initform nil)) s (declare (ignore settable)) `(,slot :initarg ,(intern (symbol-name slot) "KEYWORD") :initform ,initform ,@(if reader `(:reader ,reader) nil)))) slots) ,@more)
	  ,@(mapcan #'(lambda (s) (destructuring-bind (slot reader &optional settable initform) s (declare (ignore initform)) (if settable `((defgeneric (setf ,reader) (new gadget) (:method (new (g ,name)) (setf (slot-value g ',slot) new) (looks-otherwise g ,(eq settable :size)) new))) nil))) slots)))
(defgeneric looks-otherwise (gadget resized) (:method (g resized) (if (and resized (sheet-parent g)) (note-space-requirements-changed (sheet-parent g) g)) (show-again g)))
(defun show-again (g) (when (sheet-parent g) (repaint-place g) (medium-force-output g)) nil)
(define-gadget-class standard-gadget (gadget basic-pane) ((id gadget-id) (client gadget-client) (armed-callback gadget-armed-callback) (disarmed-callback gadget-disarmed-callback) (active nil nil t)) (:default-initargs :text-style '(:interface nil nil)))
(defgeneric (setf gadget-id) (id gadget) (:method (new (g standard-gadget)) (setf (slot-value g 'id) new))) (defgeneric (setf gadget-client) (client gadget) (:method (new (g standard-gadget)) (setf (slot-value g 'client) new)))
(defmethod initialize-instance :after ((g standard-gadget) &key parent &allow-other-keys) (if parent (set-contents parent (append (slot-value parent 'contents) (list g)))))
(defmacro define-callbacks (&rest l)		;(name class reader argument ...): it calls the function that READER gives, if there is one, with the gadget and the ARGUMENTS
  `(progn ,@(mapcar #'(lambda (d) (destructuring-bind (name class reader &rest arguments) d `(defgeneric ,name (gadget client gadget-id ,@arguments) (:method ((g ,class) client id ,@arguments) (declare (ignore client id)) (let ((f (,reader g))) (if f (funcall f g ,@arguments))))))) l)))
(define-callbacks (armed-callback standard-gadget gadget-armed-callback) (disarmed-callback standard-gadget gadget-disarmed-callback))
(defmacro call-back (name gadget &rest arguments) (let ((g (gensym))) `(let ((,g ,gadget)) (,name ,g (gadget-client ,g) (gadget-id ,g) ,@arguments))))
(defgeneric note-gadget-activated (client gadget) (:method (c g) (declare (ignore c g)) nil)) (defgeneric note-gadget-deactivated (client gadget) (:method (c g) (declare (ignore c g)) nil))
(defgeneric activate-gadget (gadget) (:method ((g standard-gadget)) (if (slot-value g 'active) nil (progn (setf (slot-value g 'active) t) (show-again g) (note-gadget-activated (gadget-client g) g))) nil))
(defgeneric deactivate-gadget (gadget) (:method ((g standard-gadget)) (if (slot-value g 'active) (progn (setf (slot-value g 'active) nil) (show-again g) (note-gadget-deactivated (gadget-client g) g))) nil))

(define-gadget-class value-gadget (standard-gadget) ((value nil) (value-changed-callback gadget-value-changed-callback)))
(define-callbacks (value-changed-callback value-gadget gadget-value-changed-callback value))
(defgeneric gadget-value (gadget) (:method ((g value-gadget)) (slot-value g 'value)))
(defgeneric set-value (gadget value) (:method ((g value-gadget) new) (setf (slot-value g 'value) new) (show-again g)))	;what's behind the next one
(defgeneric (setf gadget-value) (value gadget &key invoke-callback) (:method (new (g value-gadget) &key invoke-callback) (set-value g new) (if invoke-callback (call-back value-changed-callback g (gadget-value g))) new))
(define-gadget-class action-gadget (standard-gadget) ((activate-callback gadget-activate-callback)))
(define-callbacks (activate-callback action-gadget gadget-activate-callback))
(define-gadget-class oriented-gadget () ((orientation gadget-orientation nil :horizontal)))
(define-gadget-class labelled-gadget () ((label gadget-label :size "") (align-x gadget-label-align-x :size :center) (align-y gadget-label-align-y :size :center) (label-text-style gadget-label-text-style :size)))
(define-gadget-class range-gadget-mixin () ((min-value gadget-min-value t 0) (max-value gadget-max-value t 1)))
(defun in-range (g n) (max (gadget-min-value g) (min n (gadget-max-value g))))

(defclass gadget-sheet (immediate-repainting-mixin permanent-medium-sheet-output-mixin standard-sheet-input-mixin sheet-multiple-child-mixin basic-sheet) ())
(defun gadget-ink (g) (if (slot-value g 'active) +foreground-ink+ (role :disabled)))
(defmacro with-gadget-style ((g) &body body) (let ((x (gensym))) `(let ((,x ,g)) (with-text-style (,x (or (gadget-label-text-style ,x) '(nil nil nil))) ,@body))))
(defun label-room (g) (with-gadget-style (g) (multiple-value-bind (w h) (text-size (medium-of g) (kernel:tr-if-known (gadget-label g))) (values (ceiling w) (ceiling h)))))
(defun draw-label (g left top right bottom ink)
  (let ((ax (gadget-label-align-x g)) (ay (gadget-label-align-y g))) (with-gadget-style (g) (draw-text* g (kernel:tr-if-known (gadget-label g)) (ecase ax ((:left) left) ((:center) (/ (+ left right) 2)) ((:right) right)) (ecase ay ((:top) top) ((:center) (/ (+ top bottom) 2)) ((:bottom) bottom)) :align-x ax :align-y ay :ink ink))))
(defun in-gadget-p (g e) (multiple-value-bind (a b c d) (bounding-rectangle* (sheet-region g)) (let ((x (pointer-event-x e)) (y (pointer-event-y e))) (and (<= a x) (< x c) (<= b y) (< y d)))))
(defun fresh-ground (g) (multiple-value-bind (a b c d) (bounding-rectangle* (sheet-region g)) (draw-rectangle* g a b c d :ink +background-ink+)))
(defmethod pointer-help :around ((g standard-gadget) x y) (if (slot-value g 'active) (call-next-method) nil))

;;; ---- those that are pressed. Armed while the pointer's in it; it does what it does when the button comes up there
(defclass pressed-part (gadget-sheet) ((armed :initform nil) (down :initform nil)))
(defgeneric was-pressed (gadget)) (defgeneric press-text (gadget))
(defun arm (g on) (when (not (eq on (slot-value g 'armed))) (setf (slot-value g 'armed) on) (show-again g) (if on (call-back armed-callback g) (call-back disarmed-callback g))))
(defun press-shown-p (g) (and (slot-value g 'armed) (slot-value g 'down)))
(defmethod handle-event ((g pressed-part) (e pointer-motion-event))	;entering and leaving are motion too
  (let ((in (and (slot-value g 'active) (not (typep e 'pointer-exit-event)) (in-gadget-p g e)))) (show-pointer-help g e) (arm g in)))
(defmethod handle-event ((g pressed-part) (e pointer-button-press-event)) (when (and (slot-value g 'active) (eql (pointer-event-button e) +pointer-left-button+)) (arm g t) (setf (slot-value g 'down) t) (show-again g)))
(defmethod handle-event ((g pressed-part) (e pointer-button-release-event))
  (when (slot-value g 'down) (let ((in (in-gadget-p g e))) (setf (slot-value g 'down) nil) (arm g in) (show-again g) (if (and in (slot-value g 'active)) (was-pressed g)))))
(defmethod deactivate-gadget :before ((g pressed-part)) (setf (slot-value g 'down) nil (slot-value g 'armed) nil))
(defmethod pointer-help ((g pressed-part) x y) (declare (ignore x y)) (list (list :left (press-text g))))

(define-gadget-class push-button (action-gadget labelled-gadget) ((show-as-default-p push-button-show-as-default-p)))
(defclass push-button-pane (push-button pressed-part) ())
(defmethod compose-space ((g push-button-pane)) (multiple-value-bind (w h) (label-room g) (if (trait :corner) (make-space-requirement :width (+ w 32) :height (+ h 13)) (make-space-requirement :width (+ w 18) :height (+ h 8)))))
(defmethod repaint-sheet ((g push-button-pane) region)
  (declare (ignore region)) (fresh-ground g)
  (if (trait :corner) (soft-button g)
  (multiple-value-bind (a b c d) (bounding-rectangle* (sheet-region g))
    (let ((down (press-shown-p g)) (ink (gadget-ink g)) (thick (if (or (push-button-show-as-default-p g) (slot-value g 'armed)) 2 1)))
      (let ((n (+ 1 (/ thick 2)))) (draw-rectangle* g (+ a n) (+ b n) (- c n) (- d n) :filled nil :line-thickness thick :ink ink)) (if down (draw-rectangle* g (+ a 1) (+ b 1) (- c 1) (- d 1) :ink ink)) (draw-label g (+ a 9) b (- c 9) d (if down +background-ink+ ink))))))
(defmethod was-pressed ((g push-button-pane)) (call-back activate-callback g)) (defmethod press-text ((g push-button-pane)) (kernel:tr-if-known (gadget-label g)))

(define-gadget-class toggle-button (value-gadget labelled-gadget) ((indicator-type toggle-button-indicator-type nil :some-of)) (:default-initargs :align-x :left))
(defclass toggle-button-pane (toggle-button pressed-part) ())
(defmethod compose-space ((g toggle-button-pane)) (multiple-value-bind (w h) (label-room g) (make-space-requirement :width (+ w (if (equal (gadget-label g) "") 18 27)) :height (max (if (trait :corner) 20 16) (+ h 4)))))
(defmethod repaint-sheet ((g toggle-button-pane) region)
  (declare (ignore region)) (fresh-ground g)
  (if (trait :corner) (soft-toggle g)
  (multiple-value-bind (a b c d) (bounding-rectangle* (sheet-region g))
    (let ((x (+ a 9)) (y (/ (+ b d) 2)) (ink (gadget-ink g)) (thick (if (slot-value g 'armed) 2 1)) (on (if (press-shown-p g) (not (gadget-value g)) (gadget-value g))))	;while it's pressed, as it's going to be
      (if (eq (toggle-button-indicator-type g) :one-of) (progn (draw-circle* g x y 5 :filled nil :line-thickness thick :ink ink) (if on (draw-circle* g x y 2.5 :ink ink)))
	  (progn (draw-rectangle* g (- x 5) (- y 5) (+ x 5) (+ y 5) :filled nil :line-thickness thick :ink ink) (if on (progn (draw-line* g (- x 3) y (- x 1) (+ y 3) :line-thickness 2 :ink ink) (draw-line* g (- x 1) (+ y 3) (+ x 4) (- y 4) :line-thickness 2 :ink ink)))))
      (draw-label g (+ a 20) b (- c 4) d ink)))))
(defmethod was-pressed ((g toggle-button-pane)) (if (and (typep (gadget-client g) 'radio-box) (gadget-value g)) nil (setf (gadget-value g :invoke-callback t) (not (gadget-value g)))))	;one of a box is let go only by pressing another
(defmethod press-text ((g toggle-button-pane)) (let ((label (kernel:tr-if-known (gadget-label g)))) (cond ((eq (toggle-button-indicator-type g) :one-of) (if (string= label "") (kernel:tr "Choose this" :documentation) label)) ((string= label "") (if (gadget-value g) "Turn this off" "Turn this on")) (t (format nil "~A: ~:[on~;off~]" label (gadget-value g))))))

(defclass menu-button (value-gadget labelled-gadget) () (:default-initargs :align-x :left)) (defclass menu-button-pane (menu-button pressed-part) ())
(defmethod compose-space ((g menu-button-pane)) (multiple-value-bind (w h) (label-room g) (make-space-requirement :width (+ w 10) :max-width +fill+ :height (+ h 4))))
(defmethod repaint-sheet ((g menu-button-pane) region)
  (declare (ignore region)) (fresh-ground g)
  (multiple-value-bind (a b c d) (bounding-rectangle* (sheet-region g)) (let ((down (press-shown-p g)) (ink (gadget-ink g))) (if (or down (slot-value g 'armed)) (if (trait :corner) (progn (setq down nil) (draw-rounded* g (+ a 1) (+ b 1) (- c 1) (- d 1) (trait :corner) :ink (tint :foreground (if (press-shown-p g) 0.16 0.08)))) (draw-rectangle* g (+ a 1/2) (+ b 1/2) (- c 1/2) (- d 1/2) :filled down :ink ink))) (draw-label g (+ a 5) b (- c 5) d (if down +background-ink+ ink)))))
(defmethod was-pressed ((g menu-button-pane)) (call-back value-changed-callback g (gadget-value g))) (defmethod press-text ((g menu-button-pane)) (kernel:tr-if-known (gadget-label g)))

;;; ---- one of several: a box of toggle buttons, whose client it is. Its value's the one that's on
(defclass radio-box (value-gadget oriented-gadget) ())
(defclass radio-box-pane (radio-box box-pane) () (:default-initargs :spacing 6))
(defun buttons-in (sheet) (let ((l nil)) (labels ((look (s) (if (typep s 'toggle-button) (push s l) (mapc #'look (ordered-children s))))) (look sheet)) (nreverse l)))
(defmethod initialize-instance :after ((g radio-box-pane) &key current-selection &allow-other-keys) (setf (slot-value g 'way) (if (eq (gadget-orientation g) :vertical) :y :x)) (if current-selection (setf (gadget-value g) current-selection)))
(defmethod set-contents :after ((g radio-box-pane) contents) (declare (ignore contents)) (dolist (b (buttons-in g)) (setf (gadget-client b) g (slot-value b 'indicator-type) :one-of) (if (and (gadget-value b) (not (eq b (gadget-value g)))) (progn (if (gadget-value g) (setf (gadget-value (gadget-value g)) nil)) (setf (slot-value g 'value) b)))))
(defmethod set-value ((g radio-box-pane) new) (let ((old (gadget-value g))) (setf (slot-value g 'value) new) (if (and old (not (eq old new))) (setf (gadget-value old) nil)) (if new (setf (gadget-value new) t))))
(defgeneric radio-box-current-selection (radio-box) (:method ((g radio-box)) (gadget-value g))) (defgeneric (setf radio-box-current-selection) (button radio-box) (:method (new (g radio-box)) (setf (gadget-value g :invoke-callback t) new)))
(defmethod value-changed-callback :after ((b toggle-button) (g radio-box) id on)
  (declare (ignore id)) (when on (let ((old (gadget-value g))) (when (not (eq old b)) (setf (slot-value g 'value) b) (if old (setf (gadget-value old :invoke-callback t) nil)) (call-back value-changed-callback g b)))))
(defmacro with-radio-box ((&rest options) &body body)
  (let ((now (gensym))) `(let ((,now nil)) (declare (ignorable ,now)) (make-pane 'radio-box :contents (list ,@(mapcar #'(lambda (f) (if (and (consp f) (eq (car f) 'radio-box-current-selection)) `(setq ,now ,(cadr f)) f)) body)) :current-selection ,now ,@options))))
(defmethod activate-gadget :after ((g radio-box-pane)) (mapc #'activate-gadget (buttons-in g))) (defmethod deactivate-gadget :after ((g radio-box-pane)) (mapc #'deactivate-gadget (buttons-in g)))

;;; ---- sliders
(define-gadget-class slider (value-gadget oriented-gadget range-gadget-mixin labelled-gadget) ((drag-callback slider-drag-callback) (show-value-p gadget-show-value-p t) (decimal-places nil nil :guess)))	;DECIMAL-PLACES, ours: how fine its value is. NIL: as fine as can be. Guessed: whole numbers if its ends are
(defclass slider-pane (slider gadget-sheet) ((drag :initform nil) (lit :initform nil)))	;DRAG: how far from the knob's middle it was taken
(defgeneric drag-callback (gadget client gadget-id value) (:method ((g slider) client id value) (declare (ignore client id)) (let ((f (slider-drag-callback g))) (if f (funcall f g value)))))
(defmethod initialize-instance :after ((g slider-pane) &key &allow-other-keys)
  (with-slots (value decimal-places min-value max-value) g (if (eq decimal-places :guess) (setf decimal-places (if (and (integerp min-value) (integerp max-value) (> (- max-value min-value) 1)) 0 nil))) (setf value (if value (in-range g value) min-value))))
(defmethod set-value ((g slider) new) (setf (slot-value g 'value) (in-range g new)) (show-again g))
(defun value-text (g &optional (n (gadget-value g))) (let ((places (slot-value g 'decimal-places))) (if (eql places 0) (format nil "~D" (round n)) (format nil "~,VF" (or places 2) n))))
(defun value-room (g) (if (gadget-show-value-p g) (let ((m (medium-of g))) (+ 8 (ceiling (max (text-size m (value-text g (gadget-min-value g))) (text-size m (value-text g (gadget-max-value g))))))) 0))
(defmethod compose-space ((g slider-pane))
  (multiple-value-bind (w h) (label-room g) (let* ((label (if (string= (gadget-label g) "") 0 (+ h 2))) (line (ceiling (nth-value 1 (text-size (medium-of g) "0"))))) (if (eq (gadget-orientation g) :vertical) (make-space-requirement :width (max w (+ 18 (value-room g))) :height (+ label 130) :min-height (+ label 40) :max-height +fill+) (make-space-requirement :width (max w (+ 130 (value-room g))) :min-width (max w (+ 40 (value-room g))) :max-width +fill+ :height (+ label (max 18 (+ line 2))))))))
(defun slider-line (g)				;where the knob's middle is at its least and at its most, along; and where the line is across
  (multiple-value-bind (a b c d) (bounding-rectangle* (sheet-region g)) (let ((top (+ b (if (string= (gadget-label g) "") 0 (+ 2 (nth-value 1 (label-room g))))))) (if (eq (gadget-orientation g) :vertical) (values (- d 7) (+ top 7) (+ a 9)) (values (+ a 7) (- c 7 (value-room g)) (/ (+ top d) 2))))))
(defun knob-at (g) (multiple-value-bind (from to) (slider-line g) (let ((all (- (gadget-max-value g) (gadget-min-value g)))) (if (= all 0) from (+ from (* (- to from) (/ (- (gadget-value g) (gadget-min-value g)) all)))))))
(defun value-at (g at) (multiple-value-bind (from to) (slider-line g) (let* ((part (if (= from to) 0 (max 0 (min 1 (/ (- at from) (- to from)))))) (n (+ (gadget-min-value g) (* part (- (gadget-max-value g) (gadget-min-value g))))) (places (slot-value g 'decimal-places))) (in-range g (cond ((null places) (float n)) ((eql places 0) (round n)) (t (/ (round (* n (expt 10 places))) (float (expt 10 places)))))))))
(defmethod repaint-sheet ((g slider-pane) region)
  (declare (ignore region)) (fresh-ground g)
  (multiple-value-bind (from to across) (slider-line g)
    (let ((k (knob-at g)) (ink (gadget-ink g)) (thick (if (or (slot-value g 'drag) (slot-value g 'lit)) 2 1)) (down (eq (gadget-orientation g) :vertical)))
      (multiple-value-bind (a b c) (bounding-rectangle* (sheet-region g)) (if (string= (gadget-label g) "") nil (draw-label g a b c (+ b (nth-value 1 (label-room g))) ink))
	(if (trait :corner) (soft-slider g from to across k down)
	(flet ((box (l1 a1 l2 a2 &rest options) (if down (apply #'draw-rectangle* g a1 l1 a2 l2 options) (apply #'draw-rectangle* g l1 a1 l2 a2 options))))
	  (box (min from to) (- across 1.5) (max from to) (+ across 1.5) :filled nil :ink ink) (box (- k 5) (- across 7) (+ k 5) (+ across 7) :ink +background-ink+) (box (- k 5) (- across 7) (+ k 5) (+ across 7) :ink (if (slot-value g 'drag) (role :rule) +background-ink+)) (box (- k 5) (- across 7) (+ k 5) (+ across 7) :filled nil :line-thickness thick :ink ink)))
	(if (gadget-show-value-p g) (if down (draw-text* g (value-text g) (+ across 13) k :align-y :center :ink ink) (draw-text* g (value-text g) (+ to 13) across :align-y :center :ink ink)))))))
(defun along-slider (g e) (if (eq (gadget-orientation g) :vertical) (pointer-event-y e) (pointer-event-x e)))
(defun slide-to (g at) (let ((new (value-at g at))) (if (eql new (gadget-value g)) nil (progn (set-value g new) (call-back drag-callback g new)))))
(defmethod handle-event ((g slider-pane) (e pointer-button-press-event)) (when (slot-value g 'active) (let* ((at (along-slider g e)) (k (knob-at g)) (on (<= (abs (- at k)) 6))) (setf (slot-value g 'drag) (list (if on (- at k) 0) (gadget-value g))) (if on (show-again g) (slide-to g at)))))	;beside the knob: it comes there
(defmethod handle-event ((g slider-pane) (e pointer-motion-event))
  (show-pointer-help g e) (let ((drag (slot-value g 'drag))) (if drag (slide-to g (- (along-slider g e) (first drag))) (let ((lit (and (slot-value g 'active) (not (typep e 'pointer-exit-event)) (in-gadget-p g e)))) (when (not (eq lit (slot-value g 'lit))) (setf (slot-value g 'lit) lit) (show-again g) (if lit (call-back armed-callback g) (call-back disarmed-callback g)))))))
(defmethod handle-event ((g slider-pane) (e pointer-button-release-event)) (let ((drag (slot-value g 'drag))) (when drag (setf (slot-value g 'drag) nil (slot-value g 'lit) (in-gadget-p g e)) (show-again g) (if (eql (second drag) (gadget-value g)) nil (call-back value-changed-callback g (gadget-value g))))))
(defmethod pointer-help ((g slider-pane) x y) (declare (ignore x y)) '((:left "Drag the knob, or bring it here")))

;;; ---- a scroll bar that isn't a window's: its value's in its range, and THUMB, ours, is how much of that is to be seen at a time
(define-gadget-class scroll-bar (value-gadget oriented-gadget range-gadget-mixin)
  ((drag-callback scroll-bar-drag-callback) (scroll-to-bottom-callback scroll-bar-scroll-to-bottom-callback) (scroll-to-top-callback scroll-bar-scroll-to-top-callback) (drag-down-line-callback scroll-bar-drag-down-line-callback) (drag-up-line-callback scroll-bar-drag-up-line-callback) (drag-down-page-callback scroll-bar-drag-down-page-callback) (drag-up-page-callback scroll-bar-drag-up-page-callback) (thumb nil)) (:default-initargs :orientation :vertical))
(define-callbacks (scroll-to-top-callback scroll-bar scroll-bar-scroll-to-top-callback) (scroll-to-bottom-callback scroll-bar scroll-bar-scroll-to-bottom-callback) (scroll-up-line-callback scroll-bar scroll-bar-drag-up-line-callback) (scroll-up-page-callback scroll-bar scroll-bar-drag-up-page-callback)
  (scroll-down-line-callback scroll-bar scroll-bar-drag-down-line-callback) (scroll-down-page-callback scroll-bar scroll-bar-drag-down-page-callback))
(defmethod drag-callback ((g scroll-bar) client id value) (declare (ignore client id)) (let ((f (scroll-bar-drag-callback g))) (if f (funcall f g value))))
(defclass scroll-bar-pane (scroll-bar standard-sheet-input-mixin bar-part) ())
(defmethod initialize-instance :after ((g scroll-bar-pane) &key &allow-other-keys) (with-slots (way view thumb value min-value max-value) g (setf way (if (eq (gadget-orientation g) :horizontal) :x :y) view g) (if (null thumb) (setf thumb (/ (- max-value min-value) 10))) (setf value (if value (in-range g value) min-value))))
(defmethod set-value ((g scroll-bar) new) (setf (slot-value g 'value) (in-range g new)) (show-again g))
(defmethod scroll-state ((g scroll-bar-pane) way) (declare (ignore way)) (with-slots (min-value max-value value thumb) g (values min-value (+ max-value thumb) value (+ value thumb))))
(defmethod line-of ((g scroll-bar-pane) way) (declare (ignore way)) (/ (slot-value g 'thumb) 10))
(defmethod bar-amount ((g scroll-bar-pane) along) (multiple-value-bind (start room) (bar-parts g (slot-value g 'shown)) (* (/ (- along start) room) (slot-value g 'thumb))))
(defmethod bar-to ((g scroll-bar-pane) at how)
  (when (slot-value g 'active)
    (if at (set-value g at))
    (case how ((:line-up) (call-back scroll-up-line-callback g)) ((:line-down) (call-back scroll-down-line-callback g)) ((:page-up) (call-back scroll-up-page-callback g)) ((:page-down) (call-back scroll-down-page-callback g)) ((:top) (call-back scroll-to-top-callback g)) ((:bottom) (call-back scroll-to-bottom-callback g)) ((:drag) (call-back drag-callback g (gadget-value g))))
    (if (eq how :drag) nil (call-back value-changed-callback g (gadget-value g)))))

;;; ---- places to type in. The input editor's keys do there what they do elsewhere. A click gives it the keyboard; Return, Escape and a click on another window give that back
(define-gadget-class text-field (value-gadget action-gadget) ((editable-p nil nil t)))
(defclass text-editor (text-field) ())
(defclass text-part (clim-stream-pane) ((editor :initform nil) (before :initform nil) (typing :initform nil) (told :initform "")) (:default-initargs :background (role :field) :end-of-line-action :scroll))	;BEFORE: who had the keyboard. TOLD: the value as the client last heard of it
(defclass text-field-pane (text-part text-field) ()) (defclass text-editor-pane (text-part text-editor) () (:default-initargs :end-of-line-action :wrap))
(defmethod handles-its-events-p ((g text-part)) t)
(defmethod initialize-instance :after ((g text-part) &key (value "") &allow-other-keys) (setf (slot-value g 'needs-display) nil (slot-value g 'editor) (make-instance 'standard-input-editing-stream :window g)) (put-text-in g (or value "")))
(defun put-text-in (g text) (let ((e (slot-value g 'editor))) (change-buffer e 0 (buffer-end e) (substitute #\Space #\Tab text)) (setf (stream-insertion-pointer e) (buffer-end e) (slot-value g 'told) text (slot-value g 'value) text) (show-text g)))
(defun show-text (g) (with-sheets-held (show-input (slot-value g 'editor)) (frame-it g)) (if (sheet-parent g) (medium-force-output g)) nil)
(defun text-in (g) (coerce (remove-if-not #'characterp (coerce (stream-input-buffer (slot-value g 'editor)) 'list)) 'string))
(defmethod gadget-value ((g text-part)) (text-in g)) (defmethod set-value ((g text-part) new) (put-text-in g new))
(defmethod compose-space ((g text-field-pane)) (make-space-requirement :width 180 :min-width 40 :max-width +fill+ :height (+ 6 (ceiling (stream-line-height g))))) (defmethod compose-space ((g text-editor-pane)) (make-space-requirement :width 300 :min-width 60 :max-width +fill+ :height (+ 6 (* 5 (ceiling (+ 1 (stream-line-height g))))) :min-height 30 :max-height +fill+))
(defun frame-it (g) (if (sheet-parent g) (if (trait :corner) (soft-frame g) (multiple-value-bind (a b c d) (bounding-rectangle* (sheet-region g)) (with-output-recording-options (g :record nil) (draw-rectangle* g (+ a 1/2) (+ b 1/2) (- c 1/2) (- d 1/2) :filled nil :ink (gadget-ink g)) (draw-rectangle* g (+ a 3/2) (+ b 3/2) (- c 3/2) (- d 3/2) :filled nil :ink (if (slot-value g 'typing) (gadget-ink g) +background-ink+)))))))	;twice as thick while it's typed to
(defmethod repaint-sheet :after ((g text-part) region) (declare (ignore region)) (frame-it g)) (defmethod note-window-scrolled :after ((g text-part)) (repaint-place g))
(defun text-changed (g) (let ((now (text-in g))) (when (not (string= now (slot-value g 'told))) (setf (slot-value g 'told) now (slot-value g 'value) now) (call-back value-changed-callback g now))))
(defgeneric start-typing (gadget) (:method ((g text-part)) (if (or (slot-value g 'typing) (not (slot-value g 'active)) (not (slot-value g 'editable-p))) nil (let ((to (if (pane-frame g) (slot-value (pane-frame g) 'focus) (port-keyboard-input-focus (port g))))) (if to (done-typing to))	;another field gives it back first
						(setf (slot-value g 'typing) t (slot-value g 'before) (stream-set-input-focus g)) (setf (cursor-visibility (stream-text-cursor g)) :on) (show-text g)))))
(defmethod done-typing ((g text-part)) (when (slot-value g 'typing) (setf (slot-value g 'typing) nil) (setf (cursor-visibility (stream-text-cursor g)) :off) (stream-restore-input-focus g (slot-value g 'before)) (show-text g)))
(defun place-in-text (g x y)			;which character's there
  (let ((e (slot-value g 'editor)) (best 0) (far nil) (at-x 0) (at-y 0) (margin (stream-text-margin g)) (line (+ (stream-line-height g) (stream-vertical-spacing g))) (wrap (eq (stream-end-of-line-action g) :wrap)))
    (flet ((look (i) (let ((d (+ (abs (- x at-x)) (* 1000 (if (and (<= at-y y) (< y (+ at-y line))) 0 (min (abs (- y at-y)) (abs (- y at-y line)))))))) (if (or (null far) (< d far)) (setq far d best i)))))
      (dotimes (i (buffer-end e)) (look i) (let ((c (aref (stream-input-buffer e) i))) (if (eql c #\Newline) (setq at-x 0 at-y (+ at-y line)) (let ((w (stream-character-width g c))) (if (and wrap (> (+ at-x w) margin)) (setq at-x 0 at-y (+ at-y line))) (setq at-x (+ at-x w)))))) (look (buffer-end e)) best)))
(defmethod dispatch-event :before ((g text-part) (e pointer-button-press-event)) (start-typing g))	;at once, though the frame may be busy: what's typed next is for this one
(defmethod handle-event ((g text-part) (e pointer-button-press-event)) (when (and (slot-value g 'active) (slot-value g 'editable-p)) (setf (stream-insertion-pointer (slot-value g 'editor)) (place-in-text g (pointer-event-x e) (pointer-event-y e))) (show-text g)))
(defmethod handle-event ((g text-part) (e pointer-motion-event)) (show-pointer-help g e)) (defmethod pointer-help ((g text-part) x y) (declare (ignore x y)) (list (list :left (if (slot-value g 'typing) "Go on typing here" "Type here"))))
(defmethod handle-event ((g text-part) (e pointer-enter-event)) (show-pointer-help g e) (call-back armed-callback g)) (defmethod handle-event ((g text-part) (e pointer-exit-event)) (show-pointer-help g e) (call-back disarmed-callback g))
(defmethod handle-event ((g text-part) (e key-press-event))
  (let* ((key (keyboard-event-key-name e)) (editor (slot-value g 'editor)) (c (as-gesture e)))
    (cond ((or (only-a-modifier-p e) (not (slot-value g 'active)) (not (slot-value g 'editable-p))) nil)
	  ((and (eq key :return) (not (and (typep g 'text-editor) (eql (event-modifier-state e) 0)))) (done-typing g) (call-back activate-callback g))
	  ((or (eql c #\Escape) (eq key :escape) (gesture-named-p e *abort-gestures*)) (done-typing g))
	  (t (let ((real (stream-process-gesture editor c t))) (if (and (characterp real) (or (graphic-char-p real) (and (char= real #\Newline) (typep g 'text-editor)))) (insert-gestures editor (list real)))) (show-text g) (text-changed g)))))
(defmethod deactivate-gadget :before ((g text-part)) (done-typing g))

;;; ---- in a window's output
(defclass gadget-output-record (recorded output-record displayed-output-record) ((gadget :initarg :gadget :reader gadget-of) (window :initarg :window) (was-there :initform nil)))
(defmethod replay-on ((r gadget-output-record) m a b c d) (declare (ignore m a b c d)) nil)	;it draws itself
(defun record-there-p (r w) (let ((top (stream-output-history w))) (do ((x r (output-record-parent x))) ((null x) nil) (if (eq x top) (return t)))))
(defmethod place-gadget ((r gadget-output-record))
  (with-slots (gadget window was-there x1 y1) r
    (if (record-there-p r window)
	(let ((to (make-translation-transformation (round x1) (round y1)))) (setf was-there t) (if (transformation-equal to (sheet-transformation gadget)) nil (setf (sheet-transformation gadget) to)) (if (eq (sheet-parent gadget) window) nil (progn (if (sheet-parent gadget) (sheet-disown-child (sheet-parent gadget) gadget)) (sheet-adopt-child window gadget))))
	(when was-there (setf was-there nil) (setq *gadget-records* (remove r *gadget-records*)) (if (some #'(lambda (o) (eq (gadget-of o) gadget)) *gadget-records*) nil (progn (if (typep gadget 'text-part) (done-typing gadget)) (if (eq (sheet-parent gadget) window) (sheet-disown-child window gadget))))))))	;it may be in another record already
(defun in-record-p (r top) (do ((x r (output-record-parent x))) ((null x) nil) (if (eq x top) (return t))))
(defun gadgets-not-wanted (top) (setq *gadget-records* (remove-if #'(lambda (r) (in-record-p r top)) *gadget-records*)))	;TOP was never shown, and won't be
(defmethod shift-record :after ((r gadget-output-record) dx dy) (declare (ignore dx dy)) (if *gadgets-wait* nil (with-sheets-held (place-gadget r))))
(defun join-window (g w) (labels ((join (s) (if (typep s 'basic-pane) (setf (pane-frame s) (if (typep w 'basic-pane) (pane-frame w) nil))) (if (typep s 'sheet-with-input) (setf (slot-value s 'queue) (slot-value w 'queue))) (mapc #'join (sheet-children s)))) (join g)))
(defun put-in-line (s r up down)		;a record of that height over the baseline, and under it, at the cursor
  (with-slots (x y ascent descent line) s
    (stream-close-text-output-record s)
    (with-sheets-held
      (let ((lower (if (and ascent (> up ascent)) (- up ascent) 0)) (w (bounding-rectangle-width r)))
	(setf ascent (max up (or ascent 0)) descent (max down descent)) (when (> lower 0) (lower-line s lower) (if (stream-drawing-p s) (multiple-value-call #'redraw-part s (line-box s))))
	(set-output-record-position r x (+ y (- ascent up))) (push r line) (stream-add-output-record s r) (put-cursor s (+ x w) y) (setf (kernel::stream-column (kernel:behind s)) 1) (keep-in-view s))) r))
(defgeneric invoke-with-output-as-gadget (stream continuation)
  (:method ((s kernel::stream) continuation) (invoke-with-output-as-gadget (window-of s) continuation))
  (:method ((s window-stream) continuation)
    (let ((g (let ((*realized-frame* (if (typep s 'basic-pane) (pane-frame s) nil))) (funcall continuation s)))) (join-window g s)
      (let* ((need (compose-space g)) (w (ceiling (space-requirement-width need))) (h (ceiling (space-requirement-height need))) (r (make-instance 'gadget-output-record :gadget g :window s)) (m (medium-of s)) (style (medium-merged-text-style m)) (up (floor (+ (/ (- h (text-style-height style m)) 2) (text-style-ascent style m)))))
	(setf (slot-value r 'x2) w (slot-value r 'y2) h) (place-part g 0 0 w h) (with-sheets-held (push r *gadget-records*) (put-in-line s r (max 0 up) (- h (max 0 up)))) (if (stream-drawing-p s) (medium-force-output s)) g))))
(defmacro with-output-as-gadget ((stream) &body body) (let ((s (if (eq stream t) '*standard-output* stream))) `(invoke-with-output-as-gadget ,s #'(lambda (,s) (declare (ignorable ,s)) ,@body))))
