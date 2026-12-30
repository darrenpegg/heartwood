;;; -*- Mode: Lisp; Package: KERNEL -*-
;;; The calls going on in this process, for a debugger: who called whom, where in it, and what its variables hold; and leaving one, with a value, or to call it again. What the compiler
;;; notes for this is in ebony/back/generate.lisp: NAMES-OF, WHERE and PACK-MAPS
(in-package "KERNEL")

(defstruct (call (:constructor new-call (function frame map number place throwing)) (:print-function print-call)) function frame map number place throwing)	;MAP: the place in the function's maps. PLACE: the bindings it began with. THROWING: something's leaving through here already
(defun print-call (c s d) d (format s "#<Call of ~S>" (call-name c)))
(defun call-name (c)				;one defined by a form that was typed has its own name
  (let ((name (function-name (call-function c)))) (if (and (consp name) (eq (car name) :internal) (member (second name) '(lambda ebony::top-level)) (fourth name)) (fourth name) name)))
(defun call-facts (c) (function-facts (call-function c)))
(defun map-entry (maps at)			;which of a function's places instruction AT is, or NIL
  (let ((low 0) (high (aref maps 1))) (loop (if (>= low high) (return nil)) (let* ((middle (ash (+ low high) -1)) (there (aref maps (+ 2 (* 2 middle))))) (cond ((= there at) (return middle)) ((< there at) (setq low (1+ middle))) (t (setq high middle)))))))
(defun where-of (maps entry) (aref maps (+ (- (length maps) (aref maps 1)) entry)))	;the step's number, and how many are bound above it
(defun calls-now ()				;the innermost first; this one isn't among them
  (let ((fp (%frame)) (l nil) (place (%thread 32)) (throwing nil))
    (loop
      (let ((frame (%read fp 0)))
	(if (and (fixnump frame) (%< fp frame) (functionp (%read frame -8))) nil (return (nreverse l)))
	(let* ((f (%read frame -8)) (maps (third (function-facts f))) (entry (and maps (map-entry maps (%lsr (%- (%read fp 8) (%read (function-self f) 1)) 1)))) (n (if entry (where-of maps entry) 0)))
	  (setq place (%move place (* -16 (ash n -20)))) (push (new-call f frame entry (logand n #xfffff) place throwing) l) (if (eq (function-name f) 'throw-values) (setq throwing t)))
	(setq fp frame)))))
(defun call-variables (c)			;((name . value) ...), those of the outermost LET, and the arguments, first. Only what's in the frame at that moment
  (let* ((facts (call-facts c)) (maps (third facts)) (names (fifth facts)) (entry (call-map c)) (n (call-number c)) (own nil) (around nil))
    (when (and names entry)
      (let* ((list (aref maps (+ 3 (* 2 entry)))) (count (aref maps list)) (bottom (%move (call-frame c) (- (aref maps 0)))) (i 0))
	(loop
	  (if (>= i (length names)) (return))
	  (let ((name (svref names i)) (slot (svref names (+ i 1))))
	    (if (and (<= (svref names (+ i 2)) n (svref names (+ i 3))) (dotimes (k count nil) (if (= (aref maps (+ list 1 k)) slot) (return t))))
		(let ((x (%read bottom (%lsl slot 3))))
		  (cond ((atom name) (setq own (cons (cons name x) (remove name own :key #'car))))
			((third name) (let ((v (%read x (%+ 33 (%lsl (third name) 3))))) (push (cons (first name) (if (second name) (car v) v)) around)))
			(t (setq own (cons (cons (first name) (car x)) (remove (first name) own :key #'car))))))))
	  (setq i (+ i 4)))))
    (append (nreverse own) (remove-if #'(lambda (a) (assoc (car a) own)) (nreverse around)))))
(defun call-arguments (c)			;what it was given, as far as it's still there: a list, and T if that's all of it
  (let ((l nil) (variables (call-variables c)) (state :required) (whole t) (all (first (call-facts c))))
    (if (listp all) nil (return-from call-arguments (values nil nil)))
    (dolist (item all (values (nreverse l) whole))
      (cond ((eq state :done) nil) ((member item '(&optional &key)) (setq state item)) ((member item '(&rest &body)) (setq state '&rest)) ((eq item '&aux) (return (values (nreverse l) whole))) ((member item lambda-list-keywords) nil)
	    (t (let* ((name (if (consp item) (if (consp (car item)) (second (car item)) (car item)) item)) (v (assoc name variables)))
		 (cond ((null v) (setq whole nil)) ((eq state '&rest) (setq l (append (reverse (cdr v)) l) state :done)) ((eq state '&key) (push (if (and (consp item) (consp (car item))) (caar item) (intern (symbol-name name) "KEYWORD")) l) (push (cdr v) l)) (t (push (cdr v) l)))))))))

;;; ---- which to show
(defparameter *signallers* '(signal error cerror warn break wrong-type wrong-count unbound-variable undefined-function stack-too-deep invoke-debugger call-with-restarts catch-condition check-keys check-any-keys throw-values symbol-value calls-now interesting-calls stopped do-requests process-interrupt))
(defparameter *evaluators* '(evaluate-now eval prompt-loop top-level run-thread))
(defun root-name (name) (if (and (consp name) (eq (car name) :internal)) (root-name (second name)) name))	;the function it was written in
(defun interesting-calls (calls)		;without those that signalled the error, or took care of it, or came to call the evaluator
  (let* ((from (position-if #'(lambda (c) (member (root-name (call-name c)) '(signal invoke-debugger))) calls)) (l (if from (nthcdr from calls) calls)))
    (loop (if (and l (member (root-name (call-name (car l))) *signallers*)) (pop l) (return)))
    (let ((end (position-if #'(lambda (c) (member (call-name c) *evaluators*)) l))) (or (ldiff l (nthcdr (or end (length l)) l)) l))))

;;; ---- leaving
(defun call-leaves-p (c) (and (call-map c) (not (call-throwing c)) (let ((o (catches-around (call-frame c)))) (or (null o) (not (%u< (call-place c) (%read o 24)))))))
(defun catches-around (frame) (let ((c (%thread 24))) (loop (if (eq c 0) (return nil)) (if (%u< c frame) (setq c (%read c 0)) (return c)))))
(defun leave-call (c function)			;FUNCTION is called in its place, once all inside it is undone: what that gives is given to who called it
  (if (call-leaves-p c) (leave-frame-by (call-frame c) (call-place c) function) (error "~S can't be left like that" (call-name c))))
(defun return-from-call (c &rest values) (leave-call c #'(lambda () (values-list values))))
(defun call-again (c &optional (arguments nil given))
  (multiple-value-bind (l whole) (if given (values arguments t) (call-arguments c)) (if whole nil (error "Not all that ~S was given is there any more" (call-name c))) (let ((f (call-function c))) (leave-call c #'(lambda () (apply f l))))))
(defun evaluate-in-call (c form)		;with its variables: setting one changes a copy
  (let ((v (remove-if #'(lambda (v) (get (car v) 'ebony::special)) (call-variables c)))) (apply (function-of `(lambda ,(mapcar #'car v) (declare (ignorable ,@(mapcar #'car v))) ,form)) (mapcar #'cdr v))))
(defun backtrace (&optional (most 30) (s *debug-io*))
  (let ((n 0) (*print-length* 6) (*print-level* 3)) (dolist (c (interesting-calls (calls-now)) nil) (format s "~&  ~3D: ~S~:{ ~S ~S~}~%" n (call-name c) (mapcar #'(lambda (v) (list (car v) (cdr v))) (call-variables c))) (setq n (1+ n)) (if (>= n most) (progn (format s "  ...~%") (return nil))))))

;;; ---- an error after which it can go on, if it's given what was missing
(defvar *asker* nil)				;a function of a prompt that has the user type a form, and gives its value; a screen has its own
(defun ask-for (what) (if *asker* (funcall *asker* what) (progn (format *query-io* "~&~A: " what) (finish-output *query-io*) (eval (read *query-io*)))))
