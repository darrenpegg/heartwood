;;; -*- Mode: Lisp; Package: EBONY -*-
;;; x86-64's instructions, a byte at a time into *CODE*, under the names and with the registers of arm64's (ebony/arm64/assemble.lisp), so that one generator does for both. Written from Intel's and AMD's manuals.
;;; There are 16 registers: 0-4 are rdx rsi rdi r8 r9, 9-12 r11 r12 r13 r10, 16 17 rax rcx, 23 rbx, 27 r14, 28 r15, 29 rbp, 31 rsp. The others, and so NIL and T, are words just before the thread's block, which most instructions
;;; can take as they are; what goes from one to another goes through xmm5. A call leaves where to return on the stack, just above the frame, where arm64's functions put theirs. That's always
;;; at a multiple of 4, so the places in the GC's maps count 4 bytes each
(in-package "EBONY")

(defmacro define-x (name arguments &body body) `(setf (get ',name 'x86-64) #'(lambda ,arguments ,@body)))
(defvar *x-places* (let ((v (make-array 31 :initial-element nil)) (k 0)) (dolist (r '(5 6 7 8 24 25 30 13 14 15 18 19 20 21 22 26) v) (setf (svref v r) (* -8 (incf k))))))	;where the others are: before the thread's block, each so near that a byte says it
(defun x-place (r) (or (svref *x-places* r) (refuse "register ~D, which there isn't" r)))
(defvar *x-registers* (vector 2 6 7 8 9 nil nil nil nil 11 12 13 10 nil nil nil 0 1 nil nil nil nil nil 3 nil nil nil 14 15 5 nil 4))
(defun x-r (r) (svref *x-registers* r))		;its number here, or NIL: it's in the block
(defun x-r! (r) (or (x-r r) (refuse "register ~D where only a real one can be" r)))
(defvar *x-conditions* (vector 4 5 3 2 8 9 0 1 7 6 13 12 15 14))	;C-EQ and on

;;; ---- bytes
(defun x-put (byte)
  (when (= *at* (length *code*)) (let ((new (make-array (* 2 *at*)))) (replace new *code*) (setq *code* new)))
  (setf (svref *code* *at*) byte) (setq *at* (+ *at* 1)))
(defun x-put-32 (n) (x-put (logand n 255)) (x-put (logand (ash n -8) 255)) (x-put (logand (ash n -16) 255)) (x-put (logand (ash n -24) 255)))
(defun x-align () (loop (when (= (logand *at* 3) 0) (return)) (x-put #x90)))
;;; An instruction: PREFIX or NIL; WIDE T for 64 bits, NIL for 32, :BYTE where a byte's register may be meant; OP of one byte, or #x0F.. of two; then REG and what the other operand is
(defun x-start (prefix wide op reg index base)
  (when prefix (x-put prefix))
  (let ((rex (logior (if (eq wide t) 8 0) (ash (ash reg -3) 2) (ash (ash index -3) 1) (ash base -3)))) (when (or (/= rex 0) (eq wide :byte)) (x-put (logior #x40 rex))))
  (when (> op 255) (x-put (ash op -8))) (x-put (logand op 255)))
(defun x-direct (prefix wide op reg base) (x-start prefix wide op reg 0 base) (x-put (logior #xc0 (ash (logand reg 7) 3) (logand base 7))))
(defun x-offset (low reg off base)		;the byte that says how, LOW in it, and the offset. SIB is the caller's: put between them
  (cond ((and (= off 0) (/= (logand base 7) 5)) (values (logior low (ash (logand reg 7) 3)) 0))
	((<= -128 off 127) (values (logior #x40 low (ash (logand reg 7) 3)) 1)) ((<= -2147483648 off 2147483647) (values (logior #x80 low (ash (logand reg 7) 3)) 4)) (t (refuse "an offset that large"))))
(defun x-put-offset (off size) (case size (1 (x-put (logand off 255))) (4 (x-put-32 off))))
(defun x-memory (prefix wide op reg base off)
  (x-start prefix wide op reg 0 base)
  (multiple-value-bind (byte size) (x-offset (logand base 7) reg off base) (x-put byte) (when (= (logand base 7) 4) (x-put #x24)) (x-put-offset off size)))
(defun x-indexed (prefix wide op reg base index scale off)	;SCALE: 0 1 2 3 for 1 2 4 8
  (x-start prefix wide op reg index base)
  (multiple-value-bind (byte size) (x-offset 4 reg off base) (x-put byte) (x-put (logior (ash scale 6) (ash (logand index 7) 3) (logand base 7))) (x-put-offset off size)))
(defun x-other (prefix wide op reg r)		;R one of our registers, wherever it is
  (let ((n (x-r r))) (if n (x-direct prefix wide op reg n) (x-memory prefix wide op reg 15 (x-place r)))))
(defun x-with (extension r n &optional (wide t))	;add 0, or 1, and 4, sub 5, xor 6, cmp 7, with a constant
  (if (<= -128 n 127) (progn (x-other nil wide #x83 extension r) (x-put (logand n 255)))
      (progn (unless (<= -2147483648 n 2147483647) (refuse "a constant that large")) (x-other nil wide #x81 extension r) (x-put-32 n))))
(defun x-both (load d n m turned)		;d = n LOAD m. TURNED: n and m may change places. Leaves the flags of it, unless they were the other way round and couldn't
  (cond ((and (/= d n) (= d m)) (if turned (x-both load d m n t) (progn (x-other nil t #xf7 3 d) (x-both #x03 d d n t))))	;-m + n
	(t (mov d n) (cond ((x-r d) (x-other nil t load (x-r d) m)) (t (x-other nil t (- load 2) (x-r! m) d))))))
(defun x-shift (extension d n by) (mov d n) (unless (= by 0) (x-other nil t #xc1 extension d) (x-put by)))

;;; ---- places in the code
(defun x-put-to (label) (let ((from *at*)) (x-put-32 0) (if (label-at label) (x-aim from (label-at label)) (push from (label-waits label)))))
(defun x-aim (from to) (let ((d (- to (+ from 4)))) (dotimes (i 4) (setf (svref *code* (+ from i)) (logand (ash d (* -8 i)) 255)))))
(define-x place-label (label) (setf (label-at label) *at*) (dolist (from (label-waits label)) (x-aim from *at*)) (setf (label-waits label) nil))
(define-x land-here () (x-align))
(defun x-near (label)				;is it behind, and no further than a byte says?
  (let ((to (label-at label))) (and to (<= -128 (- to (+ *at* 2))))))
(defun x-put-near (label) (x-put (logand (- (label-at label) (+ *at* 1)) 255)))
(define-x b (label) (if (x-near label) (progn (x-put #xeb) (x-put-near label)) (progn (x-put #xe9) (x-put-to label))))
(define-x b-if (c label) (let ((c (svref *x-conditions* c))) (if (x-near label) (progn (x-put (logior #x70 c)) (x-put-near label)) (progn (x-put #x0f) (x-put (logior #x80 c)) (x-put-to label)))))
(define-x cbz (r label) (cmp-i r 0) (b-if c-eq label))
(define-x cbnz (r label) (cmp-i r 0) (b-if c-ne label))
(define-x adr (d label) (let ((d (x-r! d))) (x-start nil t #x8d d 0 0) (x-put (logior 5 (ash (logand d 7) 3))) (x-put-to label)))
(define-x br (r) (x-direct nil nil #xff 4 (x-r! r)))
(define-x blr (r) (let ((r (x-r! r))) (loop (when (= (logand (+ *at* (if (> r 7) 3 2)) 3) 0) (return)) (x-put #x90)) (x-direct nil nil #xff 2 r)))
(define-x call-machine (n) (ldr 16 28 at-machine) (ldr 16 16 (* 8 n)) (loop (when (= (logand (+ *at* 4) 3) 0) (return)) (x-put #x90)) (x-memory nil nil #xff 2 15 (x-place 30)))	;by way of the machine layer's gate, which knows how C is called
(define-x ret () (x-put #xc3))
(define-x brk (n) (declare (ignore n)) (x-put-32 #xd4200020) (x-put #x0f) (x-put #x0b))	;arm64's trap is what's looked for where a call returns to (GOES-ON-P); then one of our own
(define-x finish-code ()			;as words of 32 bits, and *MAPS* counts those
  (x-align)
  (dolist (m *maps*) (setf (car m) (ash (car m) -2)))
  (let ((words (make-array (ash *at* -2)))) (dotimes (i (length words)) (let ((k (* 4 i))) (setf (svref words i) (logior (svref *code* k) (ash (svref *code* (+ k 1)) 8) (ash (svref *code* (+ k 2)) 16) (ash (svref *code* (+ k 3)) 24))))) words))

;;; ---- moving. None of these changes the flags
(define-x mov (d m)
  (unless (= d m)
    (cond ((x-r d) (x-other nil t #x8b (x-r d) m)) ((x-r m) (x-other nil t #x89 (x-r m) d))
	  (t (x-other #xf3 nil #x0f7e 5 m) (x-other #x66 nil #x0fd6 5 d)))))
(define-x mov-sp (d n) (mov d n))
(define-x put-number (d n)
  (let* ((n (logand n #xffffffffffffffff)) (r (x-r d)) (signed (if (>= n #x8000000000000000) (- n #x10000000000000000) n)) (short (<= -2147483648 signed 2147483647)))
    (cond ((and r (< n #x100000000)) (x-start nil nil (logior #xb8 (logand r 7)) 0 0 r) (x-put-32 n))
	  (short (x-other nil t #xc7 0 d) (x-put-32 n))
	  (r (x-start nil t (logior #xb8 (logand r 7)) 0 0 r) (x-put-32 (logand n #xffffffff)) (x-put-32 (ash n -32)))
	  (t (dotimes (i 2) (x-memory nil nil #xc7 0 15 (+ (x-place d) (* 4 i))) (x-put-32 (logand (ash n (* -32 i)) #xffffffff)))))))
(define-x csel (d n m c)
  (let ((r (x-r d)) (c (svref *x-conditions* c)))
    (cond ((and r (= d n)) (x-other nil t (logior #x0f40 (logxor c 1)) r m))
	  (r (mov d m) (x-other nil t (logior #x0f40 c) r n))
	  (t (mov d n) (x-put (logior #x70 c)) (let ((from *at*)) (x-put 0) (mov d m) (setf (svref *code* from) (- *at* from 1)))))))
(define-x add-i (d n i)
  (cond ((= i 0) (mov d n)) ((not (<= -2147483648 i 2147483647)) (put-number 17 i) (add d n 17))
	((and (x-r d) (x-r n)) (x-memory nil t #x8d (x-r d) (x-r n) i)) (t (mov d n) (x-with 0 d i))))

(defun x-load (prefix wide op r n off)		;whose address is in N, an ordinary register most often
  (cond ((and (x-r r) (x-r n)) (x-memory prefix wide op (x-r r) (x-r n) off))
	((x-r r) (mov r n) (x-memory prefix wide op (x-r r) (x-r r) off))
	((eq op #x8b) (x-memory #xf3 nil #x0f7e 5 (x-r! n) off) (x-other #x66 nil #x0fd6 5 r)) (t (refuse "a part of a word to register ~D" r))))
(defun x-store (prefix wide op r n off)
  (let ((base (or (x-r n) (progn (mov 17 n) 1))))
    (cond ((= r 31) (x-memory nil t #xc7 0 base off) (x-put-32 0)) ((x-r r) (x-memory prefix wide op (x-r r) base off))
	  ((and (eq op #x89) wide) (x-other #xf3 nil #x0f7e 5 r) (x-memory #x66 nil #x0fd6 5 base off)) (t (refuse "a part of a word from register ~D" r)))))
(define-x ldr (r n off) (x-load nil t #x8b r n off)) (define-x ldr-32 (r n off) (x-load nil nil #x8b r n off)) (define-x ldr-16 (r n off) (x-load nil nil #x0fb7 r n off)) (define-x ldr-8 (r n off) (x-load nil nil #x0fb6 r n off))
(define-x str (r n off) (x-store nil t #x89 r n off)) (define-x str-32 (r n off) (x-store nil nil #x89 r n off)) (define-x str-16 (r n off) (x-store #x66 nil #x89 r n off)) (define-x str-8 (r n off) (x-store nil :byte #x88 r n off))
(define-x ldr-at (d n m) (x-indexed nil t #x8b (x-r! d) (x-r! n) (x-r! m) 0 0))
(define-x str-at (r n m) (if (x-r r) (x-indexed nil t #x89 (x-r r) (x-r! n) (x-r! m) 0 0) (progn (x-other #xf3 nil #x0f7e 5 r) (x-indexed #x66 nil #x0fd6 5 (x-r! n) (x-r! m) 0 0))))
(define-x stp (r s n off) (str r n off) (str s n (+ off 8)))
(define-x ldp (r s n off) (ldr r n off) (ldr s n (+ off 8)))
(define-x stp-before (r s n off) (declare (ignore s n off)) (unless (= r 29) (refuse "only a frame's")) (x-put #x55))	;the call put the other there
(define-x ldp-after (r s n off) (declare (ignore s n off)) (unless (= r 29) (refuse "only a frame's")) (x-put #x5d))
(define-x stp-after (r s n off) (stp r s n 0) (add-i n n off))
(define-x ldp-before (r s n off) (add-i n n off) (ldp r s n 0))
(define-x str-next (r n) (str r n 0) (add-i n n 8))
(define-x ldr-next (r n) (ldr r n 0) (add-i n n 8))
(define-x str-release (r n) (str r n 0))	;stores are seen in their order here
(define-x mark-card () (x-shift 5 17 17 9) (x-memory nil t #x03 1 15 at-cards) (x-memory nil nil #xc6 0 1 0) (x-put 1))

;;; ---- arithmetic
(define-x add (d n m) (x-both #x03 d n m t)) (define-x adds (d n m) (x-both #x03 d n m t)) (define-x sub (d n m) (x-both #x2b d n m nil))
(define-x subs (d n m) (when (and (= d m) (/= d n)) (refuse "a difference in its own second place")) (x-both #x2b d n m nil))
(define-x and-x (d n m) (x-both #x23 d n m t)) (define-x orr (d n m) (x-both #x0b d n m t)) (define-x eor (d n m) (x-both #x33 d n m t))
(define-x adds-i (d n i) (mov d n) (x-with 0 d i)) (define-x subs-i (d n i) (mov d n) (x-with 5 d i))
(define-x cmp (n m) (cond ((x-r n) (x-other nil t #x3b (x-r n) m)) ((= n m) (x-direct nil t #x3b 4 4)) (t (x-other nil t #x39 (x-r! m) n))))
(define-x cmp-i (n i) (x-with 7 n i))
(define-x cmp-sp (m) (x-other nil t #x3b 4 m))
(define-x sp-down (n) (x-other nil t #x2b 4 n))
(define-x lsl-i (d n by) (x-shift 4 d n by)) (define-x lsr-i (d n by) (x-shift 5 d n by)) (define-x asr-i (d n by) (x-shift 7 d n by))
(defun x-shift-by (extension d n m) (unless (= m 17) (refuse "only by rcx")) (mov d n) (x-other nil t #xd3 extension d))
(define-x lsl (d n m) (x-shift-by 4 d n m)) (define-x lsr (d n m) (x-shift-by 5 d n m)) (define-x asr (d n m) (x-shift-by 7 d n m))
(define-x add-half (d n m) (when (= d n) (refuse "a half added to itself")) (x-shift 7 d m 1) (add d d n))
(define-x add-shifted (d n m k) (cond ((< k 0) (add-half d n m)) ((and (x-r n) (x-r m)) (x-indexed nil t #x8d (x-r! d) (x-r n) (x-r m) k 0)) (t (when (= d n) (refuse "no register for that")) (x-shift 4 d m k) (add d d n))))
(define-x add-scaled (d n m) (if (and (x-r n) (x-r m)) (x-indexed nil t #x8d (x-r! d) (x-r n) (x-r m) 2 0) (progn (when (= d n) (refuse "no register for that")) (x-shift 4 d m 2) (add d d n))))
(define-x low-bits (d n width)
  (let ((r (x-r! d))) (cond ((= width 32) (x-other nil nil #x8b r n)) ((= width 8) (x-other nil t #x0fb6 r n)) ((< width 32) (x-other nil nil #x8b r n) (x-with 4 d (1- (ash 1 width)) nil)) (t (refuse "that many low bits")))))
(define-x bits (d n low width) (x-shift 5 d n low) (unless (= (+ low width) 64) (low-bits d d width)))
(define-x without-low-bits (d n width) (mov d n) (x-with 4 d (- (ash 1 width))))
(define-x test-low-bits (n width) (if (<= width 7) (progn (x-other nil :byte #xf6 0 n) (x-put (1- (ash 1 width)))) (progn (x-other nil nil #xf7 0 n) (x-put-32 (1- (ash 1 width))))))
(define-x or-low-one (d n) (mov d n) (x-with 1 d 1))
(define-x mul (d n m) (if (and (= d m) (/= d n)) (mul d m n) (progn (mov d n) (x-other nil t #x0faf (x-r! d) m))))
(define-x multiply-checked (m slow) (x-other nil t #x0faf 0 m) (b-if c-vs slow))
(define-x msub (d n m a) (mul d n m) (x-other nil t #xf7 3 d) (add d d a))	;a - n*m
(defun x-divide (d n m signed)			;rax and rdx are what it's done in, and rdx holds one of ours
  (unless (= n 16) (when (= m 16) (refuse "divided by rax")))
  (x-direct #x66 t #x0f6e 5 2) (unless (= d 16) (x-direct #x66 t #x0f6e 4 0))
  (let ((by (if (= m 0) (progn (mov 17 0) 17) m)))
    (mov 16 n) (if signed (progn (x-put #x48) (x-put #x99)) (x-direct nil nil #x33 2 2)) (x-other nil t #xf7 (if signed 7 6) by))
  (x-direct #x66 t #x0f7e 5 2) (unless (= d 16) (mov d 16) (x-direct #x66 t #x0f7e 4 0)))
(define-x sdiv (d n m) (x-divide d n m t)) (define-x udiv (d n m) (x-divide d n m nil))
(define-x count-bits () (put-number 17 -1) (x-direct nil t #x0fbd 0 0) (x-direct nil t #x0f44 0 1) (x-with 0 16 1))
(define-x swap-word (new)			;at rcx, if rax is there
  (let ((r (or (x-r new) (progn (mov 23 new) (setq *own* nil) 3)))) (x-put #xf0) (x-memory nil t #x0fb1 r 1 0)))

;;; ---- doubles and singles: 16 17 are xmm0 xmm1, the others those of their numbers. xmm4 and xmm5 are for what's in passing
(defun x-s (s) (if (>= s 16) (- s 16) s))
(defvar *x-float-ops* (vector #x0f58 #x0f5c #x0f59 #x0f5e))
(defun x-float (prefix op d n m) (unless (= d n) (refuse "a float made elsewhere")) (x-direct prefix nil (svref *x-float-ops* op) (x-s d) (x-s m)))
(define-x single-op (op d n m) (x-float #xf3 op d n m)) (define-x double-op (op d n m) (x-float #xf2 op d n m))
(define-x ldr-d (d n off) (x-memory #xf2 nil #x0f10 (x-s d) (x-r! n) off)) (define-x str-d (d n off) (x-memory #xf2 nil #x0f11 (x-s d) (x-r! n) off))
(define-x mov-d (d n) (unless (= d n) (x-direct nil nil #x0f28 (x-s d) (x-s n))))
(define-x double-from-bits (d x) (if (= x 31) (x-direct nil nil #x0f57 (x-s d) (x-s d)) (x-other #x66 t #x0f6e (x-s d) x)))
(define-x bits-from-double (x d) (x-direct #x66 t #x0f7e (x-s d) (x-r! x)))
(define-x put-double (d bits) (if (= bits 0) (double-from-bits d 31) (progn (put-number 16 bits) (double-from-bits d 16))))
(define-x double-3 (op d n m)
  (let ((code (svref *x-float-ops* op)))
    (cond ((= d n) (x-direct #xf2 nil code (x-s d) (x-s m))) ((and (= d m) (or (= op 0) (= op 2))) (x-direct #xf2 nil code (x-s d) (x-s n)))
	  ((= d m) (x-direct nil nil #x0f28 5 (x-s m)) (mov-d d n) (x-direct #xf2 nil code (x-s d) 5)) (t (mov-d d n) (x-direct #xf2 nil code (x-s d) (x-s m))))))
(define-x double-sqrt (d n) (x-direct #xf2 nil #x0f51 (x-s d) (x-s n)))
(define-x double-negate (d n) (bits-from-double 16 n) (x-direct nil t #x0fba 7 0) (x-put 63) (double-from-bits d 16))	;the highest bit turned
(define-x double-abs (d n) (bits-from-double 16 n) (x-direct nil t #x0fba 6 0) (x-put 63) (double-from-bits d 16))
(define-x mark-trap (after) (x-align) (dolist (b '(#x0f #x0b #x57 #x7e)) (x-put b)) (x-put-32 (if after (- *at* after) 0)))	;as arm64's, in bytes
(define-x if-zero (d label) (x-clear 5) (x-direct #x66 nil #x0f2e (x-s d) 5) (b-if c-eq label))	;or no number: that may go there too. X-CLEAR's 5 is xmm5
(define-x let-trap (on) (x-put #x68) (x-put-32 (if on #x1900 #x1f80)) (x-memory nil nil #x0fae 2 4 0) (x-put #x58))	;MXCSR, by way of the stack and rax
(define-x still-trap () nil)			;the gate to C sees to it
(define-x compare-doubles (n m condition true false) (x-compare #x66 (x-s n) (x-s m) condition true false))
(define-x number-from-bits (d n width) (x-shift 4 d n (- 64 width)) (x-other nil t #xc1 5 d) (x-put (- 63 width)))
(define-x number-from-signed (d n width) (x-shift 4 d n (- 64 width)) (x-other nil t #xc1 7 d) (x-put (- 63 width)))
(define-x float-from-bits (s x) (if (= x 31) (x-direct nil nil #x0f57 (x-s s) (x-s s)) (x-other #x66 nil #x0f6e (x-s s) x)))
(define-x bits-from-float (x s) (x-direct #x66 nil #x0f7e (x-s s) (x-r! x)))
(defun x-clear (d) (x-direct nil nil #x0f57 (x-s d) (x-s d)))	;what's put in its lower half would wait for what was there before
(define-x single-from-integer (s x) (x-clear s) (x-other #xf3 t #x0f2a (x-s s) x)) (define-x double-from-integer (d x) (x-clear d) (x-other #xf2 t #x0f2a (x-s d) x))
(define-x integer-from-single (x s) (x-direct #xf3 t #x0f2c (x-r! x) (x-s s))) (define-x nearest-from-single (x s) (x-direct #xf3 t #x0f2d (x-r! x) (x-s s))) (define-x integer-from-double (x d) (x-direct #xf2 t #x0f2c (x-r! x) (x-s d)))
(define-x single-to-double (d s) (x-direct #xf3 nil #x0f5a (x-s d) (x-s s))) (define-x double-to-single (s d) (x-direct #xf2 nil #x0f5a (x-s s) (x-s d)))
(define-x branch-floats (double condition true false)	;16 with 17: C-EQ, C-MI (less) or C-GT. What isn't a number is none of them
  (x-compare (if double #x66 nil) 0 1 condition true false))
(defun x-compare (prefix n m condition true false)
  (flet ((test (a b) (x-direct prefix nil #x0f2e a b)))
    (cond ((= condition c-eq) (test n m) (x-put #x0f) (x-put #x8a) (x-put-to false) (branch c-eq true false))
	  (t (if (= condition c-mi) (test m n) (test n m)) (branch c-hi true false)))))
