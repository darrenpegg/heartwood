;;; -*- Mode: Lisp; Package: CLIM -*-
;;; Presentations: output that knows what it stands for, so that it can be pointed at when that's asked for. Sections 23.2, 23.4, 23.5 and 23.7 of the CLIM 2 specification, from which this was written
(in-package "CLIM")

(define-protocol-class presentation (output-record) presentationp)
(defclass standard-presentation (presentation standard-sequence-output-record)
  ((object :initarg :object :initform nil :accessor presentation-object) (type :initarg :type :initform t :accessor presentation-type) (view :initarg :view :initform nil :accessor presentation-view) (single-box :initarg :single-box :initform nil :accessor presentation-single-box) (modifier :initarg :modifier :initform nil :reader presentation-modifier)))
(defmethod print-object ((p standard-presentation) s) (print-unreadable-object (p s) (format s "Presentation of ~S as ~S" (presentation-object p) (presentation-type p))))

(defvar *null-presentation* (make-instance 'standard-presentation :object nil :type 'blank-area))

;;; ---- output that's a presentation
(defvar *inferiors-too* t)			;is what's in this one sensitive as well?
(defgeneric invoke-with-output-as-presentation (stream continuation object type &key modifier single-box allow-sensitive-inferiors record-type)
  (:method (s continuation object type &key &allow-other-keys) (declare (ignore object type)) (funcall continuation s) nil)
  (:method ((s kernel::stream) continuation object type &rest options &key &allow-other-keys) (if (kernel::stream-owner s) (apply #'invoke-with-output-as-presentation (kernel::stream-owner s) #'(lambda (w) (declare (ignore w)) (funcall continuation s)) object type options) (progn (funcall continuation s) nil)))
  (:method ((s standard-output-recording-stream) continuation object type &key modifier single-box (allow-sensitive-inferiors t) (record-type 'standard-presentation))
    (if (and *inferiors-too* (stream-recording-p s))
	(let ((*inferiors-too* allow-sensitive-inferiors)) (invoke-with-new-output-record s #'(lambda (s r) (declare (ignore r)) (funcall continuation s)) record-type :object object :type (expand-presentation-type-abbreviation type) :view (stream-default-view s) :single-box single-box :modifier modifier))
	(progn (funcall continuation s) nil))))
(defmacro with-output-as-presentation ((stream object type &rest options &key modifier single-box allow-sensitive-inferiors record-type) &body body)
  (declare (ignore modifier single-box allow-sensitive-inferiors record-type)) (let ((name (stream-name stream))) `(invoke-with-output-as-presentation ,name #'(lambda (,name) (declare (ignorable ,name)) ,@body) ,object ,type ,@options)))
(defun present (object &optional (type (presentation-type-of object)) &rest options &key (stream *standard-output*) (for-context-type nil) &allow-other-keys)
  (let ((type (expand-presentation-type-abbreviation type))) (apply #'stream-present stream object type :for-context-type (if for-context-type (expand-presentation-type-abbreviation for-context-type) type) (without '(:stream :for-context-type) options))))
(defgeneric stream-present (stream object type &key view modifier acceptably for-context-type single-box allow-sensitive-inferiors sensitive record-type)
  (:method (s object type &key (view (stream-default-view s)) modifier acceptably (for-context-type type) single-box (allow-sensitive-inferiors t) (sensitive t) (record-type 'standard-presentation))
    (flet ((show (s) (funcall-presentation-generic-function present object type s view :acceptably acceptably :for-context-type for-context-type)))
      (if sensitive (invoke-with-output-as-presentation s #'show object type :modifier modifier :single-box single-box :allow-sensitive-inferiors allow-sensitive-inferiors :record-type record-type) (progn (show s) nil)))))
(defun present-to-string (object &optional (type (presentation-type-of object)) &key (view +textual-view+) acceptably (for-context-type type) string index)
  (let ((text (with-output-to-string (s) (present object type :stream s :view view :acceptably acceptably :for-context-type for-context-type :sensitive nil))))
    (cond ((null string) text) (t (if index (setf (fill-pointer string) index)) (map nil #'(lambda (c) (vector-push-extend c string)) text) (values string (fill-pointer string))))))

;;; ---- where the pointer is: which presentations are there, the innermost first
(defun on-output-p (record x y)			;is something drawn there? By the rectangles of what's in it
  (block found (labels ((look (r) (map-over-output-records-containing-position #'(lambda (k) (if (displayed-output-record-p k) (if (output-record-refined-sensitivity-test k x y) (return-from found t)) (look k))) r x y))) (look record)) nil))
(defun pointed-at-p (p x y) (and (or (member (presentation-single-box p) '(t :position)) (on-output-p p x y)) (funcall-presentation-generic-function presentation-refined-position-test (presentation-type p) p x y)))
(define-default-presentation-method presentation-refined-position-test (type record x y) (declare (ignore record x y)) t)
(defgeneric presentations-at (window x y)
  (:method (window x y) (let ((l nil)) (labels ((look (r) (map-over-output-records-containing-position #'(lambda (k) (if (displayed-output-record-p k) nil (progn (look k) (if (and (presentationp k) (pointed-at-p k x y)) (push k l))))) r x y))) (look (stream-output-history window))) (nreverse l))))
(defun presentation-at (window x y type) (find-if #'(lambda (p) (presentation-subtypep (presentation-type p) type)) (presentations-at window x y)))
(define-presentation-method highlight-presentation :around ((type t) record stream state) (declare (ignore state)) (if (and record stream) (call-next-method) nil))
(define-default-presentation-method highlight-presentation (type record stream state)
  (if (member (presentation-single-box record) '(t :highlighting)) (highlight-output-record record stream state)
      (if (eq state :highlight) (labels ((look (r) (if (displayed-output-record-p r) (highlight-output-record r stream state) (dolist (k (output-record-children r)) (look k))))) (look record)) (multiple-value-bind (a b c d) (bounding-rectangle* record) (redraw-part stream (- a 2) (- b 2) (+ c 2) (+ d 2))))))
(defmethod redraw-highlight ((s window-stream)) (let ((p (slot-value s 'highlighted))) (if p (funcall-presentation-generic-function highlight-presentation (presentation-type p) p s :highlight))))
(defgeneric light-presentation (window presentation state) (:method (s p state) (let ((*again* t)) (funcall-presentation-generic-function highlight-presentation (presentation-type p) p s state))))
(defun unhighlight-highlighted-presentation (stream &optional prefer-pointer-window) (declare (ignore prefer-pointer-window)) (let ((p (slot-value stream 'highlighted))) (when p (setf (slot-value stream 'highlighted) nil) (light-presentation stream p :unhighlight) (medium-force-output stream))) nil)
(defun set-highlighted-presentation (stream presentation &optional prefer-pointer-window)
  (declare (ignore prefer-pointer-window))
  (if (eq presentation (slot-value stream 'highlighted)) nil
      (progn (unhighlight-highlighted-presentation stream) (when presentation (setf (slot-value stream 'highlighted) presentation) (light-presentation stream presentation :highlight) (medium-force-output stream)))) nil)

;;; ---- command tables, as far as translators need them: more in commands.lisp
(define-protocol-class command-table () command-table-p)
(defclass standard-command-table (command-table) ((name :initarg :name :initform nil :reader command-table-name) (inherit-from :initarg :inherit-from :initform nil :accessor command-table-inherit-from) (translators :initform nil) (commands :initform nil) (menu :initform nil) (keystrokes :initform nil)))	;TRANSLATORS: the oldest first. The rest: see commands.lisp
(defmethod print-object ((c standard-command-table) s) (print-unreadable-object (c s) (format s "Command table ~S" (command-table-name c))))
(define-condition command-table-error (error) ((name :initarg :name)) (:report (lambda (c s) (format s "A command table's in trouble: ~S" (slot-value c 'name))))) (define-condition command-table-not-found (command-table-error) () (:report (lambda (c s) (format s "There's no command table named ~S" (slot-value c 'name))))) (define-condition command-table-already-exists (command-table-error) () (:report (lambda (c s) (format s "There's a command table named ~S already" (slot-value c 'name)))))
(defvar *command-tables* nil)			;(name . table)
(defun find-command-table (name &key (errorp t)) (cond ((command-table-p name) name) ((cdr (assoc name *command-tables*))) (errorp (error 'command-table-not-found :name name)) (t nil)))
(defun make-command-table (name &key inherit-from inherit-menu (errorp t))
  (declare (ignore inherit-menu))
  (if (and name errorp (find-command-table name :errorp nil)) (error 'command-table-already-exists :name name))
  (let ((c (make-instance 'standard-command-table :name name :inherit-from inherit-from))) (if name (setq *command-tables* (cons (cons name c) (remove name *command-tables* :key #'car)))) (setq *types-changed* (1+ *types-changed*)) c))
(defmacro do-command-table-inheritance ((command-table-var command-table) &body body) `(dolist (,command-table-var (tables-under ,command-table)) ,@body))
(defun tables-under (table) (let ((l nil)) (labels ((visit (c) (let ((c (find-command-table c))) (if (member c l) nil (progn (push c l) (mapc #'visit (command-table-inherit-from c))))))) (visit table)) (nreverse l)))	;itself, and those it inherits from, each once
(make-command-table 'global-command-table :errorp nil) (make-command-table 'user-command-table :inherit-from '(global-command-table) :errorp nil)
(define-protocol-class application-frame () application-frame-p) (defvar *application-frame* nil) (defvar *pointer-documentation-output* nil)	;more in frames.lisp
(defgeneric frame-command-table (frame) (:method ((frame null)) (find-command-table 'user-command-table))) (defgeneric frame-top-level-sheet (frame))

;;; ---- translators: from what's pointed at to what's asked for
(defstruct (translator (:print-function (lambda (x s d) (declare (ignore d)) (format s "#<Translator ~S>" (translator-name x))))) name from-type to-type gesture (tester nil) (definitive nil) (documentation nil) (pointer-documentation nil) (menu t) (priority 0) function (action nil) (table nil))	;ACTION: it does something, and what's asked for is still waited for
(defun add-translator (table x)
  (let ((table (find-command-table table))) (setf (translator-table x) table (translator-from-type x) (expand-presentation-type-abbreviation (translator-from-type x)) (translator-to-type x) (expand-presentation-type-abbreviation (translator-to-type x)))
    (let* ((l (slot-value table 'translators)) (old (find (translator-name x) l :key #'translator-name))) (setf (slot-value table 'translators) (if old (substitute x old l) (append l (list x))))) (setq *types-changed* (1+ *types-changed*)) (translator-name x)))
(eval-when (:compile-toplevel :load-toplevel :execute)
  (defun translator-lambda-list (l) (append (if (and (cdr l) (not (member (cadr l) lambda-list-keywords))) (list* (car l) '&key (cdr l)) l) (if (member '&key l) nil (if (cdr l) nil '(&key))) '(&allow-other-keys)))
  (defun translator-part (x) (cond ((or (null x) (stringp x)) x) ((consp x) (if (eq (car x) 'function) x `#'(lambda ,(translator-lambda-list (car x)) ,@(cdr x)))) (t `#',x)))
  (defun translator-form (name from-type to-type table lambda-list body action &key (gesture :select) (tester nil testerp) tester-definitive documentation (pointer-documentation documentation) (menu t) priority)
    `(add-translator ',table (make-translator :name ',name :from-type ',from-type :to-type ',to-type :gesture ',gesture :tester ,(translator-part tester) :definitive ,(if (or action (not testerp)) t tester-definitive) :documentation ,(translator-part documentation) :pointer-documentation ,(translator-part pointer-documentation) :menu ',menu :priority ,(or priority 0) :action ,action :function #'(lambda ,(translator-lambda-list lambda-list) ,@body)))))
(defmacro define-presentation-translator (name (from-type to-type command-table &rest options) arglist &body body) (apply #'translator-form name from-type to-type command-table arglist body nil options))
(defmacro define-presentation-action (name (from-type to-type command-table &rest options) arglist &body body) (apply #'translator-form name from-type to-type command-table arglist body t options))
(defun without-parameters (type) (let ((name (type-name-of type))) (if (member name '(or and)) (cons name (mapcar #'without-parameters (remove-if #'(lambda (x) (and (consp x) (member (car x) '(satisfies not)))) (type-parameters type)))) name)))
(defun goes-before-p (a b)			;translator A, whatever the order they're in
  (let ((high-a (floor (translator-priority a) 10)) (high-b (floor (translator-priority b) 10)))
    (cond ((> high-a high-b) t) ((< high-a high-b) nil)
	  (t (let* ((from-a (without-parameters (translator-from-type a))) (from-b (without-parameters (translator-from-type b))) (under (presentation-subtypep from-a from-b)) (over (presentation-subtypep from-b from-a))) (cond ((and under (not over)) t) ((and over (not under)) nil) ((and under over) (> (translator-priority a) (translator-priority b))) (t nil)))))))
(defun in-order (l key) (let ((out nil)) (loop (if (null l) (return (nreverse out))) (let ((next (or (find-if #'(lambda (x) (notany #'(lambda (y) (and (not (eq x y)) (goes-before-p (funcall key y) (funcall key x)))) l)) l) (car l)))) (push next out) (setq l (remove next l :test #'eq :count 1))))))
(defvar *translators-found* (make-hash-table :test 'equal)) (defvar *translators-as-of* nil)	;of when TYPES-CHANGED was that
(defun find-presentation-translators (from-type to-type command-table)
  (kernel:with-lock (kernel::*class-lock*)
    (if (eql *translators-as-of* *types-changed*) nil (progn (clrhash *translators-found*) (setq *translators-as-of* *types-changed*)))
    (let* ((from (without-parameters from-type)) (to (without-parameters to-type)) (table (find-command-table command-table)) (key (list from to (command-table-name table))))
      (multiple-value-bind (l there) (if (command-table-name table) (gethash key *translators-found*) (values nil nil))
	(if there l
	    (let ((l nil))
	      (dolist (c (tables-under table)) (dolist (x (slot-value c 'translators)) (if (and (if (eq from 'blank-area) (eq (translator-from-type x) 'blank-area) (presentation-subtypep from (without-parameters (translator-from-type x)))) (presentation-subtypep (without-parameters (translator-to-type x)) to)) (push x l))))
	      (setq l (in-order (nreverse l) #'identity)) (if (command-table-name table) (setf (gethash key *translators-found*) l)) l))))))
(defun gesture-fits-p (x event modifier-state) (let ((g (translator-gesture x))) (cond ((eq g t) t) ((null g) nil) (event (event-matches-gesture-name-p event g)) (t (modifier-state-matches-gesture-name-p (or modifier-state 0) g)))))
(defun ask-translator (function presentation context-type frame event window x y) (funcall function (presentation-object presentation) :presentation presentation :context-type context-type :frame frame :event event :window window :x x :y y))
(defun call-presentation-translator (translator presentation context-type frame event window x y) (ask-translator (translator-function translator) presentation context-type frame event window x y))
(defun test-presentation-translator (translator presentation context-type frame window x y &key event (modifier-state 0) for-menu)
  (let ((from (translator-from-type translator)))
    (and (or for-menu (gesture-fits-p translator event modifier-state)) (or (null (type-parameters from)) (presentation-typep (presentation-object presentation) from)) (or (null (translator-tester translator)) (ask-translator (translator-tester translator) presentation context-type frame event window x y))
	 (or (translator-definitive translator) (null (type-parameters context-type)) (presentation-typep (call-presentation-translator translator presentation context-type frame event window x y) context-type)) t)))
(defun same-place-p (a b) (multiple-value-bind (p q r s) (bounding-rectangle* a) (multiple-value-bind (p2 q2 r2 s2) (bounding-rectangle* b) (and (= p p2) (= q q2) (= r r2) (= s s2)))))
(defun and-those-around (p) (let ((l (list p)) (r (if (eq p *null-presentation*) nil (output-record-parent p)))) (loop (if (and r (same-place-p r p)) (progn (if (presentationp r) (push r l)) (setq r (output-record-parent r))) (return (nreverse l))))))	;of just the same size: no one can point at one of them and not at the others
(defun modifiers-now (window) (let ((p (port window))) (if p (port-modifier-state p) 0)))
(defun find-applicable-translators (presentation input-context frame window x y &key event (modifier-state nil) for-menu fastp)
  (let* ((state (or modifier-state (if event 0 (modifiers-now window)))) (table (frame-command-table frame)) (all nil) (around (and-those-around presentation)))
    (dolist (context input-context (nreverse all))
      (let ((here nil))
	(dolist (p around) (dolist (x (find-presentation-translators (presentation-type p) (car context) table)) (if (and (or (not for-menu) (eql (translator-menu x) for-menu)) (test-presentation-translator x p (car context) frame window x y :event event :modifier-state state :for-menu for-menu)) (if fastp (return-from find-applicable-translators t) (push (list x p (car context) (cadr context)) here)))))
	(dolist (e (if (cdr around) (in-order (nreverse here) #'car) (nreverse here))) (push e all))))))
(defun presentation-matches-context-type (presentation context-type frame window x y &key event (modifier-state 0)) (find-applicable-translators presentation (list (list context-type nil)) frame window x y :event event :modifier-state modifier-state :fastp t))
(defun find-innermost-applicable-presentation (input-context window x y &key (frame *application-frame*) modifier-state event)
  (let ((there (presentations-at window x y))) (dolist (context input-context nil) (let ((p (find-if #'(lambda (p) (find-applicable-translators p (list context) frame window x y :event event :modifier-state modifier-state :fastp t)) there))) (if p (return p))))))
(defun document-presentation-translator (translator presentation context-type frame event window x y &key (stream *standard-output*) (documentation-type :normal))
  (let ((d (if (eq documentation-type :pointer) (translator-pointer-documentation translator) (translator-documentation translator)))) (cond ((null d) (write-string (string-capitalize (pretty-name (translator-name translator)) :end 1) stream)) ((stringp d) (write-string (kernel:tr d :documentation) stream)) (t (funcall d (presentation-object presentation) :presentation presentation :context-type context-type :frame frame :event event :window window :x x :y y :stream stream))) nil))
(define-presentation-translator itself (t nil global-command-table :tester ((object &key presentation context-type) (and (presentation-subtypep (without-parameters (presentation-type presentation)) (without-parameters context-type)) (or (null (type-parameters context-type)) (presentation-typep object context-type)))) :tester-definitive t
				       :documentation ((object &key presentation stream) (present object (presentation-type presentation) :stream stream :sensitive nil))) (object &key presentation) (values object (presentation-type presentation)))	;what's asked for, as it is

;;; ---- asking for something of a type
(defvar *input-context* nil)			;(type tag) for each, the innermost first
(defvar *lit* nil)				;the outermost has a list here, of the window with a presentation highlighted
(defun invoke-with-input-context (type override form cases)
  (let ((tag (list nil)) (lit (or *lit* (list nil))) (outermost (null *lit*)))
    (block done
      (destructuring-bind (object type event options)
	  (catch tag
	    (let ((*context-looked-at* (list nil)) (*input-context* (cons (list (expand-presentation-type-abbreviation type) tag) (if override nil *input-context*))) (*lit* lit) (*input-wait-handler* #'context-wait) (*pointer-button-press-handler* #'context-press))
	      (unwind-protect (return-from done (funcall form)) (if (and outermost (car lit)) (unhighlight-highlighted-presentation (car lit))))))
	(funcall cases object type event options)))))
(defmacro with-input-context ((type &key override) (&optional (object-var (gensym)) (type-var (gensym)) (event-var (gensym)) (options-var (gensym))) form &body pointer-cases)
  `(invoke-with-input-context ,type ,override #'(lambda () ,form) #'(lambda (,object-var ,type-var ,event-var ,options-var) (declare (ignorable ,object-var ,type-var ,event-var ,options-var)) (cond ,@(mapcar #'(lambda (c) `(,(if (eq (car c) t) t `(presentation-subtypep ,type-var ',(car c))) ,@(or (cdr c) '(nil)))) pointer-cases)))))
(defun throw-highlighted-presentation (presentation input-context button-press-event)
  (let* ((e button-press-event) (window (event-sheet e)) (x (pointer-event-x e)) (y (pointer-event-y e)) (found (car (find-applicable-translators presentation input-context *application-frame* window x y :event e))))
    (when found				;T: something was done with it. A translator that finds it has nothing to give throws to NO-TRANSLATION
      (destructuring-bind (x1 p context-type tag) found
	(catch 'no-translation
	  (multiple-value-bind (object type options) (call-presentation-translator x1 p context-type *application-frame* e window x y) (if (translator-action x1) nil (throw tag (list object (or type (translator-to-type x1) context-type) e options))))))
      t)))
(defun context-press (stream event) (if (typep (event-sheet event) 'window-stream) (frame-input-context-button-press-handler *application-frame* stream event)))
(defgeneric frame-input-context-button-press-handler (frame stream button-press-event)) (defgeneric document-what-is-lit (stream presentation))	;in frames.lisp
(defun press-in-context (stream event) (declare (ignore stream)) (let ((w (event-sheet event))) (if (typep w 'window-stream) (throw-highlighted-presentation (or (find-innermost-applicable-presentation *input-context* w (pointer-event-x event) (pointer-event-y event) :event event) *null-presentation*) *input-context* event))))
(defun pointer-window (stream) (let ((w (slot-value (port stream) 'under))) (if (and (typep w 'window-stream) (eq (slot-value w 'queue) (slot-value stream 'queue))) w nil)))	;the one the pointer's in, if what's done in it comes here
(defun context-wait (stream) (let ((p (highlight-applicable-presentation *application-frame* stream *input-context*))) (if *pointer-documentation-output* (document-what-is-lit stream p))))
(defun highlight-applicable-presentation (frame stream input-context &optional (prefer-pointer-window t))
  (let* ((w (if prefer-pointer-window (pointer-window stream) stream)) (p (if w (multiple-value-bind (x y) (stream-pointer-position w) (find-innermost-applicable-presentation input-context w x y :frame frame)) nil)))
    (if (and *lit* (car *lit*) (not (eq (car *lit*) w))) (progn (unhighlight-highlighted-presentation (car *lit*)) (setf (car *lit*) nil))) (when w (set-highlighted-presentation w p) (if *lit* (setf (car *lit*) w))) p))
