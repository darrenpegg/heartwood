;;; -*- Mode: Lisp; Package: CLIM -*-
;;; Dialogs: chapter 26 of the CLIM 2 specification, from which this was written, and the pane that holds one that's always there.
;;; The body of a dialog is run to see what it asks for, without anything being asked: each ACCEPT in it is a field, that shows what it has. Then something's pointed at or typed, that field gets its new value, and the body's run again, so whatever depends on it follows. What it draws is recorded first and then shown at once in place of what was there.
;;; A field is known from one run to the next by its query identifier, or else by its prompt
(in-package "CLIM")

(define-gesture-name :next-field :keyboard (:tab)) (define-gesture-name :previous-field :keyboard (:tab :shift)) (define-gesture-name :end-dialog :keyboard (:end)) (define-gesture-name :end-dialog :keyboard (#\Newline)) (define-gesture-name :leave-dialog :keyboard (:escape))
(define-presentation-type dialog-part ())	;what can be pointed at in one: a list (kind dialog . more)
(define-presentation-method presentation-typep (object (type dialog-part)) (and (consp object) (typep (second object) 'accept-values)))
(defclass query ()				;a field
  ((id :initarg :id :reader query-id) (type :initform nil) (object :initform nil) (of :initform nil) (default :initform nil) (defaultp :initform nil) (default-type :initform nil) (changed :initform nil) (record :initform nil) (note :initform nil) (gadget :initform nil) (view :initform nil) (history :initform nil) (run :initform 0)))	;OF: the type of OBJECT. CHANGED: it's what the user gave. NOTE: what was wrong with what was typed. RUN: the last one that asked for it
(define-application-frame accept-values ()
  ((window :initform nil :reader dialog-window) (body :initarg :body :initform nil) (exit-boxes :initarg :exit-boxes :initform nil) (label :initarg :label :initform nil) (every-pass :initarg :every-pass :initform nil) (again :initform nil) (queries :initform nil) (record :initform nil) (left :initform 0) (top-y :initform 0) (margins :initarg :margins :initform nil) (own :initarg :own :initform nil) (run :initform 0) (answer :initform nil) (outer :initform nil))
  (:menu-bar nil) (:command-definer nil) (:pane (make-pane 'dialog-pane)))	;QUERIES, in the order they were asked for. RECORD: all that's shown. ANSWER: the values of the body when it was last run
(defclass dialog-pane (clim-stream-pane) () (:default-initargs :end-of-line-action :allow :end-of-page-action :scroll))
(defmethod own-size-p ((d accept-values)) t)
(defmethod dialog-stream-p ((d accept-values) stream) (eq (window-of stream) (dialog-window d)))
(defun query-with (d id) (find id (slot-value d 'queries) :key #'query-id :test #'equal))

;;; ---- the fields
(defun one-of-p (type) (case (type-name-of type) ((boolean null completion) t) ((or) (every #'one-of-p (type-parameters type))) (t nil)))	;are all there are to choose from few enough to show?
(defun type-test (type) (getf (cdr (type-parameters type)) :test 'eql))
(defun choices-of (type)			;(name value) for each; and whether several may be chosen
  (cond ((and (one-of-p type) (<= (length (choices-in type)) 24)) (values (choices-in type) nil))
	((eq (type-name-of type) 'subset-completion) (values (choices-in (if (consp (car type)) (cons (cons 'completion (type-parameters type)) (cdr type)) (cons 'completion (type-parameters type)))) t)) (t nil)))
(defun same-value-p (type a b) (if (member (type-name-of type) '(completion subset-completion)) (funcall (type-test type) a b) (equal a b)))
(defun chosen-p (q value several) (with-slots (type object defaultp changed) q (and (or defaultp changed) (if several (and (listp object) (member value object :test #'(lambda (a b) (same-value-p type a b))) t) (same-value-p type object value)))))
(defun give (q object of) (with-slots (changed note) q (setf note nil) (if (and changed (equal object (slot-value q 'object))) nil (setf (slot-value q 'object) object (slot-value q 'of) of changed t))))
(defun toggled (q value) (with-slots (object type) q (let ((l (if (listp object) object nil)) (all (mapcar #'second (choices-of type)))) (flet ((same (a b) (same-value-p type a b))) (if (member value l :test #'same) (remove value l :test #'same) (remove-if-not #'(lambda (x) (or (same x value) (member x l :test #'same))) all))))))	;in the order they're shown
(defun query-for (d id type default defaultp default-type view history)
  (let ((q (or (query-with d id) (let ((q (make-instance 'query :id id))) (setf (slot-value d 'queries) (append (slot-value d 'queries) (list q))) q))))
    (with-slots (object of changed run gadget (was default) (wasp defaultp) (typed type)) q
      (if (equal type typed) nil (progn (setf gadget nil) (if (and changed (not (handler-case (presentation-typep object type) (error () nil)))) (setf changed nil))))	;it asks for something else now
      (if (or (not changed) (and defaultp (not (and wasp (equal was default))) (not (equal object default)))) (setf changed nil object default of default-type))	;the program has another value for it since
      (setf typed type was default wasp defaultp (slot-value q 'default-type) default-type (slot-value q 'view) view (slot-value q 'history) history run (slot-value d 'run)))
    q))
(defmethod accept-in-dialog ((d accept-values) stream type &rest options &key view (default nil defaultp) (default-type type) (prompt t) (prompt-mode :normal) (query-identifier nil idp) history &allow-other-keys)
  (declare (ignore options))
  (let* ((s (window-of stream)) (q (query-for d (cond (idp query-identifier) ((eq prompt t) type) (t prompt)) type default defaultp default-type view history)))
    (if prompt (write-string (prompt-text type prompt prompt-mode nil nil nil nil) s))
    (setf (slot-value q 'record) (with-new-output-record (s) (show-field d q s view)))
    (if (slot-value q 'note) (with-text-face (s :italic) (write-string "  " s) (write-string (slot-value q 'note) s)))
    (with-slots (object of changed) q (values object (or of type) (and changed (not (and defaultp (equal object default))))))))
(defgeneric show-field (dialog query stream view))
(defun show-choice (s part on name)		;the one that's chosen is bold
  (with-output-as-presentation (s part 'dialog-part :single-box t :allow-sensitive-inferiors nil) (with-text-face (s (if on :bold :roman)) (write-string name s))))
(defun dialog-width (d) (let ((s (dialog-window d))) (if (slot-value d 'own) (min 640 (- (graft-width (graft s)) 100)) (stream-text-margin s))))
(defmethod show-field (d q s view)
  (multiple-value-bind (choices several) (choices-of (slot-value q 'type))
    (if choices
	(let ((x (stream-cursor-position s)) (first t))
	  (dolist (c choices)
	    (let ((w (with-text-face (s :bold) (stream-string-width s (first c))))) (if first (setq first nil) (if (> (+ (stream-cursor-position s) w 16) (dialog-width d)) (progn (terpri s) (stream-increment-cursor-position s x 0)) (write-string "  " s))))
	    (show-choice s (list (if several :toggle :choose) d q (second c)) (chosen-p q (second c) several) (first c))))
	(with-output-as-presentation (s (list :replace d q) 'dialog-part :single-box t :allow-sensitive-inferiors nil)
	  (with-slots (type object defaultp changed) q
	    (let ((given (or defaultp changed)) (x (stream-cursor-position s)))
	      (flet ((show () (funcall-presentation-generic-function accept-present-default type s view object given (list :replace d q) (query-id q))))
		(if given (show) (with-text-face (s :italic) (show))))
	      (if (eql x (stream-cursor-position s)) (with-text-face (s :italic) (write-string "nothing" s))))))
	  (if (path-type-p (slot-value q 'type)) (progn (write-string "  " s) (with-output-as-presentation (s (list :browse d q) 'dialog-part :single-box t) (write-string (kernel:tr "Choose..." :label) s)))))))	;there has to be something to point at

;;; ---- fields that are gadgets
(defun limits-of (type) (if (member (type-name-of type) '(integer real float rational)) (let ((l (type-parameters type))) (flet ((end (x) (if (consp x) (car x) x))) (if (and (numberp (end (first l))) (numberp (end (second l)))) (values (end (first l)) (end (second l))) nil))) nil))
(defun tell-dialog (d what) (throw d what))	;what a gadget's callback does: it's called while the dialog waits
(defun text-of (q) (with-slots (object of type defaultp changed) q (if (or defaultp changed) (flet ((text (acceptably) (present-to-string object (or of type) :acceptably acceptably :for-context-type type))) (handler-case (let ((plain (text nil))) (if (handler-case (equal (accept-from-string type plain) object) (error () nil)) plain (text t))) (error () ""))) "")))
(defun make-field-gadget (d q)
  (let ((type (slot-value q 'type)))
    (multiple-value-bind (choices several) (choices-of type)
      (multiple-value-bind (low high) (limits-of type)
	(cond ((eq (type-name-of type) 'boolean) (make-pane 'toggle-button :value-changed-callback #'(lambda (g on) (declare (ignore g)) (give q on type) (tell-dialog d '(:changed)))))
	      (several (make-pane 'hbox-pane :spacing 4 :contents (mapcar #'(lambda (c) (make-pane 'toggle-button :label (first c) :id c :value-changed-callback #'(lambda (g on) (declare (ignore g on)) (give q (toggled q (second c)) type) (tell-dialog d '(:changed))))) choices)))
	      (choices (make-pane 'radio-box :orientation (if (> (reduce #'+ (mapcar #'(lambda (c) (+ 5 (length (first c)))) choices)) 60) :vertical :horizontal) :contents (mapcar #'(lambda (c) (make-pane 'toggle-button :label (first c) :id c)) choices) :value-changed-callback #'(lambda (g b) (declare (ignore g)) (give q (second (gadget-id b)) type) (tell-dialog d '(:changed)))))
	      (low (make-pane 'slider :min-value low :max-value high :show-value-p t :value-changed-callback #'(lambda (g n) (declare (ignore g)) (give q n type) (tell-dialog d '(:changed)))))
	      (t (make-pane 'text-field :activate-callback #'(lambda (g) (declare (ignore g)) (tell-dialog d '(:changed))))))))))
(defun gadget-shows (q)				;what the field has now
  (let ((g (slot-value q 'gadget)))
    (cond ((typep g 'text-field) (let ((text (text-of q))) (if (or (slot-value q 'note) (string= text (gadget-value g))) nil (setf (gadget-value g) text)))) ((typep g 'slider) (let ((n (slot-value q 'object))) (if (and (numberp n) (not (eql n (gadget-value g)))) (setf (gadget-value g) n))))
	  ((typep g 'toggle-button) (let ((on (and (slot-value q 'object) t))) (if (eq on (gadget-value g)) nil (setf (gadget-value g) on))))
	  ((typep g 'radio-box) (let ((b (find-if #'(lambda (b) (chosen-p q (second (gadget-id b)) nil)) (buttons-in g)))) (if (eq b (gadget-value g)) nil (setf (gadget-value g) b)))) (t (dolist (b (buttons-in g)) (let ((on (chosen-p q (second (gadget-id b)) t))) (if (eq on (gadget-value b)) nil (setf (gadget-value b) on))))))))
(defmethod show-field (d q s (view gadget-view)) (if (slot-value q 'gadget) nil (setf (slot-value q 'gadget) (make-field-gadget d q))) (gadget-shows q) (with-output-as-gadget (s) (slot-value q 'gadget)) (if (path-type-p (slot-value q 'type)) (show-button d s (list 'browse (query-id q)) (kernel:tr "Choose..." :label) (list :browse d q))))
(defun read-text-fields (d)			;what was typed in them counts, Return or not. NIL if something can't be read
  (let ((good t))
    (dolist (q (slot-value d 'queries) good)
      (let ((g (slot-value q 'gadget))) (if (and (typep g 'text-field) (not (string= (gadget-value g) (text-of q)))) (if (read-text q (gadget-value g)) nil (setq good nil)) (setf (slot-value q 'note) nil))))))
(defun read-text (q text) (handler-case (multiple-value-bind (object of) (accept-from-string (slot-value q 'type) text) (give q object of) t) (error (c) (setf (slot-value q 'note) (handler-case (princ-to-string c) (error () "That can't be read"))) nil)))

;;; ---- buttons that do something
(defun show-button (d s id label part &rest options)	;the same gadget from one run to the next
  (let ((q (query-for d id t nil nil nil nil nil))) (if (slot-value q 'gadget) nil (setf (slot-value q 'gadget) (apply #'make-pane 'push-button :label label options))) (let ((g (slot-value q 'gadget))) (if (string= label (gadget-label g)) nil (setf (gadget-label g) label)) (setf (slot-value g 'activate-callback) #'(lambda (g) (declare (ignore g)) (tell-dialog d part)))) (with-output-as-gadget (s) (slot-value q 'gadget))))
(defgeneric invoke-accept-values-command-button (stream continuation view prompt &key documentation query-identifier cache-value cache-test resynchronize)
  (:method (stream continuation view prompt &key (documentation prompt) query-identifier cache-value cache-test resynchronize)
    (declare (ignore cache-value cache-test))
    (let* ((s (window-of stream)) (d (or *dialog* (error "ACCEPT-VALUES-COMMAND-BUTTON is only for ACCEPTING-VALUES"))) (part (list :do d continuation resynchronize documentation)))
      (if (and (typep view 'gadget-view) (stringp prompt))
	  (show-button d s (or query-identifier prompt) prompt part)
	  (with-output-as-presentation (s part 'dialog-part :single-box t :allow-sensitive-inferiors nil) (if (stringp prompt) (write-string prompt s) (funcall prompt s))))) nil))
(defmacro accept-values-command-button ((&optional (stream t) &rest options &key documentation query-identifier cache-value cache-test resynchronize) prompt &body body)
  (declare (ignore documentation query-identifier cache-value cache-test resynchronize))
  (let ((s (if (eq stream t) '*query-io* stream)) (x (gensym)) (o (gensym)))	;a form that draws it, or gives a string
    `(invoke-accept-values-command-button ,s #'(lambda () ,@body) (stream-default-view ,s) ,(if (stringp prompt) prompt `#'(lambda (,o) (declare (ignorable ,o)) (let ((,x ,prompt)) (if (stringp ,x) (write-string ,x ,o))))) ,@options)))
(defgeneric accept-values-resynchronize (stream) (:method (stream) (declare (ignore stream)) (if *dialog* (setf (slot-value *dialog* 'again) t)) nil))

(defvar *exit-boxes* '((:exit " uses these values") (:abort " aborts")))
(defgeneric display-exit-boxes (frame stream view)	;a text that starts with a space follows the name of the key that does it
  (:method ((d accept-values) stream view)
    (let ((s (window-of stream)) (first t)) (stream-fresh-line s)
      (dolist (b (or (slot-value d 'exit-boxes) *exit-boxes*))
	(destructuring-bind (kind &optional text &rest options) (if (consp b) b (list b))
	  (declare (ignore options))
	  (let* ((usual (second (assoc kind *exit-boxes*))) (text (or text usual (string-capitalize (symbol-name kind)))) (key (if (and usual (> (length text) 0) (char= (char text 0) #\Space)) (if (eq kind :exit) "End" "Abort") nil)) (part (list kind d)))
	    (if first (setq first nil) (write-string "   " s))
	    (if (typep view 'gadget-view) (show-button d s (list 'exit-box kind) (if key (if (eq kind :exit) (kernel:tr "OK" :label) (kernel:tr "Cancel" :label)) text) part :show-as-default-p (eq kind :exit))
		(with-output-as-presentation (s part 'dialog-part :single-box t) (if key (with-text-face (s :bold) (write-string key s))) (write-string text s)))))) nil)))

;;; ---- what the buttons of the mouse do there
(defun part-help (part s) (ecase (first part) ((:browse) (write-string (kernel:tr "Choose it in a window" :documentation) s)) ((:replace) (write-string (kernel:tr "Give another value" :documentation) s)) ((:edit) (write-string (kernel:tr "Change this value" :documentation) s)) ((:choose) (write-string (kernel:tr "Choose this" :documentation) s)) ((:toggle) (write-string (if (chosen-p (third part) (fourth part) t) (kernel:tr "Leave this out" :documentation) (kernel:tr "Choose this too" :documentation)) s)) ((:exit) (write-string (kernel:tr "Use these values" :documentation) s)) ((:abort) (write-string (kernel:tr "Leave it as it was" :documentation) s)) ((:do) (let ((text (fifth part))) (if (stringp text) (write-string text s) (funcall text s))))))
(define-presentation-translator take-dialog-part (dialog-part dialog-part global-command-table :gesture :select :menu nil :tester-definitive t :tester ((object) (member (first object) '(:replace :browse :choose :toggle :exit :abort :do))) :pointer-documentation ((object &key stream) (part-help object stream))) (object) object)
(define-presentation-translator edit-dialog-part (dialog-part dialog-part global-command-table :gesture :describe :menu nil :tester ((object) (eq (first object) :replace)) :tester-definitive t :pointer-documentation ((object &key stream) (part-help '(:edit) stream))) (object) (cons :edit (cdr object)))

;;; ---- running the body, and showing what it drew
(defun forget-dialog-record (d) (let ((r (slot-value d 'record))) (when r (setf (slot-value d 'record) nil) (if (output-record-parent r) (delete-output-record r (output-record-parent r))))))
(defun run-body (d)				;its record, not shown yet
  (let ((s (dialog-window d)) (new nil))
    (with-slots (left top-y body run queries label exit-boxes answer) d
      (setf run (1+ run)) (stream-close-text-output-record s)
      (with-output-recording-options (s :draw nil :record t)
	(set-stream-cursor-position s left top-y) (new-line-state s)
	(setq new (with-new-output-record (s)
		    (if label (progn (if (consp label) (with-text-style (s (parse-text-style (getf (cdr label) :text-style))) (princ (car label) s)) (with-text-face (s :bold) (princ label s))) (terpri s) (stream-increment-cursor-position s 0 4)))
		    (setf answer (let ((*dialog* d) (*gadgets-wait* t)) (multiple-value-list (funcall body s)))) (stream-close-text-output-record s)
		    (if (eq exit-boxes :none) nil (progn (stream-fresh-line s) (stream-increment-cursor-position s 0 4) (let ((*dialog* d) (*gadgets-wait* t)) (display-exit-boxes d s (stream-default-view s))) (stream-close-text-output-record s))))))
      (setf queries (remove run queries :key #'(lambda (q) (slot-value q 'run)) :test-not #'eql))) new))
(defun show-dialog (d &optional changed)	;run it as often as it wants, then what's new is shown in place of what was. CHANGED: it's run once more, so that it's told of the new value and then asks with that as its default. Else a program that puts back the old one wouldn't be noticed
  (let ((s (dialog-window d)) (old (slot-value d 'record)) (box nil) (new nil) (*gadgets-wait* t))
    (flet ((add (r) (if (> (bounding-rectangle-width r) 0) (setq box (if box (region-union-box box r) (multiple-value-list (bounding-rectangle* r)))))))
      (with-slots (again every-pass record) d
	(setf again (or again changed every-pass)) (setq new (run-body d))
	(if again (let ((first new)) (setf again nil) (setq new (run-body d)) (if (output-record-parent first) (delete-output-record first (output-record-parent first))) (gadgets-not-wanted first)))
	(setf again nil)
	(with-sheets-held
	  (if old (add old)) (forget-dialog-record d) (setf record new) (add new) (let ((*gadgets-wait* nil)) (place-gadgets)) (if (slot-value d 'own) (fit-dialog d)) (if box (apply #'redraw-part s box)) (multiple-value-call #'set-stream-cursor-position s (stream-cursor-position s))))
      (stream-force-output s))))
(defun region-union-box (box r) (multiple-value-bind (a b c e) (bounding-rectangle* r) (list (min a (first box)) (min b (second box)) (max c (third box)) (max e (fourth box)))))
(defun fit-dialog (d)				;its window's as large as what's in it has been
  (let* ((s (dialog-window d)) (r (slot-value d 'record)))
    (flet ((room (key way) (let ((x (getf (slot-value d 'margins) key 0))) (if (eql x 0) 0 (space-of x s way)))))
      (multiple-value-bind (a b c e) (bounding-rectangle* r) (declare (ignore a b))
	(multiple-value-bind (w h) (bounding-rectangle-size (sheet-region s))
	  (let* ((shown (eq (frame-state d) :enabled)) (edge (* 2 (window-edge s))) (wide (ceiling (+ c edge 6 (room :right-margin :x)))) (high (ceiling (+ e edge 4 (room :bottom-margin :y)))) (wide (if shown (max w wide) (max wide 160))) (high (if shown (max h high) high)))
	    (if (and shown (= wide w) (= high h)) nil (progn (change-space-requirements s :width wide :height high :resize-frame nil) (layout-frame d)))))))))

;;; ---- waiting for what's done next
(defun fields-typed-to (d) (remove-if #'(lambda (q) (or (choices-of (slot-value q 'type)) (slot-value q 'gadget))) (slot-value d 'queries)))
(defun next-field (d q by) (let* ((l (fields-typed-to d)) (i (and q (position (query-id q) l :key #'query-id :test #'equal)))) (if l (list :replace d (nth (mod (if i (+ i by) (if (> by 0) 0 -1)) (length l)) l)) nil)))
(defun next-part (d)				;what was pointed at, or what a key asked for
  (let* ((s (dialog-window d)) (cursor (stream-text-cursor s)))
    (setf (stream-text-cursor s) nil)		;nothing's being typed
    (unwind-protect
    (catch d
      (with-input-context ('dialog-part :override t) (object)
	  (loop (let ((g (stream-read-gesture s))) (cond ((null g)) ((gesture-named-p g '(:next-field)) (return (next-field d nil 1))) ((gesture-named-p g '(:previous-field)) (return (next-field d nil -1))) ((gesture-named-p g '(:end-dialog)) (return (list :exit d))) ((gesture-named-p g '(:leave-dialog)) (return (list :abort d))) (t (beep s)))))
	(dialog-part object)))
      (setf (stream-text-cursor s) cursor))))
(defun typed-into (e) (let ((l (coerce (stream-input-buffer e) 'list))) (if (and l (every #'characterp l)) (coerce l 'string) nil)))
(defun edit-field (d q editp)			;its new value's typed, or pointed at, where the old one was. Returns what's to be done next, if that's known
  (let* ((s (dialog-window d)) (type (slot-value q 'type)) (r (slot-value q 'record)) (editor nil) (ended nil) (given (or (slot-value q 'defaultp) (slot-value q 'changed))) (old (stream-current-output-record s)) (next nil) (all nil))
    (setf (slot-value q 'note) nil)
    (setq all (member (type-name-of type) '(completion subset-completion pathname or)))	;Tab completes there
    (multiple-value-bind (x y) (bounding-rectangle* r)
      (erase-output-record r s nil) (set-stream-cursor-position s x y)
      (unwind-protect
	   (progn
	     (setf (stream-current-output-record s) (slot-value d 'record))
	     (setq next
		   (catch d
		     (with-input-context ('dialog-part :override t) (object)
			 (handler-bind ((abort-gesture #'(lambda (c) (declare (ignore c)) (throw d '(:left)))))
			   (let ((*dialog* nil) (*ended-by* nil) (*prompt-again* nil))
			     (multiple-value-bind (object of)
				 (invoke-with-input-editing s #'(lambda (e) (setq editor e) (let ((*top* e)) (apply #'accept-1 e type :view +textual-view+ :history (slot-value q 'history) :additional-activation-gestures (if all '(:previous-field) '(:next-field :previous-field))
														    (if given (list :default (slot-value q 'object) :default-type (or (slot-value q 'of) type) :insert-default editp) nil)))))
			       (setq ended t) (if (and given (equal object (slot-value q 'object))) nil (give q object of))
			       (cond ((null *ended-by*) nil) ((gesture-named-p *ended-by* '(:next-field)) (next-field d q 1)) ((gesture-named-p *ended-by* '(:previous-field)) (next-field d q -1)) (t nil)))))
		       (dialog-part object))))
	     (cond (ended next) ((eq (car next) :left) nil)
		   (t (let ((text (and editor (typed-into editor)))) (if (or (null text) (and given (string= text (text-of q))) (read-text q text)) next nil)))))	;something else was pointed at: what was typed counts, if it can be read
	(stream-close-text-output-record s) (setf (stream-current-output-record s) old)))))
(defun do-part (d part)				;returns what's to be done next
  (destructuring-bind (kind &optional of q &rest more) part
    (declare (ignore of))
    (let ((q (if (typep q 'query) (or (query-with d (query-id q)) q) q)))
      (case kind
	((:browse) (let ((x (choose-for (slot-value q 'type) :default (if (or (slot-value q 'defaultp) (slot-value q 'changed)) (slot-value q 'object) nil)))) (if x (give q x (slot-value q 'type)))) nil)
	((:replace) (edit-field d q nil)) ((:edit) (edit-field d q t)) ((:choose) (give q (first more) (slot-value q 'type)) nil) ((:toggle) (give q (toggled q (first more)) (slot-value q 'type)) nil)
	((:do) (let ((s (dialog-window d)) (*dialog* nil)) (stream-close-text-output-record s) (funcall q) (if (first more) (setf (slot-value d 'again) t))) nil) (t nil)))))
(defun one-step (d part) (let ((next (do-part d part))) (show-dialog d t) next))
(defun run-dialog (d first)
  (let ((next nil))
    (show-dialog d) (if first (let ((q (query-with d first))) (if (and q (not (choices-of (slot-value q 'type))) (null (slot-value q 'gadget))) (setq next (list :replace d q)))))
    (loop
      (let* ((part (or (shiftf next nil) (next-part d))) (good (read-text-fields d)))
	(case (car part)
	  ((nil)) ((:exit) (if good (progn (one-step d '(:changed)) (return (values-list (slot-value d 'answer)))) (show-dialog d)))	;run once more, as the last change may have been to a gadget
	  ((:abort) (abort)) ((:changed :replace :browse :edit :choose :toggle :do) (setq next (one-step d part))) (t (setf (slot-value d 'properties) (list* 'exit (car part) (slot-value d 'properties))) (return (values-list (slot-value d 'answer)))))))))

;;; ---- a dialog, in a window that's there or in one of its own
(defgeneric invoke-accepting-values (stream body &key own-window exit-boxes initially-select-query-identifier resynchronize-every-pass label x-position y-position frame-class)
  (:method (stream body &key own-window exit-boxes initially-select-query-identifier resynchronize-every-pass label x-position y-position (frame-class 'accept-values))
    (let* ((w (window-of stream)) (outer (or (and (typep w 'basic-pane) (pane-frame w)) *application-frame*)) (view (stream-default-view w)) (common (list :body body :exit-boxes exit-boxes :label label :every-pass resynchronize-every-pass :own (and own-window t) :margins (if (consp own-window) own-window nil))))
      (if own-window
	  (let* ((m (if (and (typep outer 'standard-application-frame) (frame-manager outer)) (frame-manager outer) (find-frame-manager :port (or (port w) (find-port))))) (d (apply #'make-application-frame 'accept-values :frame-class frame-class :pretty-name (if (stringp label) label "Dialog") :frame-manager m :left x-position :top y-position common)) (s (frame-pane d)) (told (and (typep outer 'standard-application-frame) (not (eq outer d)))) (typed-to (port-keyboard-input-focus (port m))) (before (and told (slot-value outer 'dialog))))
	    (setf (slot-value d 'window) s (slot-value d 'process) (kernel:current-process) (stream-default-view s) view (slot-value d 'left) 2 (slot-value d 'top-y) 0)
	    (unwind-protect
		 (progn (show-dialog d) (if told (setf (slot-value outer 'dialog) d)) (stream-set-input-focus s) (enable-frame d) (run-dialog d initially-select-query-identifier))
	      (if told (setf (slot-value outer 'dialog) before)) (if (frame-manager d) (disown-frame (frame-manager d) d)) (if (and told (frame-manager outer)) (select-frame outer) (setf (port-keyboard-input-focus (port m)) typed-to)) (pass-on-keys s (port-keyboard-input-focus (port m))) (look-under (port m))))
	  (let ((d (apply #'make-instance frame-class :name 'accept-values common)) (visible (stream-text-cursor w)))
	    (declare (ignorable visible)) (stream-fresh-line w) (setf (slot-value d 'window) w) (multiple-value-bind (x y) (stream-cursor-position w) (setf (slot-value d 'left) x (slot-value d 'top-y) y))
	    (unwind-protect (with-input-focus (w) (run-dialog d initially-select-query-identifier))
	      (stream-close-text-output-record w) (settle-gadgets d) (stream-fresh-line w)))))))
(defun pass-on-keys (from to)			;what was typed ahead, before it was gone, is for what's behind it
  (loop (let ((e (event-read-no-hang from))) (cond ((null e) (return nil)) ((characterp e) (if to (queue-event to e))) ((and to (typep e 'keyboard-event)) (setf (slot-value e 'sheet) to) (queue-event to e))))))
(defun settle-gadgets (d)			;a dialog that's done with stays to be seen, but there's nothing more to do in it
  (let ((r (slot-value d 'record))) (dolist (k *gadget-records*) (if (in-record-p k r) (labels ((off (s) (if (typep s 'standard-gadget) (deactivate-gadget s)) (mapc #'off (sheet-children s)))) (off (gadget-of k)))))))
(defmacro accepting-values ((&optional (stream t) &rest options &key own-window exit-boxes initially-select-query-identifier resynchronize-every-pass label x-position y-position frame-class) &body body)
  (declare (ignore own-window exit-boxes initially-select-query-identifier resynchronize-every-pass label x-position y-position frame-class))
  (let ((s (if (eq stream t) '*query-io* stream))) `(invoke-accepting-values ,s #'(lambda (,s) (declare (ignorable ,s)) ,@body) ,@options)))

;;; ---- one that's always there, in a pane of its own: what its display function accepts from it are its fields
(defclass accept-values-pane (application-pane) ((dialog :initform nil)))
(defmethod redisplay-frame-pane :around (f (p accept-values-pane) &key force-p)
  (declare (ignore f force-p))
  (let ((d (or (slot-value p 'dialog) (setf (slot-value p 'dialog) (make-instance 'accept-values :name 'accept-values :exit-boxes :none))))) (setf (slot-value d 'window) p (slot-value d 'run) (1+ (slot-value d 'run)))
    (let ((*dialog* d)) (call-next-method)) (setf (slot-value d 'queries) (remove (slot-value d 'run) (slot-value d 'queries) :key #'(lambda (q) (slot-value q 'run)) :test-not #'eql) (slot-value d 'record) (stream-output-history p)) nil))
(define-presentation-action change-in-pane (dialog-part command global-command-table :gesture :select :menu nil :tester ((object) (typep (dialog-window (second object)) 'accept-values-pane)) :tester-definitive t :pointer-documentation ((object &key stream) (part-help object stream))) (object) (change-in-pane object))
(define-presentation-action edit-in-pane (dialog-part command global-command-table :gesture :describe :menu nil :tester ((object) (and (eq (first object) :replace) (typep (dialog-window (second object)) 'accept-values-pane))) :tester-definitive t :pointer-documentation ((object &key stream) (declare (ignore object)) (part-help '(:edit) stream))) (object) (change-in-pane (cons :edit (cdr object))))
(defun change-in-pane (part)
  (let* ((d (second part)) (p (dialog-window d)) (f (pane-frame p)))
    (loop (setq part (with-input-focus (p) (do-part d part))) (redisplay-frame-pane f p :force-p t) (if (member (car part) '(:replace :browse :edit :choose :toggle :do)) nil (return nil)))))
