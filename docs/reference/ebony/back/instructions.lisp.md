---
title: ebony/back/instructions.lisp
about: The code for each operator.
kind: reference
package: EBONY
files: ebony/back/instructions.lisp
---

# ebony/back/instructions.lisp

Written by the system from the source; don't change it here.

The code for each operator. A kind says what it does to registers (allocate.lisp): :plain nothing, :slow may call if its arguments aren't the usual ones, :retry may call for room
and is then done again; :test and :slow-test go to one of two labels

- `(define-code name kind arguments &body body)` macro, [6](../../../../ebony/back/instructions.lisp#L6)
- `(give register)` macro, [8](../../../../ebony/back/instructions.lisp#L8)
- `(is step type)` function, [9](../../../../ebony/back/instructions.lisp#L9)
- `t-in-the-word` constant, [10](../../../../ebony/back/instructions.lisp#L10)

Where an object is stored its card is marked, for the GC to look there. 26 is where the cards are, less the heap's start

- `(small-constant step)` function, [12](../../../../ebony/back/instructions.lisp#L12): a fixnum that fits in an instruction: its word, or NIL

Storing an object where another thread may find it: what was written before, its own words among that, is to be seen by whoever sees it. So a store with release

- `(store-object value rv r offset)` function, [16](../../../../ebony/back/instructions.lisp#L16): RV into R + OFFSET, and the card marked. Changes 17

## Lists

- `(list-word step x offset)` function, [21](../../../../ebony/back/instructions.lisp#L21)
- `car` code, standard, [24](../../../../ebony/back/instructions.lisp#L24)
- `cdr` code, standard, [25](../../../../ebony/back/instructions.lisp#L25)
- `box-value` code, [26](../../../../ebony/back/instructions.lisp#L26)
- `set-box` code, [27](../../../../ebony/back/instructions.lisp#L27)
- `(store-list-word step x v offset)` function, [28](../../../../ebony/back/instructions.lisp#L28)
- `rplaca` code, standard, [33](../../../../ebony/back/instructions.lisp#L33)
- `rplacd` code, standard, [34](../../../../ebony/back/instructions.lisp#L34)
- `cons` code, standard, [35](../../../../ebony/back/instructions.lisp#L35)

## Arithmetic: fixnums here, and singles when it's known they are; everything else by a function

- `(as-single step)` function, [46](../../../../ebony/back/instructions.lisp#L46): what a constant whole number is as one, if exactly; or the single itself. Or NIL
- `(singles-p a b &optional exact)` function, [48](../../../../ebony/back/instructions.lisp#L48): do they come together as singles? EXACT: compared, a fixnum is as large as it is, not as a single has it
- `(put-single s step r)` function, [50](../../../../ebony/back/instructions.lisp#L50): STEP's value, which is in R, in the float register S. Changes 16
- `(single-to-word s)` function, [54](../../../../ebony/back/instructions.lisp#L54)
- `(single-arithmetic step a b symbol op)` function, [55](../../../../ebony/back/instructions.lisp#L55): too large a value is for the function to complain about
- `(compare-singles a b true false condition)` function, [60](../../../../ebony/back/instructions.lisp#L60)
- `/` code, standard, [62](../../../../ebony/back/instructions.lisp#L62)
- `%to-single` code, [65](../../../../ebony/back/instructions.lisp#L65)
- `%as-single` code, [71](../../../../ebony/back/instructions.lisp#L71)
- `%the-single` code, [72](../../../../ebony/back/instructions.lisp#L72)
- `%single-op` code, [74](../../../../ebony/back/instructions.lisp#L74)
- `(need-fixnums a b ra rb slow)` function, [76](../../../../ebony/back/instructions.lisp#L76): to SLOW unless both are
- `(arithmetic step a b symbol fast)` function, [80](../../../../ebony/back/instructions.lisp#L80): FAST is given the registers, or (:n word) for the second, and the label
- `(may-overflow-p step)` function, [85](../../../../ebony/back/instructions.lisp#L85)
- `+` code, standard, [86](../../../../ebony/back/instructions.lisp#L86)
- `-` code, standard, [90](../../../../ebony/back/instructions.lisp#L90)
- `1+` code, standard, [93](../../../../ebony/back/instructions.lisp#L93)
- `1-` code, standard, [94](../../../../ebony/back/instructions.lisp#L94)
- `(constant-1)` function, [95](../../../../ebony/back/instructions.lisp#L95)
- `*` code, standard, [96](../../../../ebony/back/instructions.lisp#L96)
- `(logical step a b symbol plain)` function, [102](../../../../ebony/back/instructions.lisp#L102)
- `logand` code, standard, [104](../../../../ebony/back/instructions.lisp#L104)
- `logior` code, standard, [105](../../../../ebony/back/instructions.lisp#L105)
- `logxor` code, standard, [106](../../../../ebony/back/instructions.lisp#L106)
- `(compare step a b true false condition symbol)` function, [107](../../../../ebony/back/instructions.lisp#L107)
- `=` code, standard, [114](../../../../ebony/back/instructions.lisp#L114)
- `<` code, standard, [115](../../../../ebony/back/instructions.lisp#L115)
- `>` code, standard, [116](../../../../ebony/back/instructions.lisp#L116)

## Tests

- `eq` code, standard, [119](../../../../ebony/back/instructions.lisp#L119)
- `t-by-word` constant, [122](../../../../ebony/back/instructions.lisp#L122): EQL when they're EQ
- `eql` code, standard, [123](../../../../ebony/back/instructions.lisp#L123)
- `(tag-test r tag true false)` function, [130](../../../../ebony/back/instructions.lisp#L130)
- `(kind-test r true false test)` function, [131](../../../../ebony/back/instructions.lisp#L131)
- `consp` code, standard, [132](../../../../ebony/back/instructions.lisp#L132)
- `listp` code, standard, [133](../../../../ebony/back/instructions.lisp#L133)
- `functionp` code, standard, [134](../../../../ebony/back/instructions.lisp#L134)
- `characterp` code, standard, [135](../../../../ebony/back/instructions.lisp#L135)
- `fixnump` code, [136](../../../../ebony/back/instructions.lisp#L136)
- `single-float-p` code, [137](../../../../ebony/back/instructions.lisp#L137)
- `symbolp` code, standard, [138](../../../../ebony/back/instructions.lisp#L138)
- `stringp` code, standard, [139](../../../../ebony/back/instructions.lisp#L139): an array with a header may be one too: a function tells

## Arrays: a vector of objects, or a string of 8-bit characters, by a fixnum that's inside it. The rest by a function

- `(element-place array index ra ri slow)` function, [145](../../../../ebony/back/instructions.lisp#L145): + word\*4: 8 for each 1
- `(do-aref step a i symbol)` function, [151](../../../../ebony/back/instructions.lisp#L151)
- `aref` code, standard, [155](../../../../ebony/back/instructions.lisp#L155)
- `svref` code, standard, [156](../../../../ebony/back/instructions.lisp#L156)
- `set-aref` code, [157](../../../../ebony/back/instructions.lisp#L157)

## The kernel's

- `(offset-of base offset use)` function, [162](../../../../ebony/back/instructions.lisp#L162): USE is given a register and a constant offset
- `(define-reads &rest list)` macro, [165](../../../../ebony/back/instructions.lisp#L165)
- `(%read kernel::%read-8 ldr-8 (lsl-i 16 16 1))` reads, [166](../../../../ebony/back/instructions.lisp#L166)
- `%write` code, [167](../../../../ebony/back/instructions.lisp#L167)
- `(swap-words old new base offset)` function, [168](../../../../ebony/back/instructions.lisp#L168): CASAL
- `%swap-raw` code, [170](../../../../ebony/back/instructions.lisp#L170): no card: the GC's
- `%swap` code, [171](../../../../ebony/back/instructions.lisp#L171)
- `%poll` code, [174](../../../../ebony/back/instructions.lisp#L174)
- `%write-raw` code, [175](../../../../ebony/back/instructions.lisp#L175)
- `(define-writes &rest list)` macro, [176](../../../../ebony/back/instructions.lisp#L176)
- `(%write-8 kernel::%write-16 str-16)` writes, [177](../../../../ebony/back/instructions.lisp#L177)
- `(define-simple &rest list)` macro, [178](../../../../ebony/back/instructions.lisp#L178): (name (register ...) instructions): the value left in 16
- `(%tag kernel::%address (x) (without-low-bits 16 x 4))` simple, [180](../../../../ebony/back/instructions.lisp#L180)
- `%set-thread` code, [194](../../../../ebony/back/instructions.lisp#L194)
- `%room-at` code, [195](../../../../ebony/back/instructions.lisp#L195)
- `%<` code, [196](../../../../ebony/back/instructions.lisp#L196)
- `%u<` code, [197](../../../../ebony/back/instructions.lisp#L197)
- `%allocate` code, [198](../../../../ebony/back/instructions.lisp#L198)
- `%leave-by` code, [200](../../../../ebony/back/instructions.lisp#L200): out of the function whose frame that is, by calling F in its place
- `%land` code, [202](../../../../ebony/back/instructions.lisp#L202)
- `%return-list` code, [205](../../../../ebony/back/instructions.lisp#L205): out of this function, with those values
- `(spread-few)` function, [207](../../../../ebony/back/instructions.lisp#L207): the values in the list in 9 as a call gives them back: 0-7, their number in 8, and in 9 the rest. Changes 17

32-bit digits, each a fixnum from 0 up

- `(two-values step low high)` function, [212](../../../../ebony/back/instructions.lisp#L212): in registers of their own
- `(give-to step from)` function, [214](../../../../ebony/back/instructions.lisp#L214)
- `%digits-times` code, [215](../../../../ebony/back/instructions.lisp#L215)
- `%digits-divide` code, [219](../../../../ebony/back/instructions.lisp#L219)

doubles

- `%double-op` code, [223](../../../../ebony/back/instructions.lisp#L223)
- `%double-less` code, [225](../../../../ebony/back/instructions.lisp#L225)
- `%double-same` code, [226](../../../../ebony/back/instructions.lisp#L226)
- `%double-of` code, [227](../../../../ebony/back/instructions.lisp#L227)
- `%double-from-single` code, [228](../../../../ebony/back/instructions.lisp#L228)
