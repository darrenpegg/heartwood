;;; -*- Mode: Lisp; Package: CLIM -*-
;;; The inspector: an object, what it's made of, and by pointing, what that is made of in turn. A part can be given another value. What's been looked at stays beside it, to go back to.
;;; What's typed is a command or a form; in a form * is the object that's shown, and ** what the last one gave
(in-package "CLIM")

(defstruct sight object (from 0) (place 0))	;FROM: the first of its row of parts that's shown. PLACE: how far down it was
(defvar *row* 100)				;how many of them at a time
(define-application-frame inspector () ((view :initform nil) (before :initform nil) (after :initform nil) (shown :initform nil))	;VIEW: what's looked at. BEFORE, AFTER: sights, the nearest first
  (:menu-bar nil) (:command-table (inspector :inherit-from (system-commands global-command-table))) (:top-level (inspector-top-level))
  (:panes (object :application :display-function 'show-inspected :display-time nil) (looked :application :display-function 'show-looked :display-time nil) (typed :interactor))
  (:layouts (default (vertically () (3/4 (horizontally () (3/4 object) (1/4 looked))) (1/4 typed)))))
(defmethod initialize-instance :after ((f inspector) &key (object nil given) &allow-other-keys) (setf (frame-pretty-name f) "Inspector") (if given (setf (slot-value f 'view) (make-sight :object object))))
(add-activity #\I "Inspector" 'inspector :version "0.1" :about "Look into any object" :system t)

;;; ---- what's shown
(define-presentation-type part () :description "part of what's shown") (define-presentation-method presentation-typep (x (type part)) (kernel::part-p x))
(define-presentation-type sight ()) (define-presentation-method presentation-typep (x (type sight)) (sight-p x))
(define-presentation-method present (p (type part) s (view t) &key) (write-string (label-now p) s))
(define-presentation-method present (v (type sight) s (view t) &key) (write-string (shortened (printed (sight-object v)) 30) s))	;one line for each
(defun label-now (p) (let ((l (kernel:part-label p))) (if (stringp l) (kernel:tr-if-known l) (kernel::label-text l))))
(defun shortened (text n) (if (> (length text) n) (concatenate 'string (subseq text 0 (- n 3)) "...") text))
(defun parts-shown (f) (let ((v (slot-value f 'view))) (if v (multiple-value-bind (parts row) (kernel:object-parts (sight-object v) (sight-from v) *row*) (append parts row)) nil)))
(define-presentation-method accept ((type part) stream (view t) &key)
  (let ((text (read-token stream))) (or (and (typep *application-frame* 'inspector) (find text (parts-shown *application-frame*)   :test #'(lambda (text p) (or (string-equal text (label-now p)) (string-equal text (kernel::label-text (kernel:part-label p)))))))  (simple-parse-error "~A isn't a part of what's shown" text))))
(defun show-parts (parts s)
  (indented-table s #'(lambda ()
    (dolist (p parts)
      (with-output-as-presentation (s p 'part :single-box t)
	(in-a-row (s) (formatting-cell (s) (write-string (shortened (label-now p) 40) s))
	  (formatting-cell (s) (if (kernel:part-there p) (write-string (printed (kernel:part-value p)) s) (with-text-face (s :italic) (write-string (kernel:tr "no value" :label) s)))))))))
  (terpri s))
(defun show-inspected (f s)
  (let ((v (slot-value f 'view)))
    (if (null v) (format s (kernel:tr "Nothing's looked at yet. Type a form, and what it gives is shown here.~%" :format))
	(let ((x (sight-object v)))
	  (with-text-face (s :bold) (write-string (printed x) s)) (terpri s) (with-text-face (s :italic) (write-string (string-capitalize (kernel:what-it-is x) :end 1) s)) (terpri s) (terpri s)
	  (multiple-value-bind (parts row n what) (handler-case (kernel:object-parts x (sight-from v) *row*) (error (e) (format s (kernel:tr "Its parts can't be shown: ~A~%" :format) (condition-text e)) (values nil nil 0 nil)))
	    (if parts (progn (show-parts parts s) (if what (terpri s))))
	    (if (and what (zerop n)) (with-text-face (s :italic) (format s (kernel:tr "~A: none~%" :format) (string-capitalize (kernel:tr what :label) :end 1))))
	    (when (plusp n)
	      (with-text-face (s :italic) (if (> n *row*) (format s (kernel:tr "~A ~:D to ~:D, of ~:D. Next Parts and Previous Parts show others.~%" :format) (string-capitalize (kernel:tr what :label) :end 1) (sight-from v) (1- (min n (+ (sight-from v) *row*))) n) (format s "~A~%" (string-capitalize (kernel:tr what :label) :end 1))))
	      (show-parts row s)))))))
(defun show-looked (f s)
  (with-slots (view before after) f
    (with-text-face (s :italic) (write-string (kernel:tr "Looked at" :label) s)) (terpri s)
    (dolist (v (append (reverse after) (if view (list view) nil) before)) (with-text-face (s (if (eq v view) :bold :roman)) (present v 'sight :stream s :single-box t)) (terpri s))))

;;; ---- its commands
(define-gesture-name :inspect :pointer-button-press (:left :shift))
(defun inspecting () (if (typep *application-frame* 'inspector) *application-frame* (refuse "This isn't an inspector")))
(defun leave-view (f) (let ((v (slot-value f 'view))) (if v (setf (sight-place v) (nth-value 1 (window-viewport-position (get-frame-pane f 'object)))))))
(defun look-at (f x) (leave-view f) (with-slots (view before after) f (if view (push view before)) (setf after nil view (make-sight :object x))))
(defun inspect-in-window (x)			;in the inspector there is, or a new one
  (let ((f *application-frame*) (m (find-frame-manager)))
    (cond ((and (typep f 'inspector) (eq (slot-value f 'process) (kernel:current-process))) (look-at f x)) ((null m) (describe x))
	  (t (let ((there (find-if #'(lambda (f) (and (typep f 'inspector) (slot-value f 'process) (not (eq (frame-state f) :disowned)))) (frame-manager-frames m))))
	       (if there (progn (execute-frame-command there (list 'com-inspect x)) (if (eq (frame-state there) :enabled) (select-frame there) (enable-frame there))) (launch-frame 'inspector :frame-manager m :object x)))))))
(setq kernel::*inspector* 'inspect-in-window)
(define-command (com-inspect-value :command-table system-commands :name "Inspect") ((form 'form :prompt "what a form gives")) (inspect-in-window (typed-object form)))
(define-command (com-inspect :command-table system-commands) ((object 'expression :gesture (:inspect :documentation "Inspect this"))) (inspect-in-window object))
(define-inspector-command (com-inspect-part) ((p 'part)) (if (kernel:part-there p) (look-at (inspecting) (kernel:part-value p)) (refuse "~A has no value" (kernel::label-text (kernel:part-label p)))))
(defun before-typing-p () (or (null *editing*) (eql (buffer-end *editing*) 0)))
(define-presentation-to-command-translator look-into-part (part com-inspect-part inspector :gesture :select :tester ((object) (and (before-typing-p) (kernel:part-there object))) :documentation "Look into this" :pointer-documentation "Look into this" :echo nil) (object) (list object))
(define-presentation-translator value-of-part (part expression inspector :gesture :select :tester ((object) (and (not (before-typing-p)) (kernel:part-there object))) :documentation "This value") (object) (kernel:part-value object))
(define-presentation-translator form-of-part (part form inspector :gesture :select :tester ((object) (and (not (before-typing-p)) (kernel:part-there object))) :documentation "This value") (object) (let ((v (kernel:part-value object))) (if (or (consp v) (and (symbolp v) (not (constantp v)))) (list 'quote v) v)))
(define-inspector-command (com-describe-part) ((p 'part :gesture (:describe :documentation "Describe this"))) (describe (kernel:part-value p)))
(define-inspector-command (com-set-part :name t) ((p 'part :prompt "part" :gesture (:edit :documentation "Give it another value" :priority 1 :tester ((object) (kernel::part-put object)))) (value 'form :prompt "new value")) (if (null (kernel::part-put p)) (refuse "~A can't be changed" (kernel::label-text (kernel:part-label p)))) (kernel:set-part p (evaluate-here (inspecting) value)))
(define-inspector-command (com-look-back-at) ((v 'sight :gesture (:select :documentation "Look at this again" :echo nil))) (let ((f (inspecting))) (with-slots (view before after) f (loop (cond ((eq v view) (return)) ((member v before) (go-back f)) ((member v after) (go-forward f)) (t (return)))))))
(defun go-back (f) (leave-view f) (with-slots (view before after) f (if before (progn (push view after) (setf view (pop before))) (refuse "This is the first that was looked at"))))
(defun go-forward (f) (leave-view f) (with-slots (view before after) f (if after (progn (push view before) (setf view (pop after))) (refuse "This is the last that was looked at"))))
(define-inspector-command (com-go-back :name t :keystroke (#\b :super)) () (go-back (inspecting)))
(define-inspector-command (com-go-forward :name t :keystroke (#\f :super)) () (go-forward (inspecting)))
(defun other-parts (by)
  (let ((v (slot-value (inspecting) 'view))) (if (null v) (refuse "Nothing's looked at yet")) (let ((n (nth-value 2 (kernel:object-parts (sight-object v) 0 0))) (from (+ (sight-from v) by))) (if (and (< by 0) (> (sight-from v) 0)) (setq from (max 0 from))) (if (and (<= 0 from) (< from n)) (setf (sight-from v) from (sight-place v) 0 (slot-value *application-frame* 'shown) nil) (refuse "There are no others ~:[after~;before~] these" (< by 0))))))
(define-inspector-command (com-next-parts :name t :keystroke (#\n :super)) () (other-parts *row*))
(define-inspector-command (com-previous-parts :name t :keystroke (#\p :super)) () (other-parts (- *row*)))
(define-inspector-command (com-look-again :name t) () nil)	;as after every command
(defparameter *inspector-keys* '((#\b :super) (#\f :super) (#\n :super) (#\p :super)))

;;; ---- itself
(defun evaluate-here (f form) (declare (ignore f)) (setq - form) (eval form))
(defun show-view (f)				;after every command and form: any of them may have changed it
  (with-slots (view shown) f
    (let ((new (not (eq view shown))) (s (get-frame-pane f 'object)))
      (redisplay-frame-pane f 'object) (redisplay-frame-pane f 'looked)
      (if (and new view) (progn (setf shown view) (set-window-viewport-position s 0 (scroll-limit s :y (sight-place view))))) (if (and view (not (eq * (sight-object view)))) (setq *** ** ** * * (sight-object view))))))
(defun inspector-top-level (f)
  (lisp-top-level f #'(lambda (s) (declare (ignore s)) (setf (slot-value f 'shown) nil) (if (slot-value f 'view) nil (tell-user "Type a form to look at its value. Then point at a part to look into it. In a form * is what's shown, and ** the last value.~%")))
		  :before #'(lambda () (show-view f)) :keys *inspector-keys*
		  :evaluate #'(lambda (form) (let ((values (multiple-value-list (evaluate-here f form)))) (if (slot-value f 'view) nil (look-at f (car values))) (values-list values)))))
