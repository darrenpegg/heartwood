;;; -*- Mode: Lisp; Package: EBONY -*-
;;; The operators: what the middle form's steps do that isn't a call. Each is on its Lisp name: how many arguments, its effects, the type of its value,
;;; and how it's worked out when its arguments are constants. The code for each is its back end's (arm64/, c/, back/run.lisp).
(in-package "EBONY")

(defstruct (operator (:conc-name o-) (:constructor new-operator (name least effects type fold test more)))
  name least effects
  type						;bits, or a function of the step that gives (values bits low high)
  fold						;a function of the constants, or NIL
  test						;true of a value just when it's of these types
  (more 0)					;how many values it gives after the first
  (code nil))					;the back end's
(defmacro define-operator (name least effects type &key fold test (more 0))
  `(setf (get ',name 'operator) (new-operator ',name ,least ,effects ,type ,fold ,test ,more)))
(defun get-operator (name) (get name 'operator))

;;; ---- types of values
(defun s-first (step) (first (s-args step)))
(defun s-second (step) (second (s-args step)))
(defun whole-range (low high)			;an integer known to be in that range
  (if (and low high (<= least-fixnum low) (<= high most-fixnum)) (values t-fixnum low high) (values t-integer nil nil)))
(defun both-numbers (step)			;the type arithmetic gives, by contagion
  (let ((a (logand (s-type (s-first step)) t-number)) (b (logand (s-type (s-second step)) t-number)))
    (cond ((or (= a 0) (= b 0)) t-none)
	  ((and (within a t-integer) (within b t-integer)) t-integer)
	  ((and (within a t-rational) (within b t-rational)) t-rational)
	  ((meets (logior a b) t-complex) t-number)
	  ((or (and (within a t-double) (within b (logior t-rational t-float))) (and (within b t-double) (within a (logior t-rational t-float)))) t-double)
	  ((or (and (within a t-single) (within b (logior t-rational t-single))) (and (within b t-single) (within a t-rational))) t-single)
	  ((or (within a t-float) (within b t-float)) t-float)
	  (t (logior t-rational t-float)))))
(defun sum-type (step)
  (let ((type (both-numbers step)) (a (s-first step)) (b (s-second step)))
    (if (and (= type t-integer) (s-low a) (s-low b)) (whole-range (+ (s-low a) (s-low b)) (+ (s-high a) (s-high b))) type)))
(defun difference-type (step)
  (let ((type (both-numbers step)) (a (s-first step)) (b (s-second step)))
    (if (and (= type t-integer) (s-low a) (s-low b)) (whole-range (- (s-low a) (s-high b)) (- (s-high a) (s-low b))) type)))
(defun quotient-type (step) (let ((type (both-numbers step))) (if (and (within type t-integer) (/= type t-none)) t-rational type)))
(defun next-type (step)
  (let ((a (s-first step)) (type (logand (s-type (s-first step)) t-number)))
    (cond ((within type t-integer) (if (s-low a) (whole-range (1+ (s-low a)) (1+ (s-high a))) t-integer)) ((meets type t-fixnum) (logior type t-bignum)) (t type))))
(defun previous-type (step)
  (let ((a (s-first step)) (type (logand (s-type (s-first step)) t-number)))
    (cond ((within type t-integer) (if (s-low a) (whole-range (1- (s-low a)) (1- (s-high a))) t-integer)) ((meets type t-fixnum) (logior type t-bignum)) (t type))))
(defun and-type (step)				;LOGAND with something from 0 up is no more than that
  (let ((a (s-first step)) (b (s-second step)) (high nil))
    (when (and (s-low a) (>= (s-low a) 0)) (setq high (s-high a)))
    (when (and (s-low b) (>= (s-low b) 0) (or (null high) (< (s-high b) high))) (setq high (s-high b)))
    (if high (values t-fixnum 0 high) (values t-integer nil nil))))
(defun test-type (step)				;of a type test: known already?
  (let ((type (s-type (s-first step))) (test (o-test (s-op step))))
    (cond ((= type t-none) t-none) ((within type test) t-true) ((meets type test) t-boolean) (t t-nil))))
(defun eq-type (step)
  (let ((a (s-first step)) (b (s-second step)))
    (cond ((and (eq a b) (not (eq a nil))) t-true) ((or (= (s-type a) t-none) (= (s-type b) t-none)) t-none)
	  ((meets (s-type a) (s-type b)) t-boolean) (t t-nil))))
(defun compare-type (step decide)		;DECIDE: given both ranges, :yes, :no or NIL
  (let* ((a (s-first step)) (b (s-second step)) (known (and (s-low a) (s-low b) (funcall decide (s-low a) (s-high a) (s-low b) (s-high b)))))
    (case known (:yes t-true) (:no t-nil) (t t-boolean))))
(defun less-type (step) (compare-type step #'(lambda (al ah bl bh) (cond ((< ah bl) :yes) ((>= al bh) :no)))))
(defun more-type (step) (compare-type step #'(lambda (al ah bl bh) (cond ((> al bh) :yes) ((<= ah bl) :no)))))
(defun same-type (step) (compare-type step #'(lambda (al ah bl bh) (cond ((and (= al ah) (= bl bh) (= al bl)) :yes) ((or (< ah bl) (> al bh)) :no)))))
(defun element-type* (step) (if (within (s-type (s-first step)) t-string) t-character t-any))

;;; ---- the operators
(defconstant e-arithmetic e-traps)
(define-operator car 1 (logior e-traps e-reads-list) t-any)
(define-operator cdr 1 (logior e-traps e-reads-list) t-any)
(define-operator rplaca 2 (logior e-traps e-writes-list) t-cons)
(define-operator rplacd 2 (logior e-traps e-writes-list) t-cons)
(define-operator cons 2 e-allocates t-cons)
(define-operator eq 2 e-none #'eq-type :fold #'eq)
(define-operator eql 2 e-none #'eq-type :fold #'eql)
(define-operator + 2 e-arithmetic #'sum-type :fold #'+)
(define-operator - 2 e-arithmetic #'difference-type :fold #'-)
(define-operator * 2 e-arithmetic #'both-numbers :fold #'*)
(define-operator / 2 e-arithmetic #'quotient-type :fold #'/)
(define-operator 1+ 1 e-arithmetic #'next-type :fold #'1+)
(define-operator 1- 1 e-arithmetic #'previous-type :fold #'1-)
(define-operator = 2 e-arithmetic #'same-type :fold #'=)
(define-operator < 2 e-arithmetic #'less-type :fold #'<)
(define-operator > 2 e-arithmetic #'more-type :fold #'>)
(define-operator logand 2 e-arithmetic #'and-type :fold #'logand)
(define-operator logior 2 e-arithmetic t-integer :fold #'logior)
(define-operator logxor 2 e-arithmetic t-integer :fold #'logxor)
;;; a variable that's changed and that closures share is in a box, a cons
(define-operator box-value 1 e-reads-object t-any)
(define-operator set-box 2 e-writes-object t-none)	;value, box
(define-operator aref 2 (logior e-traps e-reads-array) #'element-type*)
(define-operator svref 2 (logior e-traps e-reads-array) t-any)
(define-operator set-aref 3 (logior e-traps e-writes-array) t-none)	;value array index, and no value

;;; the types a value is of
(define-operator consp 1 e-none #'test-type :test t-cons)
(define-operator listp 1 e-none #'test-type :test t-list)
(define-operator characterp 1 e-none #'test-type :test t-character)
(define-operator functionp 1 e-none #'test-type :test t-function)
(define-operator symbolp 1 e-none #'test-type :test t-symbols)
(define-operator stringp 1 e-none #'test-type :test t-string)
(define-operator kernel::fixnump 1 e-none #'test-type :test t-fixnum)
(define-operator kernel::single-float-p 1 e-none #'test-type :test t-single)

;;; ---- the kernel's: words as they are. An address is a word with its low bit off, so it's a fixnum, half as large. Nothing's checked. OFFSET is in bytes
(defmacro define-raw (&rest list) `(progn ,@(mapcar #'(lambda (one) `(define-operator ,(first one) ,(second one) ,(or (fourth one) 'e-none) ,(or (third one) 't-any))) list)))
(define-raw
  (kernel::%read 2 t-any e-reads) (kernel::%write 3 t-none e-writes) (kernel::%write-raw 3 t-none e-writes)	;word at: base offset. Write: value base offset; it marks the card for the GC. RAW doesn't: outside the heap, or in the GC itself
  (kernel::%read-8 2 t-fixnum e-reads) (kernel::%read-16 2 t-fixnum e-reads) (kernel::%read-32 2 t-fixnum e-reads) (kernel::%read-64 2 t-fixnum e-reads)	;a number at: base offset. -64 loses its top bit
  (kernel::%write-8 3 t-none e-writes) (kernel::%write-16 3 t-none e-writes) (kernel::%write-32 3 t-none e-writes) (kernel::%write-64 3 t-none e-writes)
  (kernel::%swap 4 t-any e-writes) (kernel::%swap-raw 4 t-any e-writes) (kernel::%poll 0 t-none e-writes)	;SWAP: old new base offset: what was there, now NEW if it was OLD, in one step for all threads. POLL: where a loop may be stopped
  (kernel::%move 2 t-fixnum) (kernel::%land 3 t-none e-unknown) (kernel::%leave-by 2 t-none e-unknown) (kernel::%return-list 1 t-none e-unknown)			;MOVE: address and bytes to an address. LAND: frame, place, list of values: go there with them
  (kernel::%tag 1 t-fixnum) (kernel::%address 1 t-fixnum) (kernel::%with-tag 2 t-any) (kernel::%bits 1 t-fixnum) (kernel::%from-bits 1 t-any)	;%BITS: the word's top 63 bits as a number; %FROM-BITS the other way with a low bit of 1
  (kernel::%+ 2 t-fixnum) (kernel::%- 2 t-fixnum) (kernel::%* 2 t-fixnum) (kernel::%< 2 t-boolean) (kernel::%u< 2 t-boolean)	;fixnums, round the end if need be
  (kernel::%lsl 2 t-fixnum) (kernel::%lsr 2 t-fixnum) (kernel::%asr 2 t-fixnum) (kernel::%logand 2 t-fixnum) (kernel::%logior 2 t-fixnum) (kernel::%logxor 2 t-fixnum)
  (kernel::%quotient 2 t-fixnum) (kernel::%remainder 2 t-fixnum) (kernel::%count-bits 1 t-fixnum)	;toward 0; how many bits of a number from 0 up
  (kernel::%char-code 1 t-fixnum) (kernel::%code-char 1 t-character) (kernel::%single-bits 1 t-fixnum) (kernel::%bits-single 1 t-single)
  (kernel::%thread 1 t-any e-reads) (kernel::%set-thread 2 t-none e-writes)	;a word of the thread's block: offset. Set: value offset
  (kernel::%room-at 1 t-none e-writes) (kernel::%frame 0 t-fixnum) (kernel::%block 0 t-fixnum) (kernel::%no-value 0 t-any) (kernel::%unbound 0 t-any)
  (kernel::%allocate 2 t-any (logior e-allocates e-writes)))		;bytes, a multiple of 16, and a header's word less its low bit's: the object's address, all its words after the header 0
(define-operator kernel::%digits-times 4 e-none t-fixnum :more 1)	;32-bit digits: a*b+c+d, its low digit and its high one
(define-operator kernel::%digits-divide 3 e-none t-fixnum :more 1)	;high low divisor: quotient, remainder; high is less than divisor
(define-operator kernel::%to-single 1 e-arithmetic t-single :fold #'(lambda (x) (float x 1.0)))	;FLOAT of any real, with a single to be like
(define-operator kernel::%the-single 1 e-traps t-single)			;what's declared to be one, looked at
(define-operator kernel::%as-single 1 e-none t-single)			;known to be one
(define-operator kernel::%single-op 3 e-none t-fixnum)			;op (0 + 1 - 2 * 3 /) of two singles: its bits, even of one that's too large
(define-operator kernel::%round-single 1 e-none t-fixnum) (define-operator kernel::%truncate-single 1 e-none t-fixnum)	;a single to a whole number, the nearest (halves to the even one) or toward 0. It has to be a fixnum's size
;;; doubles, by the address of their 8 bytes
(define-operator kernel::%double-op 4 (logior e-reads e-writes) t-none)	;op (0 + 1 - 2 * 3 /), a, b, to: each the address of 8 bytes
(define-operator kernel::%double-less 2 e-reads t-boolean) (define-operator kernel::%double-same 2 e-reads t-boolean)
(define-operator kernel::%double-of 2 e-writes t-none)			;fixnum, to
(define-operator kernel::%double-fixnum 1 e-reads t-fixnum)		;from, toward 0
(define-operator kernel::%double-from-single 2 e-writes t-none)		;single's bits, to
(define-operator kernel::%double-to-single 1 e-reads t-fixnum)		;from: a single's bits

;;; ---- tests that are other tests
(define-rewrite zerop (forms) (if (= (length forms) 1) `(= ,(car forms) 0) :no))
(define-rewrite plusp (forms) (if (= (length forms) 1) `(> ,(car forms) 0) :no))
(define-rewrite minusp (forms) (if (= (length forms) 1) `(< ,(car forms) 0) :no))
(define-rewrite endp (forms) (if (= (length forms) 1) `(null ,(car forms)) :no))
;;; ---- the forms that come to operators of two arguments
(defun fold-left (name forms) (let ((so-far (car forms))) (dolist (form (cdr forms) so-far) (setq so-far (list name so-far form)))))
(define-rewrite + (forms) (cond ((null forms) 0) ((null (cdr forms)) `(values ,(car forms))) ((null (cddr forms)) :no) (t (fold-left '+ forms))))
(define-rewrite * (forms) (cond ((null forms) 1) ((null (cdr forms)) `(values ,(car forms))) ((null (cddr forms)) :no) (t (fold-left '* forms))))
(define-rewrite - (forms) (cond ((null forms) :no) ((null (cdr forms)) `(- 0 ,(car forms))) ((null (cddr forms)) :no) (t (fold-left '- forms))))
(define-rewrite / (forms) (cond ((null forms) :no) ((null (cdr forms)) `(/ 1 ,(car forms))) ((null (cddr forms)) :no) (t (fold-left '/ forms))))
(define-rewrite float (forms) (if (and (= (length forms) 2) (typep (second forms) 'single-float)) `(kernel::%to-single ,(car forms)) :no))
(define-rewrite max (forms) (cond ((cddr forms) (fold-left 'max forms)) ((and forms (null (cdr forms))) `(values ,(car forms))) (t :no)))
(define-rewrite min (forms) (cond ((cddr forms) (fold-left 'min forms)) ((and forms (null (cdr forms))) `(values ,(car forms))) (t :no)))
(define-rewrite logand (forms) (cond ((null forms) -1) ((cddr forms) (fold-left 'logand forms)) (t :no)))
(define-rewrite logior (forms) (cond ((null forms) 0) ((cddr forms) (fold-left 'logior forms)) (t :no)))
(define-rewrite logxor (forms) (cond ((null forms) 0) ((cddr forms) (fold-left 'logxor forms)) (t :no)))
;;; three in a row, as (<= 0 X 9): each worked out once
(defun two-by-two (name forms) (if (= (length forms) 3) (let ((a (make-symbol "A")) (b (make-symbol "B")) (c (make-symbol "C"))) `(let ((,a ,(first forms)) (,b ,(second forms)) (,c ,(third forms))) (if (,name ,a ,b) (,name ,b ,c) nil))) :no))
(define-rewrite < (forms) (two-by-two '< forms))
(define-rewrite > (forms) (two-by-two '> forms))
(define-rewrite <= (forms) (if (= (length forms) 2) `(not (> ,@forms)) (two-by-two '<= forms)))
(define-rewrite >= (forms) (if (= (length forms) 2) `(not (< ,@forms)) (two-by-two '>= forms)))
;;; TYPEP of a type that's written there, if there's a test for it
(defun type-test-form (x type)			;X: a variable or a constant. A type made with DEFTYPE is looked through as it's then
  (let ((test (assoc type '((fixnum . kernel::fixnump) (cons . consp) (list . listp) (null . null) (symbol . symbolp) (character . characterp) (function . functionp) (single-float . kernel::single-float-p)
			    (double-float . kernel::double-float-p) (string . stringp) (simple-string . simple-string-p) (simple-vector . simple-vector-p)) :test #'eq)))
    (cond (test (list (cdr test) x))
	  ((and (consp type) (eq (car type) 'or)) `(or ,@(mapcar #'(lambda (type) (type-test-form x type)) (cdr type))))
	  ((and type (symbolp type) (if (eq *build* t) (get type 'known-structure) (eq (get type 'known-structure) *build*))) `(kernel::of-layout-p ,x (layout-constant ,type)))
	  ((and (eq *build* t) type (symbolp type) (not (eq type t)) (get type 'kernel::type-expander)) (type-test-form x (funcall (get type 'kernel::type-expander) nil)))
	  (t `(typep ,x ',type)))))
(define-rewrite typep (forms)
  (let ((type (second forms)))
    (if (and (= (length forms) 2) (consp type) (eq (car type) 'quote))
      (let* ((x (make-symbol "X")) (form (type-test-form x (second type))))
	(cond ((and (eq (car form) 'typep) (equal (third form) type)) :no) ((and (= (length form) 2) (eq (second form) x)) (list (car form) (car forms))) (t `(let ((,x ,(car forms))) ,form))))
      :no)))
(define-rewrite /= (forms) (if (= (length forms) 2) `(not (= ,@forms)) :no))
(define-rewrite atom (forms) (if (= (length forms) 1) `(not (consp ,@forms)) :no))
(define-rewrite first (forms) (if (= (length forms) 1) `(car ,@forms) :no))
(define-rewrite rest (forms) (if (= (length forms) 1) `(cdr ,@forms) :no))
(define-rewrite second (forms) (if (= (length forms) 1) `(car (cdr ,@forms)) :no))
(define-rewrite third (forms) (if (= (length forms) 1) `(car (cdr (cdr ,@forms))) :no))
(define-rewrite cadr (forms) (if (= (length forms) 1) `(car (cdr ,@forms)) :no))
(define-rewrite cddr (forms) (if (= (length forms) 1) `(cdr (cdr ,@forms)) :no))
(define-rewrite caar (forms) (if (= (length forms) 1) `(car (car ,@forms)) :no))
(define-rewrite cdar (forms) (if (= (length forms) 1) `(cdr (car ,@forms)) :no))
