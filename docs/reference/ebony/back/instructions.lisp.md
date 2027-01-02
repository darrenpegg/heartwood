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

A string's character: its address, by its kind, is in 16 as NARROW or WIDE goes on, and what's read or written is 11 further

- `(character-place string index rs ri slow kind narrow wide)` function, [162](../../../../ebony/back/instructions.lisp#L162): KIND: a register for it, 16 or 17
- `(do-char step s i)` function, [171](../../../../ebony/back/instructions.lisp#L171)
- `char` code, standard, [176](../../../../ebony/back/instructions.lisp#L176)
- `schar` code, standard, [177](../../../../ebony/back/instructions.lisp#L177)
- `set-char` code, [178](../../../../ebony/back/instructions.lisp#L178)
- `char-code` code, standard, [186](../../../../ebony/back/instructions.lisp#L186)

## The kernel's

- `(offset-of step base offset use)` function, [192](../../../../ebony/back/instructions.lisp#L192): USE is given a register and a constant offset. STEP's data: NIL, or (c . k): OFFSET counts 2^k bytes each, and c more
- `(define-reads &rest list)` macro, [196](../../../../ebony/back/instructions.lisp#L196)
- `(%read kernel::%read-8 ldr-8 (lsl-i 16 16 1))` reads, [197](../../../../ebony/back/instructions.lisp#L197)
- `%sized` code, [198](../../../../ebony/back/instructions.lisp#L198)
- `%write` code, [201](../../../../ebony/back/instructions.lisp#L201)
- `(swap-words old new base offset)` function, [202](../../../../ebony/back/instructions.lisp#L202): CASAL
- `%swap-raw` code, [204](../../../../ebony/back/instructions.lisp#L204): no card: the GC's
- `%swap` code, [205](../../../../ebony/back/instructions.lisp#L205)
- `%poll` code, [208](../../../../ebony/back/instructions.lisp#L208)
- `%write-raw` code, [209](../../../../ebony/back/instructions.lisp#L209)
- `(define-writes &rest list)` macro, [210](../../../../ebony/back/instructions.lisp#L210)
- `(%write-8 kernel::%write-16 str-16)` writes, [211](../../../../ebony/back/instructions.lisp#L211)
- `(define-simple &rest list)` macro, [212](../../../../ebony/back/instructions.lisp#L212): (name (register ...) instructions): the value left in 16
- `(%tag kernel::%address (x) (without-low-bits 16 x 4))` simple, [214](../../../../ebony/back/instructions.lisp#L214)
- `%set-thread` code, [228](../../../../ebony/back/instructions.lisp#L228)
- `%room-at` code, [229](../../../../ebony/back/instructions.lisp#L229)
- `%<` code, [230](../../../../ebony/back/instructions.lisp#L230)
- `%u<` code, [231](../../../../ebony/back/instructions.lisp#L231)
- `%allocate` code, [232](../../../../ebony/back/instructions.lisp#L232)
- `%leave-by` code, [234](../../../../ebony/back/instructions.lisp#L234): out of the function whose frame that is, by calling F in its place
- `%land` code, [236](../../../../ebony/back/instructions.lisp#L236)
- `%return-list` code, [239](../../../../ebony/back/instructions.lisp#L239): out of this function, with those values
- `(spread-few)` function, [241](../../../../ebony/back/instructions.lisp#L241): the values in the list in 9 as a call gives them back: 0-7, their number in 8, and in 9 the rest. Changes 17

32-bit digits, each a fixnum from 0 up

- `(two-values step low high)` function, [246](../../../../ebony/back/instructions.lisp#L246): in registers of their own
- `(give-to step from)` function, [248](../../../../ebony/back/instructions.lisp#L248)
- `%digits-times` code, [249](../../../../ebony/back/instructions.lisp#L249)
- `%digits-divide` code, [253](../../../../ebony/back/instructions.lisp#L253)

doubles

- `%double-op` code, [257](../../../../ebony/back/instructions.lisp#L257)
- `%double-less` code, [259](../../../../ebony/back/instructions.lisp#L259)
- `%double-same` code, [260](../../../../ebony/back/instructions.lisp#L260)
- `%double-of` code, [261](../../../../ebony/back/instructions.lisp#L261)
- `%double-from-single` code, [262](../../../../ebony/back/instructions.lisp#L262)

## What's held as it is (raw.lisp). A float register is given by its number; IN-FLOAT and IN-WORD take a value out of an object if that's what there is

- `(in-float step scratch)` function, [264](../../../../ebony/back/instructions.lisp#L264): the float register it's in: its own, or SCRATCH. May change 16
- `(float-target step)` function, [270](../../../../ebony/back/instructions.lisp#L270)
- `(float-made step r)` function, [271](../../../../ebony/back/instructions.lisp#L271)
- `(in-word step scratch)` function, [273](../../../../ebony/back/instructions.lisp#L273): the register that has its 64 bits. SCRATCH: 16, 17, or NIL for any that's free
- `(word-target step)` function, [277](../../../../ebony/back/instructions.lisp#L277): where 64 bits should be made: written last
- `(word-made step r)` function, [278](../../../../ebony/back/instructions.lisp#L278)
- `(fixnums-p step)` function, [279](../../../../ebony/back/instructions.lisp#L279): all of it as objects: then fixnums' own instructions do
- `(small-word step limit)` function, [280](../../../../ebony/back/instructions.lisp#L280)
- `(word-sum step a b sign)` function, [281](../../../../ebony/back/instructions.lisp#L281)
- `(word-product step a b)` function, [288](../../../../ebony/back/instructions.lisp#L288)
- `(low-ones step)` function, [289](../../../../ebony/back/instructions.lisp#L289): how many ones it is
- `(word-bits step a b f name)` function, [290](../../../../ebony/back/instructions.lisp#L290)
- `(held-step step)` function, [295](../../../../ebony/back/instructions.lisp#L295): an operator that's for objects too, by its MODE
- `(range-checks r low high tagged bad)` function, [306](../../../../ebony/back/instructions.lisp#L306): to BAD if what's in R isn't in that range: 64 bits or, TAGGED, a fixnum's word. Changes 17
- `(word-in-range step r low high)` function, [309](../../../../ebony/back/instructions.lisp#L309): an error, given the two halves, if it's not
- `(held-arithmetic step n a b checked)` function, [314](../../../../ebony/back/instructions.lisp#L314): CHECKED: as Lisp has it, where what's too large is an error
- `(held-test step true false)` function, [329](../../../../ebony/back/instructions.lisp#L329)
- `(define-held-code &rest list)` macro, [335](../../../../ebony/back/instructions.lisp#L335): (name (argument ...) form ...): the last gives the register its double, or :WORD and the one its 64 bits, are in
- `(%d+ kernel::%d- (a b) (held-arithmetic step 1 a b nil))` held code, [337](../../../../ebony/back/instructions.lisp#L337)
- `%d<` code, [357](../../../../ebony/back/instructions.lisp#L357)
- `%d=` code, [358](../../../../ebony/back/instructions.lisp#L358)
- `%u64<` code, [359](../../../../ebony/back/instructions.lisp#L359)
- `double-float-p` code, [360](../../../../ebony/back/instructions.lisp#L360)
- `%the-double` code, [361](../../../../ebony/back/instructions.lisp#L361)
- `%the-range` code, [363](../../../../ebony/back/instructions.lisp#L363)
- `ash` code, standard, [367](../../../../ebony/back/instructions.lisp#L367)
- `(word-shift step a n by-number by)` function, [384](../../../../ebony/back/instructions.lisp#L384): every machine's shifts take 6 bits of how far
- `(word-division step a b signed rest)` function, [388](../../../../ebony/back/instructions.lisp#L388)

and to objects and back

- `%box-double` code, [396](../../../../ebony/back/instructions.lisp#L396)
- `%box-word` code, [404](../../../../ebony/back/instructions.lisp#L404): a fixnum, or an integer made from its halves
- `%to-double` code, [410](../../../../ebony/back/instructions.lisp#L410)
- `%rational-double` code, [411](../../../../ebony/back/instructions.lisp#L411): a fixnum here, others by the function
- `%unbox-double` code, [416](../../../../ebony/back/instructions.lisp#L416)
- `%to-word` code, [417](../../../../ebony/back/instructions.lisp#L417): the lowest 64 bits of any integer. A large one's are put in the thread's block, by a function that gives that place
