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

A sum that's declared a fixnum is one if it's made in place: only what the function gives is looked at (ONE-CHECK)

- `(with-slow-sum step symbol registers fast)` function, [87](../../../../ebony/back/instructions.lisp#L87)
- `(one-check function)` function, [92](../../../../ebony/back/instructions.lisp#L92)
- `(power-of-2 step)` function, [110](../../../../ebony/back/instructions.lisp#L110): K if it's the constant 2^K, more than 1 and not large
- `+` code, standard, [112](../../../../ebony/back/instructions.lisp#L112)
- `-` code, standard, [116](../../../../ebony/back/instructions.lisp#L116)
- `1+` code, standard, [119](../../../../ebony/back/instructions.lisp#L119)
- `1-` code, standard, [120](../../../../ebony/back/instructions.lisp#L120)
- `(constant-1)` function, [121](../../../../ebony/back/instructions.lisp#L121)
- `*` code, standard, [122](../../../../ebony/back/instructions.lisp#L122)
- `(logical step a b symbol plain)` function, [136](../../../../ebony/back/instructions.lisp#L136)
- `logand` code, standard, [138](../../../../ebony/back/instructions.lisp#L138)
- `logior` code, standard, [139](../../../../ebony/back/instructions.lisp#L139)
- `logxor` code, standard, [140](../../../../ebony/back/instructions.lisp#L140)
- `(compare step a b true false condition symbol)` function, [141](../../../../ebony/back/instructions.lisp#L141)
- `=` code, standard, [151](../../../../ebony/back/instructions.lisp#L151)
- `<` code, standard, [152](../../../../ebony/back/instructions.lisp#L152)
- `>` code, standard, [153](../../../../ebony/back/instructions.lisp#L153)

## Tests

- `eq` code, standard, [156](../../../../ebony/back/instructions.lisp#L156)
- `t-by-word` constant, [159](../../../../ebony/back/instructions.lisp#L159): EQL when they're EQ
- `eql` code, standard, [160](../../../../ebony/back/instructions.lisp#L160)
- `(tag-test r tag true false)` function, [167](../../../../ebony/back/instructions.lisp#L167)
- `(kind-test r true false test)` function, [168](../../../../ebony/back/instructions.lisp#L168)
- `consp` code, standard, [169](../../../../ebony/back/instructions.lisp#L169)
- `listp` code, standard, [170](../../../../ebony/back/instructions.lisp#L170)
- `%laid` code, [171](../../../../ebony/back/instructions.lisp#L171)
- `functionp` code, standard, [173](../../../../ebony/back/instructions.lisp#L173)
- `characterp` code, standard, [174](../../../../ebony/back/instructions.lisp#L174)
- `fixnump` code, [175](../../../../ebony/back/instructions.lisp#L175)
- `single-float-p` code, [176](../../../../ebony/back/instructions.lisp#L176)
- `symbolp` code, standard, [177](../../../../ebony/back/instructions.lisp#L177)
- `stringp` code, standard, [178](../../../../ebony/back/instructions.lisp#L178): an array with a header may be one too: a function tells

## Arrays: a vector of objects, or a string of 8-bit characters, by a fixnum that's inside it. The rest by a function

- `(element-place array index ra ri slow)` function, [184](../../../../ebony/back/instructions.lisp#L184): + word\*4: 8 for each 1
- `(do-aref step a i symbol)` function, [190](../../../../ebony/back/instructions.lisp#L190)
- `aref` code, standard, [194](../../../../ebony/back/instructions.lisp#L194)
- `svref` code, standard, [195](../../../../ebony/back/instructions.lisp#L195)
- `set-aref` code, [196](../../../../ebony/back/instructions.lisp#L196)

A string's character: its address, by its kind, is in 16 as NARROW or WIDE goes on, and what's read or written is 11 further

- `(character-place string index rs ri slow kind narrow wide)` function, [201](../../../../ebony/back/instructions.lisp#L201): KIND: a register for it, 16 or 17
- `(do-char step s i)` function, [210](../../../../ebony/back/instructions.lisp#L210)
- `char` code, standard, [215](../../../../ebony/back/instructions.lisp#L215)
- `schar` code, standard, [216](../../../../ebony/back/instructions.lisp#L216)
- `set-char` code, [217](../../../../ebony/back/instructions.lisp#L217)
- `char-code` code, standard, [225](../../../../ebony/back/instructions.lisp#L225)

## The kernel's

- `(offset-of step base offset use)` function, [231](../../../../ebony/back/instructions.lisp#L231): USE is given a register and a constant offset. STEP's data: NIL, or (c . k): OFFSET counts 2^k bytes each, and c more
- `(define-reads &rest list)` macro, [235](../../../../ebony/back/instructions.lisp#L235)
- `(%read kernel::%read-8 ldr-8 (lsl-i 16 16 1))` reads, [236](../../../../ebony/back/instructions.lisp#L236)
- `%sized` code, [237](../../../../ebony/back/instructions.lisp#L237)
- `%write` code, [240](../../../../ebony/back/instructions.lisp#L240)
- `(swap-words old new base offset)` function, [241](../../../../ebony/back/instructions.lisp#L241): CASAL
- `%swap-raw` code, [243](../../../../ebony/back/instructions.lisp#L243): no card: the GC's
- `%swap` code, [244](../../../../ebony/back/instructions.lisp#L244)
- `%poll` code, [247](../../../../ebony/back/instructions.lisp#L247)
- `%write-raw` code, [248](../../../../ebony/back/instructions.lisp#L248)
- `%write-release` code, [249](../../../../ebony/back/instructions.lisp#L249): no card: what isn't an object. What was written before is seen by whoever sees it: a lock given back
- `(define-writes &rest list)` macro, [250](../../../../ebony/back/instructions.lisp#L250)
- `(%write-8 kernel::%write-16 str-16)` writes, [251](../../../../ebony/back/instructions.lisp#L251)
- `(define-simple &rest list)` macro, [252](../../../../ebony/back/instructions.lisp#L252): (name (register ...) instructions): the value left in 16
- `(%tag kernel::%address (x) (without-low-bits 16 x 4))` simple, [254](../../../../ebony/back/instructions.lisp#L254)

With a constant, it's in the instruction

- `%+` code, [268](../../../../ebony/back/instructions.lisp#L268)
- `%-` code, [271](../../../../ebony/back/instructions.lisp#L271)
- `(constant-shift n)` function, [273](../../../../ebony/back/instructions.lisp#L273)
- `(define-shifts &rest list)` macro, [274](../../../../ebony/back/instructions.lisp#L274): (name by-a-constant by-a-register whether the lowest bit may be left set)
- `(%lsl kernel::%lsr lsr-i lsr t)` shifts, [277](../../../../ebony/back/instructions.lisp#L277)
- `(thread-offset offset)` function, [278](../../../../ebony/back/instructions.lisp#L278): a word of the thread's block
- `%thread` code, [279](../../../../ebony/back/instructions.lisp#L279)
- `%set-thread` code, [280](../../../../ebony/back/instructions.lisp#L280)
- `%room-at` code, [281](../../../../ebony/back/instructions.lisp#L281)
- `%<` code, [282](../../../../ebony/back/instructions.lisp#L282)
- `%u<` code, [283](../../../../ebony/back/instructions.lisp#L283)
- `%allocate` code, [284](../../../../ebony/back/instructions.lisp#L284)
- `%leave-by` code, [286](../../../../ebony/back/instructions.lisp#L286): out of the function whose frame that is, by calling F in its place
- `%land` code, [288](../../../../ebony/back/instructions.lisp#L288)
- `%return-list` code, [291](../../../../ebony/back/instructions.lisp#L291): out of this function, with those values
- `(spread-few)` function, [293](../../../../ebony/back/instructions.lisp#L293): the values in the list in 9 as a call gives them back: 0-7, their number in 8, and in 9 the rest. Changes 17

32-bit digits, each a fixnum from 0 up

- `(two-values step low high)` function, [298](../../../../ebony/back/instructions.lisp#L298): in registers of their own
- `(give-to step from)` function, [300](../../../../ebony/back/instructions.lisp#L300)
- `%digits-times` code, [301](../../../../ebony/back/instructions.lisp#L301)
- `%digits-divide` code, [305](../../../../ebony/back/instructions.lisp#L305)

doubles

- `%double-op` code, [309](../../../../ebony/back/instructions.lisp#L309)
- `%double-less` code, [311](../../../../ebony/back/instructions.lisp#L311)
- `%double-same` code, [312](../../../../ebony/back/instructions.lisp#L312)
- `%double-of` code, [313](../../../../ebony/back/instructions.lisp#L313)
- `%double-from-single` code, [314](../../../../ebony/back/instructions.lisp#L314)

## What's held as it is (raw.lisp). A float register is given by its number; IN-FLOAT and IN-WORD take a value out of an object if that's what there is

- `(in-float step scratch)` function, [316](../../../../ebony/back/instructions.lisp#L316): the float register it's in: its own, or SCRATCH. May change 16
- `(float-target step)` function, [322](../../../../ebony/back/instructions.lisp#L322)
- `(float-made step r)` function, [323](../../../../ebony/back/instructions.lisp#L323)
- `(in-word step scratch)` function, [325](../../../../ebony/back/instructions.lisp#L325): the register that has its 64 bits. SCRATCH: 16, 17, or NIL for any that's free
- `(word-target step)` function, [329](../../../../ebony/back/instructions.lisp#L329): where 64 bits should be made: written last
- `(word-made step r)` function, [330](../../../../ebony/back/instructions.lisp#L330)
- `(fixnums-p step)` function, [331](../../../../ebony/back/instructions.lisp#L331): all of it as objects: then fixnums' own instructions do
- `(small-word step limit)` function, [332](../../../../ebony/back/instructions.lisp#L332)
- `(word-sum step a b sign)` function, [333](../../../../ebony/back/instructions.lisp#L333)
- `(word-product step a b)` function, [340](../../../../ebony/back/instructions.lisp#L340)
- `(low-ones step)` function, [341](../../../../ebony/back/instructions.lisp#L341): how many ones it is
- `(word-bits step a b f name)` function, [342](../../../../ebony/back/instructions.lisp#L342)
- `(held-step step)` function, [347](../../../../ebony/back/instructions.lisp#L347): an operator that's for objects too, by its MODE
- `(range-checks r low high tagged bad)` function, [358](../../../../ebony/back/instructions.lisp#L358): to BAD if what's in R isn't in that range: 64 bits or, TAGGED, a fixnum's word. Changes 17
- `(word-in-range step r low high)` function, [361](../../../../ebony/back/instructions.lisp#L361): an error, given the two halves, if it's not
- `(held-arithmetic step n a b checked)` function, [366](../../../../ebony/back/instructions.lisp#L366): CHECKED: as Lisp has it, where what's too large is an error
- `(held-test step true false)` function, [381](../../../../ebony/back/instructions.lisp#L381)
- `(define-held-code &rest list)` macro, [387](../../../../ebony/back/instructions.lisp#L387): (name (argument ...) form ...): the last gives the register its double, or :WORD and the one its 64 bits, are in
- `(%d+ kernel::%d- (a b) (held-arithmetic step 1 a b nil))` held code, [389](../../../../ebony/back/instructions.lisp#L389)
- `%d<` code, [409](../../../../ebony/back/instructions.lisp#L409)
- `%d=` code, [410](../../../../ebony/back/instructions.lisp#L410)
- `%u64<` code, [411](../../../../ebony/back/instructions.lisp#L411)
- `double-float-p` code, [412](../../../../ebony/back/instructions.lisp#L412)
- `%the-double` code, [413](../../../../ebony/back/instructions.lisp#L413)
- `%the-range` code, [415](../../../../ebony/back/instructions.lisp#L415)
- `ash` code, standard, [419](../../../../ebony/back/instructions.lisp#L419)
- `(word-shift step a n by-number by)` function, [436](../../../../ebony/back/instructions.lisp#L436): every machine's shifts take 6 bits of how far
- `(word-division step a b signed rest)` function, [440](../../../../ebony/back/instructions.lisp#L440)

and to objects and back

- `%box-double` code, [448](../../../../ebony/back/instructions.lisp#L448)
- `%box-word` code, [456](../../../../ebony/back/instructions.lisp#L456): a fixnum, or an integer made from its halves
- `%to-double` code, [462](../../../../ebony/back/instructions.lisp#L462)
- `%rational-double` code, [463](../../../../ebony/back/instructions.lisp#L463): a fixnum here, others by the function
- `%unbox-double` code, [468](../../../../ebony/back/instructions.lisp#L468)
- `%to-word` code, [469](../../../../ebony/back/instructions.lisp#L469): the lowest 64 bits of any integer. A large one's are put in the thread's block, by a function that gives that place
