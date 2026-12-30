;;; -*- Mode: Lisp; Package: CLIM -*-
;;; Reading from windows: chapter 22 of the CLIM 2 specification, from which this was written. Gestures have names; what a window's told of comes out of its queue as characters and events
(in-package "CLIM")

(defgeneric pointer-port (pointer) (:method ((p standard-pointer)) (port p))) (defgeneric pointer-buttons (pointer) (:method ((p standard-pointer)) (pointer-button-state p))) (defgeneric pointer-sheet (pointer) (:method ((p standard-pointer)) (slot-value (port p) 'under)))
;; how it looks: what a program has chosen for it, or, while that's NIL, what the sheet it's in says. The one that's held says it as long as a button's down
(defconstant +pointer-looks+ '(:default :horizontal :vertical :lower-left :lower-right :move))	;in the order of hal/gpu/interface.txt
(defgeneric pointer-look (sheet x y) (:method (s x y) (declare (ignore s x y)) :default))	;one of those, for the pointer there: for what can be dragged
(defun look-again (p)				;after anything that may have changed it
  (let* ((s (or (slot-value p 'held) (slot-value p 'under))) (pointer (port-pointer p))
	 (new (or (port-properties p 'pointer-cursor) (if (and s (graft s)) (multiple-value-bind (x y) (pointer-position pointer) (multiple-value-bind (x y) (untransform-position (sheet-native-transformation s) x y) (pointer-look s x y))) :default))))
    (if (eq new (or (port-properties p 'pointer-look) :default)) nil (progn (setf (port-properties p 'pointer-look) new) (kernel::look-of-pointer (or (position new +pointer-looks+) 0))))))
(defmethod distribute-event :after ((p standard-port) (e pointer-event)) (look-again p))
(defgeneric pointer-cursor (pointer) (:method ((p standard-pointer)) (or (port-properties (port p) 'pointer-cursor) (port-properties (port p) 'pointer-look) :default)))
(defgeneric (setf pointer-cursor) (cursor pointer) (:method (new (p standard-pointer)) (setf (port-properties (port p) 'pointer-cursor) new) (look-again (port p)) new))

;;; ---- gestures and their names
(defvar *gesture-names* nil)			;(name (type what . modifiers) ...)
(defun modifier-bits (names) (let ((bits 0)) (dolist (n names bits) (setq bits (logior bits (ecase n ((:shift) +shift-key+) ((:control) +control-key+) ((:meta) +meta-key+) ((:super) +super-key+) ((:hyper) +hyper-key+)))))))
(defun same-key-name (key) (case key ((#\Newline :newline :linefeed) :return) ((#\Tab) :tab) ((#\Backspace #\Rubout :rubout) :backspace) ((#\Page) :page) ((#\Space) :space) (t (if (and (characterp key) (eql (char-code key) 27)) :escape key))))
(defun gesture-spec (type spec) (list* type (if (eq type :keyboard) (same-key-name (car spec)) (ecase (car spec) ((:left) +pointer-left-button+) ((:middle) +pointer-middle-button+) ((:right) +pointer-right-button+))) (modifier-bits (cdr spec))))
(defun specs-named (name) (if (or (consp name) (characterp name)) (list (gesture-spec :keyboard (let ((spec (if (consp name) name (list name)))) (if (and (symbolp (car spec)) (= (length (symbol-name (car spec))) 1)) (cons (char (symbol-name (car spec)) 0) (cdr spec)) spec)))) (cdr (assoc name *gesture-names*))))	;a key itself, as (:s :control), is as good as a name
(defun add-gesture-name (name type gesture-spec &key unique)
  (let ((spec (gesture-spec type gesture-spec)) (old (assoc name *gesture-names*)))
    (if unique (delete-gesture-name name)) (if (and old (not unique)) (pushnew spec (cdr old) :test #'equal) (push (list name spec) *gesture-names*)) name))
(defmacro define-gesture-name (name type gesture-spec &key unique) `(add-gesture-name ',name ',type ',gesture-spec :unique ,unique))
(defun delete-gesture-name (name) (setq *gesture-names* (remove name *gesture-names* :key #'car)) nil)
(defun key-fits-p (key modifiers what)		;WHAT: a character or a key's event. Shift counts with letters and keys that aren't characters; other characters have it in them
  (let* ((event (not (characterp what))) (c (if event (keyboard-event-character what) what)) (state (if event (event-modifier-state what) 0)))
    (if (characterp key)
	(let ((c (or c (let ((n (symbol-name (keyboard-event-key-name what)))) (if (= (length n) 1) (char n 0) nil)))))
	  (and c (char-equal key c) (if (alpha-char-p key) (= state (if event modifiers (logandc2 modifiers +shift-key+))) (= (logandc2 modifiers +shift-key+) (logandc2 state +shift-key+)))))
	(and (eq key (same-key-name (if (and c (not (graphic-char-p c))) c (if event (keyboard-event-key-name what) c)))) (= modifiers state)))))
(defun event-matches-gesture-name-p (event gesture-name)
  (if (eq gesture-name t) t
      (dolist (s (specs-named gesture-name) nil)
	(destructuring-bind (type what . modifiers) s
	  (if (if (eq type :keyboard) (and (or (characterp event) (typep event 'keyboard-event)) (key-fits-p what modifiers event))
		  (and (typep event (case type ((:pointer-button-release) 'pointer-button-release-event) ((:pointer-button-press) 'pointer-button-press-event) (t 'pointer-button-event))) (eql what (pointer-event-button event)) (= modifiers (event-modifier-state event))))
	      (return t))))))
(defun modifier-state-matches-gesture-name-p (state gesture-name) (or (eq gesture-name t) (some #'(lambda (s) (= state (cddr s))) (cdr (assoc gesture-name *gesture-names*)))))
(defun gesture-named-p (gesture names) (some #'(lambda (n) (if (characterp n) (eql n gesture) (event-matches-gesture-name-p gesture n))) names))
(define-gesture-name :abort :keyboard (#\C :control)) (define-gesture-name :clear-input :keyboard (#\U :control)) (define-gesture-name :complete :keyboard (:tab)) (define-gesture-name :complete :keyboard (:escape))
(define-gesture-name :help :keyboard (#\/ :control)) (define-gesture-name :help :keyboard (:help)) (define-gesture-name :possibilities :keyboard (#\? :control))
(define-gesture-name :select :pointer-button-press (:left)) (define-gesture-name :describe :pointer-button-press (:middle)) (define-gesture-name :menu :pointer-button-press (:right)) (define-gesture-name :edit :pointer-button-press (:left :meta)) (define-gesture-name :delete :pointer-button-press (:middle :shift))
(defvar *abort-gestures* '(:abort)) (defvar *accelerator-gestures* nil)
(define-condition abort-gesture (condition) ((event :initarg :event :reader abort-gesture-event)) (:report "The user asked to stop"))
(define-condition accelerator-gesture (condition) ((event :initarg :event :reader accelerator-gesture-event) (numeric-argument :initarg :numeric-argument :initform 1 :reader accelerator-gesture-numeric-argument)))
(defvar *gesture-handlers* nil)
(defun gesture-processing-handler (gesture) (cdr (assoc gesture *gesture-handlers*))) (defun (setf gesture-processing-handler) (new gesture) (setq *gesture-handlers* (cons (cons gesture new) (remove gesture *gesture-handlers* :key #'car))) new)

;;; ---- windows that are read from
(defvar *context-looked-at* (list t))		;its car is true once what's under the pointer has been looked at in it, moved or not
(defvar *input-wait-test* nil) (defvar *input-wait-handler* nil) (defvar *pointer-button-press-handler* nil)
(defmethod queue-event ((c sheet-with-input) (e pointer-motion-event))	;of several in a row only the newest place counts
  (let ((box (slot-value c 'queue)))
    (if (and (eq (class-of e) (find-class 'pointer-motion-event)) (kernel:with-lock ((kernel::mailbox-lock box)) (let ((last (and (kernel::mailbox-first box) (kernel::mailbox-last box)))) (if (and last (eq (class-of (car last)) (class-of e))) (progn (setf (car last) e) t) nil)))) e (call-next-method))))
(defgeneric stream-pointers (stream) (:method ((s basic-sheet)) (list (stream-primary-pointer s)))) (defgeneric stream-primary-pointer (stream) (:method ((s basic-sheet)) (port-pointer (or (port s) (find-port))))) (defgeneric (setf stream-primary-pointer) (pointer stream) (:method (new s) (declare (ignore s)) new))
(defgeneric stream-pointer-position (stream &key pointer) (:method ((s basic-sheet) &key (pointer (stream-primary-pointer s))) (multiple-value-bind (x y) (pointer-position pointer) (untransform-position (sheet-native-transformation s) x y))))
(defgeneric stream-set-input-focus (stream) (:method ((s basic-sheet)) (let ((p (port s))) (if p (prog1 (port-keyboard-input-focus p) (setf (port-keyboard-input-focus p) s)) nil)))) (defgeneric stream-restore-input-focus (stream old-focus) (:method ((s basic-sheet) old) (let ((p (port s))) (if p (give-focus-back p (list s nil) old)) nil)))
(defmacro with-input-focus ((stream) &body body) (let ((s (gensym)) (old (gensym))) `(let* ((,s ,(if (eq stream t) '*standard-input* stream)) (,old (stream-set-input-focus ,s))) (unwind-protect (progn ,@body) (stream-restore-input-focus ,s ,old)))))
(defun only-a-modifier-p (e) (and (typep e 'keyboard-event) (member (keyboard-event-key-name e) '(:shift :control :meta :super :hyper)) t))
(defun as-gesture (e) (if (and (typep e 'key-press-event) (keyboard-event-character e) (= 0 (logandc2 (event-modifier-state e) (if (member (keyboard-event-key-name e) '(:tab :return)) 0 +shift-key+)))) (keyboard-event-character e) e))	;a character, if that's all there is to it: Shift is in it, but for Tab and Return
(defgeneric stream-input-wait (stream &key timeout input-wait-test)	;T; or NIL and why it's waited no longer
  (:method ((s sheet-with-input) &key timeout input-wait-test)
    (let ((end (if timeout (+ (get-internal-real-time) (* timeout internal-time-units-per-second)) nil)) (cursor (and (typep s 'standard-extended-output-stream) (stream-text-cursor s))) (shown nil))
      (unwind-protect
	   (loop
	     (if (event-listen s) (return t)) (if (and input-wait-test (funcall input-wait-test s)) (return (values nil :input-wait-test))) (if (and end (>= (get-internal-real-time) end)) (return (values nil :timeout)))
	     (when (and cursor (not shown)) (stream-force-output s) (setq shown (list (cursor-visibility cursor))) (setf (cursor-visibility cursor) :on) (medium-force-output s))
	     (let* ((left (if end (/ (- end (get-internal-real-time)) internal-time-units-per-second) nil)) (wait (if input-wait-test (min 0.02 (or left 1)) left)) (e (if wait (event-read-with-timeout s (max 0 wait)) (event-read s)))) (if e (event-unread s e))))
	(if shown (setf (cursor-visibility cursor) (car shown)))))))
(defgeneric handles-its-events-p (sheet) (:method (s) (not (typep s 'window-stream))))	;whoever's reading; or are they gestures for that one?
(defgeneric handles-its-keys-p (sheet) (:method (s) (handles-its-events-p s)))	;or do they go to whoever's reading, when they were typed before that began to?
(defgeneric stream-read-gesture (stream &key timeout peek-p input-wait-test input-wait-handler pointer-button-press-handler)
  (:method ((s sheet-with-input) &key timeout peek-p ((:input-wait-test *input-wait-test*) *input-wait-test*) ((:input-wait-handler *input-wait-handler*) *input-wait-handler*) ((:pointer-button-press-handler *pointer-button-press-handler*) *pointer-button-press-handler*))
    (loop
      (if (or (car *context-looked-at*) (null *input-wait-handler*) (event-listen s)) nil (progn (setf (car *context-looked-at*) t) (if (port s) (funcall *input-wait-handler* s))))
      (multiple-value-bind (any why) (stream-input-wait s :timeout timeout :input-wait-test *input-wait-test*)
	(cond ((eq why :timeout) (return (values nil :timeout))) ((not any) (if *input-wait-handler* (funcall *input-wait-handler* s) (return (values nil why))))
	      (t (let* ((e (event-read s)) (g (as-gesture e)) (to (if (typep e 'event) (event-sheet e) nil)))
		   (cond ((and to (not (eq to s)) (if (typep e 'keyboard-event) (handles-its-keys-p to) (handles-its-events-p to))) (handle-event to e))	;a scroll bar's, or a button's
			 ((or (characterp g) (and (typep g 'key-press-event) (not (only-a-modifier-p g))))
			  (let ((handler (or (gesture-processing-handler g) (and (typep g 'event) (gesture-processing-handler (keyboard-event-key-name g)))))) (if handler (funcall handler s g)))
			  (cond ((gesture-named-p g *abort-gestures*) (signal 'abort-gesture :event e) (abort)) ((gesture-named-p g *accelerator-gestures*) (signal 'accelerator-gesture :event e)))
			  (if peek-p (event-unread s g)) (return g))
			 ((typep g 'pointer-button-press-event)
			  (if (slot-value g 'acted) nil	;something was done with it, and it was put back
			      (progn (if *pointer-button-press-handler* (setf (slot-value g 'acted) (funcall *pointer-button-press-handler* s g))) (let ((handler (gesture-processing-handler :pointer-button-press))) (if handler (funcall handler s g)))))
			  (if peek-p (event-unread s g)) (return g))
			 ((or (typep g 'pointer-motion-event) (only-a-modifier-p g)) (if (typep g 'pointer-exit-event) (handle-event s g)) (if *input-wait-handler* (funcall *input-wait-handler* s)))
			 ((typep g 'keyboard-event)) ((typep g 'event) (handle-event s g)) (t (if peek-p (event-unread s g)) (return g))))))))))
(defgeneric stream-unread-gesture (stream gesture) (:method ((s sheet-with-input) g) (event-unread s g) nil))
(defun read-gesture (&rest options &key (stream *standard-input*) &allow-other-keys) (apply #'stream-read-gesture stream (without '(:stream) options))) (defun unread-gesture (gesture &key (stream *standard-input*)) (stream-unread-gesture stream gesture))
(defgeneric stream-read-char (stream) (:method (s) (loop (let ((g (stream-read-gesture s))) (if (characterp g) (return g))))))
(defgeneric stream-unread-char (stream character) (:method (s c) (stream-unread-gesture s c))) (defgeneric stream-peek-char (stream) (:method (s) (let ((c (stream-read-char s))) (stream-unread-char s c) c)))
(defgeneric stream-read-char-no-hang (stream) (:method (s) (loop (let ((g (stream-read-gesture s :timeout 0))) (if (or (null g) (characterp g)) (return g)))))) (defgeneric stream-listen (stream) (:method (s) (let ((c (stream-read-char-no-hang s))) (if c (progn (stream-unread-char s c) t) nil))))
(defgeneric stream-read-line (stream) (:method (s) (let ((l nil)) (loop (let ((c (stream-read-char s))) (if (eql c #\Newline) (return (coerce (nreverse l) 'string)) (push c l))))))) (defgeneric stream-clear-input (stream) (:method (s) (loop (if (event-read-no-hang s) nil (return nil)))))

;;; ---- following the pointer
(defmacro tracking-pointer ((sheet &rest options &key pointer multiple-windows transformp context-type (highlight nil highlightp)) &body clauses)
  (declare (ignore pointer multiple-windows transformp context-type highlight))
  `(invoke-tracking-pointer ,(stream-name sheet) (list ,@(mapcan #'(lambda (c) (destructuring-bind (key arguments . body) c (list key `#'(lambda ,(if arguments (append arguments '(&allow-other-keys)) '(&key &allow-other-keys)) ,@body)))) clauses))
			    ,@options ,@(if (and (not highlightp) (some #'(lambda (c) (member (car c) '(:presentation :presentation-button-press :presentation-button-release))) clauses)) '(:highlight t) nil)))
(defgeneric invoke-tracking-pointer (sheet clauses &key pointer multiple-windows transformp context-type highlight)
  (:method ((s sheet-with-input) clauses &key pointer multiple-windows transformp (context-type t) highlight)
    (declare (ignore pointer multiple-windows))
    (medium-force-output s)
    (unwind-protect
	 (loop
	   (let ((e (event-read s)))
	     (cond ((and (typep e 'pointer-event) (not (typep e 'pointer-exit-event)))
		    (multiple-value-bind (x y) (values (pointer-event-x e) (pointer-event-y e))
		      (let ((p (if (or highlight (getf clauses :presentation) (getf clauses :presentation-button-press) (getf clauses :presentation-button-release)) (presentation-at s x y context-type) nil)) (ux x) (uy y))
			(if transformp (multiple-value-setq (ux uy) (untransform-position (medium-transformation s) x y)))
			(if highlight (if p (set-highlighted-presentation s p) (unhighlight-highlighted-presentation s)))
			(flet ((tell (with without &rest more) (let ((f (and p (getf clauses with))) (g (getf clauses without))) (cond (f (apply f :presentation p :window s :x ux :y uy more)) (g (apply g :window s :x ux :y uy more))))))
			  (typecase e (pointer-motion-event (tell :presentation :pointer-motion)) (pointer-button-press-event (tell :presentation-button-press :pointer-button-press :event e)) (pointer-button-release-event (tell :presentation-button-release :pointer-button-release :event e)))))))
		   ((and (typep e 'key-press-event) (not (only-a-modifier-p e))) (let ((f (getf clauses :keyboard))) (if f (funcall f :gesture (as-gesture e))))) ((typep e 'window-event) (handle-event s e)))
	     (medium-force-output s)))
      (if highlight (unhighlight-highlighted-presentation s)))))
(defgeneric drag-output-record (stream output-record &key repaint erase feedback finish-on-release)
  (:method (s r &key (repaint t) erase feedback finish-on-release)
    (declare (ignore repaint))
    (multiple-value-bind (x0 y0) (stream-pointer-position s)
      (let ((x1 x0) (y1 y0) (first t))
	(flet ((show (x y state) (cond (feedback (funcall feedback r s x0 y0 x y state)) ((eq state :draw) (replay-output-record r s)) (erase (funcall erase r s)) (t (multiple-value-call #'redraw-part s (bounding-rectangle* r))))))
	  (flet ((move (x y)
		   (if (or first (not feedback)) nil (show x1 y1 :erase)) (setq first nil)
		   (if feedback (progn (setq x1 x y1 y) (show x y :draw)) (multiple-value-bind (a b c d) (bounding-rectangle* r) (multiple-value-bind (px py) (output-record-position r) (set-output-record-position r (+ px (- x x1)) (+ py (- y y1)))) (setq x1 x y1 y) (if erase (funcall erase r s) (redraw-part s a b c d)) (show x y :draw)))))
	    (block following (tracking-pointer (s) (:pointer-motion (&key x y) (move x y)) (:pointer-button-press (&key x y) (if finish-on-release nil (progn (move x y) (return-from following nil)))) (:pointer-button-release (&key x y) (if finish-on-release (progn (move x y) (return-from following nil)) nil))))
	    (if feedback (show x1 y1 :erase)) (values x1 y1)))))))
(defmacro dragging-output ((&optional (stream t) &rest options &key repaint finish-on-release) &body body) (declare (ignore repaint finish-on-release)) (let ((r (gensym))) `(let ((,r (with-output-to-output-record (,stream) ,@body))) (drag-output-record ,(stream-name stream) ,r ,@options))))
