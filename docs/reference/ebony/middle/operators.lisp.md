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

- `operator` structure, [6](../../../../ebony/middle/operators.lisp#L6): with name, least, effects, type, fold, test, more, code. the back end's
- `(define-operator name least effects type &key fold test (more 0))` macro, [13](../../../../ebony/middle/operators.lisp#L13)
- `(get-operator name)` function, [15](../../../../ebony/middle/operators.lisp#L15)

## Types of values

- `(s-first step)` function, [18](../../../../ebony/middle/operators.lisp#L18)
- `(s-second step)` function, [19](../../../../ebony/middle/operators.lisp#L19)
- `(whole-range low high)` function, [20](../../../../ebony/middle/operators.lisp#L20): an integer known to be in that range
- `(both-numbers step)` function, [22](../../../../ebony/middle/operators.lisp#L22): the type arithmetic gives, by contagion
- `(sum-type step)` function, [32](../../../../ebony/middle/operators.lisp#L32)
- `(difference-type step)` function, [35](../../../../ebony/middle/operators.lisp#L35)
- `(quotient-type step)` function, [38](../../../../ebony/middle/operators.lisp#L38)
- `(next-type step)` function, [39](../../../../ebony/middle/operators.lisp#L39)
- `(previous-type step)` function, [42](../../../../ebony/middle/operators.lisp#L42)
- `(and-type step)` function, [45](../../../../ebony/middle/operators.lisp#L45): LOGAND with something from 0 up is no more than that
- `(test-type step)` function, [50](../../../../ebony/middle/operators.lisp#L50): of a type test: known already?
- `(eq-type step)` function, [53](../../../../ebony/middle/operators.lisp#L53)
- `(compare-type step decide)` function, [57](../../../../ebony/middle/operators.lisp#L57): DECIDE: given both ranges, :yes, :no or NIL
- `(less-type step)` function, [60](../../../../ebony/middle/operators.lisp#L60)
- `(more-type step)` function, [61](../../../../ebony/middle/operators.lisp#L61)
- `(same-type step)` function, [62](../../../../ebony/middle/operators.lisp#L62)
- `(element-type* step)` function, [63](../../../../ebony/middle/operators.lisp#L63)

## The operators

- `e-arithmetic` constant, [66](../../../../ebony/middle/operators.lisp#L66): at first `e-traps`
- `car` operator, standard, [67](../../../../ebony/middle/operators.lisp#L67)
- `cdr` operator, standard, [68](../../../../ebony/middle/operators.lisp#L68)
- `rplaca` operator, standard, [69](../../../../ebony/middle/operators.lisp#L69)
- `rplacd` operator, standard, [70](../../../../ebony/middle/operators.lisp#L70)
- `cons` operator, standard, [71](../../../../ebony/middle/operators.lisp#L71)
- `eq` operator, standard, [72](../../../../ebony/middle/operators.lisp#L72)
- `eql` operator, standard, [73](../../../../ebony/middle/operators.lisp#L73)
- `+` operator, standard, [74](../../../../ebony/middle/operators.lisp#L74)
- `-` operator, standard, [75](../../../../ebony/middle/operators.lisp#L75)
- `*` operator, standard, [76](../../../../ebony/middle/operators.lisp#L76)
- `/` operator, standard, [77](../../../../ebony/middle/operators.lisp#L77)
- `1+` operator, standard, [78](../../../../ebony/middle/operators.lisp#L78)
- `1-` operator, standard, [79](../../../../ebony/middle/operators.lisp#L79)
- `=` operator, standard, [80](../../../../ebony/middle/operators.lisp#L80)
- `<` operator, standard, [81](../../../../ebony/middle/operators.lisp#L81)
- `>` operator, standard, [82](../../../../ebony/middle/operators.lisp#L82)
- `logand` operator, standard, [83](../../../../ebony/middle/operators.lisp#L83)
- `logior` operator, standard, [84](../../../../ebony/middle/operators.lisp#L84)
- `logxor` operator, standard, [85](../../../../ebony/middle/operators.lisp#L85)

a variable that's changed and that closures share is in a box, a cons

- `box-value` operator, [87](../../../../ebony/middle/operators.lisp#L87)
- `set-box` operator, [88](../../../../ebony/middle/operators.lisp#L88): value, box
- `aref` operator, standard, [89](../../../../ebony/middle/operators.lisp#L89)
- `svref` operator, standard, [90](../../../../ebony/middle/operators.lisp#L90)
- `set-aref` operator, [91](../../../../ebony/middle/operators.lisp#L91): value array index, and no value

the types a value is of

- `consp` operator, standard, [94](../../../../ebony/middle/operators.lisp#L94)
- `listp` operator, standard, [95](../../../../ebony/middle/operators.lisp#L95)
- `characterp` operator, standard, [96](../../../../ebony/middle/operators.lisp#L96)
- `functionp` operator, standard, [97](../../../../ebony/middle/operators.lisp#L97)
- `symbolp` operator, standard, [98](../../../../ebony/middle/operators.lisp#L98)
- `stringp` operator, standard, [99](../../../../ebony/middle/operators.lisp#L99)
- `fixnump` operator, [100](../../../../ebony/middle/operators.lisp#L100)
- `single-float-p` operator, [101](../../../../ebony/middle/operators.lisp#L101)

## The kernel's: words as they are. An address is a word with its low bit off, so it's a fixnum, half as large. Nothing's checked. OFFSET is in bytes

- `(define-raw &rest list)` macro, [104](../../../../ebony/middle/operators.lisp#L104)
- `(%read kernel::%write 3 t-none e-writes)` raw, [105](../../../../ebony/middle/operators.lisp#L105): bytes, a multiple of 16, and a header's word less its low bit's: the object's address, all its words after the header 0
- `%digits-times` operator, [119](../../../../ebony/middle/operators.lisp#L119): 32-bit digits: a\*b+c+d, its low digit and its high one
- `%digits-divide` operator, [120](../../../../ebony/middle/operators.lisp#L120): high low divisor: quotient, remainder; high is less than divisor
- `%to-single` operator, [121](../../../../ebony/middle/operators.lisp#L121): FLOAT of any real, with a single to be like
- `%the-single` operator, [122](../../../../ebony/middle/operators.lisp#L122): what's declared to be one, looked at
- `%as-single` operator, [123](../../../../ebony/middle/operators.lisp#L123): known to be one
- `%single-op` operator, [124](../../../../ebony/middle/operators.lisp#L124): op (0 + 1 - 2 \* 3 /) of two singles: its bits, even of one that's too large
- `%round-single` operator, [125](../../../../ebony/middle/operators.lisp#L125)
- `%truncate-single` operator, [125](../../../../ebony/middle/operators.lisp#L125): a single to a whole number, the nearest (halves to the even one) or toward 0. It has to be a fixnum's size

doubles, by the address of their 8 bytes

- `%double-op` operator, [127](../../../../ebony/middle/operators.lisp#L127): op (0 + 1 - 2 \* 3 /), a, b, to: each the address of 8 bytes
- `%double-less` operator, [128](../../../../ebony/middle/operators.lisp#L128)
- `%double-same` operator, [128](../../../../ebony/middle/operators.lisp#L128)
- `%double-of` operator, [129](../../../../ebony/middle/operators.lisp#L129): fixnum, to
- `%double-fixnum` operator, [130](../../../../ebony/middle/operators.lisp#L130): from, toward 0
- `%double-from-single` operator, [131](../../../../ebony/middle/operators.lisp#L131): single's bits, to
- `%double-to-single` operator, [132](../../../../ebony/middle/operators.lisp#L132): from: a single's bits

## Tests that are other tests

- `(zerop forms)` rewrite, standard, [135](../../../../ebony/middle/operators.lisp#L135)
- `(plusp forms)` rewrite, standard, [136](../../../../ebony/middle/operators.lisp#L136)
- `(minusp forms)` rewrite, standard, [137](../../../../ebony/middle/operators.lisp#L137)
- `(endp forms)` rewrite, standard, [138](../../../../ebony/middle/operators.lisp#L138)

## The forms that come to operators of two arguments

- `(fold-left name forms)` function, [140](../../../../ebony/middle/operators.lisp#L140)
- `(+ forms)` rewrite, standard, [141](../../../../ebony/middle/operators.lisp#L141)
- `(* forms)` rewrite, standard, [142](../../../../ebony/middle/operators.lisp#L142)
- `(- forms)` rewrite, standard, [143](../../../../ebony/middle/operators.lisp#L143)
- `(/ forms)` rewrite, standard, [144](../../../../ebony/middle/operators.lisp#L144)
- `(float forms)` rewrite, standard, [145](../../../../ebony/middle/operators.lisp#L145)
- `(max forms)` rewrite, standard, [146](../../../../ebony/middle/operators.lisp#L146)
- `(min forms)` rewrite, standard, [147](../../../../ebony/middle/operators.lisp#L147)
- `(logand forms)` rewrite, standard, [148](../../../../ebony/middle/operators.lisp#L148)
- `(logior forms)` rewrite, standard, [149](../../../../ebony/middle/operators.lisp#L149)
- `(logxor forms)` rewrite, standard, [150](../../../../ebony/middle/operators.lisp#L150)

three in a row, as (\<= 0 X 9): each worked out once

- `(two-by-two name forms)` function, [152](../../../../ebony/middle/operators.lisp#L152)
- `(< forms)` rewrite, standard, [153](../../../../ebony/middle/operators.lisp#L153)
- `(> forms)` rewrite, standard, [154](../../../../ebony/middle/operators.lisp#L154)
- `(<= forms)` rewrite, standard, [155](../../../../ebony/middle/operators.lisp#L155)
- `(>= forms)` rewrite, standard, [156](../../../../ebony/middle/operators.lisp#L156)

TYPEP of a type that's written there, if there's a test for it

- `(type-test-form x type)` function, [158](../../../../ebony/middle/operators.lisp#L158): X: a variable or a constant. A type made with DEFTYPE is looked through as it's then
- `(typep forms)` rewrite, standard, [166](../../../../ebony/middle/operators.lisp#L166)
- `(/= forms)` rewrite, standard, [172](../../../../ebony/middle/operators.lisp#L172)
- `(atom forms)` rewrite, standard, [173](../../../../ebony/middle/operators.lisp#L173)
- `(first forms)` rewrite, standard, [174](../../../../ebony/middle/operators.lisp#L174)
- `(rest forms)` rewrite, standard, [175](../../../../ebony/middle/operators.lisp#L175)
- `(second forms)` rewrite, standard, [176](../../../../ebony/middle/operators.lisp#L176)
- `(third forms)` rewrite, standard, [177](../../../../ebony/middle/operators.lisp#L177)
- `(cadr forms)` rewrite, standard, [178](../../../../ebony/middle/operators.lisp#L178)
- `(cddr forms)` rewrite, standard, [179](../../../../ebony/middle/operators.lisp#L179)
- `(caar forms)` rewrite, standard, [180](../../../../ebony/middle/operators.lisp#L180)
- `(cdar forms)` rewrite, standard, [181](../../../../ebony/middle/operators.lisp#L181)
