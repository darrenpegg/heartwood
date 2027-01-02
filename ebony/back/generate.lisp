;;; -*- Mode: Lisp; Package: EBONY -*-
;;; Steps to a processor's instructions, by operations that each of them has under the same names (processors.lisp). The registers are arm64's; x86-64 has some of them in the thread's block (../x86-64/assemble.lisp): 0-7 arguments and values, 8 how many, 9-15 19-22 homes, 16 17 scratch, 23 the function running, 24 T, 25 NIL, 26 the GC's cards, 27 where the
;;; next object goes, 28 the thread's block, 29 the frame, 30 where to return. 18 is the system's. All but 24-29 are destroyed by a call.
;;; A call: arguments in 0-7, the rest from [sp] up, their number in 8, the function in 23. It gives its first value in 0, NIL if none, the next in 1-7, and how many in 8.
;;; The frame, from sp: arguments passed on, slots, the function's own word just below [29], where the caller's 29 and 30 are.
(in-package "EBONY")

(defvar *holds*)				;what's also in registers 0-7: steps
(defvar *own*)					;is 23 the function?
(defvar *pinned*)				;registers this step is using
(defvar *stubs*)				;code for what's rare, put after the rest: functions


(defun own () (unless *own* (ldr 23 29 -8) (setq *own* t)))
(defun load-pooled (r value) (own) (ldr r 23 (+ 33 (* 8 (pooled value)))))
(defun load-constant (r value)
  (cond ((null value) (mov r 25)) ((eq value t) (mov r 24))
	(t (let ((word (word-of-constant value))) (if word (put-number r word) (load-pooled r value))))))

;;; ---- values and registers
(defun slot-at (slot) (* 8 slot))
(defun load-constant-step (r step) (case (s-rep step) (:word (put-number r (s-data step))) (:double (if (>= r 64) (put-double (- r 64) (bits-of-double (s-data step))) (put-number r (bits-of-double (s-data step))))) (t (load-constant r (s-data step)))))
(defun load-value (r step) (cond ((constant-p step) (load-constant-step r step)) ((s-place step) (mov r (s-place step))) ((s-slot step) (ldr r 31 (slot-at (s-slot step)))) (t (refuse "a value that's nowhere"))))
(defun held (step) (or (s-place step) (position step *holds* :test #'eq)))
(defun copy-holds (from) (let ((to (make-array 8))) (dotimes (i 8 to) (setf (svref to i) (svref from i)))))
(defun fresh ()					;a register of 0-7 nobody's using
  (let ((best nil))
    (dotimes (r *passing*) (unless (member r *pinned*) (if (null (svref *holds* r)) (return (setq best r)) (setq best r))))
    (unless best (refuse "too many registers wanted"))
    (setf (svref *holds* best) nil) (push best *pinned*) best))
(defun in-register (step)			;where it is, or put there
  (let ((r (held step)))
    (cond (r (push r *pinned*) r)
	  ((and (constant-p step) (null (s-data step))) 25) ((and (constant-p step) (eq (s-data step) t)) 24)
	  (t (let ((r (fresh))) (load-value r step) (setf (svref *holds* r) step) r)))))
(defun target (step) (or (s-place step) (fresh)))	;where its value should be made. It may be where an argument was: written last
(defun made (step r)				;its value is in R
  (cond ((s-place step) (mov (s-place step) r))
	((s-slot step) (str r 31 (slot-at (s-slot step))) (when (< r *passing*) (setf (svref *holds* r) step)))
	((< r *passing*) (setf (svref *holds* r) nil))))
(defun forget () (fill *holds* nil) (setq *own* nil))

;;; several at once: ((to . step) ...). TO is a register, or a slot as -1 - slot
(defun place-now (step) (cond ((constant-p step) nil) ((held step)) (t (- -1 (s-slot step)))))
(defun move-all (moves)
  (let ((left nil) (constants nil))
    (dolist (m moves) (let ((from (place-now (cdr m)))) (cond ((null from) (push m constants)) ((/= from (car m)) (push (cons (car m) from) left)))))
    (settle-moves left)
    (dolist (m constants) (if (>= (car m) 0) (load-constant-step (car m) (cdr m)) (let ((r (cond ((null (s-data (cdr m))) 25) (t (load-constant-step 17 (cdr m)) 17)))) (str r 31 (slot-at (- -1 (car m)))))))))
(defun settle-moves (left)			;(to . from) each, all at once
  (progn
    (loop
      (when (null left) (return))
      (let ((free (find-if #'(lambda (m) (not (some #'(lambda (other) (and (not (eq other m)) (= (cdr other) (car m)))) left))) left)))
	(if free (progn (move-one (car free) (cdr free)) (setq left (remove free left :test #'eq)))
	    (let* ((from (cdr (first left))) (wait (if (or (>= from 64) (some #'(lambda (m) (and (= (cdr m) from) (>= (car m) 64))) left)) 80 16)))	;they go round: one waits in 16, or a double in the float register 16
	      (move-one wait from) (setq left (mapcar #'(lambda (m) (if (= (cdr m) from) (cons (car m) wait) m)) left))))))))
(defun move-one (to from)
  (cond ((or (>= to 64) (>= from 64)) (cond ((< from 0) (ldr-d (- to 64) 31 (slot-at (- -1 from)))) ((< to 0) (str-d (- from 64) 31 (slot-at (- -1 to)))) (t (mov-d (- to 64) (- from 64)))))
	((and (>= to 0) (>= from 0)) (mov to from)) ((>= to 0) (ldr to 31 (slot-at (- -1 from)))) ((>= from 0) (str from 31 (slot-at (- -1 to))))
	(t (ldr 17 31 (slot-at (- -1 from))) (str 17 31 (slot-at (- -1 to))))))

;;; ---- calls
(defun jump-function (symbol tail)		;to the function SYMBOL has now
  (load-pooled 23 symbol) (ldr 23 23 11) (ldr 16 23 1) (if tail (br 16) (blr 16)))
(defun call-symbol (symbol count live) (put-number 8 count) (jump-function symbol nil) (setq *own* nil) (note-map live))
(defun leave-frame () (mov-sp 31 29) (ldp-after 29 30 31 16))
(defun pass-arguments (args)			;to 0-7 and the stack
  (let ((moves nil) (n 0))
    (dolist (a args) (if (< n 8) (push (cons n a) moves) (let ((r (or (held a) (progn (load-value 16 a) 16)))) (str r 31 (* 8 (- n 8))))) (incf n))
    (move-all moves)))
(defun do-call (op data args step tail)
  (setq *pinned* nil)
  (case op
    (:call (pass-arguments args)
     (if (and tail (> (length args) 8)) (refuse "a jump with arguments on the stack"))
     (own) (load-pooled 23 data) (setq *own* nil) (ldr 23 23 11) (when tail (leave-frame)) (ldr 16 23 1) (put-number 8 (length args)) (if tail (br 16) (blr 16)))
    (:funcall (let ((f (first args)) (args (cdr args)))
		(let ((r (if (constant-p f) nil (held f)))) (if (and r (>= r 8)) (progn (pass-arguments args) (mov 23 r)) (progn (load-value 16 f) (str 16 28 48) (pass-arguments args) (ldr 23 28 48))))
		(setq *own* nil) (as-function) (when tail (leave-frame)) (ldr 16 23 1) (put-number 8 (length args)) (if tail (br 16) (blr 16))))
    (:go-on (load-value 16 (first args)) (dotimes (i 8) (ldr i 31 (slot-at (+ *rest-slots* i)))) (ldr 8 31 (slot-at (+ *rest-slots* 8))) (lsr-i 8 8 1) (setq *own* nil) (leave-frame) (mov 23 16) (ldr 16 23 1) (br 16))	;what's on the stack is where it was
    (:hal (pass-arguments args)
     (dotimes (i (min 8 (length args))) (asr-i i i 1))
     (let ((back (new-label))) (adr 17 back) (stp 29 17 28 at-frame) (call-machine data) (place-label back)) (note-map (s-across step) (arguments-over step)) (when *trap-doubles* (still-trap)) (lsl-i 0 0 1) (put-number 8 1))
    (:apply (let* ((f (first args)) (all (cdr args)) (last (car (last all))) (n 0))
	      (load-value 16 f) (str 16 28 48) (add-i 17 28 at-arguments)	;9 and on may hold arguments still: 17 until they're all read
	      (dolist (a (butlast all)) (let ((r (or (held a) (progn (load-value 16 a) 16)))) (str r 17 (* 8 n))) (incf n))
	      (load-value 9 last) (add-i 10 28 at-arguments) (spread 9 n) (ldr 23 28 48) (setq *own* nil) (as-function) (ldr 16 23 1) (blr 16) (note-map (s-across step)) (add-i 31 29 (- *size*)))))
  (forget)
  (unless (or tail (member op '(:hal :apply))) (note-map (s-across step) (arguments-over step))))
(defun as-function ()				;23 is a function, or a symbol: then the function it has
  (let ((go (new-label)) (symbol (new-label)) (bad (new-label)))
    (low-bits 16 23 4) (cmp-i 16 tag-function) (b-if c-ne symbol) (place-label go)
    (push #'(lambda () (place-label symbol) (cmp 23 25) (b-if c-eq bad) (cmp-i 16 tag-object) (b-if c-ne bad) (ldr-8 16 23 -4) (cmp-i 16 k-symbol) (b-if c-ne bad) (ldr 23 23 11) (b go)
			(place-label bad) (mov 0 23) (setq *own* nil) (load-constant 1 'function) (call-symbol 'kernel::wrong-type 2 nil) (brk 1)) *stubs*)))
(defun spread (list n)				;the list's elements after the N words already at 10: to 0-7 and the stack, as arguments. Changes 9-17
  (let ((loop (new-label)) (done (new-label)) (few (new-label)) (copy (new-label)) (many (new-label)) (end (first *spares*)) (down (second *spares*)) (from (third *spares*)) (to (fourth *spares*)))
    (mov 9 list) (add-i 17 10 (* 8 n)) (add-i end 10 (* 8 most-arguments))
    (place-label loop) (cmp 9 25) (b-if c-eq done) (low-bits 16 9 4) (cmp-i 16 1) (b-if c-ne done) (cmp 17 end) (b-if c-hs many)
    (ldr 16 9 -1) (str-next 16 17) (ldr 9 9 7) (b loop)
    (place-label done) (sub 8 17 10) (lsr-i 8 8 3) (cmp-i 8 8) (b-if c-ls few)
    (str 31 31 -8) (add-i down 8 -7) (without-low-bits down down 1) (lsl-i down down 3) (sp-down down)	;sp down by that
    (add-i from 10 64) (mov-sp to 31)
    (place-label copy) (ldr-next 16 from) (str-next 16 to) (cmp from 17) (b-if c-lo copy)
    (place-label few) (ldp 0 1 10 0) (ldp 2 3 10 16) (ldp 4 5 10 32) (ldp 6 7 10 48)
    (push #'(lambda () (place-label many) (setq *own* nil) (call-symbol 'kernel::too-many-spread 0 nil) (brk 1)) *stubs*)))
;;; What a call gives back: how many values in 8, the first 8 of them in 0-7, and if there are more, a list of those in 9
(defun take-values (step)			;just after a call: its value, and the others wanted
  (let ((n 0) (far (nthcdr 7 (s-more step))))
    (when (some #'s-users far)
      (cmp-i 8 8) (csel 17 9 25 c-hi)
      (do ((l far (cdr l))) ((notany #'s-users l)) (when (s-users (car l)) (ldr 16 17 -1) (made (car l) 16)) (ldr 17 17 7)))	;NIL's words are NIL
    (dolist (also (s-more step)) (incf n) (when (and (< n 8) (s-users also)) (cmp-i 8 n) (csel n n 25 c-hi)))
    (setq n 0)
    (when (s-users step) (made step 0))
    (dolist (also (s-more step)) (incf n) (when (and (< n 8) (s-users also)) (made also n)))))
(defun listed (step)				;just after a call: all its values in a list. ALLOCATE keeps a word at the stack's end for it
  (let ((more (new-label)) (back (new-label)) (live (s-across step)))
    (cmp-i 8 8) (b-if c-hi more)
    (jump-function 'list nil) (forget) (note-map live) (place-label back)
    (push #'(lambda () (place-label more) (str 9 31 0) (put-number 8 9) (jump-function 'kernel::list-with-more nil) (setq *own* nil) (note-map live 1) (b back)) *stubs*)))

;;; ---- the rare way: a call that saves and brings back what's in registers. AFTER is given nothing, with the value in 16
(defun purge (step) (dotimes (r 8) (let ((v (svref *holds* r))) (when (and v (not (constant-p v)) (not (member v (s-across step) :test #'eq))) (setf (svref *holds* r) nil)))))
(defun aside (step symbol args after)		;gives the label to go to for it. ARGS: registers, or steps. To be called when the registers are as they'll be there
  (let ((label (new-label)) (holds (copy-holds *holds*)) (keep nil))
    (push #'(lambda ()
	      (place-label label)
	      (let ((*holds* (copy-holds holds)))
		(dolist (v (s-across step)) (when (s-place v) (move-one (- -1 (s-slot v)) (s-place v))))
		(setq *own* nil)
		(let ((n (length args))) (move-registers args) (forget) (call-symbol symbol n (s-across step)))
		(mov 16 0)
		(dolist (v (s-across step)) (when (s-place v) (move-one (s-place v) (- -1 (s-slot v)))))
		(own)
		(dotimes (r 8) (when (svref keep r) (load-value r (svref keep r))))
		(funcall after)))
	  *stubs*)
    (values label #'(lambda () (purge step) (setq keep (copy-holds *holds*))))))
(defun move-registers (args)			;numbers of registers to 0, 1 ..., at once; (:n number) is a fixnum
  (let ((moves nil) (n -1) (numbers nil))
    (dolist (a args) (incf n) (if (consp a) (push (cons n (second a)) numbers) (unless (= a n) (push (cons n a) moves))))
    (loop
      (when (null moves) (return))
      (let ((free (find-if #'(lambda (m) (not (some #'(lambda (other) (= (cdr other) (car m))) moves))) moves)))
	(if free (progn (mov (car free) (cdr free)) (setq moves (remove free moves :test #'eq)))
	    (let ((from (cdr (first moves)))) (mov 17 from) (setq moves (mapcar #'(lambda (m) (if (= (cdr m) from) (cons (car m) 17) m)) moves))))))
    (dolist (one numbers) (put-number (car one) (* 2 (cdr one))))))
;;; REGISTERS are what an instruction works on. It's done in the plain way by FAST, given the label to go to if it can't be; its value is in 16, whichever way it came
(defun with-slow-way (step symbol registers fast)
  (let ((back (new-label)))
    (multiple-value-bind (slow settle) (aside step symbol registers #'(lambda () (b back)))
      (funcall fast slow) (place-label back) (funcall settle))))
(defun wrong (r type live)			;the label to go to when what's in R isn't of TYPE
  (let ((label (new-label)))
    (push #'(lambda () (place-label label) (mov 0 r) (setq *own* nil) (load-constant 1 type) (put-number 8 2) (jump-function 'kernel::wrong-type nil) (setq *own* nil) (note-map (remove-if #'s-place live)) (brk 1)) *stubs*)
    label))

;;; ---- tests, with somewhere to go for each answer
(defvar *next*)					;the label that comes right after
(defun go-label (label) (unless (eq label *next*) (b label)))
(defun branch (condition true false) (cond ((eq true *next*) (b-if (opposite condition) false)) (t (b-if condition true) (go-label false))))
(defun do-test (step true false) (setq *narrow* (s-narrow step)) (if (s-mode step) (held-test step true false) (do-plain-test step true false)))
(defun do-plain-test (step true false) (funcall (cdr (o-code (s-op step))) step true false))
(defun test-p (step) (and (operator-p (s-op step)) (cddr-test (s-op step))))
(defun cddr-test (op) (member (car (o-code op)) '(:test :slow-test)))
(defun test-value (step)			;a test whose answer is wanted as a value
  (let ((true (new-label)) (false (new-label)) (done (new-label)) (*next* nil))
    (let ((*next* true)) (do-test step true false))
    (purge step)
    (let ((r (target step))) (place-label true) (mov r 24) (b done) (place-label false) (mov r 25) (place-label done) (made step r))))

;;; ---- a step
(defun save-places (step) (dolist (v (s-across step)) (when (s-place v) (move-one (- -1 (s-slot v)) (s-place v)))))	;what's in registers across a rare call, to its slots, and back
(defun bring-places (step) (dolist (v (s-across step)) (when (s-place v) (move-one (s-place v) (- -1 (s-slot v))))))
(defun do-step (step)
  (setq *pinned* nil)
  (let* ((op (s-op step)) (args (s-args step)) (data (s-data step)))
    (setq *narrow* (s-narrow step))
    (cond ((operator-p op) (cond ((cddr-test op) (test-value step)) ((s-mode step) (held-step step)) (t (funcall (cdr (o-code op)) step))))
	  (t (case op
	       ((:argument :surroundings :also) nil)
	       ((:call :funcall :apply :hal)
		(cond ((eq (s-mode step) :raw) (raw-call step nil))
		      ((rare-p step)	;registers are saved here, where it's seldom come to, and brought back
		       (save-places step) (do-call op data args step nil) (take-values step) (bring-places step))
		      (t (do-call op data args step nil) (take-values step))))
	       (:list-of (do-call (car data) (cdr data) args step nil) (listed step) (take-values step))
	       (:count (let ((r (target step))) (lsl-i r 8 1) (made step r)))
	       (:rest (when (rare-p step) (save-places step))
		(ldr 0 31 (slot-at (+ *rest-slots* 8))) (put-number 1 (* 2 (or data 0))) (add-i 2 31 (slot-at *rest-slots*)) (add-i 3 29 16) (forget) (call-symbol 'kernel::rest-list 4 (s-across step)) (forget) (take-values step)
		(when (rare-p step) (bring-places step)))
	       (:arg-count (let ((r (target step))) (ldr r 31 (slot-at (+ *rest-slots* 8))) (made step r)))
	       (:arg (let ((i (in-register (first args))) (r (target step)))	;of the first 8, which are in our frame, or of the others, which are where they came
		       (add-i 17 31 (slot-at *rest-slots*)) (add-i 16 29 -48) (cmp-i i 16) (csel 17 17 16 c-lo) (add-scaled 17 17 i) (ldr r 17 0) (made step r)))
	       (:caught (add-i 31 29 (- *size*)) (forget)
		(when (eq data :list) (listed step)) (take-values step))
	       (:function (let ((r (target step))) (load-pooled r data) (ldr r r 11) (made step r)))
	       (:inner (let ((r (target step))) (load-pooled r data) (made step r)))
	       (:free (let ((s (in-register (first args))) (r (target step))) (ldr r s (+ 33 (* 8 data))) (made step r)))
	       (:slot (let ((r (target step))) (ldr r 31 (slot-at (v-slot data))) (made step r)))
	       (:set-slot (str (in-register (first args)) 31 (slot-at (v-slot data))))
	       (:global (do-global step data))
	       (:set-global (let ((r (in-register (first args))) (s (fresh)) (done (new-label)) (own (new-label)))
			      (load-pooled s data)
			      (unless (get data 'global) (ldr 16 s 43) (ldr-at 17 28 16) (cmp-i 17 word-no-value) (b-if c-ne own))
			      (store-object (first args) r s 3) (place-label done)
			      (unless (get data 'global) (push #'(lambda () (place-label own) (str-at r 28 16) (b done)) *stubs*))))
	       (:bind (do-bind step data))
	       (:unbind (undo-binding))
	       (:protect (let ((c (in-register (first args)))) (open-catch data c nil)))
	       (:close (close-catch) (when (eq data :protect) (do-call :funcall nil args step nil)))
	       (:make-closure (do-closure step))
	       (t (refuse "no code for ~S" op)))))))
(defun do-global (step name)
  (let ((s (fresh)) (r (target step)) (done (new-label)))
    (load-pooled s name)
    (cond ((get name 'global) (ldr 16 s 3))
	  (t (ldr 16 s 43) (ldr-at 16 28 16) (cmp-i 16 word-no-value) (b-if c-ne done) (ldr 16 s 3) (place-label done)))
    (cond ((get name 'always-bound) nil)
	  (*keep-variables*			;another value may be given for it
	   (let ((back (new-label)))
	     (multiple-value-bind (slow settle) (aside step 'kernel::unbound-variable (list s) #'(lambda () (b back)))
	       (cmp-i 16 word-unbound) (b-if c-eq slow) (place-label back) (funcall settle))))
     (t (cmp-i 16 word-unbound)
      (let ((label (new-label)) (live (remove-if #'s-place (s-across step))))
	(b-if c-eq label)
	(push #'(lambda () (place-label label) (mov 0 s) (setq *own* nil) (put-number 8 1) (jump-function 'kernel::unbound-variable nil) (setq *own* nil) (note-map live) (brk 1)) *stubs*))))
    (mov r 16) (made step r)))
(defun do-bind (step name)			;the thread's place for it, and what was there, go on the stack of bindings
  (let ((v (in-register (first (s-args step)))) (s (fresh)) (again (new-label)))
    (load-pooled s name) (place-label again) (ldr 16 s 43)
    (multiple-value-bind (slow settle) (aside step 'kernel::give-place (list s) #'(lambda () (own) (load-pooled s name) (b again)))
      (cbz 16 slow)
      (progn (ldr-at 17 28 16) (ldr 23 28 at-bindings) (stp-after 16 17 23 16) (str 23 28 at-bindings) (str-at v 28 16) (setq *own* nil))
      (funcall settle))
    (setf (svref *holds* s) nil)))
(defun undo-binding () (ldr 23 28 at-bindings) (ldp-before 16 17 23 -16) (str 23 28 at-bindings) (str-at 17 28 16) (setq *own* nil))
(defun open-catch (slot tag landing)		;five words: the one before it, its tag, where to land (0: call the tag), the bindings, the frame
  (ldr 16 28 at-catches) (str 16 31 (slot-at slot)) (str tag 31 (slot-at (+ slot 1)))
  (if landing (progn (adr 16 landing) (str 16 31 (slot-at (+ slot 2)))) (str 31 31 (slot-at (+ slot 2))))
  (ldr 16 28 at-bindings) (str 16 31 (slot-at (+ slot 3))) (str 29 31 (slot-at (+ slot 4)))
  (add-i 16 31 (slot-at slot)) (str 16 28 at-catches))
(defun close-catch () (ldr 16 28 at-catches) (ldr 16 16 0) (str 16 28 at-catches))
;;; room for BYTES more, a constant or a register: gives the object's address in 16, and 27 is moved on
(defun take-room (step bytes register)
  (let ((again (new-label)))
    (place-label again)
    (multiple-value-bind (slow settle) (aside step 'kernel::more-room (list (or register (list :n bytes))) #'(lambda () (b again)))
      (if register (add-half 16 27 register) (add-i 16 27 bytes))
      (ldr 17 28 at-room-end) (cmp 16 17) (b-if c-hi slow)
      (mov 17 27) (mov 27 16) (mov 16 17)
      (funcall settle))))
(defun do-closure (step)			;a function's object like the inner function's, with its variables where that has constants
  (let* ((args (s-args step)) (n (length args)) (bytes (* 16 (ceiling (+ 5 n) 2))))
    (take-room step bytes nil)
    (setq *pinned* nil)
    (put-number 17 (logior #xb (ash k-function 8) (ash (ash bytes -3) 16))) (str 17 16 0)
    (let ((i 0)) (dolist (a args) (setq *pinned* nil) (let ((r (or (held a) (progn (load-value 17 a) 17)))) (str r 16 (+ 40 (* 8 i)))) (incf i)))
    (own) (load-pooled 17 (s-data step)) (str 17 16 16) (ldr 23 17 1) (str 23 16 8) (ldr 23 17 17) (str 23 16 24) (ldr 23 17 25) (str 23 16 32) (setq *own* nil)
    (add-i 16 16 tag-function) (purge step)
    (let ((r (target step))) (mov r 16) (made step r))))

;;; ---- the way in
(defun stopper ()				;CODE for what a function goes to when the stack's limit is passed as it's entered. Its frame: 0-7, 8 doubled, 23. Then it's as if the function had just been called
  (let ((*code* (make-array 64)) (*at* 0) (*own* nil) (*maps* nil) (*kept* nil) (*size* 112))
    (stp-before 29 30 31 -16) (mov-sp 29 31) (add-i 31 31 -112) (ldr 17 28 at-stopper) (str 17 29 -8)
    (dotimes (i 8) (cmp-i 8 i) (csel i i 25 c-hi) (str i 31 (slot-at i)))
    (lsl-i 16 8 1) (str 16 31 (slot-at 8)) (str 23 31 (slot-at 9))
    (ldr 16 28 at-own-limit) (add-i 16 16 -131072) (str 16 28 at-stack-limit)
    (ldr 23 17 33) (ldr 23 23 11) (put-number 8 0) (ldr 16 23 1) (blr 16)
    (push (list* *at* 0 #b1011111111) *maps*)
    (dotimes (i 8) (ldr i 31 (slot-at i))) (ldr 8 31 (slot-at 8)) (lsr-i 8 8 1) (ldr 23 31 (slot-at 9)) (leave-frame) (ldr 16 23 1) (br 16)
    (make-code 'kernel::stopper (finish-code) (pack-maps) (list 'kernel::stopped) nil nil nil)))
(defun do-entry (function)
  (let* ((first (f-first function)) (required (length (f-required function))) (optional (length (f-optional function))) (rest (f-rest function)) (steps (b-steps first)) (bad (new-label)) (deep (new-label)))
    (ldr 16 28 at-stack-limit) (cmp-sp 16) (b-if c-lo deep)	;too deep, or it's to stop: then everything's kept, and the function entered again
    (stp-before 29 30 31 -16) (mov-sp 29 31) (add-i 31 31 (- *size*))
    (when (f-free function) (mov 17 23) (ldr 23 23 9))
    (str 23 29 -8) (setq *own* t)
    (dolist (s steps) (when (eq (s-op s) :surroundings) (when (s-users s) (if (s-place s) (mov (s-place s) 17) (str 17 31 (slot-at (s-slot s)))))))
    (push #'(lambda () (place-label deep) (ldr 16 28 at-stopper) (ldr 16 16 1) (br 16)
		       (place-label bad) (setq *own* t) (mov 0 23) (lsl-i 1 8 1) (put-number 8 2) (jump-function 'kernel::wrong-count nil) (note-map nil) (brk 1)) *stubs*)
    (cond (rest (when (> required 0) (cmp-i 8 required) (b-if c-lo bad)))
	  ((= optional 0) (if (= required 0) (cbnz 8 bad) (progn (cmp-i 8 required) (b-if c-ne bad)))))
    (dolist (slot *kept*) (unless (and *rest-slots* (or (= slot (+ *rest-slots* 8)) (<= *rest-slots* slot (+ *rest-slots* (min required 8) -1)))) (str 31 31 (slot-at slot))))
    (when *rest-slots*
      (let ((done (new-label)))		;those that came; the others' slots stay 0
	(dotimes (i 8) (unless (< i required) (cmp-i 8 i) (b-if c-ls done)) (str i 31 (slot-at (+ *rest-slots* i)))) (place-label done))
      (dolist (s steps) (when (and (eq (s-op s) :argument) (s-users s) (<= required (s-data s) 7)) (let ((i (s-data s))) (cmp-i 8 i) (csel i i 25 c-hi))))	;an optional one may not have
      (lsl-i 16 8 1) (str 16 31 (slot-at (+ *rest-slots* 8))))
    (dolist (s steps)
      (when (and (eq (s-op s) :argument) (s-users s))
	(let ((i (s-data s)))
	  (if (< i 8) (if (s-place s) (mov (s-place s) i) (progn (str i 31 (slot-at (s-slot s))) (when (< i *passing*) (setf (svref *holds* i) s))))
	      (progn (ldr 16 29 (+ 16 (* 8 (- i 8)))) (when (and rest (>= i required)) (cmp-i 8 i) (csel 16 16 25 c-hi)) (if (s-place s) (mov (s-place s) 16) (str 16 31 (slot-at (s-slot s)))))))))
    (when (eq (b-ending first) :enter)
      (let ((n required) (edges nil))
	(dolist (way (b-after first)) (cmp-i 8 n) (b-if c-eq (if (moves-p way) (let ((label (new-label))) (push (cons label way) edges) label) (label-of way))) (incf n))
	(b bad)
	(dolist (one edges) (let ((holds (copy-holds *holds*)) (own *own*) (*next* nil)) (place-label (car one)) (edge first (cdr one)) (setq *holds* holds *own* own)))))))
(defun label-of (block) (or (b-code block) (setf (b-code block) (new-label))))

;;; ---- a block's end
(defun edge (from to)				;what its parameters are given, and there
  (let ((moves nil))
    (dolist (p (b-parameters to)) (when (s-users p) (push (cons (or (s-place p) (- -1 (s-slot p))) (edge-value p from)) moves)))
    (when moves (move-all moves))
    (go-label (label-of to))))
(defvar *raw* nil)				;F-RAW of the function
(defun do-ending (block fused)
  (setq *pinned* nil)
  (let ((value (b-value block)) (after (b-after block)))
    (case (b-ending block)
      (:go (edge block (car after)))
      (:if (let* ((true (first after)) (false (second after)) (to-true (if (moves-p true) (new-label) (label-of true))) (to-false (if (moves-p false) (new-label) (label-of false))) (next *next*))
	     (flet ((test (next) (let ((*next* next)) (if fused (do-test value to-true to-false) (progn (cmp (in-register value) 25) (branch c-ne to-true to-false))))))
	       (cond ((moves-p true) (test to-true)
		      (let ((holds (copy-holds *holds*)) (own *own*))
			(place-label to-true) (let ((*next* (if (moves-p false) to-false next))) (edge block true))
			(when (moves-p false) (setq *holds* holds *own* own) (place-label to-false) (edge block false))))
		     ((moves-p false) (test to-false) (place-label to-false) (edge block false))
		     (t (test next))))))
      (:return (if (first *raw*) (return-double value *raw*) (progn (if (constant-p value) (load-constant 0 (s-data value)) (load-value-of 0 value)) (put-number 8 1) (leave-frame) (ret))))
      (:values
       (let ((n -1)) (move-all (mapcar #'(lambda (v) (cons (incf n) v)) value))) (when (null value) (mov 0 25)) (put-number 8 (length value)) (leave-frame) (ret))
      (:call (unless (eq fused :jumped) (dolist (open (b-label block)) (if (eq open :bind) (undo-binding) (close-catch))) (leave-frame) (ret)))
      (:open (open-catch (b-label block) (in-register value) (label-of (second after))) (go-label (label-of (first after))))
      (:enter nil)
      (t (refuse "a block that ends by ~S" (b-ending block))))))
(defun load-value-of (r step) (let ((h (held step))) (if h (mov r h) (load-value r step))))

;;; ---- a function
(defun rare-last (function)			;blocks with a rare call go behind the others, so that the usual way goes straight on. Registers are given already: where the code is makes no difference to them
  (flet ((rare-block-p (b) (and (eq (b-ending b) :go) (not (eq b (f-first function))) (some #'rare-p (b-steps b)))))
    (when (some #'rare-block-p (f-blocks function)) (setf (f-blocks function) (append (remove-if #'rare-block-p (f-blocks function)) (remove-if-not #'rare-block-p (f-blocks function)))))))
(defun generate (function)			;to CODE
  (let ((inner nil))
    (dolist (f (f-children function)) (push (cons f (generate f)) inner))
    (represent function)
    (unless *trap-doubles* (check-once function))
    (unless *keep-variables* (one-check function))
    (allocate function)
    (rare-last function)
    (let ((*code* (make-array 256)) (*at* 0) (*stopped* nil) (*holds* (make-array 8 :initial-element nil)) (*own* t) (*pinned* nil) (*pool* nil) (*pool-size* 0) (*stubs* nil) (*maps* nil)
	  (*size* (* 16 (ceiling (+ *frame* 1) 2))) (*next* nil) (*raw* (f-raw function)))
      (when (> *size* 32000) (refuse "too large a frame"))
      (dolist (b (f-blocks function)) (setf (b-code b) nil (b-mark b) nil))
      (count-bound function)
      (dolist (b (f-blocks function)) (dolist (s (b-steps b)) (when (eq (s-op s) :rest) (setf (s-data s) (+ (length (f-required function)) (length (f-optional function)))))))
      (do ((blocks (f-blocks function) (cdr blocks))) ((null blocks))
	(let* ((block (car blocks)) (*next* (if (cdr blocks) (label-of (cadr blocks)) nil)) (from (b-before block)) (steps (b-steps block)) (value (b-value block)) (fused nil) (bound (b-binds block)) (*where* (where (b-start block) bound)) (before *stubs*))
	  (when (and from (eq (b-ending (car from)) :open) (eq block (second (b-after (car from))))) (land-here))
	  (place-label (label-of block))
	  (cond ((eq block (f-first function)) (if (f-raw function) (do-raw-entry function) (do-entry function)))
		((and from (null (cdr from)) (b-mark (car from)) (not (and (eq (b-ending (car from)) :open) (eq block (second (b-after (car from)))))))	;what the only one that comes here had in registers
		 (setq *holds* (copy-holds (car (b-mark (car from)))) *own* (cdr (b-mark (car from)))))
		(t (forget)))
	  (stubs-before before)
	  (do ((l steps (cdr l))) ((null l))
	    (let ((s (car l)))
	      (setq before *stubs* *where* (where (s-number s) bound) bound (bound-after s bound))
	      (cond ((and (eq (b-ending block) :if) (eq s value) (null (cdr l)) (test-p s) (null (cdr (s-users s)))) (setq fused t))
		    ((and (eq (b-ending block) :call) (eq s value))
		     (cond ((and (member (s-op s) '(:call :funcall :go-on)) (null (b-label block)) (= (arguments-over s) 0) (may-jump-p s function)) (if (eq (s-mode s) :raw) (raw-call s t) (do-call (s-op s) (s-data s) (s-args s) s t)) (setq fused :jumped))
			   (t (setf (s-users s) nil) (do-step s))))
		    (t (do-step s)))
	      (stubs-before before)))
	  (setq before *stubs*)
	  (when fused (setq *pinned* nil))
	  (unless (and (eq block (f-first function)) (eq (b-ending block) :enter)) (do-ending block fused)) (stubs-before before)
	  (setf (b-mark block) (cons (copy-holds *holds*) *own*))))
      (loop (when (null *stubs*) (return)) (let ((stubs (nreverse *stubs*))) (setq *stubs* nil) (dolist (s stubs) (setq *pinned* nil) (forget) (let ((*where* (car s)) (before *stubs*)) (funcall (cdr s)) (stubs-before before)))))
      (when *stopped* (mark-trap nil))
      (make-code (f-name function) (finish-code) (pack-maps) (mapcar #'(lambda (c) (if (ebony-function-p c) (cdr (assoc c inner :test #'eq)) c)) (reverse *pool*)) (f-lambda function) function (names-of function)))))
(defun stubs-before (before) (do ((l *stubs* (cdr l))) ((eq l before)) (setf (car l) (cons *where* (car l)))))	;those pushed since: with where they're for
