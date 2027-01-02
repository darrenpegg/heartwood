;;; -*- Mode: Lisp; Package: EBONY -*-
;;; arm64's instructions, each a number of 32 bits, into *CODE*. Written from Arm's architecture reference manual. 31 is the zero register or sp, as the instruction has it
(in-package "EBONY")

(defvar *code* (make-array 4096))		;*AT* counts instructions
(defun put (word)
  (when (= *at* (length *code*)) (let ((new (make-array (* 2 *at*)))) (replace new *code*) (setq *code* new)))
  (setf (svref *code* *at*) word) (setq *at* (+ *at* 1)))

(defstruct (label (:constructor new-label ())) (at nil) (waits nil))
(defun aim (from to kind)			;the distance, in the instruction at FROM
  (let ((d (- to from)) (word (svref *code* from)))
    (setf (svref *code* from)
	  (logior word (case kind (26 (logand d #x3ffffff))
			 (19 (unless (< -262144 d 262144) (refuse "a branch too far")) (ash (logand d #x7ffff) 5))
			 (t (ash (logand d #x7ffff) 5)))))))	;ADR: 4 bytes an instruction, so its two low bits are 0
(defun place-label (label) (setf (label-at label) *at*) (dolist (wait (label-waits label)) (aim (car wait) *at* (cdr wait))) (setf (label-waits label) nil))
(defun put-to (word label kind)
  (let ((from *at*)) (put word) (if (label-at label) (aim from (label-at label) kind) (push (cons from kind) (label-waits label)))))

(defconstant c-eq 0) (defconstant c-ne 1) (defconstant c-hs 2) (defconstant c-lo 3) (defconstant c-mi 4) (defconstant c-pl 5) (defconstant c-vs 6) (defconstant c-vc 7)
(defconstant c-hi 8) (defconstant c-ls 9) (defconstant c-ge 10) (defconstant c-lt 11) (defconstant c-gt 12) (defconstant c-le 13)
(defun opposite (c) (logxor c 1))
(defun b (label) (put-to #x14000000 label 26))
(defun b-if (c label) (put-to (logior #x54000000 c) label 19))
(defun cbz (r label) (put-to (logior #xb4000000 r) label 19))
(defun cbnz (r label) (put-to (logior #xb5000000 r) label 19))
(defun adr (d label) (put-to (logior #x10000000 d) label 21))
(defun br (r) (put (logior #xd61f0000 (ash r 5))))
(defun blr (r) (put (logior #xd63f0000 (ash r 5))))
(defun ret () (put #xd65f03c0))
(defun brk (n) (put (logior #xd4200000 (ash n 5))))

(defun three (op d n m) (put (logior op d (ash n 5) (ash m 16))))
(defmacro define-threes (&rest list) `(progn ,@(mapcar #'(lambda (one) `(defun ,(first one) (d n m) (three ,(second one) d n m))) list)))
(define-threes (add #x8b000000) (sub #xcb000000) (adds #xab000000) (subs #xeb000000) (and-x #x8a000000) (orr #xaa000000) (eor #xca000000) (ands #xea000000) (bic #x8a200000)
  (lsl #x9ac02000) (lsr #x9ac02400) (asr #x9ac02800) (sdiv #x9ac00c00) (udiv #x9ac00800) (mul #x9b007c00) (smulh #x9b407c00) (umulh #x9bc07c00)
  (ldr-at #xf8606800) (str-at #xf8206800))	;the word at n + m
(defun add-shifted (d n m k) (if (< k 0) (add-half d n m) (three (logior #x8b000000 (ash k 10)) d n m)))	;n + m * 2^k, K from -1 to 2
(defun add-half (d n m) (three #x8b800400 d n m))	;n + m/2: M a number of bytes as a fixnum
(defun msub (d n m a) (three (logior #x9b008000 (ash a 10)) d n m))	;a - n*m
(defun madd (d n m a) (three (logior #x9b000000 (ash a 10)) d n m))
(defun mov (d m) (unless (= d m) (three #xaa000000 d 31 m)))
(defun cmp (n m) (subs 31 n m))
(defun cmp-sp (m) (put (logior #xeb2063ff (ash m 16))))	;sp with m
(defun cset (d c) (three (logior #x9a800400 (ash (opposite c) 12)) d 31 31))
(defun csel (d n m c) (three (logior #x9a800000 (ash c 12)) d n m))
(defun small-p (n) (<= 0 n 4095))
(defun immediate (op d n i) (put (logior op d (ash n 5) (ash i 10))))
(defun add-i (d n i)				;any size: in two, or through x17
  (cond ((= i 0) (mov-sp d n)) ((< -4096 i 4096) (if (< i 0) (immediate #xd1000000 d n (- i)) (immediate #x91000000 d n i)))
	((< -16777216 i 16777216) (let ((op (if (< i 0) #xd1000000 #x91000000)) (i (abs i))) (immediate (logior op #x400000) d n (ash i -12)) (unless (= (logand i 4095) 0) (immediate op d d (logand i 4095)))))
	(t (put-number 17 i) (put (logior #x8b206000 d (ash n 5) (ash 17 16))))))
(defun mov-sp (d n) (immediate #x91000000 d n 0))	;where either is sp
(defun adds-i (d n i) (if (< i 0) (immediate #xf1000000 d n (- i)) (immediate #xb1000000 d n i)))
(defun subs-i (d n i) (if (< i 0) (immediate #xb1000000 d n (- i)) (immediate #xf1000000 d n i)))
(defun cmp-i (n i) (subs-i 31 n i))
(defun field (op d n r s) (put (logior op d (ash n 5) (ash r 16) (ash s 10))))
(defun lsl-i (d n by) (field #xd3400000 d n (logand (- 64 by) 63) (- 63 by)))
(defun lsr-i (d n by) (field #xd3400000 d n by 63))
(defun asr-i (d n by) (field #x93400000 d n by 63))
(defun bits (d n low width) (field #xd3400000 d n low (+ low width -1)))	;unsigned
(defun low-bits (d n width) (field #x92400000 d n 0 (1- width)))		;and with 2^width - 1
(defun without-low-bits (d n width) (field #x92400000 d n (- 64 width) (- 63 width)))
(defun test-low-bits (n width) (field #xf2400000 31 n 0 (1- width)))
(defun or-low-one (d n) (field #xb2400000 d n 0 0))
(defun put-number (d n)				;any 64 bits
  (let ((n (logand n #xffffffffffffffff)) (first t) (ones 0))
    (dotimes (i 4) (when (= (logand (ash n (* -16 i)) #xffff) #xffff) (setq ones (1+ ones))))
    (if (> ones 1)
	(progn (dotimes (i 4) (let ((part (logand (ash n (* -16 i)) #xffff))) (unless (= part #xffff) (put (logior (if first #x92800000 #xf2800000) d (ash (if first (logxor part #xffff) part) 5) (ash i 21))) (setq first nil))))
	       (when first (put (logior #x92800000 d))))
	(progn (dotimes (i 4) (let ((part (logand (ash n (* -16 i)) #xffff))) (unless (= part 0) (put (logior (if first #xd2800000 #xf2800000) d (ash part 5) (ash i 21))) (setq first nil))))
	       (when first (put (logior #xd2800000 d)))))))

(defun memory (scaled unscaled at size r n off &optional (by 17))	;SIZE in bytes: 1 2 4 8. AT is the kind with a register for offset, and BY that register
  (cond ((and (>= off 0) (< off (* 4096 size)) (= (logand off (1- size)) 0)) (put (logior scaled r (ash n 5) (ash (floor off size) 10))))
	((< -257 off 256) (put (logior unscaled r (ash n 5) (ash (logand off 511) 12))))
	((or (= by n) (and (= by r) (= by 17) (not (= at #xf8606800)))) (refuse "an offset that large from register ~D" n))
	(t (put-number by off) (three at r n by))))
(defun ldr (r n off) (memory #xf9400000 #xf8400000 #xf8606800 8 r n off (if (or (= r n) (= r 31)) 17 r)))	;what's read comes where the offset was, so that 17 keeps what it has
(defun str (r n off) (memory #xf9000000 #xf8000000 #xf8206800 8 r n off))
(defun ldr-32 (r n off) (memory #xb9400000 #xb8400000 #xb8606800 4 r n off))
(defun str-32 (r n off) (memory #xb9000000 #xb8000000 #xb8206800 4 r n off))
(defun ldr-16 (r n off) (memory #x79400000 #x78400000 #x78606800 2 r n off))
(defun str-16 (r n off) (memory #x79000000 #x78000000 #x78206800 2 r n off))
(defun ldr-8 (r n off) (memory #x39400000 #x38400000 #x38606800 1 r n off))
(defun str-8 (r n off) (memory #x39000000 #x38000000 #x38206800 1 r n off))
(defun pair (op r s n off) (put (logior op r (ash s 10) (ash n 5) (ash (logand (ash off -3) 127) 15))))
(defun stp (r s n off) (pair #xa9000000 r s n off)) (defun ldp (r s n off) (pair #xa9400000 r s n off))
(defun stp-before (r s n off) (pair #xa9800000 r s n off)) (defun stp-after (r s n off) (pair #xa8800000 r s n off))
(defun ldp-before (r s n off) (pair #xa9c00000 r s n off)) (defun ldp-after (r s n off) (pair #xa8c00000 r s n off))
;;; what the generator wants of every processor under one name
(defun str-next (r n) (put (logior #xf8008400 r (ash n 5)))) (defun ldr-next (r n) (put (logior #xf8408400 r (ash n 5))))	;and N moves on by 8
(defun sp-down (n) (put (logior #xcb2063ff (ash n 16))))	;by the bytes in N
(defun add-scaled (d n m) (three #x8b000800 d n m))	;n + m*4: M's a fixnum, that many words
(defun str-release (r n) (put (logior #xc89ffc00 r (ash n 5))))	;whoever sees it sees what was written before
(defun mark-card () (lsr-i 17 17 9) (three #x38206800 24 26 17))	;the one that has the address in 17
(defun swap-word (new) (put (logior #xc8e0fc00 new (ash 17 5) (ash 16 16))))	;CASAL: at 17, if 16's there. What was there comes to 16
(defun multiply-checked (m slow)		;16 by M, or to SLOW if it's too large
  (smulh 17 16 m) (mul 16 16 m) (put (logior #xeb80fc00 31 (ash 17 5) (ash 16 16))) (b-if c-ne slow))	;the high half is all the low one's sign
(defun count-bits () (put (logior #xdac01000 16 (ash 16 5))) (put-number 17 64) (sub 16 17 16))	;how many 16 has, without the zeros before them
(defun land-here () nil)			;a throw may come here: a place like those calls come back to
(defun call-machine (n) (ldr 16 28 at-machine) (ldr 16 16 (* 8 n)) (blr 16))	;the machine layer's function of that number
(defun finish-code () (subseq *code* 0 *at*))	;the words
;;; doubles and singles
(defun ldr-d (d n off) (memory #xfd400000 #xfc400000 #xfc606800 8 d n off)) (defun str-d (d n off) (memory #xfd000000 #xfc000000 #xfc206800 8 d n off))
(defun double-op (op d n m) (three (logior #x1e600000 (ash (svref #(10 14 2 6) op) 10)) d n m))	;+ - * /
(defun double-compare (n m) (three #x1e602000 0 n m))
(defun double-from-integer (d x) (put (logior #x9e620000 d (ash x 5)))) (defun integer-from-double (x d) (put (logior #x9e780000 x (ash d 5))))
(defun single-to-double (d s) (put (logior #x1e22c000 d (ash s 5)))) (defun double-to-single (s d) (put (logior #x1e624000 s (ash d 5))))
(defun single-op (op d n m) (three (logior #x1e200000 (ash (svref #(10 14 2 6) op) 10)) d n m)) (defun single-compare (n m) (three #x1e202000 0 n m))
(defun single-from-integer (s x) (put (logior #x9e220000 s (ash x 5)))) (defun nearest-from-single (x s) (put (logior #x9e200000 x (ash s 5)))) (defun integer-from-single (x s) (put (logior #x9e380000 x (ash s 5))))
(defun float-from-bits (s x) (put (logior #x1e270000 s (ash x 5)))) (defun bits-from-float (x s) (put (logior #x1e260000 x (ash s 5))))
(defun mov-d (d n) (unless (= d n) (three #x4ea01c00 d n n)))	;all 128 bits (ORR): that's no work for the processor, where a move of a double is an instruction like others, and waited for
(defun double-from-bits (d x) (put (logior #x9e670000 d (ash x 5)))) (defun bits-from-double (x d) (put (logior #x9e660000 x (ash d 5))))
(defun put-double (d bits)			;a constant: 16 is changed if it's not one of the few that an instruction holds
  (let ((high (ash bits -48)))
    (cond ((= bits 0) (double-from-bits d 31))
	  ((and (= (logand bits #xffffffffffff) 0) (member (logand (ash high -6) 511) '(256 255))) (put (logior #x1e601000 d (ash (logior (ash (ash high -15) 7) (ash (logand (logxor (ash high -14) 1) 1) 6) (logand high 63)) 13))))
	  (t (put-number 16 bits) (double-from-bits d 16)))))
(defun double-3 (op d n m) (double-op op d n m))
(defun double-sqrt (d n) (three #x1e61c000 d n 0)) (defun double-negate (d n) (three #x1e614000 d n 0)) (defun double-abs (d n) (three #x1e60c000 d n 0))
(defun if-zero (d label) (three #x1e602008 0 d 0) (b-if c-eq label))	;either 0
(defun mark-trap (after)			;what the machine layer looks for when the instruction just before AFTER stopped: no instruction there is, and how far back that one is. What follows is where to go on. 0 is where looking ends
  (put #x7e57) (put (if after (- *at* after) 0)))
(defun let-trap (on) (if on (progn (put-number 16 #x700) (put #xd51b4410)) (put #xd51b441f)))	;FPCR: a double that's too large, division by 0, and what's no number
(defun still-trap ()				;after C. If that came to such a double it had the machine layer turn it off, and it's turned on again. To turn it off and on for each call costs 35 ns, this next to nothing
  (let ((on (new-label))) (put #xd53b4410) (cbnz 16 on) (let-trap t) (place-label on)))
(defun compare-doubles (n m condition true false) (double-compare n m) (branch condition true false))
(defun number-from-bits (d n width) (field #xd3400000 d n 63 (1- width)))	;the lowest WIDTH of 64 bits as a fixnum, from 0 up
(defun number-from-signed (d n width) (field #x93400000 d n 63 (1- width)))	;the same with a sign
(defun branch-floats (double condition true false) (if double (double-compare 16 17) (single-compare 16 17)) (branch condition true false))	;16 with 17: C-EQ, C-MI (less) or C-GT. What isn't a number is none of them
