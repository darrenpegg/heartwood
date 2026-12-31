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
- `(from-halves high low)` function, [119](../../../lisp/numbers.lisp#L119): the integer from -2^63 on whose 64 bits these are: BITS-32 gives them back
- `(digits-of n)` function, [125](../../../lisp/numbers.lisp#L125)
- `(by-bits a b f)` function, [126](../../../lisp/numbers.lisp#L126): F of 32 at a time
- `(and-2 a b)` function, [132](../../../lisp/numbers.lisp#L132)
- `(or-2 a b)` function, [132](../../../lisp/numbers.lisp#L132)
- `(xor-2 a b)` function, [132](../../../lisp/numbers.lisp#L132)
- `(boole-clr boole-set 1)` numbers, standard, [133](../../../lisp/numbers.lisp#L133)
- `(boole op a b)` function, standard, [134](../../../lisp/numbers.lisp#L134)
- `(logeqv &rest l)` function, standard, [135](../../../lisp/numbers.lisp#L135)
- `(lognot n)` function, standard, [136](../../../lisp/numbers.lisp#L136)
- `(logandc1 a b)` function, standard, [137](../../../lisp/numbers.lisp#L137)
- `(logandc2 a b)` function, standard, [137](../../../lisp/numbers.lisp#L137)
- `(logorc1 a b)` function, standard, [137](../../../lisp/numbers.lisp#L137)
- `(logorc2 a b)` function, standard, [137](../../../lisp/numbers.lisp#L137)
- `(lognand a b)` function, standard, [138](../../../lisp/numbers.lisp#L138)
- `(lognor a b)` function, standard, [138](../../../lisp/numbers.lisp#L138)
- `(logtest a b)` function, standard, [139](../../../lisp/numbers.lisp#L139)
- `(logbitp i n)` function, standard, [139](../../../lisp/numbers.lisp#L139)
- `(logcount n)` function, standard, [140](../../../lisp/numbers.lisp#L140)
- `(byte size at)` function, standard, [141](../../../lisp/numbers.lisp#L141)
- `(byte-size b)` function, standard, [141](../../../lisp/numbers.lisp#L141)
- `(byte-position b)` function, standard, [141](../../../lisp/numbers.lisp#L141)
- `(ldb b n)` function, standard, [142](../../../lisp/numbers.lisp#L142)
- `(dpb new b n)` function, standard, [143](../../../lisp/numbers.lisp#L143)
- `(mask-field b n)` function, standard, [144](../../../lisp/numbers.lisp#L144)
- `(deposit-field new b n)` function, standard, [144](../../../lisp/numbers.lisp#L144)
- `(ldb-test b n)` function, standard, [144](../../../lisp/numbers.lisp#L144)
- `(signed-byte-p n bits)` function, [145](../../../lisp/numbers.lisp#L145)
- `(unsigned-byte-p n bits)` function, [145](../../../lisp/numbers.lisp#L145)

## Floats. A double's 8 bytes are 8 after its address; four places in the thread's block hold them while they're worked on

- `(scratch-address n)` macro, [148](../../../lisp/numbers.lisp#L148)
- `(double-address x)` macro, [149](../../../lisp/numbers.lisp#L149)
- `(new-double)` function, [150](../../../lisp/numbers.lisp#L150)
- `(float-to-scratch x n)` function, [151](../../../lisp/numbers.lisp#L151): a number of any real kind, as a double, copied to the thread's Nth place: its address. An object's own address mustn't be kept while anything's called: the GC may move it
- `(to-double x)` function, [153](../../../lisp/numbers.lisp#L153)
- `(to-single x)` function, [154](../../../lisp/numbers.lisp#L154)
- `(checked-single bits)` function, [155](../../../lisp/numbers.lisp#L155)
- `(checked-double d)` function, [156](../../../lisp/numbers.lisp#L156)
- `(float-op n a b)` macro, [157](../../../lisp/numbers.lisp#L157)
- `(rational-to-float x single)` function, [159](../../../lisp/numbers.lisp#L159): the nearest, ties to even
- `(make-float q e minus single)` function, [169](../../../lisp/numbers.lisp#L169): Q\*2^E, which has a float of its own
- `(double-of-bits high low)` function, [178](../../../lisp/numbers.lisp#L178)
- `(double-high-bits d)` function, [179](../../../lisp/numbers.lisp#L179)
- `(double-low-bits d)` function, [179](../../../lisp/numbers.lisp#L179)
- `(integer-decode-float x)` function, standard, [180](../../../lisp/numbers.lisp#L180)
- `(rational x)` function, standard, [183](../../../lisp/numbers.lisp#L183)
- `(decode-float x)` function, standard, [184](../../../lisp/numbers.lisp#L184)
- `(scale-float x n)` function, standard, [185](../../../lisp/numbers.lisp#L185)
- `(float-digits x)` function, standard, [186](../../../lisp/numbers.lisp#L186)
- `(float-radix x)` function, standard, [186](../../../lisp/numbers.lisp#L186)
- `(float-precision x)` function, standard, [186](../../../lisp/numbers.lisp#L186)
- `(float-sign x &optional (y (float 1 x)))` function, standard, [187](../../../lisp/numbers.lisp#L187)
- `(float x &optional (like nil came))` function, standard, [188](../../../lisp/numbers.lisp#L188)
- `(rationalize x)` function, standard, [189](../../../lisp/numbers.lisp#L189): the simplest that reads as the same float
- `(simplest low high)` function, [194](../../../lisp/numbers.lisp#L194)

## Ratios and complex numbers

- `(numerator x)` function, standard, [197](../../../lisp/numbers.lisp#L197)
- `(denominator x)` function, standard, [197](../../../lisp/numbers.lisp#L197)
- `(make-pair-number kind a b)` function, [198](../../../lisp/numbers.lisp#L198)
- `(gcd-2 a b)` function, [199](../../../lisp/numbers.lisp#L199)
- `(gcd &rest l)` function, standard, [200](../../../lisp/numbers.lisp#L200)
- `(lcm &rest l)` function, standard, [200](../../../lisp/numbers.lisp#L200)
- `(ratio a b)` function, standard, [201](../../../lisp/numbers.lisp#L201): of integers
- `(complex a &optional (b 0))` function, standard, [204](../../../lisp/numbers.lisp#L204)
- `(realpart x)` function, standard, [205](../../../lisp/numbers.lisp#L205)
- `(imagpart x)` function, standard, [205](../../../lisp/numbers.lisp#L205)
- `(conjugate x)` function, standard, [205](../../../lisp/numbers.lisp#L205)
- `(phase x)` function, standard, [206](../../../lisp/numbers.lisp#L206)
- `(cis x)` function, standard, [206](../../../lisp/numbers.lisp#L206)

## The four, of two numbers of any kind

- `(define-arithmetic name integers ratios op complexes)` macro, [209](../../../lisp/numbers.lisp#L209)
- `(add-2 add-integers a b nil)` arithmetic, [214](../../../lisp/numbers.lisp#L214)
- `(subtract-2 add-integers a b t)` arithmetic, [215](../../../lisp/numbers.lisp#L215)
- `(multiply-2 multiply-integers a b)` arithmetic, [216](../../../lisp/numbers.lisp#L216)
- `(divide-2 ratio a b)` arithmetic, [217](../../../lisp/numbers.lisp#L217)
- `(exact-double-p n)` function, [219](../../../lisp/numbers.lisp#L219)
- `(compare-2 a b)` function, [220](../../../lisp/numbers.lisp#L220): -1, 0 or 1
- `(less-2 a b)` function, [225](../../../lisp/numbers.lisp#L225)
- `(more-2 a b)` function, [225](../../../lisp/numbers.lisp#L225)
- `(same-2 a b)` function, [226](../../../lisp/numbers.lisp#L226)
- `(eql-2 a b)` function, [227](../../../lisp/numbers.lisp#L227): two objects, not the same one
- `(define-folds &rest list)` macro, [232](../../../lisp/numbers.lisp#L232)
- `(+ * 1)` folds, standard, [233](../../../lisp/numbers.lisp#L233)
- `(- a &rest l)` function, standard, [234](../../../lisp/numbers.lisp#L234)
- `(negate x)` function, [235](../../../lisp/numbers.lisp#L235)
- `(/ a &rest l)` function, standard, [236](../../../lisp/numbers.lisp#L236)
- `(1+ n)` function, standard, [237](../../../lisp/numbers.lisp#L237)
- `(1- n)` function, standard, [237](../../../lisp/numbers.lisp#L237)
- `(define-comparisons &rest names)` macro, [238](../../../lisp/numbers.lisp#L238)
- `=` comparisons, standard, [239](../../../lisp/numbers.lisp#L239)
- `(/= &rest l)` function, standard, [240](../../../lisp/numbers.lisp#L240)
- `(max a &optional (b nil two) &rest l)` function, standard, [241](../../../lisp/numbers.lisp#L241)
- `(min a &optional (b nil two) &rest l)` function, standard, [241](../../../lisp/numbers.lisp#L241)
- `(zerop x)` function, standard, [242](../../../lisp/numbers.lisp#L242)
- `(plusp x)` function, standard, [242](../../../lisp/numbers.lisp#L242)
- `(minusp x)` function, standard, [242](../../../lisp/numbers.lisp#L242)
- `(evenp n)` function, standard, [243](../../../lisp/numbers.lisp#L243)
- `(oddp n)` function, standard, [243](../../../lisp/numbers.lisp#L243)
- `(abs x)` function, standard, [244](../../../lisp/numbers.lisp#L244)
- `(signum x)` function, standard, [245](../../../lisp/numbers.lisp#L245)

## Division to whole numbers

a single of ordinary size, by 1: read off its bits. The remainder is exact

- `(whole-part a nearest)` function, [249](../../../lisp/numbers.lisp#L249): its whole number, NEAREST: with halves to the even one, or else towards 0; or NIL if it's too big for this
- `(what-is-left a q)` function, [251](../../../lisp/numbers.lisp#L251)
- `(truncate a &optional (b 1))` function, standard, [252](../../../lisp/numbers.lisp#L252)
- `(rest-of a b q x y)` function, [256](../../../lisp/numbers.lisp#L256)
- `(floor a &optional (b 1))` function, standard, [257](../../../lisp/numbers.lisp#L257)
- `(ceiling a &optional (b 1))` function, standard, [258](../../../lisp/numbers.lisp#L258)
- `(round a &optional (b 1))` function, standard, [259](../../../lisp/numbers.lisp#L259)
- `(mod a b)` function, standard, [262](../../../lisp/numbers.lisp#L262)
- `(rem a b)` function, standard, [262](../../../lisp/numbers.lisp#L262)
- `(define-float-divisions &rest pairs)` macro, [263](../../../lisp/numbers.lisp#L263)
- `(ffloor fceiling ceiling)` float divisions, standard, [264](../../../lisp/numbers.lisp#L264)
- `(isqrt n)` function, standard, [265](../../../lisp/numbers.lisp#L265)

## Doubles and whole numbers of 64 bits as a processor has them: nothing's too large, and what's not a number is a value too. Ebony does all of these in place, with nothing made anew

(ebony/back/raw.lisp); these are for #'NAME, and for a world whose code is C. What isn't a double mustn't be given; of an integer the lowest 64 bits count, and it's held with a sign

- `(low-word n)` function, [269](../../../lisp/numbers.lisp#L269)
- `(unsigned-word n)` function, [270](../../../lisp/numbers.lisp#L270)
- `(word-aside n)` function, [271](../../../lisp/numbers.lisp#L271): where Ebony's code finds the 64 bits
- `(%to-double x)` function, [272](../../../lisp/numbers.lisp#L272)
- `(double-overflow)` function, [273](../../../lisp/numbers.lisp#L273)
- `(out-of-range high low type)` function, [274](../../../lisp/numbers.lisp#L274): a declared type
- `(the-range-2 x type)` function, [275](../../../lisp/numbers.lisp#L275)
- `(define-double-functions &rest l)` macro, [276](../../../lisp/numbers.lisp#L276)
- `(%d+ %d- 1)` double functions, [277](../../../lisp/numbers.lisp#L277)
- `(%d< a b)` function, [278](../../../lisp/numbers.lisp#L278)
- `(%d= a b)` function, [278](../../../lisp/numbers.lisp#L278)
- `(%d-sqrt a)` function, [279](../../../lisp/numbers.lisp#L279)
- `(%d-negate a)` function, [280](../../../lisp/numbers.lisp#L280)
- `(%d-abs a)` function, [280](../../../lisp/numbers.lisp#L280)
- `(%word-double n)` function, [281](../../../lisp/numbers.lisp#L281)
- `(%double-word a)` function, [282](../../../lisp/numbers.lisp#L282): toward 0. Of what's outside 64 bits a processor makes what it likes, so ask first
- `(%double-bits a)` function, [283](../../../lisp/numbers.lisp#L283)
- `(%bits-double n)` function, [283](../../../lisp/numbers.lisp#L283)
- `(%single-double x)` function, [284](../../../lisp/numbers.lisp#L284)
- `(%double-single a)` function, [284](../../../lisp/numbers.lisp#L284)
- `(%read-double base offset)` function, [285](../../../lisp/numbers.lisp#L285)
- `(%write-double v base offset)` function, [285](../../../lisp/numbers.lisp#L285)
- `(%read-word base offset)` function, [286](../../../lisp/numbers.lisp#L286)
- `(%write-word v base offset)` function, [286](../../../lisp/numbers.lisp#L286)
- `(%w+ a b)` function, [287](../../../lisp/numbers.lisp#L287)
- `(%w- a b)` function, [287](../../../lisp/numbers.lisp#L287)
- `(%w* a b)` function, [287](../../../lisp/numbers.lisp#L287)
- `(%w<< a n)` function, [288](../../../lisp/numbers.lisp#L288)
- `(%w>> a n)` function, [288](../../../lisp/numbers.lisp#L288)
- `(%u>> a n)` function, [288](../../../lisp/numbers.lisp#L288)
- `(%w/ a b)` function, [289](../../../lisp/numbers.lisp#L289)
- `(%w-rem a b)` function, [289](../../../lisp/numbers.lisp#L289)
- `(%u/ a b)` function, [289](../../../lisp/numbers.lisp#L289)
- `(%u-rem a b)` function, [289](../../../lisp/numbers.lisp#L289)
- `(%u64< a b)` function, [290](../../../lisp/numbers.lisp#L290)
- `(%signed a bits)` function, [291](../../../lisp/numbers.lisp#L291)
- `(%the-double x)` function, [292](../../../lisp/numbers.lisp#L292)
- `(%the-range x low high)` function, [292](../../../lisp/numbers.lisp#L292)

## The elementary functions, the machine layer's for reals: its number 12 is given which, and doubles' addresses

- `(float-function which a b)` function, [295](../../../lisp/numbers.lisp#L295)
- `(sqrt x)` function, standard, [297](../../../lisp/numbers.lisp#L297)
- `(exp x)` function, standard, [298](../../../lisp/numbers.lisp#L298)
- `(log x &optional (base nil came))` function, standard, [299](../../../lisp/numbers.lisp#L299)
- `(sin x)` function, standard, [301](../../../lisp/numbers.lisp#L301)
- `(cos x)` function, standard, [302](../../../lisp/numbers.lisp#L302)
- `(tan x)` function, standard, [303](../../../lisp/numbers.lisp#L303)
- `(atan y &optional (x nil came))` function, standard, [304](../../../lisp/numbers.lisp#L304)
- `(asin x)` function, standard, [305](../../../lisp/numbers.lisp#L305)
- `(acos x)` function, standard, [305](../../../lisp/numbers.lisp#L305)
- `(sinh x)` function, standard, [305](../../../lisp/numbers.lisp#L305)
- `(cosh x)` function, standard, [305](../../../lisp/numbers.lisp#L305)
- `(tanh x)` function, standard, [305](../../../lisp/numbers.lisp#L305)
- `(asinh x)` function, standard, [306](../../../lisp/numbers.lisp#L306)
- `(acosh x)` function, standard, [306](../../../lisp/numbers.lisp#L306)
- `(atanh x)` function, standard, [306](../../../lisp/numbers.lisp#L306)
- `(expt a n)` function, standard, [307](../../../lisp/numbers.lisp#L307)
- `pi` constant, standard, [310](../../../lisp/numbers.lisp#L310): at first `3.141592653589793d0`
- `single-float-epsilon` constant, standard, [311](../../../lisp/numbers.lisp#L311): at first `5.960465e-8`
- `double-float-epsilon` constant, standard, [311](../../../lisp/numbers.lisp#L311): at first `1.1102230246251568d-16`
- `most-positive-single-float` constant, standard, [312](../../../lisp/numbers.lisp#L312): at first `3.4028235e38`
- `most-negative-single-float` constant, standard, [312](../../../lisp/numbers.lisp#L312): at first `-3.4028235e38`
- `least-positive-normalized-single-float` constant, standard, [312](../../../lisp/numbers.lisp#L312): at first `1.17549435e-38`
- `most-positive-double-float` constant, standard, [313](../../../lisp/numbers.lisp#L313): at first `1.7976931348623157d308`
- `most-negative-double-float` constant, standard, [313](../../../lisp/numbers.lisp#L313): at first `-1.7976931348623157d308`

numbers that look random: xorshift\* (Marsaglia, Vigna), of 62 bits

- `random-state` structure, standard, [316](../../../lisp/numbers.lisp#L316): with seed
- `*random-state*` variable, standard, [317](../../../lisp/numbers.lisp#L317): at first `(first-random-state)`
- `(make-random-state &optional s)` function, standard, [318](../../../lisp/numbers.lisp#L318)
- `(%make-random-state seed)` function, [319](../../../lisp/numbers.lisp#L319)
- `(random-bits state)` function, [320](../../../lisp/numbers.lisp#L320)
- `(random n &optional (state *random-state*))` function, standard, [321](../../../lisp/numbers.lisp#L321)
