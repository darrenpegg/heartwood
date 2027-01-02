---
title: ebony/middle/operators.lisp
about: The operators: what the middle form's steps do that isn't a call.
kind: reference
package: EBONY
files: ebony/middle/operators.lisp
---

# ebony/middle/operators.lisp

Written by the system from the source; don't change it here.

The operators: what the middle form's steps do that isn't a call. Each is on its Lisp name: how many arguments, its effects, the type of its value,
and how it's worked out when its arguments are constants. The code for each is its back end's (arm64/, c/, back/run.lisp).

- `operator` structure, [6](../../../../ebony/middle/operators.lisp#L6): with name, least, effects, type, fold, test, more, portable, sure, code. the back end's
- `(define-operator name least effects type &key fold test (more 0) portable sure)` macro, [15](../../../../ebony/middle/operators.lisp#L15)
- `(get-operator name)` function, [17](../../../../ebony/middle/operators.lisp#L17)

## Types of values

- `(s-first step)` function, [20](../../../../ebony/middle/operators.lisp#L20)
- `(s-second step)` function, [21](../../../../ebony/middle/operators.lisp#L21)
- `(whole-range low high)` function, [22](../../../../ebony/middle/operators.lisp#L22): an integer known to be in that range
- `(by-ranges (al ah bl bh) step form other)` macro, [24](../../../../ebony/middle/operators.lisp#L24): FORM with what its two arguments' ranges are, if they have them
- `(both-numbers step)` function, [26](../../../../ebony/middle/operators.lisp#L26): the type arithmetic gives, by contagion
- `(sum-type step)` function, [36](../../../../ebony/middle/operators.lisp#L36)
- `(difference-type step)` function, [38](../../../../ebony/middle/operators.lisp#L38)
- `(product-range al ah bl bh)` function, [40](../../../../ebony/middle/operators.lisp#L40)
- `(product-type step)` function, [41](../../../../ebony/middle/operators.lisp#L41)
- `(quotient-type step)` function, [43](../../../../ebony/middle/operators.lisp#L43)
- `(next-type step)` function, [44](../../../../ebony/middle/operators.lisp#L44)
- `(previous-type step)` function, [47](../../../../ebony/middle/operators.lisp#L47)
- `(and-type step)` function, [50](../../../../ebony/middle/operators.lisp#L50): LOGAND with something from 0 up is no more than that
- `(bits-type step)` function, [55](../../../../ebony/middle/operators.lisp#L55): of bits put together one by one: no longer than the longer of the two
- `(test-type step)` function, [59](../../../../ebony/middle/operators.lisp#L59): of a type test: known already?
- `(eq-type step)` function, [62](../../../../ebony/middle/operators.lisp#L62)
- `(compare-type step decide)` function, [66](../../../../ebony/middle/operators.lisp#L66): DECIDE: given both ranges, :yes, :no or NIL
- `(less-type step)` function, [69](../../../../ebony/middle/operators.lisp#L69)
- `(more-type step)` function, [70](../../../../ebony/middle/operators.lisp#L70)
- `(same-type step)` function, [71](../../../../ebony/middle/operators.lisp#L71)
- `(element-type* step)` function, [72](../../../../ebony/middle/operators.lisp#L72)

## The operators

- `e-arithmetic` constant, [75](../../../../ebony/middle/operators.lisp#L75): at first `e-traps`
- `car` operator, standard, [76](../../../../ebony/middle/operators.lisp#L76)
- `cdr` operator, standard, [77](../../../../ebony/middle/operators.lisp#L77)
- `rplaca` operator, standard, [78](../../../../ebony/middle/operators.lisp#L78)
- `rplacd` operator, standard, [79](../../../../ebony/middle/operators.lisp#L79)
- `cons` operator, standard, [80](../../../../ebony/middle/operators.lisp#L80)
- `eq` operator, standard, [81](../../../../ebony/middle/operators.lisp#L81)
- `eql` operator, standard, [82](../../../../ebony/middle/operators.lisp#L82)
- `+` operator, standard, [83](../../../../ebony/middle/operators.lisp#L83)
- `-` operator, standard, [84](../../../../ebony/middle/operators.lisp#L84)
- `*` operator, standard, [85](../../../../ebony/middle/operators.lisp#L85)
- `/` operator, standard, [86](../../../../ebony/middle/operators.lisp#L86)
- `(shift-type step)` function, [87](../../../../ebony/middle/operators.lisp#L87)
- `ash` operator, standard, [93](../../../../ebony/middle/operators.lisp#L93)
- `1+` operator, standard, [94](../../../../ebony/middle/operators.lisp#L94)
- `1-` operator, standard, [95](../../../../ebony/middle/operators.lisp#L95)
- `=` operator, standard, [96](../../../../ebony/middle/operators.lisp#L96)
- `<` operator, standard, [97](../../../../ebony/middle/operators.lisp#L97)
- `>` operator, standard, [98](../../../../ebony/middle/operators.lisp#L98)
- `logand` operator, standard, [99](../../../../ebony/middle/operators.lisp#L99)
- `logior` operator, standard, [100](../../../../ebony/middle/operators.lisp#L100)
- `logxor` operator, standard, [101](../../../../ebony/middle/operators.lisp#L101)

a variable that's changed and that closures share is in a box, a cons

- `box-value` operator, [103](../../../../ebony/middle/operators.lisp#L103)
- `set-box` operator, [104](../../../../ebony/middle/operators.lisp#L104): value, box
- `aref` operator, standard, [105](../../../../ebony/middle/operators.lisp#L105)
- `svref` operator, standard, [106](../../../../ebony/middle/operators.lisp#L106)
- `%sized` operator, [107](../../../../ebony/middle/operators.lisp#L107): how long a plain vector of that kind it is; 0 if it's anything else. Of one thing always the same: SHARE-SIZES
- `set-aref` operator, [108](../../../../ebony/middle/operators.lisp#L108): value array index, and no value

a string's characters, in place on a processor: 8 or 32 bits each. Elsewhere, and for a string with a header, a function does it

- `char` operator, standard, [110](../../../../ebony/middle/operators.lisp#L110)
- `schar` operator, standard, [111](../../../../ebony/middle/operators.lisp#L111)
- `set-char` operator, [112](../../../../ebony/middle/operators.lisp#L112): value string index
- `char-code` operator, standard, [113](../../../../ebony/middle/operators.lisp#L113)

the types a value is of

- `consp` operator, standard, [116](../../../../ebony/middle/operators.lisp#L116)
- `listp` operator, standard, [117](../../../../ebony/middle/operators.lisp#L117)
- `characterp` operator, standard, [118](../../../../ebony/middle/operators.lisp#L118)
- `functionp` operator, standard, [119](../../../../ebony/middle/operators.lisp#L119)
- `symbolp` operator, standard, [120](../../../../ebony/middle/operators.lisp#L120)
- `stringp` operator, standard, [121](../../../../ebony/middle/operators.lisp#L121)
- `fixnump` operator, [122](../../../../ebony/middle/operators.lisp#L122)
- `single-float-p` operator, [123](../../../../ebony/middle/operators.lisp#L123)

## The kernel's: words as they are. An address is a word with its low bit off, so it's a fixnum, half as large. Nothing's checked. OFFSET is in bytes

- `(below-type step)` function, [126](../../../../ebony/middle/operators.lisp#L126): %U\<
- `(define-raw &rest list)` macro, [127](../../../../ebony/middle/operators.lisp#L127)
- `(%read kernel::%write 3 t-none e-writes)` raw, [128](../../../../ebony/middle/operators.lisp#L128): bytes, a multiple of 16, and a header's word less its low bit's: the object's address, all its words after the header 0
- `%digits-times` operator, [142](../../../../ebony/middle/operators.lisp#L142): 32-bit digits: a\*b+c+d, its low digit and its high one
- `%digits-divide` operator, [143](../../../../ebony/middle/operators.lisp#L143): high low divisor: quotient, remainder; high is less than divisor
- `%to-single` operator, [144](../../../../ebony/middle/operators.lisp#L144): FLOAT of any real, with a single to be like
- `%the-single` operator, [145](../../../../ebony/middle/operators.lisp#L145): what's declared to be one, looked at
- `%as-single` operator, [146](../../../../ebony/middle/operators.lisp#L146): known to be one
- `%single-op` operator, [147](../../../../ebony/middle/operators.lisp#L147): op (0 + 1 - 2 \* 3 /) of two singles: its bits, even of one that's too large
- `%round-single` operator, [148](../../../../ebony/middle/operators.lisp#L148)
- `%truncate-single` operator, [148](../../../../ebony/middle/operators.lisp#L148): a single to a whole number, the nearest (halves to the even one) or toward 0. It has to be a fixnum's size

## What's held as it is, not as an object, for as long as it stays in a function (back/raw.lisp): doubles, and whole numbers of 64 bits. Only a processor's code does these in place;

elsewhere they're calls of the functions of the same names (lisp/numbers.lisp). Doubles are as IEEE 754 has them, so that nothing's an error; what's not a double mustn't be given

- `e-word` constant, [151](../../../../ebony/middle/operators.lisp#L151): at first `e-traps`. any integer may be given, of which the lowest 64 bits count; what's no integer is an error
- `(word-range low high)` function, [152](../../../../ebony/middle/operators.lisp#L152)
- `(word-sum-type step)` function, [153](../../../../ebony/middle/operators.lisp#L153)
- `(word-difference-type step)` function, [154](../../../../ebony/middle/operators.lisp#L154)
- `(word-product-type step)` function, [155](../../../../ebony/middle/operators.lisp#L155)
- `(any-word-type step)` function, [156](../../../../ebony/middle/operators.lisp#L156)
- `(count-range step)` function, [157](../../../../ebony/middle/operators.lisp#L157)
- `(word-left-type step)` function, [158](../../../../ebony/middle/operators.lisp#L158)
- `(word-right-type step)` function, [159](../../../../ebony/middle/operators.lisp#L159)
- `(word-shift-type step)` function, [160](../../../../ebony/middle/operators.lisp#L160)
- `(signed-type step)` function, [161](../../../../ebony/middle/operators.lisp#L161)
- `(quotient-word-type step)` function, [162](../../../../ebony/middle/operators.lisp#L162)
- `(remainder-word-type step)` function, [163](../../../../ebony/middle/operators.lisp#L163)
- `(unsigned-quotient-type step)` function, [164](../../../../ebony/middle/operators.lisp#L164)
- `(unsigned-remainder-type step)` function, [165](../../../../ebony/middle/operators.lisp#L165)
- `(unsigned-less-type step)` function, [166](../../../../ebony/middle/operators.lisp#L166)
- `(the-range-type step)` function, [167](../../../../ebony/middle/operators.lisp#L167)
- `(define-held &rest list)` macro, [170](../../../../ebony/middle/operators.lisp#L170)
- `(%d+ kernel::%d- 2 e-none t-double)` held, [171](../../../../ebony/middle/operators.lisp#L171)

these are made by REPRESENT only

- `%box-double` operator, [186](../../../../ebony/middle/operators.lisp#L186)
- `%box-word` operator, [186](../../../../ebony/middle/operators.lisp#L186)
- `%rational-double` operator, [187](../../../../ebony/middle/operators.lisp#L187)
- `%unbox-double` operator, [187](../../../../ebony/middle/operators.lisp#L187)
- `%to-word` operator, [187](../../../../ebony/middle/operators.lisp#L187)

doubles, by the address of their 8 bytes

- `%double-op` operator, [189](../../../../ebony/middle/operators.lisp#L189): op (0 + 1 - 2 \* 3 /), a, b, to: each the address of 8 bytes
- `%double-less` operator, [190](../../../../ebony/middle/operators.lisp#L190)
- `%double-same` operator, [190](../../../../ebony/middle/operators.lisp#L190)
- `%double-of` operator, [191](../../../../ebony/middle/operators.lisp#L191): fixnum, to
- `%double-fixnum` operator, [192](../../../../ebony/middle/operators.lisp#L192): from, toward 0
- `%double-from-single` operator, [193](../../../../ebony/middle/operators.lisp#L193): single's bits, to
- `%double-to-single` operator, [194](../../../../ebony/middle/operators.lisp#L194): from: a single's bits

## Tests that are other tests

- `(zerop forms)` rewrite, standard, [197](../../../../ebony/middle/operators.lisp#L197)
- `(plusp forms)` rewrite, standard, [198](../../../../ebony/middle/operators.lisp#L198)
- `(minusp forms)` rewrite, standard, [199](../../../../ebony/middle/operators.lisp#L199)
- `(endp forms)` rewrite, standard, [200](../../../../ebony/middle/operators.lisp#L200)

## The forms that come to operators of two arguments

- `(fold-left name forms)` function, [202](../../../../ebony/middle/operators.lisp#L202)
- `(+ forms)` rewrite, standard, [203](../../../../ebony/middle/operators.lisp#L203)
- `(* forms)` rewrite, standard, [204](../../../../ebony/middle/operators.lisp#L204)
- `(- forms)` rewrite, standard, [205](../../../../ebony/middle/operators.lisp#L205)
- `(/ forms)` rewrite, standard, [206](../../../../ebony/middle/operators.lisp#L206)
- `(float forms)` rewrite, standard, [207](../../../../ebony/middle/operators.lisp#L207)
- `(coerce forms)` rewrite, standard, [208](../../../../ebony/middle/operators.lisp#L208)
- `(greater-form test forms)` function, [209](../../../../ebony/middle/operators.lisp#L209): the second of two if TEST is true of it and the first
- `(max forms)` rewrite, standard, [211](../../../../ebony/middle/operators.lisp#L211)
- `(min forms)` rewrite, standard, [212](../../../../ebony/middle/operators.lisp#L212)
- `(logand forms)` rewrite, standard, [213](../../../../ebony/middle/operators.lisp#L213)
- `(logior forms)` rewrite, standard, [214](../../../../ebony/middle/operators.lisp#L214)
- `(logxor forms)` rewrite, standard, [215](../../../../ebony/middle/operators.lisp#L215)

Bits, by LOGAND and ASH, which are done in place. A byte that's written there as one is never made

- `(lognot forms)` rewrite, standard, [217](../../../../ebony/middle/operators.lisp#L217)
- `(logandc2 forms)` rewrite, standard, [218](../../../../ebony/middle/operators.lisp#L218)
- `(logtest forms)` rewrite, standard, [219](../../../../ebony/middle/operators.lisp#L219)
- `(evenp forms)` rewrite, standard, [220](../../../../ebony/middle/operators.lisp#L220)
- `(oddp forms)` rewrite, standard, [221](../../../../ebony/middle/operators.lisp#L221)
- `(logbitp forms)` rewrite, standard, [222](../../../../ebony/middle/operators.lisp#L222)
- `(known-byte form)` function, [223](../../../../ebony/middle/operators.lisp#L223)
- `(ldb forms)` rewrite, standard, [224](../../../../ebony/middle/operators.lisp#L224)
- `(dpb forms)` rewrite, standard, [227](../../../../ebony/middle/operators.lisp#L227)
- `(abs forms)` rewrite, standard, [231](../../../../ebony/middle/operators.lisp#L231)
- `(identity forms)` rewrite, standard, [232](../../../../ebony/middle/operators.lisp#L232)
- `(nthcdr forms)` rewrite, standard, [233](../../../../ebony/middle/operators.lisp#L233)
- `(nth forms)` rewrite, standard, [234](../../../../ebony/middle/operators.lisp#L234)
- `(cadddr forms)` rewrite, standard, [235](../../../../ebony/middle/operators.lisp#L235)

three in a row, as (\<= 0 X 9): each worked out once

- `(two-by-two name forms)` function, [237](../../../../ebony/middle/operators.lisp#L237)
- `(< forms)` rewrite, standard, [238](../../../../ebony/middle/operators.lisp#L238)
- `(> forms)` rewrite, standard, [239](../../../../ebony/middle/operators.lisp#L239)
- `(<= forms)` rewrite, standard, [240](../../../../ebony/middle/operators.lisp#L240)
- `(>= forms)` rewrite, standard, [241](../../../../ebony/middle/operators.lisp#L241)

TYPEP of a type that's written there, if there's a test for it

- `(type-test-form x type)` function, [243](../../../../ebony/middle/operators.lisp#L243): X: a variable or a constant. A type made with DEFTYPE is looked through as it's then
- `(typep forms)` rewrite, standard, [253](../../../../ebony/middle/operators.lisp#L253)
- `(/= forms)` rewrite, standard, [259](../../../../ebony/middle/operators.lisp#L259)

Looking in lists by EQ and EQL, as nearly all do

- `(plain-test keys)` function, [261](../../../../ebony/middle/operators.lisp#L261): what a call with these keywords compares by: EQL, EQ or NIL, another
- `(member forms)` rewrite, standard, [263](../../../../ebony/middle/operators.lisp#L263)
- `(assoc forms)` rewrite, standard, [264](../../../../ebony/middle/operators.lisp#L264)

Short lists and plain vectors, without gathering arguments

- `(list forms)` rewrite, standard, [266](../../../../ebony/middle/operators.lisp#L266)
- `(list* forms)` rewrite, standard, [267](../../../../ebony/middle/operators.lisp#L267)
- `(make-array forms)` rewrite, standard, [268](../../../../ebony/middle/operators.lisp#L268): of a known size, and of any objects
- `(atom forms)` rewrite, standard, [271](../../../../ebony/middle/operators.lisp#L271)
- `(first forms)` rewrite, standard, [272](../../../../ebony/middle/operators.lisp#L272)
- `(rest forms)` rewrite, standard, [273](../../../../ebony/middle/operators.lisp#L273)
- `(second forms)` rewrite, standard, [274](../../../../ebony/middle/operators.lisp#L274)
- `(third forms)` rewrite, standard, [275](../../../../ebony/middle/operators.lisp#L275)
- `(cadr forms)` rewrite, standard, [276](../../../../ebony/middle/operators.lisp#L276)
- `(cddr forms)` rewrite, standard, [277](../../../../ebony/middle/operators.lisp#L277)
- `(caar forms)` rewrite, standard, [278](../../../../ebony/middle/operators.lisp#L278)
- `(cdar forms)` rewrite, standard, [279](../../../../ebony/middle/operators.lisp#L279)
