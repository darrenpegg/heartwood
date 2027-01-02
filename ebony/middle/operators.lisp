;;; -*- Mode: Lisp; Package: EBONY -*-
;;; The operators: what the middle form's steps do that isn't a call. Each is on its Lisp name: how many arguments, its effects, the type of its value,
;;; and how it's worked out when its arguments are constants. The code for each is its back end's (arm64/, c/, back/run.lisp).
(in-package "EBONY")

(defstruct (operator (:conc-name o-) (:constructor new-operator (name least effects type fold test more portable sure)))
  name least effects
  type						;bits, or a function of the step that gives (values bits low high)
  fold						;a function of the constants, or NIL
  test						;true of a value just when it's of these types
  (more 0)					;how many values it gives after the first
  (portable nil)				;done in place by a processor's code only: elsewhere the function of its name is called
  (sure nil)					;nothing but whole numbers can't trap it: not needed then but for its value
  (code nil))					;the back end's
(defmacro define-operator (name least effects type &key fold test (more 0) portable sure)
  `(setf (get ',name 'operator) (new-operator ',name ,least ,effects ,type ,fold ,test ,more ,portable ,sure)))
(defun get-operator (name) (get name 'operator))

;;; ---- types of values
(defun s-first (step) (first (s-args step)))
(defun s-second (step) (second (s-args step)))
(defun whole-range (low high)			;an integer known to be in that range
  (cond ((null (and low high)) (values t-integer nil nil)) ((and (<= least-fixnum low) (<= high most-fixnum)) (values t-fixnum low high)) ((and (<= least-word low) (<= high most-word)) (values t-integer low high)) (t (values t-integer nil nil))))
(defmacro by-ranges ((al ah bl bh) step form other)	;FORM with what its two arguments' ranges are, if they have them
  (let ((s (gensym))) `(let ((,s ,step)) (multiple-value-bind (,al ,ah) (range-of (s-first ,s)) (multiple-value-bind (,bl ,bh) (range-of (s-second ,s)) (if (and ,al ,bl) ,form ,other))))))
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
  (let ((type (both-numbers step))) (if (= type t-integer) (by-ranges (al ah bl bh) step (whole-range (+ al bl) (+ ah bh)) type) type)))
(defun difference-type (step)
  (let ((type (both-numbers step))) (if (= type t-integer) (by-ranges (al ah bl bh) step (whole-range (- al bh) (- ah bl)) type) type)))
(defun product-range (al ah bl bh) (let ((a (* al bl)) (b (* al bh)) (c (* ah bl)) (d (* ah bh))) (values (min a b c d) (max a b c d))))
(defun product-type (step)
  (let ((type (both-numbers step))) (if (= type t-integer) (by-ranges (al ah bl bh) step (multiple-value-bind (low high) (product-range al ah bl bh) (whole-range low high)) type) type)))
(defun quotient-type (step) (let ((type (both-numbers step))) (if (and (within type t-integer) (/= type t-none)) t-rational type)))
(defun next-type (step)
  (let ((type (logand (s-type (s-first step)) t-number)))
    (cond ((= type t-none) t-none) ((within type t-integer) (multiple-value-bind (low high) (range-of (s-first step)) (if low (whole-range (1+ low) (1+ high)) t-integer))) ((meets type t-fixnum) (logior type t-bignum)) (t type))))
(defun previous-type (step)
  (let ((type (logand (s-type (s-first step)) t-number)))
    (cond ((= type t-none) t-none) ((within type t-integer) (multiple-value-bind (low high) (range-of (s-first step)) (if low (whole-range (1- low) (1- high)) t-integer))) ((meets type t-fixnum) (logior type t-bignum)) (t type))))
(defun and-type (step)				;LOGAND with something from 0 up is no more than that
  (let ((a (s-first step)) (b (s-second step)) (high nil))
    (when (and (s-low a) (>= (s-low a) 0)) (setq high (s-high a)))
    (when (and (s-low b) (>= (s-low b) 0) (or (null high) (< (s-high b) high))) (setq high (s-high b)))
    (if high (whole-range 0 high) (bits-type step))))
(defun bits-type (step)				;of bits put together one by one: no longer than the longer of the two
  (by-ranges (al ah bl bh) step
    (let ((long (max (integer-length al) (integer-length ah) (integer-length bl) (integer-length bh)))) (whole-range (if (and (>= al 0) (>= bl 0)) 0 (- (ash 1 long))) (1- (ash 1 long))))
    (values t-integer nil nil)))
(defun test-type (step)				;of a type test: known already?
  (let ((type (s-type (s-first step))) (test (o-test (s-op step))))
    (cond ((= type t-none) t-none) ((within type test) t-true) ((meets type test) t-boolean) (t t-nil))))
(defun eq-type (step)
  (let ((a (s-first step)) (b (s-second step)))
    (cond ((and (eq a b) (not (eq a nil))) t-true) ((or (= (s-type a) t-none) (= (s-type b) t-none)) t-none)
	  ((meets (s-type a) (s-type b)) t-boolean) (t t-nil))))
(defun compare-type (step decide)		;DECIDE: given both ranges, :yes, :no or NIL
  (let* ((a (s-first step)) (b (s-second step)) (known (if (or (= (s-type a) t-none) (= (s-type b) t-none)) :none (by-ranges (al ah bl bh) step (funcall decide al ah bl bh) nil))))
    (case known (:none t-none) (:yes t-true) (:no t-nil) (t t-boolean))))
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
(define-operator + 2 e-arithmetic #'sum-type :fold #'+ :sure t)
(define-operator - 2 e-arithmetic #'difference-type :fold #'- :sure t)
(define-operator * 2 e-arithmetic #'product-type :fold #'* :sure t)
(define-operator / 2 e-arithmetic #'quotient-type :fold #'/)
(defun shift-type (step)
  (let ((type (logand (s-type (s-first step)) t-integer)))
    (if (= type t-none) t-none
	(by-ranges (al ah bl bh) step
	  (if (> bh 64) t-integer (whole-range (if (< al 0) (ash al (max bh -64)) (ash al (max bl -64))) (if (< ah 0) (ash ah (max bl -64)) (ash ah (max bh -64)))))
	  t-integer))))
(define-operator ash 2 e-arithmetic #'shift-type :fold #'(lambda (n by) (if (and (integerp by) (> by 1024)) (error "too long to be made here") (ash n by))) :portable t)
(define-operator 1+ 1 e-arithmetic #'next-type :fold #'1+ :sure t)
(define-operator 1- 1 e-arithmetic #'previous-type :fold #'1- :sure t)
(define-operator = 2 e-arithmetic #'same-type :fold #'= :sure t)
(define-operator < 2 e-arithmetic #'less-type :fold #'< :sure t)
(define-operator > 2 e-arithmetic #'more-type :fold #'> :sure t)
(define-operator logand 2 e-arithmetic #'and-type :fold #'logand :sure t)
(define-operator logior 2 e-arithmetic #'bits-type :fold #'logior :sure t)
(define-operator logxor 2 e-arithmetic #'bits-type :fold #'logxor :sure t)
;;; a variable that's changed and that closures share is in a box, a cons
(define-operator box-value 1 e-reads-object t-any)
(define-operator set-box 2 e-writes-object t-none)	;value, box
(define-operator aref 2 (logior e-traps e-reads-array) #'element-type*)
(define-operator svref 2 (logior e-traps e-reads-array) t-any)
(define-operator kernel::%sized 2 e-none #'(lambda (step) (declare (ignore step)) (whole-range 0 (ash 1 40))))	;how long a plain vector of that kind it is; 0 if it's anything else. Of one thing always the same: SHARE-SIZES
(define-operator kernel::%laid 2 e-none t-boolean)	;is it an object of just that layout? A structure's never changes, so it's asked once: SHARE-SIZES
(define-operator set-aref 3 (logior e-traps e-writes-array) t-none)	;value array index, and no value
;;; a string's characters, in place on a processor: 8 or 32 bits each. Elsewhere, and for a string with a header, a function does it
(define-operator char 2 (logior e-traps e-reads-array) t-character :portable t)
(define-operator schar 2 (logior e-traps e-reads-array) t-character :portable t)
(define-operator kernel::set-char 3 (logior e-traps e-writes-array) t-none :portable t)	;value string index
(define-operator char-code 1 e-traps #'(lambda (step) (declare (ignore step)) (whole-range 0 1114111)) :fold #'char-code :portable t)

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
(defun below-type (step) (by-ranges (al ah bl bh) step (if (and (>= al 0) (>= bl 0)) (cond ((< ah bl) t-true) ((>= al bh) t-nil) (t t-boolean)) t-boolean) t-boolean))	;%U<
(defmacro define-raw (&rest list) `(progn ,@(mapcar #'(lambda (one) `(define-operator ,(first one) ,(second one) ,(or (fourth one) 'e-none) ,(or (third one) 't-any))) list)))
(define-raw
  (kernel::%read 2 t-any e-reads) (kernel::%write 3 t-none e-writes) (kernel::%write-raw 3 t-none e-writes) (kernel::%write-release 3 t-none e-writes)	;word at: base offset. Write: value base offset; it marks the card for the GC. RAW doesn't: outside the heap, or in the GC itself
  (kernel::%read-8 2 #'(lambda (step) (declare (ignore step)) (whole-range 0 255)) e-reads) (kernel::%read-16 2 #'(lambda (step) (declare (ignore step)) (whole-range 0 65535)) e-reads) (kernel::%read-32 2 #'(lambda (step) (declare (ignore step)) (whole-range 0 4294967295)) e-reads) (kernel::%read-64 2 t-fixnum e-reads)	;a number at: base offset. -64 loses its top bit
  (kernel::%write-8 3 t-none e-writes) (kernel::%write-16 3 t-none e-writes) (kernel::%write-32 3 t-none e-writes) (kernel::%write-64 3 t-none e-writes)
  (kernel::%swap 4 t-any e-writes) (kernel::%swap-raw 4 t-any e-writes) (kernel::%poll 0 t-none e-writes)	;SWAP: old new base offset: what was there, now NEW if it was OLD, in one step for all threads. POLL: where a loop may be stopped
  (kernel::%move 2 t-fixnum) (kernel::%land 3 t-none e-unknown) (kernel::%leave-by 2 t-none e-unknown) (kernel::%return-list 1 t-none e-unknown)			;MOVE: address and bytes to an address. LAND: frame, place, list of values: go there with them
  (kernel::%tag 1 t-fixnum) (kernel::%address 1 t-fixnum) (kernel::%with-tag 2 t-any) (kernel::%bits 1 t-fixnum) (kernel::%from-bits 1 t-any)	;%BITS: the word's top 63 bits as a number; %FROM-BITS the other way with a low bit of 1
  (kernel::%+ 2 t-fixnum) (kernel::%- 2 t-fixnum) (kernel::%* 2 t-fixnum) (kernel::%< 2 t-boolean) (kernel::%u< 2 #'below-type)	;fixnums, round the end if need be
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
;;; ---- what's held as it is, not as an object, for as long as it stays in a function (back/raw.lisp): doubles, and whole numbers of 64 bits. Only a processor's code does these in place;
;;; elsewhere they're calls of the functions of the same names (lisp/numbers.lisp). Doubles are as IEEE 754 has them, so that nothing's an error; what's not a double mustn't be given
(defconstant e-word e-traps)			;any integer may be given, of which the lowest 64 bits count; what's no integer is an error
(defun word-range (low high) (if (and (<= least-word low) (<= high most-word)) (whole-range low high) (values t-integer least-word most-word)))
(defun word-sum-type (step) (by-ranges (al ah bl bh) step (word-range (+ al bl) (+ ah bh)) (word-range least-word most-word)))
(defun word-difference-type (step) (by-ranges (al ah bl bh) step (word-range (- al bh) (- ah bl)) (word-range least-word most-word)))
(defun word-product-type (step) (by-ranges (al ah bl bh) step (multiple-value-bind (low high) (product-range al ah bl bh) (word-range low high)) (word-range least-word most-word)))
(defun any-word-type (step) (declare (ignore step)) (values t-integer least-word most-word))
(defun count-range (step) (let ((n (s-second step))) (if (constant-p n) (logand (s-data n) 63) nil)))
(defun word-left-type (step) (let ((n (count-range step))) (multiple-value-bind (low high) (range-of (s-first step)) (if (and n low) (word-range (ash low n) (ash high n)) (any-word-type step)))))
(defun word-right-type (step) (let ((n (count-range step))) (multiple-value-bind (low high) (range-of (s-first step)) (cond ((null low) (any-word-type step)) (n (word-range (ash low (- n)) (ash high (- n)))) (t (word-range (min low 0) (max high -1 0)))))))
(defun word-shift-type (step) (let ((n (count-range step))) (multiple-value-bind (low high) (range-of (s-first step)) (cond ((and low (>= low 0)) (word-range (if n (ash low (- n)) 0) (if n (ash high (- n)) high))) ((and n (> n 0)) (whole-range 0 (1- (ash 1 (- 64 n))))) (t (any-word-type step))))))
(defun signed-type (step) (let* ((half (ash 1 (1- (s-data (s-second step)))))) (multiple-value-bind (low high) (range-of (s-first step)) (if (and low (<= (- half) low) (< high half)) (whole-range low high) (whole-range (- half) (1- half))))))
(defun quotient-word-type (step) (by-ranges (al ah bl bh) step (if (> bl 0) (word-range (min 0 al) (max 0 ah)) (any-word-type step)) (any-word-type step)))
(defun remainder-word-type (step) (by-ranges (al ah bl bh) step (if (> bl 0) (whole-range (if (>= al 0) 0 (- 1 bh)) (if (<= ah 0) 0 (min (1- bh) ah))) (any-word-type step)) (any-word-type step)))
(defun unsigned-quotient-type (step) (by-ranges (al ah bl bh) step (if (and (>= al 0) (> bl 0)) (whole-range 0 ah) (any-word-type step)) (any-word-type step)))
(defun unsigned-remainder-type (step) (by-ranges (al ah bl bh) step (if (and (>= al 0) (> bl 0)) (whole-range 0 (min ah (1- bh))) (any-word-type step)) (any-word-type step)))
(defun unsigned-less-type (step) (by-ranges (al ah bl bh) step (cond ((and (>= al 0) (>= bl 0)) (less-type step)) ((and (< ah 0) (>= bl 0)) t-nil) ((and (>= al 0) (< bh 0)) t-true) (t t-boolean)) t-boolean))
(defun the-range-type (step)
  (let ((a (s-first step)) (low (s-data (s-second step))) (high (s-data (third (s-args step)))))
    (multiple-value-bind (l h) (range-of a) (if (and l (<= (max l low) (min h high))) (whole-range (max l low) (min h high)) (whole-range low high)))))
(defmacro define-held (&rest list) `(progn ,@(mapcar #'(lambda (one) `(define-operator ,(first one) ,(second one) ,(third one) ,(fourth one) :portable t ,@(nthcdr 4 one))) list)))
(define-held
  (kernel::%d+ 2 e-none t-double) (kernel::%d- 2 e-none t-double) (kernel::%d* 2 e-none t-double) (kernel::%d/ 2 e-none t-double) (kernel::%d-sqrt 1 e-none t-double) (kernel::%d-negate 1 e-none t-double) (kernel::%d-abs 1 e-none t-double)
  (kernel::%to-double 1 e-traps t-double :sure t)	;FLOAT of any real, with a double to be like
  (kernel::%d< 2 e-none t-boolean) (kernel::%d= 2 e-none t-boolean)
  (kernel::%word-double 1 e-word t-double :sure t) (kernel::%double-word 1 e-none #'any-word-type)	;a whole number as the nearest double, and back, toward 0: what's too large for that comes to something, not the same on all processors
  (kernel::%single-double 1 e-none t-double) (kernel::%double-single 1 e-none t-single) (kernel::%double-bits 1 e-none #'any-word-type) (kernel::%bits-double 1 e-word t-double :sure t)
  (kernel::%read-double 2 e-reads t-double) (kernel::%write-double 3 e-writes t-none) (kernel::%read-word 2 e-reads #'any-word-type) (kernel::%write-word 3 (logior e-writes e-traps) t-none)	;at: base offset. Write: value base offset
  (kernel::%w+ 2 e-word #'word-sum-type :sure t) (kernel::%w- 2 e-word #'word-difference-type :sure t) (kernel::%w* 2 e-word #'word-product-type :sure t)	;they go round
  (kernel::%w<< 2 e-word #'word-left-type :sure t) (kernel::%w>> 2 e-word #'word-right-type :sure t) (kernel::%u>> 2 e-word #'word-shift-type :sure t)	;by a fixnum, of which 6 bits count. %U: as numbers from 0 up; what's given back is still held with a sign
  (kernel::%w/ 2 e-word #'quotient-word-type :sure t) (kernel::%w-rem 2 e-word #'remainder-word-type :sure t) (kernel::%u/ 2 e-word #'unsigned-quotient-type :sure t) (kernel::%u-rem 2 e-word #'unsigned-remainder-type :sure t)	;the divisor mustn't be 0
  (kernel::%u64< 2 e-word #'unsigned-less-type :sure t)
  (kernel::%signed 2 e-word #'signed-type :sure t)	;the lowest bits, a constant number of them up to 62, as a number with a sign
  (kernel::%the-double 1 e-traps t-double) (kernel::%the-range 3 e-traps #'the-range-type)		;what's declared, looked at. RANGE: value, and the least and most it may be, constants
  (kernel::double-float-p 1 e-none #'test-type :test t-double))
;;; these are made by REPRESENT only
(define-operator %box-double 1 e-allocates t-double) (define-operator %box-word 1 e-allocates #'(lambda (step) (let ((a (s-first step))) (values (s-type a) (s-low a) (s-high a)))))
(define-operator %rational-double 1 e-traps t-double) (define-operator %unbox-double 1 e-none t-double) (define-operator %to-word 1 e-traps #'any-word-type)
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
(define-rewrite float (forms) (if (= (length forms) 2) (cond ((typep (second forms) 'single-float) `(kernel::%to-single ,(car forms))) ((typep (second forms) 'double-float) `(kernel::%to-double ,(car forms))) (t :no)) :no))
(define-rewrite coerce (forms) (if (and (= (length forms) 2) (member (second forms) '('double-float 'single-float) :test #'equal)) (if (equal (second forms) ''double-float) `(kernel::%to-double ,(car forms)) `(kernel::%to-single ,(car forms))) :no))
(defun greater-form (test forms)			;the second of two if TEST is true of it and the first
  (let ((a (make-symbol "A")) (b (make-symbol "B"))) `(let ((,a ,(first forms)) (,b ,(second forms))) (if (,test ,b ,a) ,b ,a))))
(define-rewrite max (forms) (cond ((cddr forms) (fold-left 'max forms)) ((null forms) :no) ((null (cdr forms)) `(values ,(car forms))) (t (greater-form '> forms))))
(define-rewrite min (forms) (cond ((cddr forms) (fold-left 'min forms)) ((null forms) :no) ((null (cdr forms)) `(values ,(car forms))) (t (greater-form '< forms))))
(define-rewrite logand (forms) (cond ((null forms) -1) ((cddr forms) (fold-left 'logand forms)) (t :no)))
(define-rewrite logior (forms) (cond ((null forms) 0) ((cddr forms) (fold-left 'logior forms)) (t :no)))
(define-rewrite logxor (forms) (cond ((null forms) 0) ((cddr forms) (fold-left 'logxor forms)) (t :no)))
;;; Bits, by LOGAND and ASH, which are done in place. A byte that's written there as one is never made
(define-rewrite lognot (forms) (if (= (length forms) 1) `(logxor ,(car forms) -1) :no))
(define-rewrite logandc2 (forms) (if (and (= (length forms) 2) (integerp (second forms))) `(logand ,(first forms) ,(lognot (second forms))) :no))
(define-rewrite logtest (forms) (if (= (length forms) 2) `(not (eql (logand ,@forms) 0)) :no))
(define-rewrite evenp (forms) (if (= (length forms) 1) `(eql (logand ,(car forms) 1) 0) :no))
(define-rewrite oddp (forms) (if (= (length forms) 1) `(not (eql (logand ,(car forms) 1) 0)) :no))
(define-rewrite logbitp (forms) (if (and (= (length forms) 2) (typep (first forms) '(integer 0 60))) `(not (eql (logand ,(second forms) ,(ash 1 (first forms))) 0)) :no))
(defun known-byte (form) (if (and (consp form) (eq (car form) 'byte) (= (length form) 3) (typep (second form) '(integer 0 60)) (typep (third form) '(integer 0 1000))) (values (second form) (third form)) nil))
(define-rewrite ldb (forms)
  (multiple-value-bind (size at) (if (= (length forms) 2) (known-byte (first forms)) nil)
    (if size (let ((n (second forms))) `(logand ,(if (= at 0) n `(ash ,n ,(- at))) ,(1- (ash 1 size)))) :no)))
(define-rewrite dpb (forms)
  (multiple-value-bind (size at) (if (= (length forms) 3) (known-byte (second forms)) nil)
    (if (and size (<= (+ size at) 60))
	(let ((new (make-symbol "NEW")) (n (make-symbol "N")) (ones (1- (ash 1 size)))) `(let ((,new ,(first forms)) (,n ,(third forms))) (logior (logand ,n ,(lognot (ash ones at))) (ash (logand ,new ,ones) ,at)))) :no)))
(define-rewrite abs (forms) (if (and (= (length forms) 1) (eq *back-end* :machine)) (let ((x (make-symbol "X"))) `(let ((,x ,(car forms))) (if (kernel::fixnump ,x) (if (< ,x 0) (- 0 ,x) ,x) (call-rarely abs ,x)))) :no))
(define-rewrite identity (forms) (if (= (length forms) 1) `(values ,(car forms)) :no))
(define-rewrite nthcdr (forms) (if (and (= (length forms) 2) (typep (first forms) '(integer 0 5))) (let ((form (second forms))) (dotimes (i (first forms) `(values ,form)) (setq form `(cdr ,form)))) :no))
(define-rewrite nth (forms) (if (and (= (length forms) 2) (typep (first forms) '(integer 0 5))) `(car (nthcdr ,@forms)) :no))
(define-rewrite cadddr (forms) (if (= (length forms) 1) `(nth 3 ,(car forms)) :no))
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
	  ((and (consp type) (eq (car type) 'simple-array) (consp (cdr type)) (consp (cddr type)) (null (cdddr type)) (or (equal (third type) '(*)) (eql (third type) 1)) (type-elements type))	;a plain vector of octets and the like: its header says so
	   `(if (eq (kernel::%tag ,x) 5) (eq (kernel::%read-8 ,x -4) ,(type-elements type)) nil))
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
;;; Looking in lists by EQ and EQL, as nearly all do
(defun plain-test (keys)			;what a call with these keywords compares by: EQL, EQ or NIL, another
  (cond ((null keys) 'eql) ((and (= (length keys) 2) (eq (first keys) :test) (consp (second keys)) (member (first (second keys)) '(function quote) :test #'eq)) (find (second (second keys)) '(eq eql) :test #'eq)) (t nil)))
(define-rewrite member (forms) (case (plain-test (cddr forms)) (eq `(kernel::member-eq ,(first forms) ,(second forms))) (eql (if (cdr forms) `(kernel::member-eql ,(first forms) ,(second forms)) :no)) (t :no)))
(define-rewrite assoc (forms) (case (plain-test (cddr forms)) (eq `(kernel::assoc-eq ,(first forms) ,(second forms))) (eql (if (cdr forms) `(kernel::assoc-eql ,(first forms) ,(second forms)) :no)) (t :no)))
;;; Short lists and plain vectors, without gathering arguments
(define-rewrite list (forms) (case (length forms) (0 nil) (1 `(cons ,(car forms) nil)) (2 `(kernel::list-2 ,@forms)) (3 `(kernel::list-3 ,@forms)) (t :no)))
(define-rewrite list* (forms) (if (= (length forms) 2) `(cons ,@forms) :no))
(define-rewrite make-array (forms)		;of a known size, and of any objects
  (if (and forms (typep (first forms) '(integer 0 100000)) (or (null (cdr forms)) (and (= (length forms) 3) (eq (second forms) :initial-element))))
      `(kernel::make-vector ,(first forms) ,(if (cdr forms) (third forms) nil)) :no))
(define-rewrite atom (forms) (if (= (length forms) 1) `(not (consp ,@forms)) :no))
(define-rewrite first (forms) (if (= (length forms) 1) `(car ,@forms) :no))
(define-rewrite rest (forms) (if (= (length forms) 1) `(cdr ,@forms) :no))
(define-rewrite second (forms) (if (= (length forms) 1) `(car (cdr ,@forms)) :no))
(define-rewrite third (forms) (if (= (length forms) 1) `(car (cdr (cdr ,@forms))) :no))
(define-rewrite cadr (forms) (if (= (length forms) 1) `(car (cdr ,@forms)) :no))
(define-rewrite cddr (forms) (if (= (length forms) 1) `(cdr (cdr ,@forms)) :no))
(define-rewrite caar (forms) (if (= (length forms) 1) `(car (car ,@forms)) :no))
(define-rewrite cdar (forms) (if (= (length forms) 1) `(cdr (car ,@forms)) :no))
