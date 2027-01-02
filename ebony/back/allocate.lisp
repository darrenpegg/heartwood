;;; -*- Mode: Lisp; Package: EBONY -*-
;;; Where each value lives. What's live across a call is in the frame: stored once, where it's made, as nothing gives it another value. The rest get a register if there's one.
;;; Only calls destroy registers. An instruction with a slow way (adding what aren't fixnums) saves what's in registers itself, in that way only.
(in-package "EBONY")

(defvar *homes* '(9 10 11 12 13 14 15 19 20 21 22))	;registers values live in. 0-7 hold arguments, and copies of what's in the frame; 8 a count; 16 17 are the instructions' own
(defvar *float-homes* '(0 1 2 3 4 5 6 7 18 19 20 21 22 23 24 25 26 27 28 29 30 31))	;float registers values live in, none that C wants kept; 16 and 17 are the instructions' own. As a step's place they're 64 more
(defvar *passing* 8)				;how many of the registers for arguments are real ones, which can hold a value for an instruction
(defvar *spares* '(11 12 13 14))		;what SPREAD may use besides
(defvar *frame*)				;how many slots so far
(defvar *kept*)					;slots of their own: variables a throw comes back to, catches, arguments saved for &REST
(defvar *rest-slots*)
(defmacro compiling (name &body body)		;what gives CODE, or is refused. The variables are each thread's own: several may compile at once
  `(multiple-value-bind (code why) (let ((*frame* 0) (*kept* nil) (*rest-slots* nil) (*loops* nil) (*parameters* nil) (*constants* nil) (*narrow* nil)) (catch 'refused ,@body))
     (or code (error "Can't compile ~S: ~A" ,name why))))

(defvar *processor* :arm64)			;what's in place now
(defvar *own-trap-doubles* nil) (defvar *trap-doubles* nil)	;does the processor itself stop at a double that's too large? This world's own, and what code's made for now. BUILD-WORLD says the first
(defvar *stopped* nil)				;is there anything in this function that the processor may stop at?
(defvar *own-processor* :arm64)			;what this world itself runs on. BUILD-WORLD says so, in the world it makes
(defun code-for (op) (if (eq *back-end* :c) (get (o-name op) 'c-code) (o-code op)))
(defun rare-p (step) (and (s-rare step) (eq *back-end* :machine) (not *keep-variables*)))	;C's compiler sees to its registers by itself
(defun step-kind (step)				;what it does to registers: :call destroys them; :slow and :retry may call; NIL doesn't
  (let ((op (s-op step)))
    (cond ((and (operator-p op) (s-mode step) (not (eq (o-name op) 'kernel::%the-range))) nil)	;on what's held: never a call that comes back
	  ((operator-p op) (case (car (or (code-for op) (refuse "no code for ~S" (o-name op)))) ((:slow :slow-test) :slow) (:retry :retry) (t nil)))
	  ((rare-p step) :slow)
	  (t (case op ((:call :funcall :apply :list-of :hal :rest :caught :go-on) :call) (:close (if (eq (s-data step) :protect) :call nil)) ((:bind :make-closure) :retry) (:global (if (and *keep-variables* (not (get (s-data step) 'always-bound))) :slow nil)) (t nil))))))
(defun arguments-over (step)			;how many of its arguments are passed on the stack
  (case (s-op step) ((:call :hal) (max 0 (- (length (s-args step)) 8))) (:funcall (max 0 (- (length (s-args step)) 9)))
    (:list-of (max 0 (- (length (s-args step)) (if (eq (car (s-data step)) :funcall) 9 8)))) (t 0)))

(defun edge-value (parameter from) (do ((args (s-args parameter) (cdr args)) (blocks (b-before (s-block parameter)) (cdr blocks))) ((null args) (refuse "a way in that isn't known")) (when (eq (car blocks) from) (return (car args)))))

;;; ---- where each is live
(defun find-lives (function)			;gives the places of calls, and of those that may
  (let ((at 0) (all nil) (calls nil) (slows nil))
    (dolist (b (f-blocks function))
      (setf (b-start b) at (b-live b) nil (b-mark b) nil)
      (dolist (p (b-parameters b)) (setf (s-start p) at (s-end p) 0 (s-users p) nil (s-block p) b) (push p all) (dolist (a (s-args p)) (unless (constant-p a) (setf (s-wish a) p) (unless (s-wish p) (setf (s-wish p) a)))))
      (setq at (+ at 2))
      (dolist (s (b-steps b))
	(setf (s-number s) at (s-start s) (+ at 1) (s-end s) 0 (s-users s) nil (s-block s) b) (push s all)
	(case (step-kind s) (:call (push at calls)) ((:slow :retry) (push at slows)))
	(setq at (+ at 2)))
      (setf (b-end b) at) (setq at (+ at 2)))
    (flet ((used (v b at) (unless (constant-p v) (push (cons b at) (s-users v)))))
      (dolist (b (f-blocks function))
	(dolist (s (b-steps b))
	  (unless (eq (s-op s) :also) (let ((at (if (eq (step-kind s) :retry) (+ (s-number s) 1) (s-number s)))) (dolist (a (s-args s)) (used a b at)))))
	(dolist (v (b-keep b)) (used v b (b-end b)))
	(let ((value (b-value b))) (if (listp value) (dolist (v value) (used v b (b-end b))) (used value b (b-end b))))
	(dolist (p (b-parameters b)) (mapc #'(lambda (a from) (used a from (b-end from))) (s-args p) (b-before b)))))
    (dolist (v all)
      (let ((own (s-block v)) (up nil))
	(dolist (use (s-users v))
	  (setf (s-end v) (max (s-end v) (cdr use)))
	  (unless (eq (car use) own) (push (car use) up)))
	(loop (when (null up) (return))
	  (let ((b (pop up)))
	    (unless (eq (b-mark b) v)
	      (setf (b-mark b) v) (push v (b-live b))
	      (setf (s-start v) (min (s-start v) (b-start b)))
	      (dolist (from (b-before b)) (setf (s-end v) (max (s-end v) (b-end from))) (unless (eq from own) (push from up))))))))
    (values (delete-if-not #'s-users all) (coerce (nreverse calls) 'simple-vector) (coerce (nreverse slows) 'simple-vector))))
(defun crosses-p (step places)			;is it live across one of them?
  (let ((low 0) (high (length places)) (start (s-start step)))	;the first past its start
    (loop (when (= low high) (return)) (let ((middle (ash (+ low high) -1))) (if (> (svref places middle) start) (setq high middle) (setq low (+ middle 1)))))
    (and (< low (length places)) (< (svref places low) (s-end step)))))

(defun find-insides (function)			;(landing block ...) for each CATCH: all that can be running while it's open
  (let ((all nil))
    (dolist (b (f-blocks function))
      (when (eq (b-ending b) :open)
	(let ((seen nil) (to-do (list (cons (first (b-after b)) 0))))
	  (loop
	    (when (null to-do) (return))
	    (let* ((one (pop to-do)) (block (car one)) (deep (cdr one)))
	      (unless (member block seen :test #'eq)
		(push block seen)
		(dolist (s (b-steps block)) (case (s-op s) (:protect (incf deep)) (:close (decf deep) (when (< deep 0) (return)))))
		(unless (< deep 0)
		  (if (eq (b-ending block) :open) (progn (push (cons (first (b-after block)) (1+ deep)) to-do) (push (cons (second (b-after block)) deep) to-do))
		      (dolist (next (b-after block)) (push (cons next deep) to-do)))))))
	  (push (cons (second (b-after b)) seen) all))))
    all))
(defun keep-slots (n) (let ((first *frame*)) (dotimes (i n) (push (+ first i) *kept*)) (setq *frame* (+ *frame* n)) first))
(defun add-polls (function)			;where a loop comes round: a step that sees whether this thread's to stop. Not in the kernel, whose loops are short, or the GC's
  (unless *trust*
    (let ((n 0)) (dolist (b (f-blocks function)) (setf (b-start b) (incf n))))
    (dolist (b (f-blocks function))
      (when (and (some #'(lambda (from) (>= (b-start from) (b-start b))) (b-before b)) (not (eq b (f-first function))))
	(push (new-step (get-operator 'kernel::%poll) nil nil b) (b-steps b))))))
(defun without (v list)				;it's there once; what follows it is shared
  (let ((out nil)) (loop (let ((x (pop list))) (when (eq x v) (return (nreconc out list))) (push x out)))))
(defun find-weights (function)			;how often each value's used, as far as loops tell. S-USERS are (block . place) by now
  (let ((starts nil)) (dolist (b (f-blocks function)) (push (cons b (b-start b)) starts)) (find-depths function) (dolist (p starts) (setf (b-start (car p)) (cdr p))))
  (dolist (b (f-blocks function))
    (flet ((weigh (v) (let ((w (ash 4 (* 3 (min 6 (b-depth (s-block v))))))) (dolist (u (s-users v)) (setq w (+ w (ash 4 (* 3 (min 6 (b-depth (car u)))))))) (setf (s-weight v) (floor w (+ 1 (ash (max 0 (- (s-end v) (s-start v))) -5)))))))
      (mapc #'weigh (b-parameters b)) (mapc #'weigh (b-steps b)))))
(defun drop-empty (function)			;blocks that only go on to another, which gets nothing from them: who comes to one goes there at once
  (unless *keep-variables*
    (let ((any nil))
      (dolist (b (f-blocks function))
	(when (and (null (b-steps b)) (null (b-parameters b)) (null (b-keep b)) (eq (b-ending b) :go) (not (eq b (f-first function))) (b-before b) (not (some #'(lambda (from) (member (b-ending from) '(:open :enter) :test #'eq)) (b-before b))))
	  (let ((to (car (b-after b))))
	    (when (and (null (b-parameters to)) (not (eq to b)))
	      (setf (b-before to) (mapcan #'(lambda (from) (if (eq from b) (copy-list (b-before b)) (list from))) (b-before to)))
	      (dolist (from (b-before b)) (setf (b-after from) (mapcar #'(lambda (x) (if (eq x b) to x)) (b-after from))))
	      (setf (b-before b) nil any t)))))
      (when any (setf (f-blocks function) (delete-if #'(lambda (b) (and (null (b-before b)) (not (eq b (f-first function))))) (f-blocks function)))))))
(defun allocate (function)
  (drop-empty function)
  (add-polls function)
  (multiple-value-bind (all calls slows) (find-lives function)
    (setq *kept* nil *rest-slots* nil *frame* 0)
    (dolist (b (f-blocks function)) (dolist (s (b-steps b)) (setq *frame* (max *frame* (arguments-over s) (if (or (eq (s-op s) :list-of) (and (eq (s-op s) :caught) (eq (s-data s) :list))) 1 0)))))
    (dolist (b (f-blocks function))		;what has slots of its own
      (dolist (s (b-steps b))
	(case (s-op s)
	  ((:slot :set-slot) (unless (v-slot (s-data s)) (setf (v-slot (s-data s)) (keep-slots 1))))
	  (:protect (setf (s-data s) (keep-slots 5)))
	  ((:rest :arg :arg-count :go-on) (unless *rest-slots* (setq *rest-slots* (keep-slots 9))))))
      (when (eq (b-ending b) :open) (setf (b-label b) (keep-slots 5))))
    (when (first (f-raw function)) (setf (second (f-raw function)) (keep-slots 1) (third (f-raw function)) *frame*) (incf *frame*))
    (setq all (sort all #'< :key #'s-start))
    (let ((free nil) (active nil) (registers *homes*) (floats (mapcar #'(lambda (r) (+ r 64)) *float-homes*)) (busy nil) (weighed nil))
      (dolist (v all)
	(let ((start (s-start v)) (still nil))
	  (dolist (a active) (if (< (s-end a) start) (push (s-slot a) free) (push a still))) (setq active still still nil)
	  (dolist (a busy) (if (< (s-end a) start) (if (>= (s-place a) 64) (push (s-place a) floats) (push (s-place a) registers)) (push a still))) (setq busy still)
	  (setf (s-place v) nil (s-slot v) nil)
	  (let ((slot (or (and *keep-variables* (s-names v) t) (crosses-p v calls))))
	    (unless slot
	      (let* ((float (eq (s-rep v) :double)) (some (if float floats registers)) (wish (and (s-wish v) (s-place (s-wish v)))) (r (if (and wish (member wish some)) wish (car some))))	;the register of what it's given to, or comes from, if that's free: then nothing need be moved
		(cond (r (if float (setq floats (without r floats)) (setq registers (without r registers))))
		      (t (unless weighed (setq weighed t) (find-weights function))	;none's left: the one that's used least goes to the frame, for all its life
			 (let ((least v)) (dolist (a busy) (when (and (eq (eq (s-rep a) :double) float) (< (s-weight a) (s-weight least))) (setq least a)))
			   (unless (eq least v)
			     (setq r (s-place least) busy (without least busy)) (setf (s-place least) nil)
			     (unless (s-slot least) (setf (s-slot least) (prog1 *frame* (incf *frame*))) (push least active))))))
		(if r (progn (setf (s-place v) r) (push v busy) (setq slot (crosses-p v slows))) (setq slot t))))
	    (when slot (setf (s-slot v) (if free (pop free) (prog1 *frame* (incf *frame*)))) (push v active))))))
    ;; what's live across each step
    (let ((inside (find-insides function)))	;what a landing uses is live all through what's inside its CATCH
      (dolist (b (f-blocks function))
	(let ((live nil) (value (b-value b)) (thrown nil))
	  (dolist (one inside) (when (member b (cdr one) :test #'eq) (dolist (v (b-live (car one))) (pushnew v thrown :test #'eq))))
	  (flet ((add (v) (unless (or (constant-p v) (eq (s-lives v) b)) (setf (s-lives v) b) (push v live))) (drop (v) (when (eq (s-lives v) b) (setf (s-lives v) nil) (setq live (without v live)))))
	    (dolist (after (b-after b))
	      (dolist (v (b-live after)) (add v))
	      (dolist (p (b-parameters after)) (add (edge-value p b))))
	    (if (listp value) (mapc #'add value) (add value)) (mapc #'add (b-keep b))
	    (dolist (s (reverse (b-steps b)))
	      (drop s)
	      (when (eq (step-kind s) :retry) (mapc #'add (s-args s)))
	      (setf (s-across s) (if thrown (let ((all live)) (dolist (v thrown all) (unless (or (null (s-slot v)) (eq (s-lives v) b)) (unless (< (s-start v) (s-number s) (s-end v)) (refuse "a landing's value that isn't kept")) (push v all)))) live))
	      (unless (eq (s-op s) :also) (mapc #'add (s-args s))))))))))
