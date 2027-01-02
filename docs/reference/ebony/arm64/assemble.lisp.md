---
title: ebony/arm64/assemble.lisp
about: arm64's instructions, each a number of 32 bits, into *CODE*.
kind: reference
package: EBONY
files: ebony/arm64/assemble.lisp
---

# ebony/arm64/assemble.lisp

Written by the system from the source; don't change it here.

arm64's instructions, each a number of 32 bits, into \*CODE\*. Written from Arm's architecture reference manual. 31 is the zero register or sp, as the instruction has it

- `*code*` variable, [5](../../../../ebony/arm64/assemble.lisp#L5): at first `(make-array 4096)`. \*AT\* counts instructions
- `(put word)` function, [6](../../../../ebony/arm64/assemble.lisp#L6)
- `label` structure, [10](../../../../ebony/arm64/assemble.lisp#L10): with at, waits
- `(aim from to kind)` function, [11](../../../../ebony/arm64/assemble.lisp#L11): ADR: 4 bytes an instruction, so its two low bits are 0
- `(place-label label)` function, [17](../../../../ebony/arm64/assemble.lisp#L17)
- `(put-to word label kind)` function, [18](../../../../ebony/arm64/assemble.lisp#L18)
- `c-eq` constant, [21](../../../../ebony/arm64/assemble.lisp#L21): at first `0`
- `c-ne` constant, [21](../../../../ebony/arm64/assemble.lisp#L21): at first `1`
- `c-hs` constant, [21](../../../../ebony/arm64/assemble.lisp#L21): at first `2`
- `c-lo` constant, [21](../../../../ebony/arm64/assemble.lisp#L21): at first `3`
- `c-mi` constant, [21](../../../../ebony/arm64/assemble.lisp#L21): at first `4`
- `c-pl` constant, [21](../../../../ebony/arm64/assemble.lisp#L21): at first `5`
- `c-vs` constant, [21](../../../../ebony/arm64/assemble.lisp#L21): at first `6`
- `c-vc` constant, [21](../../../../ebony/arm64/assemble.lisp#L21): at first `7`
- `c-hi` constant, [22](../../../../ebony/arm64/assemble.lisp#L22): at first `8`
- `c-ls` constant, [22](../../../../ebony/arm64/assemble.lisp#L22): at first `9`
- `c-ge` constant, [22](../../../../ebony/arm64/assemble.lisp#L22): at first `10`
- `c-lt` constant, [22](../../../../ebony/arm64/assemble.lisp#L22): at first `11`
- `c-gt` constant, [22](../../../../ebony/arm64/assemble.lisp#L22): at first `12`
- `c-le` constant, [22](../../../../ebony/arm64/assemble.lisp#L22): at first `13`
- `(opposite c)` function, [23](../../../../ebony/arm64/assemble.lisp#L23)
- `(b label)` function, [24](../../../../ebony/arm64/assemble.lisp#L24)
- `(b-if c label)` function, [25](../../../../ebony/arm64/assemble.lisp#L25)
- `(cbz r label)` function, [26](../../../../ebony/arm64/assemble.lisp#L26)
- `(cbnz r label)` function, [27](../../../../ebony/arm64/assemble.lisp#L27)
- `(adr d label)` function, [28](../../../../ebony/arm64/assemble.lisp#L28)
- `(br r)` function, [29](../../../../ebony/arm64/assemble.lisp#L29)
- `(blr r)` function, [30](../../../../ebony/arm64/assemble.lisp#L30)
- `(ret)` function, [31](../../../../ebony/arm64/assemble.lisp#L31)
- `(brk n)` function, [32](../../../../ebony/arm64/assemble.lisp#L32)
- `(three op d n m)` function, [34](../../../../ebony/arm64/assemble.lisp#L34)
- `(define-threes &rest list)` macro, [35](../../../../ebony/arm64/assemble.lisp#L35)
- `(add sub #xcb000000)` threes, [36](../../../../ebony/arm64/assemble.lisp#L36): the word at n + m
- `(add-shifted d n m k)` function, [39](../../../../ebony/arm64/assemble.lisp#L39): n + m \* 2^k, K from -1 to 2
- `(add-half d n m)` function, [40](../../../../ebony/arm64/assemble.lisp#L40): n + m/2: M a number of bytes as a fixnum
- `(msub d n m a)` function, [41](../../../../ebony/arm64/assemble.lisp#L41): a - n\*m
- `(madd d n m a)` function, [42](../../../../ebony/arm64/assemble.lisp#L42)
- `(mov d m)` function, [43](../../../../ebony/arm64/assemble.lisp#L43)
- `(cmp n m)` function, [44](../../../../ebony/arm64/assemble.lisp#L44)
- `(cmp-sp m)` function, [45](../../../../ebony/arm64/assemble.lisp#L45): sp with m
- `(cset d c)` function, [46](../../../../ebony/arm64/assemble.lisp#L46)
- `(csel d n m c)` function, [47](../../../../ebony/arm64/assemble.lisp#L47)
- `(small-p n)` function, [48](../../../../ebony/arm64/assemble.lisp#L48)
- `(immediate op d n i)` function, [49](../../../../ebony/arm64/assemble.lisp#L49)
- `(add-i d n i)` function, [50](../../../../ebony/arm64/assemble.lisp#L50): any size: in two, or through x17
- `(mov-sp d n)` function, [54](../../../../ebony/arm64/assemble.lisp#L54): where either is sp
- `(adds-i d n i)` function, [55](../../../../ebony/arm64/assemble.lisp#L55)
- `(subs-i d n i)` function, [56](../../../../ebony/arm64/assemble.lisp#L56)
- `(cmp-i n i)` function, [57](../../../../ebony/arm64/assemble.lisp#L57)
- `(field op d n r s)` function, [58](../../../../ebony/arm64/assemble.lisp#L58)
- `(lsl-i d n by)` function, [59](../../../../ebony/arm64/assemble.lisp#L59)
- `(lsr-i d n by)` function, [60](../../../../ebony/arm64/assemble.lisp#L60)
- `(asr-i d n by)` function, [61](../../../../ebony/arm64/assemble.lisp#L61)
- `(bits d n low width)` function, [62](../../../../ebony/arm64/assemble.lisp#L62): unsigned
- `(low-bits d n width)` function, [63](../../../../ebony/arm64/assemble.lisp#L63): and with 2^width - 1
- `(without-low-bits d n width)` function, [64](../../../../ebony/arm64/assemble.lisp#L64)
- `(test-low-bits n width)` function, [65](../../../../ebony/arm64/assemble.lisp#L65)
- `(or-low-one d n)` function, [66](../../../../ebony/arm64/assemble.lisp#L66)
- `(put-number d n)` function, [67](../../../../ebony/arm64/assemble.lisp#L67): any 64 bits
- `(memory scaled unscaled at size r n off &optional (by 17))` function, [76](../../../../ebony/arm64/assemble.lisp#L76): SIZE in bytes: 1 2 4 8. AT is the kind with a register for offset, and BY that register
- `(ldr r n off)` function, [81](../../../../ebony/arm64/assemble.lisp#L81): what's read comes where the offset was, so that 17 keeps what it has
- `(str r n off)` function, [82](../../../../ebony/arm64/assemble.lisp#L82)
- `(ldr-32 r n off)` function, [83](../../../../ebony/arm64/assemble.lisp#L83)
- `(str-32 r n off)` function, [84](../../../../ebony/arm64/assemble.lisp#L84)
- `(ldr-16 r n off)` function, [85](../../../../ebony/arm64/assemble.lisp#L85)
- `(str-16 r n off)` function, [86](../../../../ebony/arm64/assemble.lisp#L86)
- `(ldr-8 r n off)` function, [87](../../../../ebony/arm64/assemble.lisp#L87)
- `(str-8 r n off)` function, [88](../../../../ebony/arm64/assemble.lisp#L88)
- `(pair op r s n off)` function, [89](../../../../ebony/arm64/assemble.lisp#L89)
- `(stp r s n off)` function, [90](../../../../ebony/arm64/assemble.lisp#L90)
- `(ldp r s n off)` function, [90](../../../../ebony/arm64/assemble.lisp#L90)
- `(stp-before r s n off)` function, [91](../../../../ebony/arm64/assemble.lisp#L91)
- `(stp-after r s n off)` function, [91](../../../../ebony/arm64/assemble.lisp#L91)
- `(ldp-before r s n off)` function, [92](../../../../ebony/arm64/assemble.lisp#L92)
- `(ldp-after r s n off)` function, [92](../../../../ebony/arm64/assemble.lisp#L92)

what the generator wants of every processor under one name

- `(str-next r n)` function, [94](../../../../ebony/arm64/assemble.lisp#L94)
- `(ldr-next r n)` function, [94](../../../../ebony/arm64/assemble.lisp#L94): and N moves on by 8
- `(sp-down n)` function, [95](../../../../ebony/arm64/assemble.lisp#L95): by the bytes in N
- `(add-scaled d n m)` function, [96](../../../../ebony/arm64/assemble.lisp#L96): n + m\*4: M's a fixnum, that many words
- `(str-release r n)` function, [97](../../../../ebony/arm64/assemble.lisp#L97): whoever sees it sees what was written before
- `(mark-card)` function, [98](../../../../ebony/arm64/assemble.lisp#L98): the one that has the address in 17
- `(swap-word new)` function, [99](../../../../ebony/arm64/assemble.lisp#L99): CASAL: at 17, if 16's there. What was there comes to 16
- `(multiply-checked m slow)` function, [100](../../../../ebony/arm64/assemble.lisp#L100): the high half is all the low one's sign
- `(count-bits)` function, [102](../../../../ebony/arm64/assemble.lisp#L102): how many 16 has, without the zeros before them
- `(land-here)` function, [103](../../../../ebony/arm64/assemble.lisp#L103): a throw may come here: a place like those calls come back to
- `(call-machine n)` function, [104](../../../../ebony/arm64/assemble.lisp#L104): the machine layer's function of that number
- `(finish-code)` function, [105](../../../../ebony/arm64/assemble.lisp#L105): the words

doubles and singles

- `(ldr-d d n off)` function, [107](../../../../ebony/arm64/assemble.lisp#L107)
- `(str-d d n off)` function, [107](../../../../ebony/arm64/assemble.lisp#L107)
- `(double-op op d n m)` function, [108](../../../../ebony/arm64/assemble.lisp#L108): + - \* /
- `(double-compare n m)` function, [109](../../../../ebony/arm64/assemble.lisp#L109)
- `(double-from-integer d x)` function, [110](../../../../ebony/arm64/assemble.lisp#L110)
- `(integer-from-double x d)` function, [110](../../../../ebony/arm64/assemble.lisp#L110)
- `(single-to-double d s)` function, [111](../../../../ebony/arm64/assemble.lisp#L111)
- `(double-to-single s d)` function, [111](../../../../ebony/arm64/assemble.lisp#L111)
- `(single-op op d n m)` function, [112](../../../../ebony/arm64/assemble.lisp#L112)
- `(single-compare n m)` function, [112](../../../../ebony/arm64/assemble.lisp#L112)
- `(single-from-integer s x)` function, [113](../../../../ebony/arm64/assemble.lisp#L113)
- `(nearest-from-single x s)` function, [113](../../../../ebony/arm64/assemble.lisp#L113)
- `(integer-from-single x s)` function, [113](../../../../ebony/arm64/assemble.lisp#L113)
- `(float-from-bits s x)` function, [114](../../../../ebony/arm64/assemble.lisp#L114)
- `(bits-from-float x s)` function, [114](../../../../ebony/arm64/assemble.lisp#L114)
- `(mov-d d n)` function, [115](../../../../ebony/arm64/assemble.lisp#L115): all 128 bits (ORR): that's no work for the processor, where a move of a double is an instruction like others, and waited for
- `(double-from-bits d x)` function, [116](../../../../ebony/arm64/assemble.lisp#L116)
- `(bits-from-double x d)` function, [116](../../../../ebony/arm64/assemble.lisp#L116)
- `(put-double d bits)` function, [117](../../../../ebony/arm64/assemble.lisp#L117): a constant: 16 is changed if it's not one of the few that an instruction holds
- `(double-3 op d n m)` function, [122](../../../../ebony/arm64/assemble.lisp#L122)
- `(double-sqrt d n)` function, [123](../../../../ebony/arm64/assemble.lisp#L123)
- `(double-negate d n)` function, [123](../../../../ebony/arm64/assemble.lisp#L123)
- `(double-abs d n)` function, [123](../../../../ebony/arm64/assemble.lisp#L123)
- `(if-zero d label)` function, [124](../../../../ebony/arm64/assemble.lisp#L124): either 0
- `(mark-trap after)` function, [125](../../../../ebony/arm64/assemble.lisp#L125): what the machine layer looks for when the instruction just before AFTER stopped: no instruction there is, and how far back that one is. What follows is where to go on. 0 is where looking ends
- `(let-trap on)` function, [127](../../../../ebony/arm64/assemble.lisp#L127): FPCR: a double that's too large, division by 0, and what's no number
- `(still-trap)` function, [128](../../../../ebony/arm64/assemble.lisp#L128): after C. If that came to such a double it had the machine layer turn it off, and it's turned on again. To turn it off and on for each call costs 35 ns, this next to nothing
- `(compare-doubles n m condition true false)` function, [130](../../../../ebony/arm64/assemble.lisp#L130)
- `(number-from-bits d n width)` function, [131](../../../../ebony/arm64/assemble.lisp#L131): the lowest WIDTH of 64 bits as a fixnum, from 0 up
- `(number-from-signed d n width)` function, [132](../../../../ebony/arm64/assemble.lisp#L132): the same with a sign
- `(branch-floats double condition true false)` function, [133](../../../../ebony/arm64/assemble.lisp#L133): 16 with 17: C-EQ, C-MI (less) or C-GT. What isn't a number is none of them
