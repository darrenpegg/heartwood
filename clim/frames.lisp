;;; -*- Mode: Lisp; Package: CLIM -*-
;;; Application frames: chapter 28 of the CLIM 2 specification, from which this was written.
;;; All the panes of a frame have one queue of events, the frame's: what's done in any of them comes to the process that runs it, whichever it's reading from. A frame that isn't told its size has the whole screen, but for the lines at its bottom, which belong to the frame manager; the one that was clicked on last is in front and has the keyboard
(in-package "CLIM")

(define-protocol-class frame-manager () frame-manager-p) (defun frame-mananger-p (x) (frame-manager-p x))	;as the specification spells it
(defclass standard-application-frame (application-frame)
  ((name :initarg :name :initform nil :reader frame-name) (pretty-name :initarg :pretty-name :initform nil) (command-table :initarg :command-table :initform nil) (disabled :initarg :disabled-commands :initform nil) (panes :initarg :panes :initform nil) (menu-bar :initarg :menu-bar :initform t) (calling-frame :initarg :calling-frame :initform nil :reader frame-calling-frame)
   (state :initarg :state :initform :disowned :reader frame-state) (properties :initarg :properties :initform nil) (manager :initform nil :reader frame-manager) (layout :initform nil :reader frame-current-layout) (pane :initform nil :reader frame-pane) (top :initform nil :reader frame-top-level-sheet) (geometry :initform nil)
   (queue :initform (kernel:make-mailbox "a frame's events")) (focus :initform nil) (process :initform nil) (tag :initform nil) (dialog :initform nil)))	;PANES: (name whole window) for each: WHOLE with its scroll bars. FOCUS: the pane that's typed to. TAG: what leaving it throws to. DIALOG: a frame that has to be done with first
(defmethod print-object ((f standard-application-frame) s) (print-unreadable-object (f s :type t :identity t) (princ (frame-name f) s)))
(defgeneric frame-options (frame) (:method (f) (declare (ignore f)) nil))	;what DEFINE-APPLICATION-FRAME was given: (:command-table name :menu-bar .. :disabled-commands .. :top-level ..)
(defmethod initialize-instance :after ((f standard-application-frame) &key (menu-bar nil menu-bar-p) (disabled-commands nil disabled-p) &allow-other-keys)
  (declare (ignore menu-bar disabled-commands))
  (let ((o (frame-options f)))
    (with-slots (name pretty-name command-table disabled) f
      (if (null name) (setf name (class-name (class-of f)))) (if (null pretty-name) (setf pretty-name (automatic-name name))) (if (null command-table) (setf command-table (getf o :command-table 'user-command-table)))
      (if disabled-p nil (setf disabled (getf o :disabled-commands))) (if menu-bar-p nil (setf (slot-value f 'menu-bar) (getf o :menu-bar t))))))

;;; ---- what's asked of one
(defgeneric frame-pretty-name (frame) (:method ((f standard-application-frame)) (slot-value f 'pretty-name))) (defgeneric (setf frame-pretty-name) (name frame) (:method (new (f standard-application-frame)) (setf (slot-value f 'pretty-name) new)))
(defmethod frame-command-table ((f standard-application-frame)) (find-command-table (slot-value f 'command-table)))
(defgeneric (setf frame-command-table) (command-table frame) (:method (new (f standard-application-frame)) (setf (slot-value f 'command-table) new) (menus-changed f) new))
(defgeneric frame-properties (frame property) (:method ((f standard-application-frame) p) (getf (slot-value f 'properties) p))) (defgeneric (setf frame-properties) (value frame property) (:method (new (f standard-application-frame) p) (setf (getf (slot-value f 'properties) p) new)))
(defun has-part-p (whole part) (do ((s part (sheet-parent s))) ((null s) nil) (if (eq s whole) (return t))))
(defun all-windows (sheet) (let ((l nil)) (labels ((look (s) (if (typep s 'clim-stream-pane) (push s l)) (mapc #'look (ordered-children s)))) (if sheet (look sheet))) (nreverse l)))
(defun ordered-children (s) (if (typep s 'composite-pane) (remove-duplicates (append (labels ((flat (x) (cond ((sheetp x) (list (if (sheet-ancestor-p x s) x nil))) ((consp x) (mapcan #'flat x)) (t nil)))) (remove nil (flat (slot-value s 'contents)))) (reverse (sheet-children s)))) (reverse (sheet-children s))))
(defgeneric frame-panes (frame) (:method ((f standard-application-frame)) (or (mapcar #'third (slot-value f 'panes)) (if (frame-pane f) (list (frame-pane f)) nil))))
(defgeneric frame-current-panes (frame) (:method ((f standard-application-frame)) (if (slot-value f 'panes) (remove-if-not #'(lambda (p) (and (frame-pane f) (has-part-p (frame-pane f) p))) (frame-panes f)) (frame-panes f))))
(defgeneric find-pane-named (frame pane-name) (:method ((f standard-application-frame) name) (or (third (assoc name (slot-value f 'panes))) (find name (all-windows (frame-pane f)) :key #'pane-name)))) (defgeneric get-frame-pane (frame pane-name) (:method (f name) (let ((p (find-pane-named f name))) (if (typep p 'clim-stream-pane) p nil))))
(defun pane-of (f x) (if (sheetp x) x (or (find-pane-named f x) (error "~S has no pane named ~S" f x))))
(defun first-window (f type) (find-if #'(lambda (p) (typep p type)) (all-windows (frame-pane f))))
(defgeneric frame-standard-output (frame) (:method ((f standard-application-frame)) (or (first-window f 'application-pane) (first-window f 'interactor-pane)))) (defgeneric frame-standard-input (frame) (:method ((f standard-application-frame)) (or (first-window f 'interactor-pane) (frame-standard-output f))))
(defgeneric frame-query-io (frame) (:method ((f standard-application-frame)) (or (frame-standard-input f) (frame-standard-output f)))) (defgeneric frame-error-output (frame) (:method ((f standard-application-frame)) (frame-standard-output f)))
(defgeneric frame-pointer-documentation-output (frame) (:method ((f standard-application-frame)) (or (first-window f 'pointer-documentation-pane) (and (frame-manager f) (manager-documentation (frame-manager f)))))) (defgeneric manager-documentation (manager) (:method (m) (declare (ignore m)) nil))
(defgeneric frame-parent (frame) (:method ((f standard-application-frame)) (frame-manager f))) (defgeneric frame-maintain-presentation-histories (frame) (:method ((f standard-application-frame)) (and (first-window f 'interactor-pane) t)))
(defmethod command-enabled (name (f standard-application-frame)) (and (command-accessible-in-command-table-p name (frame-command-table f)) (not (member name (slot-value f 'disabled)))))
(defgeneric (setf command-enabled) (enabled command-name frame)
  (:method (new name (f standard-application-frame)) (if (command-accessible-in-command-table-p name (frame-command-table f)) (progn (if new (setf (slot-value f 'disabled) (remove name (slot-value f 'disabled))) (pushnew name (slot-value f 'disabled))) (funcall (if new #'note-command-enabled #'note-command-disabled) (frame-manager f) f name))) new))
(defgeneric note-command-enabled (frame-manager frame command-name) (:method (m f name) (declare (ignore m name)) (menus-changed f))) (defgeneric note-command-disabled (frame-manager frame command-name) (:method (m f name) (declare (ignore m name)) (menus-changed f)))
(defun menus-changed (f) (changed-table) (dolist (p (all-windows (frame-top-level-sheet f))) (if (typep p 'command-menu-pane) (pane-needs-redisplay f p))))

;;; ---- its panes and layouts
(defgeneric generate-panes (frame-manager frame) (:method (m f) (declare (ignore m f)) nil)) (defgeneric frame-layouts (frame) (:method (f) (declare (ignore f)) nil))	;(name . function), which makes the whole of it from the panes there are
(defgeneric (setf frame-pane) (pane frame) (:method (new (f standard-application-frame)) (setf (slot-value f 'pane) new)))
(defgeneric find-pane-for-frame (frame-manager frame) (:method (m (f standard-application-frame)) (generate-panes m f) (frame-pane f)))
(defvar *window-types* '((:interactor interactor-pane :vertical) (:application application-pane t) (:command-menu command-menu-pane nil) (:pointer-documentation pointer-documentation-pane nil) (:title title-pane nil) (:accept-values accept-values-pane nil)))	;and the scroll bars they have, if nothing else is said
(defun make-named-pane (type &rest options)
  (let* ((known (find-if #'(lambda (w) (or (eq type (first w)) (eq type (second w)))) *window-types*)) (type (if known (second known) type))) (if (or known (and (find-class type nil) (subtypep type 'clim-stream-pane))) (values (apply #'make-clim-stream-pane :type type (if (eq (getf options :scroll-bars :none) :none) (list* :scroll-bars (if known (third known) nil) options) options))) (apply #'make-pane type options))))
(defun add-named-pane (f name whole) (let ((s (or (find name (all-windows whole) :key #'pane-name) (car (all-windows whole)) whole))) (if (and (typep s 'basic-pane) (null (pane-name s))) (setf (slot-value s 'name) name)) (setf (slot-value f 'panes) (append (slot-value f 'panes) (list (list name whole s)))) whole))
(defun named-whole (f name) (let ((p (second (assoc name (slot-value f 'panes))))) (put-together p) p))
(defun put-together (p) (if (typep p 'composite-pane) (progn (set-contents p (slot-value p 'contents)) (mapc #'(lambda (c) (if (sheetp c) (put-together c))) (slot-value p 'contents)))))	;another layout may have taken it apart
(defun join-frame (p f) (if (typep p 'basic-pane) (setf (pane-frame p) f)) (if (typep p 'sheet-with-input) (setf (slot-value p 'queue) (slot-value f 'queue))) (dolist (c (sheet-children p)) (join-frame c f)))
(defclass top-level-pane (framing-pane) ()) (defmethod edges ((p top-level-pane)) (values 0 0 0 0)) (defclass menu-bar-pane (command-menu-pane) () (:default-initargs :display-function 'display-menu-bar))
(defmethod compose-space ((p menu-bar-pane)) (make-space-requirement :width 100 :min-width 1 :max-width +fill+ :height (ceiling (+ 9 (stream-line-height p)))))
(defun menu-bar-table (f) (let ((m (slot-value f 'menu-bar))) (cond ((null m) nil) ((eq m t) (frame-command-table f)) ((symbolp m) (find-command-table m)) ((consp m) (let ((c (make-command-table nil :inherit-from (list (frame-command-table f))))) (set-command-menu c m) (setf (slot-value f 'menu-bar) c))) (t m))))
(defun display-menu-bar (f s)
  (let ((table (menu-bar-table f))) (if table (display-command-table-menu table s :n-rows 1 :x-spacing '(2 :character) :move-cursor nil))) (multiple-value-bind (a b c d) (bounding-rectangle* (sheet-region s)) (declare (ignore b)) (draw-line* s a (- d 1/2) (max c 4000) (- d 1/2))))
(defun use-layout (f name)			;its panes are put together, in its top-level sheet
  (let* ((*realizer* (frame-manager f)) (*realized-frame* f) (*application-frame* f) (layouts (frame-layouts f)) (top (slot-value f 'top)) (made (if layouts (funcall (cdr (or (assoc name layouts) (error "~S has no layout named ~S" f name)))) (frame-pane f)))
	 (table (menu-bar-table f)) (whole (if (and table (slot-value table 'menu)) (make-pane 'vbox-pane :contents (list (make-pane 'menu-bar-pane) made)) made)))
    (setf (slot-value f 'pane) made (slot-value f 'layout) name) (dolist (c (sheet-children top)) (sheet-disown-child top c)) (set-contents top (if whole (list (dress-frame (frame-manager f) f whole)) nil)) (join-frame top f) f))
(defgeneric dress-frame (frame-manager frame pane) (:method (m f pane) (declare (ignore m f)) pane))	;what the manager puts round it
(defgeneric (setf frame-current-layout) (layout frame)
  (:method (new (f standard-application-frame)) (when (not (eq new (frame-current-layout f))) (if (slot-value f 'top) (progn (with-layout-changing ((slot-value f 'top)) (use-layout f new) (fill-frame f)) (dolist (p (all-windows (frame-pane f))) (if (slot-value p 'needs-display) nil (repaint-place p))) (look-under (port (frame-manager f)))) (setf (slot-value f 'layout) new))) new))
(defgeneric own-size-p (frame) (:method (f) (declare (ignore f)) nil))	;is it as large as what's in it, though it wasn't told a size?
(defun fill-frame (f) (let ((top (slot-value f 'top))) (multiple-value-bind (w h) (bounding-rectangle-size (sheet-region top)) (allocate-space top w h))))
(defgeneric own-place (manager frame) (:method (m f) (declare (ignore m f)) nil))	;left, top, width and height, if the manager has a place for it: see windows.lisp
(defun frame-place (f width height)		;left, top, width and height on the graft: the manager's, or as it was told, or the whole room there is
 (if (and (null width) (null height) (own-place (frame-manager f) f)) (own-place (frame-manager f) f)
  (destructuring-bind (&key left top right bottom ((:width w)) ((:height h))) (slot-value f 'geometry)
    (multiple-value-bind (a b c d) (manager-room (frame-manager f))
      (let* ((asked (compose-space (slot-value f 'top))) (sized (or width w height h (and left right) (and top bottom) (own-size-p f)))
	     (w (cond (width) (w (space-of w (slot-value f 'top) :x)) ((and left right) (- right left)) (sized (space-requirement-width asked)) (t (- c a)))) (h (cond (height) (h (space-of h (slot-value f 'top) :y)) ((and top bottom) (- bottom top)) (sized (space-requirement-height asked)) (t (- d b)))) (w (min w (- c a))) (h (min h (- d b))))
	(values (cond (left) (right (- right w)) (t (+ a (floor (- c a w) 2)))) (cond (top) (bottom (- bottom h)) (t (+ b (floor (- d b h) 2)))) w h))))))
(defgeneric manager-room (manager))
(defmethod layout-frame ((f standard-application-frame) &optional width height)
  (let ((top (slot-value f 'top))) (when top (let ((old (place-in-parent top))) (with-layout-changing (top) (multiple-value-bind (x y w h) (frame-place f width height) (place-part top x y w h))) (if (and (sheet-viewable-p top) (sheet-parent top)) (let ((left (region-difference old (place-in-parent top)))) (if (eq left +nowhere+) nil (dispatch-repaint (sheet-parent top) left)))) (medium-force-output top) (look-under (port (frame-manager f)))))) nil)
(defmethod note-space-requirements-changed ((p top-level-pane) pane) (declare (ignore pane)) (let ((f (pane-frame p))) (if (and f (some #'(lambda (k) (getf (slot-value f 'geometry) k)) '(:width :height))) (lay-out-again p) (lay-out-again p))))

;;; ---- frame managers. There's one for each graft
(defclass standard-frame-manager (frame-manager) ((port :initarg :port :reader port) (frames :initform nil :reader frame-manager-frames) (selected :initform nil)))
(defvar *default-frame-manager* nil) (defvar *frame-manager* nil) (defvar *frame-manager-class* 'standard-frame-manager)
(defmethod manager-room ((m standard-frame-manager)) (bounding-rectangle* (sheet-region (find-graft :port (port m)))))
(defun find-frame-manager (&rest options &key (port nil port-p) &allow-other-keys)
  (flet ((fits (m) (and m (or (null port) (eq (port m) port)))))
    (cond ((fits *frame-manager*) *frame-manager*) ((fits *default-frame-manager*) *default-frame-manager*) (t (let ((p (or port (apply #'find-port (if port-p (without-key :port options) options))))) (or (port-properties p 'frame-manager) (progn (find-graft :port p) (setf (port-properties p 'frame-manager) (make-instance *frame-manager-class* :port p)))))))))
(defun frames-there () (let ((m (or *frame-manager* *default-frame-manager* (some #'(lambda (p) (port-properties p 'frame-manager)) *ports*)))) (if m (frame-manager-frames m) nil)))	;without making a manager: there's none yet as the settings are read
(defmacro with-frame-manager ((frame-manager) &body body) `(let ((*frame-manager* ,frame-manager)) ,@body))
(defgeneric (setf frame-manager) (frame-manager frame)
  (:method (new (f standard-application-frame)) (let ((state (frame-state f))) (when (not (eq new (frame-manager f))) (if (frame-manager f) (disown-frame (frame-manager f) f)) (when new (adopt-frame new f) (case state ((:enabled) (enable-frame f)) ((:shrunk) (shrink-frame f))))) new)))
(defgeneric adopt-frame (frame-manager frame)
  (:method ((m standard-frame-manager) (f standard-application-frame))
    (let ((top (make-instance 'top-level-pane :frame f)) (wanted (frame-current-layout f)))
      (setf (slot-value f 'manager) m (slot-value f 'top) top (sheet-enabled-p top) nil (slot-value f 'panes) nil (slot-value f 'pane) nil) (sheet-adopt-child (find-graft :port (port m)) top)
      (let ((*realizer* m) (*realized-frame* f) (*application-frame* f)) (find-pane-for-frame m f)) (use-layout f (or wanted (car (car (frame-layouts f))) 'default)) (setf (slot-value f 'state) :disabled (slot-value m 'frames) (append (slot-value m 'frames) (list f)))
      (layout-frame f) f)))
(defgeneric disown-frame (frame-manager frame)
  (:method ((m standard-frame-manager) (f standard-application-frame)) (let ((top (slot-value f 'top))) (if (eq (frame-state f) :enabled) (disable-frame f)) (setf (slot-value m 'frames) (remove f (slot-value m 'frames)) (slot-value f 'state) :disowned (slot-value f 'manager) nil (slot-value f 'top) nil) (if (and top (sheet-parent top)) (sheet-disown-child (sheet-parent top) top)) f)))
(defgeneric note-frame-state-changed (frame-manager frame new-state) (:method (m f state) (declare (ignore m f state)) nil))
(defun set-state (f state) (setf (slot-value f 'state) state) (note-frame-state-changed (frame-manager f) f state) f)
(defgeneric enable-frame (frame) (:method ((f standard-application-frame)) (if (null (frame-manager f)) (adopt-frame (find-frame-manager) f)) (setf (sheet-enabled-p (slot-value f 'top)) t) (set-state f :enabled) (select-frame f)))
(defun hide (f state) (let ((m (frame-manager f))) (when m (setf (sheet-enabled-p (slot-value f 'top)) nil) (set-state f state) (if (eq (slot-value m 'selected) f) (let ((next (find :enabled (remove f (slot-value m 'frames)) :key #'frame-state :from-end t))) (setf (slot-value m 'selected) nil) (if next (select-frame next) (setf (port-keyboard-input-focus (port m)) nil)))) (show-screen))) f)
(defmethod enable-frame :around ((f standard-application-frame)) (if (frame-properties f :unseen) (progn (if (null (frame-manager f)) (adopt-frame (find-frame-manager) f)) (set-state f :shrunk)) (call-next-method)))	;one that's only tried runs as any other, but isn't shown
(defgeneric disable-frame (frame) (:method ((f standard-application-frame)) (hide f :disabled))) (defgeneric shrink-frame (frame) (:method ((f standard-application-frame)) (hide f :shrunk)))
(defgeneric in-front-p (manager frame) (:method (m f) (declare (ignore m)) (eq (car (sheet-children (sheet-parent (slot-value f 'top)))) (slot-value f 'top))))
(defgeneric bring-forward (manager frame) (:method (m f) (declare (ignore m)) (raise-sheet (slot-value f 'top))))
(defun select-frame (f)				;in front, and typed to. Two processes may each select one at the same time: the one that said so last has both, so the other looks each time whether it's still the one
  (let ((m (frame-manager f))) (when (and m (not (and (eq (slot-value m 'selected) f) (in-front-p m f)))) (setf (slot-value m 'selected) f (slot-value m 'frames) (append (remove f (slot-value m 'frames)) (list f))) (with-sheets-held (if (selected-p f) (bring-forward m f))) (titles-again m) (medium-force-output (slot-value f 'top)) (dismiss-popups (port m)) (look-under (port m))) (if m (kernel:with-lock (*focus-lock*) (if (selected-p f) (setf (port-keyboard-input-focus (port m)) (slot-value f 'focus))))) (let ((d (slot-value f 'dialog))) (if (and d (frame-manager d) (selected-p f)) (select-frame d))) f))
(defun selected-p (f) (let ((m (and f (frame-manager f)))) (or (null m) (eq (slot-value m 'selected) f))))
(defgeneric done-typing (sheet) (:method (s) (declare (ignore s)) nil))	;something else was clicked on: a text field gives back the keyboard
(defmethod dispatch-event :before ((s basic-pane) (e pointer-button-press-event)) (let* ((f (pane-frame s)) (to (and f (slot-value f 'focus)))) (if (and f (not (selected-p f))) (select-frame f)) (if (and to (not (eq to s)) (typep s 'window-stream)) (done-typing to))))
(defmethod stream-set-input-focus ((s clim-stream-pane)) (let ((f (pane-frame s))) (if (null f) (call-next-method) (prog1 (slot-value f 'focus) (setf (slot-value f 'focus) s) (kernel:with-lock (*focus-lock*) (let ((p (port s))) (if (and p (selected-p f)) (setf (port-keyboard-input-focus p) s))))))))
(defmethod stream-restore-input-focus ((s clim-stream-pane) old) (let ((f (pane-frame s))) (if (null f) (call-next-method) (progn (setf (slot-value f 'focus) old) (kernel:with-lock (*focus-lock*) (let ((p (port s))) (if (and p (selected-p f)) (setf (port-keyboard-input-focus p) old))))))))
(defmethod note-sheet-region-changed ((g standard-graft)) (let ((m (port-properties (port g) 'frame-manager))) (if m (room-changed m))))
(defgeneric room-changed (manager) (:method ((m standard-frame-manager)) (dolist (f (slot-value m 'frames)) (layout-frame f))))
(defgeneric (setf client-setting) (value frame setting) (:method (new f setting) (if (member setting '(:left :top :right :bottom :width :height)) (setf (getf (slot-value f 'geometry) setting) new) (setf (frame-properties f setting) new)) new))
(defgeneric reset-frame (frame &rest settings) (:method (f &rest l) (do ((l l (cddr l))) ((null l)) (setf (client-setting f (car l)) (cadr l))) (layout-frame f)))

;;; ---- defining them
(defmacro with-application-frame ((frame) &body body) `(let ((,frame (or *realized-frame* *application-frame*))) (declare (ignorable ,frame)) ,@body))
(eval-when (:compile-toplevel :load-toplevel :execute)
  (defun pane-form (spec) (destructuring-bind (name &rest body) spec `(add-named-pane frame ',name ,(if (consp (car body)) (car body) `(make-named-pane ',(car body) ,@(cdr body))))))
  (defun layout-function (layout names) (destructuring-bind (name form) layout `(cons ',name #'(lambda () (let ,(mapcar #'(lambda (n) `(,n (named-whole frame ',n))) (remove-if-not #'(lambda (n) (mentions-p n form)) names)) ,form)))))
  (defun mentions-p (name form) (cond ((eq form name) t) ((consp form) (or (mentions-p name (car form)) (mentions-p name (cdr form)))) (t nil))))
(defmacro define-application-frame (name superclasses slots &rest options)
  (let* ((own '(:pane :panes :layouts :layout :command-table :menu-bar :disabled-commands :command-definer :top-level)) (get #'(lambda (k) (cdr (assoc k options)))) (panes (funcall get :panes)) (panes (if (and (null (cdr panes)) (consp (car panes)) (consp (car (car panes)))) (car panes) panes)) (layouts (or (funcall get :layouts) (funcall get :layout))) (pane (funcall get :pane))
	 (table (or (car (funcall get :command-table)) (list name))) (table (if (consp table) table (list table))) (definer (if (assoc :command-definer options) (car (funcall get :command-definer)) t)) (definer (if (eq definer t) (intern (format nil "DEFINE-~A-COMMAND" name)) definer)))
    (flet ((option (k default) (let ((o (assoc k options))) (if o (cadr o) default))))
      `(progn (defclass ,name ,(or superclasses '(standard-application-frame)) ,slots ,@(remove-if #'(lambda (o) (member (car o) own)) options))
	      ,@(if (or (null (assoc :command-table options)) (cdr table)) `((define-command-table ,(car table) ,@(cdr table))) nil)
	      (defmethod frame-options ((frame ,name)) (list :command-table ',(car table) :menu-bar ,(let ((m (option :menu-bar t))) (if (or (consp m) (symbolp m)) `',(if (and (consp m) (eq (car m) 'quote)) (cadr m) m) m)) :disabled-commands ',(let ((d (funcall get :disabled-commands))) (if (consp (car d)) (car d) d)) :top-level ',(option :top-level '(default-frame-top-level))))
	      ,@(if pane `((defmethod generate-panes (manager (frame ,name)) (declare (ignore manager)) (setf (frame-pane frame) ,(car pane)))))
	      ,@(if panes `((defmethod generate-panes (manager (frame ,name)) (declare (ignore manager)) ,@(mapcar #'pane-form panes))
			    (defmethod frame-layouts ((frame ,name)) (list ,@(mapcar #'(lambda (l) (layout-function l (mapcar #'car panes))) (or layouts `((default (vertically () ,@(mapcar #'car panes))))))))))
	      ,@(if definer `((defmacro ,definer (name-and-options arguments &body body) (destructuring-bind (name &rest options) (if (consp name-and-options) name-and-options (list name-and-options)) `(define-command (,name :command-table ,',(car table) ,@options) ,arguments ,@body)))))
	      ',name))))
(defun make-application-frame (name &rest options &key pretty-name frame-manager enable state left top right bottom width height save-under (frame-class name) &allow-other-keys)
  (declare (ignore save-under)) (let ((f (apply #'make-instance frame-class :name name :pretty-name pretty-name (without-options options :pretty-name :frame-manager :enable :state :left :top :right :bottom :width :height :save-under :frame-class))))
    (setf (slot-value f 'geometry) (mapcan #'(lambda (k x) (if x (list k x) nil)) '(:left :top :right :bottom :width :height) (list left top right bottom width height))) (if frame-manager (adopt-frame frame-manager f)) (if (and frame-manager (or enable state)) (case (or state :enabled) ((:enabled) (enable-frame f)) ((:shrunk) (shrink-frame f)))) f))

;;; ---- showing what's in the panes
(defgeneric pane-needs-redisplay (frame pane) (:method (f p) (setf (slot-value (pane-of f p) 'needs-display) t))) (defgeneric panes-need-redisplay (frame) (:method (f) (dolist (p (all-windows (frame-pane f))) (pane-needs-redisplay f p))))
(defgeneric redisplay-frame-pane (frame pane &key force-p)	;all of it is laid out first, then drawn at once
  (:method (f pane &key force-p)
    (declare (ignore force-p)) (let ((s (pane-of f pane)))
      (when (typep s 'clim-stream-pane)
	(setf (slot-value s 'needs-display) nil)
	(when (slot-value s 'display-function)
	  (multiple-value-bind (x y) (window-viewport-position s)
	    (with-output-recording-options (s :draw nil) (stream-clear s) (let ((*application-frame* f)) (call-display-function s)) (stream-close-text-output-record s))
	    (with-sheets-held (setf (slot-value s 'x) (slot-value s 'x)) (put-cursor s (slot-value s 'x) (slot-value s 'y)) (set-window-viewport-position s (scroll-limit s :x x) (scroll-limit s :y y)) (window-refresh s)) (stream-force-output s)))))
    nil))
(defgeneric redisplay-frame-panes (frame &key force-p) (:method (f &key force-p) (dolist (p (all-windows (slot-value f 'top))) (if (or force-p (and (slot-value p 'needs-display) (slot-value p 'display-time))) (redisplay-frame-pane f p :force-p force-p)))))
(defun note-command-done (f) (dolist (p (all-windows (slot-value f 'top))) (if (eq (slot-value p 'display-time) :command-loop) (setf (slot-value p 'needs-display) t))))
(defgeneric frame-replay (frame stream &optional region) (:method (f s &optional region) (declare (ignore f)) (stream-replay s region)))
(defgeneric display-command-menu (frame stream &key command-table initial-spacing max-width max-height n-rows n-columns cell-align-x cell-align-y)
  (:method (f s &rest options &key (command-table (frame-command-table f)) &allow-other-keys) (apply #'display-command-table-menu command-table s (without-options options :command-table))))
(defun display-title (f s) (let* ((name (kernel:numbered-tr (frame-pretty-name f))) (w (bounding-rectangle-width (sheet-region s)))) (with-text-face (s :bold) (stream-increment-cursor-position s (max 0 (floor (- w (text-size s name)) 2)) 1) (write-string name s))))

;;; ---- running one
(defgeneric frame-exit (frame) (:method ((f standard-application-frame)) (let ((p (slot-value f 'process)) (tag (slot-value f 'tag))) (cond ((null tag) nil) ((eq p (kernel:current-process)) (if (eq f *application-frame*) (invoke-restart 'frame-exit) (throw tag nil))) (t (kernel:process-interrupt p #'(lambda () (throw tag nil))) nil)))))
(defgeneric run-frame-top-level (frame)
  (:method ((f application-frame)) (destructuring-bind (&optional (function 'default-frame-top-level) &rest arguments) (getf (frame-options f) :top-level) (apply function f arguments)))
  (:method :around ((f application-frame))
    (let ((adopted (null (frame-manager f))) (before (frame-state f)) (tag (list nil)))
      (if adopted (adopt-frame (find-frame-manager) f))
      (let* ((*application-frame* f) (*frame-manager* (frame-manager f)) (*input-context* nil) (*lit* nil) (*delimiter-gestures* nil) (*activation-gestures* nil) (*accelerator-gestures* nil) (*input-wait-test* nil) (*input-wait-handler* nil) (*pointer-button-press-handler* nil) (*debugger-hook* #'(lambda (c hook) (declare (ignore hook)) (debug-condition c))))	;see system/debugger
	(setf (slot-value f 'process) (kernel:current-process) (slot-value f 'tag) tag)
	(unwind-protect (progn (enable-frame f) (catch tag (restart-case (call-next-method) (frame-exit () :report (lambda (s) (format s "Leave ~A" (frame-pretty-name f))) nil))))
	  (setf (slot-value f 'process) nil (slot-value f 'tag) nil) (if adopted (disown-frame (frame-manager f) f) (if (eq before :enabled) nil (disable-frame f))))))))
(defun launch-frame (name &rest options)	;in a process of its own; ours
  (let ((f (apply #'make-application-frame name options))) (kernel:process-run-function (frame-pretty-name f) #'(lambda () (unwind-protect (run-frame-top-level f) (if (and (frame-manager f) (null (slot-value f 'process))) (disown-frame (frame-manager f) f))))) f))	;nobody else has it: when it's over it's gone
(defclass command-event (window-event) ((command :initarg :command :reader command-event-command)) (:default-initargs :region +nowhere+))	;a command that another process wants done
(defmethod handle-event ((p top-level-pane) (e command-event))	;if the frame's asking something meanwhile, it's done after that
  (handler-case (throw 'command-from-elsewhere (command-event-command e)) (error () (let ((f (pane-frame p))) (setf (frame-properties f 'commands-waiting) (append (frame-properties f 'commands-waiting) (list (command-event-command e))))))))
(defun command-that-waits (f) (let ((l (frame-properties f 'commands-waiting))) (if l (progn (setf (frame-properties f 'commands-waiting) (cdr l)) (car l)) nil)))
(defclass call-event (window-event) ((function :initarg :function :reader call-event-function)) (:default-initargs :region +nowhere+))
(defmethod handle-event ((p top-level-pane) (e call-event)) (funcall (call-event-function e)) nil)
(defun call-in-frame (f function)		;by F's own process, as soon as it waits for something: unlike a command, it leaves what's half typed alone. Ours
  (if (slot-value f 'process) (kernel:send-message (slot-value f 'queue) (make-instance 'call-event :sheet (slot-value f 'top) :function function))) nil)
(defgeneric execute-frame-command (frame command)
  (:method ((f standard-application-frame) command) (if (or (null (slot-value f 'process)) (eq (slot-value f 'process) (kernel:current-process))) (apply (command-name command) (command-arguments command)) (progn (kernel:send-message (slot-value f 'queue) (make-instance 'command-event :sheet (slot-value f 'top) :command command)) nil))))
(defgeneric read-frame-command (frame stream) (:method ((f standard-application-frame) s) (read-command (frame-command-table f) :stream s :use-keystrokes t)))
(defun default-frame-top-level (frame &key command-parser command-unparser partial-command-parser (prompt "Command: "))
  (loop
    (let* ((typed (and (first-window frame 'interactor-pane) t)) (*standard-output* (or (frame-standard-output frame) *standard-output*)) (*standard-input* (or (frame-standard-input frame) *standard-input*)) (*query-io* (or (frame-query-io frame) *query-io*)) (*error-output* (or (frame-error-output frame) *error-output*)) (*pointer-documentation-output* (frame-pointer-documentation-output frame))
	   (*command-parser* (or command-parser (if typed #'command-line-command-parser #'menu-command-parser))) (*command-unparser* (or command-unparser #'command-line-command-unparser)) (*partial-command-parser* (or partial-command-parser (if typed #'command-line-read-remaining-arguments-for-partial-command #'menu-read-remaining-arguments-for-partial-command)))
	   (in (frame-standard-input frame)) (layout (frame-current-layout frame)) (*command-prompt* (if (and typed (stringp prompt)) (string-right-trim ": " prompt) nil)))
      (flet ((run ()
	       (loop
		 (if (not (eq layout (frame-current-layout frame))) (return))	;other panes: bind the streams again
		 (with-simple-restart (abort "Go on with ~A" (frame-pretty-name frame))
		   (redisplay-frame-panes frame)
		   (let ((command (catch 'command-from-elsewhere
				    (cond ((command-that-waits frame)) ((null in) (loop (handle-frame-event frame (kernel:receive-message (slot-value frame 'queue) nil "User Input")))) (t (if typed (progn (fresh-line in) (if (functionp prompt) (funcall prompt in frame)))) (read-frame-command frame in))))))
		     (when (consp command)
		       (if typed (fresh-line in)) (note-command-done frame) (execute-frame-command frame command)))))))
	(if in (with-input-focus (in) (run)) (run))))))
(defun handle-frame-event (f e) (declare (ignore f)) (let ((s (event-sheet e))) (if s (handle-event s e))))
(defgeneric notify-user (frame format-string &rest arguments) (:method (f string &rest l) (menu-choose '(("OK" :value t)) :label (apply #'format nil string l) :associated-window (or (and f (frame-top-level-sheet f)) *standard-output*)) nil))

;;; ---- what the pointer's on, and what may be done with it
(defgeneric frame-find-innermost-applicable-presentation (frame input-context stream x y &key event) (:method (f context s x y &key event) (find-innermost-applicable-presentation context s x y :frame f :event event)))
(defmethod frame-input-context-button-press-handler (f s e) (declare (ignore f)) (press-in-context s e))
(defvar *button-names* (list (list :left +pointer-left-button+ "Mouse-L") (list :middle +pointer-middle-button+ "Mouse-M") (list :right +pointer-right-button+ "Mouse-R")))
(defvar *modifier-names* (list (cons +shift-key+ "Shift") (cons +control-key+ "Control") (cons +meta-key+ "Meta") (cons +super-key+ "Super")))	;as they're to be called on this machine: see the host's part
(defun modifier-text (bits) (format nil "~{~A~^-~}" (mapcan #'(lambda (m) (if (logtest (car m) bits) (list (cdr m)) nil)) *modifier-names*)))
(defun or-text (l) (cond ((null (cdr l)) (car l)) ((null (cddr l)) (format nil (kernel:tr "~A or ~A" :format) (first l) (second l))) (t (format nil (kernel:tr "~{~A, ~}or ~A" :format) (butlast l) (car (last l))))))
(defun translator-text (found frame event window x y) (destructuring-bind (x1 p type tag) found (declare (ignore tag)) (string-trim " " (substitute #\Space #\Newline (with-output-to-string (s) (document-presentation-translator x1 p type frame event window x y :stream s :documentation-type :pointer))))))
(defun buttons-text (p context frame window x y state)	;for each that does anything
  (mapcan #'(lambda (b) (let* ((e (make-instance 'pointer-button-press-event :sheet window :pointer (port-pointer (port window)) :button (second b) :x 0 :y 0 :modifier-state state)) (found (car (find-applicable-translators p context frame window x y :event e)))) (if found (list (list (first b) (translator-text found frame e window x y))) nil))) *button-names*))
(defun other-modifiers (p context frame window x y state) (let ((l nil)) (dolist (m (list 0 +shift-key+ +control-key+ +meta-key+ (logior +control-key+ +shift-key+) (logior +meta-key+ +shift-key+) (logior +control-key+ +meta-key+) +super-key+) (nreverse l)) (if (and (/= m state) (/= m 0) (find-applicable-translators p context frame window x y :modifier-state m :fastp t)) (push (modifier-text m) l)))))
(defun help-lines (help others) (list (format nil "~{~A~^; ~}~:[.~;~]" (mapcar #'(lambda (h) (format nil "~A: ~A" (third (assoc (first h) *button-names*)) (kernel:tr-if-known (second h)))) help) (null help)) (if others (format nil (kernel:tr "To see other commands, press ~A." :format) (or-text others)) "")))
(defgeneric more-help (window) (:method (w) (declare (ignore w)) nil))	;what else the mouse does all over it
(defun with-more-help (window lines) (let ((more (more-help window))) (if more (list (first lines) (string-trim " " (concatenate 'string more " " (second lines)))) lines)))
(defgeneric show-help (stream lines) (:method (s lines) (let ((s (window-of s))) (window-clear s) (write-string (first lines) s) (terpri s) (write-string (second lines) s) (stream-force-output s))))
(defmethod nothing-pointed-at ((s pointer-documentation-pane)) (setf (slot-value s 'about) nil) (show-help s '("" "")))
(defmethod show-help ((s pointer-documentation-pane) lines)
  (if (or (equal lines (slot-value s 'help)) (null (sheet-parent s))) nil (with-sheets-held (setf (slot-value s 'help) lines) (with-output-recording-options (s :draw nil) (stream-clear s) (stream-increment-cursor-position s 4 1) (write-string (first lines) s) (terpri s) (stream-increment-cursor-position s 4 0) (write-string (second lines) s) (stream-close-text-output-record s)) (window-refresh s) (medium-force-output s))))
(defgeneric frame-document-highlighted-presentation (frame presentation input-context window x y stream)
  (:method (f p context window x y stream) (let ((state (port-modifier-state (port window))) (p (or p *null-presentation*))) (show-help stream (with-more-help window (help-lines (buttons-text p context f window x y state) (other-modifiers p context f window x y state)))))))
(defmethod document-what-is-lit (stream p)
  (let ((out *pointer-documentation-output*) (w (pointer-window stream)))
    (if (and out w) (let ((key (list w p (port-modifier-state (port w)) *input-context*))) (if (and (typep out 'pointer-documentation-pane) (equal key (slot-value out 'about))) nil (multiple-value-bind (x y) (stream-pointer-position w) (if (typep out 'pointer-documentation-pane) (setf (slot-value out 'about) key)) (frame-document-highlighted-presentation *application-frame* p *input-context* w x y out)))))))
(defun documentation-for (sheet) (let ((f (if (typep sheet 'basic-pane) (pane-frame sheet) nil))) (if f (frame-pointer-documentation-output f) nil)))
(defmethod show-pointer-help ((s basic-pane) e)
  (let ((out (documentation-for s))) (if (typep out 'pointer-documentation-pane) (progn (setf (slot-value out 'about) nil) (show-help out (help-lines (if (typep e 'pointer-exit-event) nil (pointer-help s (pointer-event-x e) (pointer-event-y e))) nil))))))
