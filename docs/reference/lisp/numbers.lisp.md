---
title: lisp/numbers.lisp
about: Numbers, after the standard.
kind: reference
package: KERNEL
files: lisp/numbers.lisp
---

# lisp/numbers.lisp

Written by the system from the source; don't change it here.

Numbers, after the standard. Ebony's code does fixnums itself and calls the -2 functions here for all others.
Large integers are a sign and 32-bit digits, the lowest first: the ways they're added, multiplied and divided are Knuth's (The Art of Computer Programming, volume 2, 4.3.1)

- `most-positive-fixnum` constant, standard, [6](../../../lisp/numbers.lisp#L6): at first `(1- (expt 2 62))`
- `most-negative-fixnum` constant, standard, [6](../../../lisp/numbers.lisp#L6): at first `(- (expt 2 62))`
- `(bignump x)` function, [7](../../../lisp/numbers.lisp#L7)
- `(ratiop x)` function, [7](../../../lisp/numbers.lisp#L7)
- `(double-float-p x)` function, [7](../../../lisp/numbers.lisp#L7)
- `(complexp x)` function, standard, [7](../../../lisp/numbers.lisp#L7)
- `(single-float-p x)` function, [8](../../../lisp/numbers.lisp#L8): the compiler's own: its low byte is #x19
- `(integerp x)` function, standard, [9](../../../lisp/numbers.lisp#L9)
- `(rationalp x)` function, standard, [10](../../../lisp/numbers.lisp#L10)
- `(floatp x)` function, standard, [11](../../../lisp/numbers.lisp#L11)
- `(realp x)` function, standard, [12](../../../lisp/numbers.lisp#L12)
- `(numberp x)` function, standard, [13](../../../lisp/numbers.lisp#L13)
- `(number-rank x)` function, [14](../../../lisp/numbers.lisp#L14): 0 fixnum, 1 bignum, 2 ratio, 3 single, 4 double, 5 complex

## Large integers

- `(digit b i)` macro, [18](../../../lisp/numbers.lisp#L18)
- `(set-digit b i d)` macro, [19](../../../lisp/numbers.lisp#L19)
- `(new-big n)` function, [20](../../../lisp/numbers.lisp#L20)
- `(big-size b)` macro, [21](../../../lisp/numbers.lisp#L21)
- `(big-minus-p b)` macro, [22](../../../lisp/numbers.lisp#L22)
- `(as-big n)` function, [23](../../../lisp/numbers.lisp#L23): a fixnum in digits, for the ways below
- `(settled b n minus)` function, [26](../../../lisp/numbers.lisp#L26): N digits of it are used: without zeros at the top, and a fixnum if it can be
- `(compare-sizes a na b nb)` function, [31](../../../lisp/numbers.lisp#L31): -1, 0, 1, of numbers without zeros at the top
- `(true-size b)` function, [33](../../../lisp/numbers.lisp#L33)
- `(add-sizes a na b nb minus)` function, [34](../../../lisp/numbers.lisp#L34)
- `(subtract-sizes a na b nb minus)` function, [39](../../../lisp/numbers.lisp#L39): A no less than B
- `(add-integers a b flip)` function, [43](../../../lisp/numbers.lisp#L43): FLIP: subtract
- `(multiply-integers a b)` function, [47](../../../lisp/numbers.lisp#L47)
- `(shift-sizes-left a na bits out)` function, [55](../../../lisp/numbers.lisp#L55): by less than 32, to OUT, which has a digit more
- `(divide-integers a b)` function, [57](../../../lisp/numbers.lisp#L57): toward 0: quotient, remainder
- `(compare-integers a b)` function, [87](../../../lisp/numbers.lisp#L87)
- `(divided-by-zero a)` function, [91](../../../lisp/numbers.lisp#L91)
- `(truncate-integers a b)` function, [92](../../../lisp/numbers.lisp#L92)

shifts and bits, as if of two's complement without end

- `(ash n by)` function, standard, [96](../../../lisp/numbers.lisp#L96)
- `(shift-right n by)` function, [104](../../../lisp/numbers.lisp#L104): a large one's: toward minus infinity
- `(integer-length n)` function, standard, [113](../../../lisp/numbers.lisp#L113)
- `(bits-32 n i)` function, [114](../../../lisp/numbers.lisp#L114): the Ith 32 of its bits
- `(digits-of n)` function, [119](../../../lisp/numbers.lisp#L119)
- `(by-bits a b f)` function, [120](../../../lisp/numbers.lisp#L120): F of 32 at a time
- `(and-2 a b)` function, [126](../../../lisp/numbers.lisp#L126)
- `(or-2 a b)` function, [126](../../../lisp/numbers.lisp#L126)
- `(xor-2 a b)` function, [126](../../../lisp/numbers.lisp#L126)
- `(boole-clr boole-set 1)` numbers, standard, [127](../../../lisp/numbers.lisp#L127)
- `(boole op a b)` function, standard, [128](../../../lisp/numbers.lisp#L128)
- `(logeqv &rest l)` function, standard, [129](../../../lisp/numbers.lisp#L129)
- `(lognot n)` function, standard, [130](../../../lisp/numbers.lisp#L130)
- `(logandc1 a b)` function, standard, [131](../../../lisp/numbers.lisp#L131)
- `(logandc2 a b)` function, standard, [131](../../../lisp/numbers.lisp#L131)
- `(logorc1 a b)` function, standard, [131](../../../lisp/numbers.lisp#L131)
- `(logorc2 a b)` function, standard, [131](../../../lisp/numbers.lisp#L131)
- `(lognand a b)` function, standard, [132](../../../lisp/numbers.lisp#L132)
- `(lognor a b)` function, standard, [132](../../../lisp/numbers.lisp#L132)
- `(logtest a b)` function, standard, [133](../../../lisp/numbers.lisp#L133)
- `(logbitp i n)` function, standard, [133](../../../lisp/numbers.lisp#L133)
- `(logcount n)` function, standard, [134](../../../lisp/numbers.lisp#L134)
- `(byte size at)` function, standard, [135](../../../lisp/numbers.lisp#L135)
- `(byte-size b)` function, standard, [135](../../../lisp/numbers.lisp#L135)
- `(byte-position b)` function, standard, [135](../../../lisp/numbers.lisp#L135)
- `(ldb b n)` function, standard, [136](../../../lisp/numbers.lisp#L136)
- `(dpb new b n)` function, standard, [137](../../../lisp/numbers.lisp#L137)
- `(mask-field b n)` function, standard, [138](../../../lisp/numbers.lisp#L138)
- `(deposit-field new b n)` function, standard, [138](../../../lisp/numbers.lisp#L138)
- `(ldb-test b n)` function, standard, [138](../../../lisp/numbers.lisp#L138)
- `(signed-byte-p n bits)` function, [139](../../../lisp/numbers.lisp#L139)
- `(unsigned-byte-p n bits)` function, [139](../../../lisp/numbers.lisp#L139)

## Floats. A double's 8 bytes are 8 after its address; four places in the thread's block hold them while they're worked on

- `(scratch-address n)` macro, [142](../../../lisp/numbers.lisp#L142)
- `(double-address x)` macro, [143](../../../lisp/numbers.lisp#L143)
- `(new-double)` function, [144](../../../lisp/numbers.lisp#L144)
- `(float-to-scratch x n)` function, [145](../../../lisp/numbers.lisp#L145): a number of any real kind, as a double, copied to the thread's Nth place: its address. An object's own address mustn't be kept while anything's called: the GC may move it
- `(to-double x)` function, [147](../../../lisp/numbers.lisp#L147)
- `(to-single x)` function, [148](../../../lisp/numbers.lisp#L148)
- `(checked-single bits)` function, [149](../../../lisp/numbers.lisp#L149)
- `(checked-double d)` function, [150](../../../lisp/numbers.lisp#L150)
- `(float-op n a b)` macro, [151](../../../lisp/numbers.lisp#L151)
- `(rational-to-float x single)` function, [153](../../../lisp/numbers.lisp#L153): the nearest, ties to even
- `(make-float q e minus single)` function, [163](../../../lisp/numbers.lisp#L163): Q\*2^E, which has a float of its own
- `(double-of-bits high low)` function, [172](../../../lisp/numbers.lisp#L172)
- `(double-high-bits d)` function, [173](../../../lisp/numbers.lisp#L173)
- `(double-low-bits d)` function, [173](../../../lisp/numbers.lisp#L173)
- `(integer-decode-float x)` function, standard, [174](../../../lisp/numbers.lisp#L174)
- `(rational x)` function, standard, [177](../../../lisp/numbers.lisp#L177)
- `(decode-float x)` function, standard, [178](../../../lisp/numbers.lisp#L178)
- `(scale-float x n)` function, standard, [179](../../../lisp/numbers.lisp#L179)
- `(float-digits x)` function, standard, [180](../../../lisp/numbers.lisp#L180)
- `(float-radix x)` function, standard, [180](../../../lisp/numbers.lisp#L180)
- `(float-precision x)` function, standard, [180](../../../lisp/numbers.lisp#L180)
- `(float-sign x &optional (y (float 1 x)))` function, standard, [181](../../../lisp/numbers.lisp#L181)
- `(float x &optional (like nil came))` function, standard, [182](../../../lisp/numbers.lisp#L182)
- `(rationalize x)` function, standard, [183](../../../lisp/numbers.lisp#L183): the simplest that reads as the same float
- `(simplest low high)` function, [188](../../../lisp/numbers.lisp#L188)

## Ratios and complex numbers

- `(numerator x)` function, standard, [191](../../../lisp/numbers.lisp#L191)
- `(denominator x)` function, standard, [191](../../../lisp/numbers.lisp#L191)
- `(make-pair-number kind a b)` function, [192](../../../lisp/numbers.lisp#L192)
- `(gcd-2 a b)` function, [193](../../../lisp/numbers.lisp#L193)
- `(gcd &rest l)` function, standard, [194](../../../lisp/numbers.lisp#L194)
- `(lcm &rest l)` function, standard, [194](../../../lisp/numbers.lisp#L194)
- `(ratio a b)` function, standard, [195](../../../lisp/numbers.lisp#L195): of integers
- `(complex a &optional (b 0))` function, standard, [198](../../../lisp/numbers.lisp#L198)
- `(realpart x)` function, standard, [199](../../../lisp/numbers.lisp#L199)
- `(imagpart x)` function, standard, [199](../../../lisp/numbers.lisp#L199)
- `(conjugate x)` function, standard, [199](../../../lisp/numbers.lisp#L199)
- `(phase x)` function, standard, [200](../../../lisp/numbers.lisp#L200)
- `(cis x)` function, standard, [200](../../../lisp/numbers.lisp#L200)

## The four, of two numbers of any kind

- `(define-arithmetic name integers ratios op complexes)` macro, [203](../../../lisp/numbers.lisp#L203)
- `(add-2 add-integers a b nil)` arithmetic, [208](../../../lisp/numbers.lisp#L208)
- `(subtract-2 add-integers a b t)` arithmetic, [209](../../../lisp/numbers.lisp#L209)
- `(multiply-2 multiply-integers a b)` arithmetic, [210](../../../lisp/numbers.lisp#L210)
- `(divide-2 ratio a b)` arithmetic, [211](../../../lisp/numbers.lisp#L211)
- `(compare-2 a b)` function, [213](../../../lisp/numbers.lisp#L213): -1, 0 or 1
- `(less-2 a b)` function, [218](../../../lisp/numbers.lisp#L218)
- `(more-2 a b)` function, [218](../../../lisp/numbers.lisp#L218)
- `(same-2 a b)` function, [219](../../../lisp/numbers.lisp#L219)
- `(eql-2 a b)` function, [220](../../../lisp/numbers.lisp#L220): two objects, not the same one
- `(define-folds &rest list)` macro, [225](../../../lisp/numbers.lisp#L225)
- `(+ * 1)` folds, standard, [226](../../../lisp/numbers.lisp#L226)
- `(- a &rest l)` function, standard, [227](../../../lisp/numbers.lisp#L227)
- `(negate x)` function, [228](../../../lisp/numbers.lisp#L228)
- `(/ a &rest l)` function, standard, [229](../../../lisp/numbers.lisp#L229)
- `(1+ n)` function, standard, [230](../../../lisp/numbers.lisp#L230)
- `(1- n)` function, standard, [230](../../../lisp/numbers.lisp#L230)
- `(define-comparisons &rest names)` macro, [231](../../../lisp/numbers.lisp#L231)
- `=` comparisons, standard, [232](../../../lisp/numbers.lisp#L232)
- `(/= &rest l)` function, standard, [233](../../../lisp/numbers.lisp#L233)
- `(max a &rest l)` function, standard, [234](../../../lisp/numbers.lisp#L234)
- `(min a &rest l)` function, standard, [234](../../../lisp/numbers.lisp#L234)
- `(zerop x)` function, standard, [235](../../../lisp/numbers.lisp#L235)
- `(plusp x)` function, standard, [235](../../../lisp/numbers.lisp#L235)
- `(minusp x)` function, standard, [235](../../../lisp/numbers.lisp#L235)
- `(evenp n)` function, standard, [236](../../../lisp/numbers.lisp#L236)
- `(oddp n)` function, standard, [236](../../../lisp/numbers.lisp#L236)
- `(abs x)` function, standard, [237](../../../lisp/numbers.lisp#L237)
- `(signum x)` function, standard, [238](../../../lisp/numbers.lisp#L238)

## Division to whole numbers

a single of ordinary size, by 1: read off its bits. The remainder is exact

- `(whole-part a nearest)` function, [242](../../../lisp/numbers.lisp#L242): its whole number, NEAREST: with halves to the even one, or else towards 0; or NIL if it's too big for this
- `(what-is-left a q)` function, [244](../../../lisp/numbers.lisp#L244)
- `(truncate a &optional (b 1))` function, standard, [245](../../../lisp/numbers.lisp#L245)
- `(rest-of a b q x y)` function, [249](../../../lisp/numbers.lisp#L249)
- `(floor a &optional (b 1))` function, standard, [250](../../../lisp/numbers.lisp#L250)
- `(ceiling a &optional (b 1))` function, standard, [251](../../../lisp/numbers.lisp#L251)
- `(round a &optional (b 1))` function, standard, [252](../../../lisp/numbers.lisp#L252)
- `(mod a b)` function, standard, [255](../../../lisp/numbers.lisp#L255)
- `(rem a b)` function, standard, [255](../../../lisp/numbers.lisp#L255)
- `(define-float-divisions &rest pairs)` macro, [256](../../../lisp/numbers.lisp#L256)
- `(ffloor fceiling ceiling)` float divisions, standard, [257](../../../lisp/numbers.lisp#L257)
- `(isqrt n)` function, standard, [258](../../../lisp/numbers.lisp#L258)

## The elementary functions, the machine layer's for reals: its number 12 is given which, and doubles' addresses

- `(float-function which a b)` function, [261](../../../lisp/numbers.lisp#L261)
- `(sqrt x)` function, standard, [263](../../../lisp/numbers.lisp#L263)
- `(exp x)` function, standard, [264](../../../lisp/numbers.lisp#L264)
- `(log x &optional (base nil came))` function, standard, [265](../../../lisp/numbers.lisp#L265)
- `(sin x)` function, standard, [267](../../../lisp/numbers.lisp#L267)
- `(cos x)` function, standard, [268](../../../lisp/numbers.lisp#L268)
- `(tan x)` function, standard, [269](../../../lisp/numbers.lisp#L269)
- `(atan y &optional (x nil came))` function, standard, [270](../../../lisp/numbers.lisp#L270)
- `(asin x)` function, standard, [271](../../../lisp/numbers.lisp#L271)
- `(acos x)` function, standard, [271](../../../lisp/numbers.lisp#L271)
- `(sinh x)` function, standard, [271](../../../lisp/numbers.lisp#L271)
- `(cosh x)` function, standard, [271](../../../lisp/numbers.lisp#L271)
- `(tanh x)` function, standard, [271](../../../lisp/numbers.lisp#L271)
- `(asinh x)` function, standard, [272](../../../lisp/numbers.lisp#L272)
- `(acosh x)` function, standard, [272](../../../lisp/numbers.lisp#L272)
- `(atanh x)` function, standard, [272](../../../lisp/numbers.lisp#L272)
- `(expt a n)` function, standard, [273](../../../lisp/numbers.lisp#L273)
- `pi` constant, standard, [276](../../../lisp/numbers.lisp#L276): at first `3.141592653589793d0`
- `single-float-epsilon` constant, standard, [277](../../../lisp/numbers.lisp#L277): at first `5.960465e-8`
- `double-float-epsilon` constant, standard, [277](../../../lisp/numbers.lisp#L277): at first `1.1102230246251568d-16`
- `most-positive-single-float` constant, standard, [278](../../../lisp/numbers.lisp#L278): at first `3.4028235e38`
- `most-negative-single-float` constant, standard, [278](../../../lisp/numbers.lisp#L278): at first `-3.4028235e38`
- `least-positive-normalized-single-float` constant, standard, [278](../../../lisp/numbers.lisp#L278): at first `1.17549435e-38`
- `most-positive-double-float` constant, standard, [279](../../../lisp/numbers.lisp#L279): at first `1.7976931348623157d308`
- `most-negative-double-float` constant, standard, [279](../../../lisp/numbers.lisp#L279): at first `-1.7976931348623157d308`

numbers that look random: xorshift\* (Marsaglia, Vigna), of 62 bits

- `random-state` structure, standard, [282](../../../lisp/numbers.lisp#L282): with seed
- `*random-state*` variable, standard, [283](../../../lisp/numbers.lisp#L283): at first `(first-random-state)`
- `(make-random-state &optional s)` function, standard, [284](../../../lisp/numbers.lisp#L284)
- `(%make-random-state seed)` function, [285](../../../lisp/numbers.lisp#L285)
- `(random-bits state)` function, [286](../../../lisp/numbers.lisp#L286)
- `(random n &optional (state *random-state*))` function, standard, [287](../../../lisp/numbers.lisp#L287)
