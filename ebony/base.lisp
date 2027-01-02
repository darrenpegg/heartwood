;;; -*- Mode: Lisp; Package: EBONY -*-
;;; What all of Ebony's parts share: types and effects as sets of bits, and the structures of the middle form.
(in-package "EBONY")

(defmacro define-bits (all &rest names)		;each name a constant, the next bit; ALL them all
  (let ((bit 1) (forms nil))
    (dolist (name names) (push `(defconstant ,name ,bit) forms) (setq bit (* bit 2)))
    `(progn ,@(nreverse forms) (defconstant ,all ,(1- bit)))))
(defmacro meets (a b) `(/= (logand ,a ,b) 0))
(defmacro within (a b) `(= (logandc2 ,a ,b) 0))	;is all of A in B?

;;; What a value may be. A type is the bits of all it can be, so joining two is a LOGIOR; integers of up to 64 bits can have a range beside it
(define-bits t-any t-fixnum t-bignum t-ratio t-single t-double t-complex t-nil t-true t-symbol t-cons t-string t-array t-function t-character t-instance t-other)
(defconstant t-none 0)				;no value comes here
(defconstant t-integer (logior t-fixnum t-bignum))
(defconstant t-rational (logior t-integer t-ratio))
(defconstant t-float (logior t-single t-double))
(defconstant t-number (logior t-rational t-float t-complex)) (defconstant t-real (logior t-rational t-float))
(defconstant t-boolean (logior t-nil t-true))
(defconstant t-symbols (logior t-boolean t-symbol))
(defconstant t-list (logior t-nil t-cons))
(defconstant t-arrays (logior t-string t-array))
(defconstant t-not-nil (logandc2 t-any t-nil))
(defconstant least-fixnum (- (expt 2 62)))
(defconstant most-fixnum (1- (expt 2 62)))
(defconstant least-word (- (expt 2 63)))	;integers of 64 bits: a range may go that far
(defconstant most-word (1- (expt 2 63)))

(defun type-of-constant (x)
  (cond ((null x) t-nil) ((eq x t) t-true) ((symbolp x) t-symbol) ((consp x) t-cons)
	((integerp x) (if (<= least-fixnum x most-fixnum) t-fixnum t-bignum))
	((floatp x) (if (typep x 'single-float) t-single t-double))
	((rationalp x) t-ratio) ((complexp x) t-complex) ((stringp x) t-string) ((characterp x) t-character) ((arrayp x) t-array)
	((functionp x) t-function) (t (logior t-instance t-other))))

;;; What a step does besides giving its value. Memory is told apart by what's in it
(define-bits e-everything
  e-reads-list e-reads-array e-reads-object e-reads-global
  e-writes-list e-writes-array e-writes-object e-writes-global
  e-allocates					;gives an object that's new
  e-traps					;may signal an error, or go to a trap's handler
  e-calls)					;runs code we know nothing of
(defconstant e-none 0)
(defconstant e-reads (logior e-reads-list e-reads-array e-reads-object e-reads-global))
(defconstant e-writes (logior e-writes-list e-writes-array e-writes-object e-writes-global))
(defconstant e-unknown e-everything)
(defconstant e-ordered (logior e-writes e-calls))	;nothing that reads or traps moves across these

;;; One step: an operator, its arguments (steps too), and what's known of its value, which the step stands for
(defstruct (ebony-step (:conc-name s-) (:constructor new-step (op args data block)))
  op args data block
  (type t-any) (low nil) (high nil)		;LOW and HIGH: an integer's range, inside 64 bits, or NIL. Inside a fixnum's just when TYPE is T-FIXNUM
  (narrow nil)					;((argument type low . high) ...): what's known of an argument here, by the tests on the way, beyond what it is everywhere
  (rep nil)					;how its value is held: NIL, an object, as everything outside a function is; :DOUBLE, 8 bytes in a float register, or :WORD, 64 bits. The GC never sees those (back/raw.lisp)
  (mode nil)					;an operator that works on such: :DOUBLE or :WORD
  (ahead nil) (behind nil) (turned nil)	;steps to be put before it, and after, by REPRESENT; and those that have its value held in another way: ((how . step) ...)
  (rare nil)					;a call that's the long way round for what's nearly always done in place: it saves what's in registers itself
  (weight 0) (wish nil)					;the back end's: a step whose register would be as good
  (widened 0)					;how often the range has changed
  (users nil) (uses 0)
  (effects 0)
  (more nil)					;the steps its second value and on are, if it gives several: each an :ALSO
  (dead nil) (queued nil) (number 0) (names nil)
  (place nil) (slot nil) (start nil) (end 0) (across nil) (lives nil))	;the back end's: register, frame slot, where it's live from and to, and what's live across it; the block in which it's among what's live as that's worked out
;;; A block: PARAMETERS are given their values by each edge into it. It ends one way: ENDING is (:go) (:if test) (:return value ...) ...
(defstruct (ebony-block (:conc-name b-) (:constructor new-block ()))
  (parameters nil) (steps nil)			;STEPS the last first while it's being made, then in order
  (before nil) (after nil)			;blocks. AFTER: where it goes; for :IF, when true, then when false
  (passes nil)					;a list for each block of AFTER: the values for its parameters
  (ending nil) (value nil)			;VALUE: the step tested or returned
  (keep nil) (binds 0)				;KEEP: steps that must live to its end, for the debugger. BINDS: how many special variables are bound as it's entered
  (sealed nil) (waiting nil) (values nil)	;while variables are being followed: are all of BEFORE known? VALUES: (variable . step), what's been set or asked for here; when they're many, a vector of steps by the variables' places
  (depth 0) (ahead nil) (last nil)		;how many loops it's in; steps to be put at its beginning and end, by REPRESENT: the last first
  (reached nil) (order -1) (start 0) (end 0) (live nil) (label nil) (mark nil) (code nil))

(defstruct (local (:conc-name v-) (:constructor new-local (name)))
  name
  (assigned nil) (captured nil)			;is it set after it's bound? does a closure use it? Both, and it's in a box
  (macro nil)					;SYMBOL-MACROLET's: (form), what it stands for
  (known nil)					;bound to a number: (number form ...), until it's asked whether the forms give it another; then the number, or :NO
  (region nil) (fixed nil)			;REGION: the CATCH or UNWIND-PROTECT it's bound in. FIXED: set inside another, so it's in a slot of its own, not followed by block
  (holds nil)					;the local function it's for
  (special nil)
  (elements nil)				;declared an array of these, by kind (operators.lisp): only what to look for first
  (value nil)					;never assigned: the step it is
  (place nil)					;in a block's VALUES, where they're a vector
  (type t-any) (range nil)			;as declared. RANGE: (low . high), an integer's
  (slot nil)					;the back end's: its frame slot, if it has its own
  (function nil))				;the lambda it belongs to

(defstruct (ebony-function (:conc-name f-) (:constructor new-function (name)))
  name (required nil) (optional nil) (rest nil) (body nil)	;OPTIONAL: (variable default supplied-p) each
  (parent nil) (free nil) (children nil)	;a closure's: the function around it, and the variables it uses from there, in its environment's order
  (lambda nil) (said nil)			;its arguments as written, and declarations
  (first nil) (blocks nil)			;BLOCKS in order, once made
  (variables 0) (steps 0)
  (raw nil)				;has it a way in for doubles as they are (entries.lisp)? Then (does it give one, slot, slot): the first slot says who called, the other's for the value while there's a GC
  ;; the summary: what a caller can know without looking inside
  (type t-any) (effects 0) (reads nil) (writes nil) (calls nil))	;READS and WRITES: the globals, by name; CALLS: the functions

(defvar *function*)				;the one being compiled
(defvar *block*)				;where steps are being added; NIL after a jump

(defun refuse (string &rest arguments)		;what we can't compile (yet, or ever): the caller goes to another compiler
  (let ((why (apply #'format nil string arguments))) (throw 'refused (values nil why))))
(defun boxed-p (variable) (and (v-assigned variable) (v-captured variable)))
(defvar *build* t)				;while a world's built, something only it has: what this world knows of structures and types mustn't show in the one it makes, or that would depend on who builds it
(defvar *keep-variables* nil)			;is the debugger to see every variable, even one that's not needed any more? The code's slower. (OPTIMIZE (DEBUG 2)) asks for it
(defun fixed-p (variable) (or (v-fixed variable) (and *keep-variables* (v-assigned variable) (not (v-captured variable)))))
;;; What Ebony knows of a name, wherever it runs
(defun macro-of (name) (get name 'macro))	;a function of the form and the environment
(defun named-constant (name)			;is it a constant, and its value
  (let ((held (get name 'constant))) (if held (values t (car held)) nil)))
(defvar *named* nil)				;a list whose first element is a list: the global functions and variables that are used in what's compiled are put there, as (:function name) and (:variable name), for whoever wants to know if they're all there
(defun note-named (kind name) (if *named* (setf (car *named*) (cons (list kind name) (car *named*)))) name)
(defun globally-special-p (name) (get name 'special))
(defun setf-symbol (name)			;the symbol that has the function (SETF name)
  (or (get name 'setf-symbol)
      (setf (get name 'setf-symbol) (intern (concatenate 'string (let ((p (symbol-package name))) (if p (package-name p) "")) ":" (symbol-name name)) "SETF"))))
(defun function-symbol (name)			;of a function's name, which may be (SETF name)
  (cond ((symbolp name) name) ((and (consp name) (eq (car name) 'setf)) (setf-symbol (second name))) (t (refuse "~S can't name a function" name))))
;;; Kinds of object, in the second byte of the header. The first is #x0B. What the bits of a word say is in docs/objects.md
(defmacro define-kinds (&rest names) (let ((n 0)) `(progn ,@(mapcar #'(lambda (name) `(defconstant ,name ,(incf n))) names))))
(define-kinds k-symbol k-bignum k-ratio k-double k-complex k-vector k-string-8 k-string-32 k-bits k-u8 k-u16 k-u32 k-u64 k-singles k-doubles k-array k-function k-instance k-other)
(defconstant tag-cons 1) (defconstant tag-instance 3) (defconstant tag-object 5) (defconstant tag-function 7)
(defconstant word-unbound #x29) (defconstant word-no-value #x39)	;a variable without a value; a thread's place for a variable it hasn't bound
;;; the thread's block, by offset
(defconstant at-stack-limit 8) (defconstant at-room-end 16) (defconstant at-catches 24) (defconstant at-bindings 32) (defconstant at-machine 40) (defconstant at-arguments #x8000) (defconstant most-arguments 4000)
(defconstant at-first-frame 80) (defconstant at-cards 88) (defconstant at-stopper 96) (defconstant at-frame 112) (defconstant at-own-limit 200) (defconstant at-variables #x10000)
(defvar *back-end* :machine)			;:MACHINE its instructions, :C (ebony/c/), or :NONE (run.lisp)
