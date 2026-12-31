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
- `(add-half d n m)` function, [39](../../../../ebony/arm64/assemble.lisp#L39): n + m/2: M a number of bytes as a fixnum
- `(msub d n m a)` function, [40](../../../../ebony/arm64/assemble.lisp#L40): a - n\*m
- `(madd d n m a)` function, [41](../../../../ebony/arm64/assemble.lisp#L41)
- `(mov d m)` function, [42](../../../../ebony/arm64/assemble.lisp#L42)
- `(cmp n m)` function, [43](../../../../ebony/arm64/assemble.lisp#L43)
- `(cmp-sp m)` function, [44](../../../../ebony/arm64/assemble.lisp#L44): sp with m
- `(cset d c)` function, [45](../../../../ebony/arm64/assemble.lisp#L45)
- `(csel d n m c)` function, [46](../../../../ebony/arm64/assemble.lisp#L46)
- `(small-p n)` function, [47](../../../../ebony/arm64/assemble.lisp#L47)
- `(immediate op d n i)` function, [48](../../../../ebony/arm64/assemble.lisp#L48)
- `(add-i d n i)` function, [49](../../../../ebony/arm64/assemble.lisp#L49): any size: in two, or through x17
- `(mov-sp d n)` function, [53](../../../../ebony/arm64/assemble.lisp#L53): where either is sp
- `(adds-i d n i)` function, [54](../../../../ebony/arm64/assemble.lisp#L54)
- `(subs-i d n i)` function, [55](../../../../ebony/arm64/assemble.lisp#L55)
- `(cmp-i n i)` function, [56](../../../../ebony/arm64/assemble.lisp#L56)
- `(field op d n r s)` function, [57](../../../../ebony/arm64/assemble.lisp#L57)
- `(lsl-i d n by)` function, [58](../../../../ebony/arm64/assemble.lisp#L58)
- `(lsr-i d n by)` function, [59](../../../../ebony/arm64/assemble.lisp#L59)
- `(asr-i d n by)` function, [60](../../../../ebony/arm64/assemble.lisp#L60)
- `(bits d n low width)` function, [61](../../../../ebony/arm64/assemble.lisp#L61): unsigned
- `(low-bits d n width)` function, [62](../../../../ebony/arm64/assemble.lisp#L62): and with 2^width - 1
- `(without-low-bits d n width)` function, [63](../../../../ebony/arm64/assemble.lisp#L63)
- `(test-low-bits n width)` function, [64](../../../../ebony/arm64/assemble.lisp#L64)
- `(or-low-one d n)` function, [65](../../../../ebony/arm64/assemble.lisp#L65)
- `(put-number d n)` function, [66](../../../../ebony/arm64/assemble.lisp#L66): any 64 bits
- `(memory scaled unscaled at size r n off &optional (by 17))` function, [75](../../../../ebony/arm64/assemble.lisp#L75): SIZE in bytes: 1 2 4 8. AT is the kind with a register for offset, and BY that register
- `(ldr r n off)` function, [80](../../../../ebony/arm64/assemble.lisp#L80): what's read comes where the offset was, so that 17 keeps what it has
- `(str r n off)` function, [81](../../../../ebony/arm64/assemble.lisp#L81)
- `(ldr-32 r n off)` function, [82](../../../../ebony/arm64/assemble.lisp#L82)
- `(str-32 r n off)` function, [83](../../../../ebony/arm64/assemble.lisp#L83)
- `(ldr-16 r n off)` function, [84](../../../../ebony/arm64/assemble.lisp#L84)
- `(str-16 r n off)` function, [85](../../../../ebony/arm64/assemble.lisp#L85)
- `(ldr-8 r n off)` function, [86](../../../../ebony/arm64/assemble.lisp#L86)
- `(str-8 r n off)` function, [87](../../../../ebony/arm64/assemble.lisp#L87)
- `(pair op r s n off)` function, [88](../../../../ebony/arm64/assemble.lisp#L88)
- `(stp r s n off)` function, [89](../../../../ebony/arm64/assemble.lisp#L89)
- `(ldp r s n off)` function, [89](../../../../ebony/arm64/assemble.lisp#L89)
- `(stp-before r s n off)` function, [90](../../../../ebony/arm64/assemble.lisp#L90)
- `(stp-after r s n off)` function, [90](../../../../ebony/arm64/assemble.lisp#L90)
- `(ldp-before r s n off)` function, [91](../../../../ebony/arm64/assemble.lisp#L91)
- `(ldp-after r s n off)` function, [91](../../../../ebony/arm64/assemble.lisp#L91)

what the generator wants of every processor under one name

- `(str-next r n)` function, [93](../../../../ebony/arm64/assemble.lisp#L93)
- `(ldr-next r n)` function, [93](../../../../ebony/arm64/assemble.lisp#L93): and N moves on by 8
- `(sp-down n)` function, [94](../../../../ebony/arm64/assemble.lisp#L94): by the bytes in N
- `(add-scaled d n m)` function, [95](../../../../ebony/arm64/assemble.lisp#L95): n + m\*4: M's a fixnum, that many words
- `(str-release r n)` function, [96](../../../../ebony/arm64/assemble.lisp#L96): whoever sees it sees what was written before
- `(mark-card)` function, [97](../../../../ebony/arm64/assemble.lisp#L97): the one that has the address in 17
- `(swap-word new)` function, [98](../../../../ebony/arm64/assemble.lisp#L98): CASAL: at 17, if 16's there. What was there comes to 16
- `(multiply-checked m slow)` function, [99](../../../../ebony/arm64/assemble.lisp#L99): the high half is all the low one's sign
- `(count-bits)` function, [101](../../../../ebony/arm64/assemble.lisp#L101): how many 16 has, without the zeros before them
- `(land-here)` function, [102](../../../../ebony/arm64/assemble.lisp#L102): a throw may come here: a place like those calls come back to
- `(call-machine n)` function, [103](../../../../ebony/arm64/assemble.lisp#L103): the machine layer's function of that number
- `(finish-code)` function, [104](../../../../ebony/arm64/assemble.lisp#L104): the words

doubles and singles

- `(ldr-d d n off)` function, [106](../../../../ebony/arm64/assemble.lisp#L106)
- `(str-d d n off)` function, [106](../../../../ebony/arm64/assemble.lisp#L106)
- `(double-op op d n m)` function, [107](../../../../ebony/arm64/assemble.lisp#L107): + - \* /
- `(double-compare n m)` function, [108](../../../../ebony/arm64/assemble.lisp#L108)
- `(double-from-integer d x)` function, [109](../../../../ebony/arm64/assemble.lisp#L109)
- `(integer-from-double x d)` function, [109](../../../../ebony/arm64/assemble.lisp#L109)
- `(single-to-double d s)` function, [110](../../../../ebony/arm64/assemble.lisp#L110)
- `(double-to-single s d)` function, [110](../../../../ebony/arm64/assemble.lisp#L110)
- `(single-op op d n m)` function, [111](../../../../ebony/arm64/assemble.lisp#L111)
- `(single-compare n m)` function, [111](../../../../ebony/arm64/assemble.lisp#L111)
- `(single-from-integer s x)` function, [112](../../../../ebony/arm64/assemble.lisp#L112)
- `(nearest-from-single x s)` function, [112](../../../../ebony/arm64/assemble.lisp#L112)
- `(integer-from-single x s)` function, [112](../../../../ebony/arm64/assemble.lisp#L112)
- `(float-from-bits s x)` function, [113](../../../../ebony/arm64/assemble.lisp#L113)
- `(bits-from-float x s)` function, [113](../../../../ebony/arm64/assemble.lisp#L113)
- `(mov-d d n)` function, [114](../../../../ebony/arm64/assemble.lisp#L114)
- `(double-from-bits d x)` function, [115](../../../../ebony/arm64/assemble.lisp#L115)
- `(bits-from-double x d)` function, [115](../../../../ebony/arm64/assemble.lisp#L115)
- `(put-double d bits)` function, [116](../../../../ebony/arm64/assemble.lisp#L116): a constant: 16 is changed if it's not one of the few that an instruction holds
- `(double-3 op d n m)` function, [121](../../../../ebony/arm64/assemble.lisp#L121)
- `(double-sqrt d n)` function, [122](../../../../ebony/arm64/assemble.lisp#L122)
- `(double-negate d n)` function, [122](../../../../ebony/arm64/assemble.lisp#L122)
- `(double-abs d n)` function, [122](../../../../ebony/arm64/assemble.lisp#L122)
- `(compare-doubles n m condition true false)` function, [123](../../../../ebony/arm64/assemble.lisp#L123)
- `(number-from-bits d n width)` function, [124](../../../../ebony/arm64/assemble.lisp#L124): the lowest WIDTH of 64 bits as a fixnum, from 0 up
- `(number-from-signed d n width)` function, [125](../../../../ebony/arm64/assemble.lisp#L125): the same with a sign
- `(branch-floats double condition true false)` function, [126](../../../../ebony/arm64/assemble.lisp#L126): 16 with 17: C-EQ, C-MI (less) or C-GT. What isn't a number is none of them
