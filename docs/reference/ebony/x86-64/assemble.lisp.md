---
title: ebony/x86-64/assemble.lisp
about: x86-64's instructions, a byte at a time into *CODE*, under the names and with the registers of arm64's (ebony/arm64/assemble.lisp), so that one generator does for both.
kind: reference
package: EBONY
files: ebony/x86-64/assemble.lisp
---

# ebony/x86-64/assemble.lisp

Written by the system from the source; don't change it here.

x86-64's instructions, a byte at a time into \*CODE\*, under the names and with the registers of arm64's (ebony/arm64/assemble.lisp), so that one generator does for both. Written from Intel's and AMD's manuals.
There are 16 registers: 0-4 are rdx rsi rdi r8 r9, 9-12 r11 r12 r13 r10, 16 17 rax rcx, 23 rbx, 27 r14, 28 r15, 29 rbp, 31 rsp. The others, and so NIL and T, are words just before the thread's block, which most instructions
can take as they are; what goes from one to another goes through xmm5. A call leaves where to return on the stack, just above the frame, where arm64's functions put theirs. That's always
at a multiple of 4, so the places in the GC's maps count 4 bytes each

- `(define-x name arguments &body body)` macro, [8](../../../../ebony/x86-64/assemble.lisp#L8)
- `*x-places*` variable, [9](../../../../ebony/x86-64/assemble.lisp#L9): where the others are: before the thread's block, each so near that a byte says it
- `(x-place r)` function, [10](../../../../ebony/x86-64/assemble.lisp#L10)
- `*x-registers*` variable, [11](../../../../ebony/x86-64/assemble.lisp#L11)
- `(x-r r)` function, [12](../../../../ebony/x86-64/assemble.lisp#L12): its number here, or NIL: it's in the block
- `(x-r! r)` function, [13](../../../../ebony/x86-64/assemble.lisp#L13)
- `*x-conditions*` variable, [14](../../../../ebony/x86-64/assemble.lisp#L14): at first `(vector 4 5 3 2 8 9 0 1 7 6 13 12 15 14)`. C-EQ and on

## Bytes

- `(x-put byte)` function, [17](../../../../ebony/x86-64/assemble.lisp#L17)
- `(x-put-32 n)` function, [20](../../../../ebony/x86-64/assemble.lisp#L20)
- `(x-align)` function, [21](../../../../ebony/x86-64/assemble.lisp#L21)

An instruction: PREFIX or NIL; WIDE T for 64 bits, NIL for 32, :BYTE where a byte's register may be meant; OP of one byte, or #x0F.. of two; then REG and what the other operand is

- `(x-start prefix wide op reg index base)` function, [23](../../../../ebony/x86-64/assemble.lisp#L23)
- `(x-direct prefix wide op reg base)` function, [27](../../../../ebony/x86-64/assemble.lisp#L27)
- `(x-offset low reg off base)` function, [28](../../../../ebony/x86-64/assemble.lisp#L28): the byte that says how, LOW in it, and the offset. SIB is the caller's: put between them
- `(x-put-offset off size)` function, [31](../../../../ebony/x86-64/assemble.lisp#L31)
- `(x-memory prefix wide op reg base off)` function, [32](../../../../ebony/x86-64/assemble.lisp#L32)
- `(x-indexed prefix wide op reg base index scale off)` function, [35](../../../../ebony/x86-64/assemble.lisp#L35): SCALE: 0 1 2 3 for 1 2 4 8
- `(x-other prefix wide op reg r)` function, [38](../../../../ebony/x86-64/assemble.lisp#L38): R one of our registers, wherever it is
- `(x-with extension r n &optional (wide t))` function, [40](../../../../ebony/x86-64/assemble.lisp#L40): add 0, or 1, and 4, sub 5, xor 6, cmp 7, with a constant
- `(x-both load d n m turned)` function, [43](../../../../ebony/x86-64/assemble.lisp#L43): d = n LOAD m. TURNED: n and m may change places. Leaves the flags of it, unless they were the other way round and couldn't
- `(x-shift extension d n by)` function, [46](../../../../ebony/x86-64/assemble.lisp#L46)

## Places in the code

- `(x-put-to label)` function, [49](../../../../ebony/x86-64/assemble.lisp#L49)
- `(x-aim from to)` function, [50](../../../../ebony/x86-64/assemble.lisp#L50)
- `(place-label label)` x, [51](../../../../ebony/x86-64/assemble.lisp#L51)
- `(land-here)` x, [52](../../../../ebony/x86-64/assemble.lisp#L52)
- `(x-near label)` function, [53](../../../../ebony/x86-64/assemble.lisp#L53): is it behind, and no further than a byte says?
- `(x-put-near label)` function, [55](../../../../ebony/x86-64/assemble.lisp#L55)
- `(b label)` x, [56](../../../../ebony/x86-64/assemble.lisp#L56)
- `(b-if c label)` x, [57](../../../../ebony/x86-64/assemble.lisp#L57)
- `(cbz r label)` x, [58](../../../../ebony/x86-64/assemble.lisp#L58)
- `(cbnz r label)` x, [59](../../../../ebony/x86-64/assemble.lisp#L59)
- `(adr d label)` x, [60](../../../../ebony/x86-64/assemble.lisp#L60)
- `(br r)` x, [61](../../../../ebony/x86-64/assemble.lisp#L61)
- `(blr r)` x, [62](../../../../ebony/x86-64/assemble.lisp#L62)
- `(call-machine n)` x, [63](../../../../ebony/x86-64/assemble.lisp#L63): by way of the machine layer's gate, which knows how C is called
- `(ret)` x, [64](../../../../ebony/x86-64/assemble.lisp#L64)
- `(brk n)` x, [65](../../../../ebony/x86-64/assemble.lisp#L65): arm64's trap is what's looked for where a call returns to (GOES-ON-P); then one of our own
- `(finish-code)` x, [66](../../../../ebony/x86-64/assemble.lisp#L66): as words of 32 bits, and \*MAPS\* counts those

## Moving. None of these changes the flags

- `(mov d m)` x, [72](../../../../ebony/x86-64/assemble.lisp#L72)
- `(mov-sp d n)` x, [76](../../../../ebony/x86-64/assemble.lisp#L76)
- `(put-number d n)` x, [77](../../../../ebony/x86-64/assemble.lisp#L77)
- `(csel d n m c)` x, [83](../../../../ebony/x86-64/assemble.lisp#L83)
- `(add-i d n i)` x, [88](../../../../ebony/x86-64/assemble.lisp#L88)
- `(x-load prefix wide op r n off)` function, [92](../../../../ebony/x86-64/assemble.lisp#L92): whose address is in N, an ordinary register most often
- `(x-store prefix wide op r n off)` function, [96](../../../../ebony/x86-64/assemble.lisp#L96)
- `(ldr r n off)` x, [100](../../../../ebony/x86-64/assemble.lisp#L100)
- `(ldr-32 r n off)` x, [100](../../../../ebony/x86-64/assemble.lisp#L100)
- `(ldr-16 r n off)` x, [100](../../../../ebony/x86-64/assemble.lisp#L100)
- `(ldr-8 r n off)` x, [100](../../../../ebony/x86-64/assemble.lisp#L100)
- `(str r n off)` x, [101](../../../../ebony/x86-64/assemble.lisp#L101)
- `(str-32 r n off)` x, [101](../../../../ebony/x86-64/assemble.lisp#L101)
- `(str-16 r n off)` x, [101](../../../../ebony/x86-64/assemble.lisp#L101)
- `(str-8 r n off)` x, [101](../../../../ebony/x86-64/assemble.lisp#L101)
- `(ldr-at d n m)` x, [102](../../../../ebony/x86-64/assemble.lisp#L102)
- `(str-at r n m)` x, [103](../../../../ebony/x86-64/assemble.lisp#L103)
- `(stp r s n off)` x, [104](../../../../ebony/x86-64/assemble.lisp#L104)
- `(ldp r s n off)` x, [105](../../../../ebony/x86-64/assemble.lisp#L105)
- `(stp-before r s n off)` x, [106](../../../../ebony/x86-64/assemble.lisp#L106): the call put the other there
- `(ldp-after r s n off)` x, [107](../../../../ebony/x86-64/assemble.lisp#L107)
- `(stp-after r s n off)` x, [108](../../../../ebony/x86-64/assemble.lisp#L108)
- `(ldp-before r s n off)` x, [109](../../../../ebony/x86-64/assemble.lisp#L109)
- `(str-next r n)` x, [110](../../../../ebony/x86-64/assemble.lisp#L110)
- `(ldr-next r n)` x, [111](../../../../ebony/x86-64/assemble.lisp#L111)
- `(str-release r n)` x, [112](../../../../ebony/x86-64/assemble.lisp#L112): stores are seen in their order here
- `(mark-card)` x, [113](../../../../ebony/x86-64/assemble.lisp#L113)

## Arithmetic

- `(add d n m)` x, [116](../../../../ebony/x86-64/assemble.lisp#L116)
- `(adds d n m)` x, [116](../../../../ebony/x86-64/assemble.lisp#L116)
- `(sub d n m)` x, [116](../../../../ebony/x86-64/assemble.lisp#L116)
- `(subs d n m)` x, [117](../../../../ebony/x86-64/assemble.lisp#L117)
- `(and-x d n m)` x, [118](../../../../ebony/x86-64/assemble.lisp#L118)
- `(orr d n m)` x, [118](../../../../ebony/x86-64/assemble.lisp#L118)
- `(eor d n m)` x, [118](../../../../ebony/x86-64/assemble.lisp#L118)
- `(adds-i d n i)` x, [119](../../../../ebony/x86-64/assemble.lisp#L119)
- `(subs-i d n i)` x, [119](../../../../ebony/x86-64/assemble.lisp#L119)
- `(cmp n m)` x, [120](../../../../ebony/x86-64/assemble.lisp#L120)
- `(cmp-i n i)` x, [121](../../../../ebony/x86-64/assemble.lisp#L121)
- `(cmp-sp m)` x, [122](../../../../ebony/x86-64/assemble.lisp#L122)
- `(sp-down n)` x, [123](../../../../ebony/x86-64/assemble.lisp#L123)
- `(lsl-i d n by)` x, [124](../../../../ebony/x86-64/assemble.lisp#L124)
- `(lsr-i d n by)` x, [124](../../../../ebony/x86-64/assemble.lisp#L124)
- `(asr-i d n by)` x, [124](../../../../ebony/x86-64/assemble.lisp#L124)
- `(x-shift-by extension d n m)` function, [125](../../../../ebony/x86-64/assemble.lisp#L125)
- `(lsl d n m)` x, [126](../../../../ebony/x86-64/assemble.lisp#L126)
- `(lsr d n m)` x, [126](../../../../ebony/x86-64/assemble.lisp#L126)
- `(asr d n m)` x, [126](../../../../ebony/x86-64/assemble.lisp#L126)
- `(add-half d n m)` x, [127](../../../../ebony/x86-64/assemble.lisp#L127)
- `(add-shifted d n m k)` x, [128](../../../../ebony/x86-64/assemble.lisp#L128)
- `(add-scaled d n m)` x, [129](../../../../ebony/x86-64/assemble.lisp#L129)
- `(low-bits d n width)` x, [130](../../../../ebony/x86-64/assemble.lisp#L130)
- `(bits d n low width)` x, [132](../../../../ebony/x86-64/assemble.lisp#L132)
- `(without-low-bits d n width)` x, [133](../../../../ebony/x86-64/assemble.lisp#L133)
- `(test-low-bits n width)` x, [134](../../../../ebony/x86-64/assemble.lisp#L134)
- `(or-low-one d n)` x, [135](../../../../ebony/x86-64/assemble.lisp#L135)
- `(mul d n m)` x, [136](../../../../ebony/x86-64/assemble.lisp#L136)
- `(multiply-checked m slow)` x, [137](../../../../ebony/x86-64/assemble.lisp#L137)
- `(msub d n m a)` x, [138](../../../../ebony/x86-64/assemble.lisp#L138): a - n\*m
- `(x-divide d n m signed)` function, [139](../../../../ebony/x86-64/assemble.lisp#L139): rax and rdx are what it's done in, and rdx holds one of ours
- `(sdiv d n m)` x, [145](../../../../ebony/x86-64/assemble.lisp#L145)
- `(udiv d n m)` x, [145](../../../../ebony/x86-64/assemble.lisp#L145)
- `(count-bits)` x, [146](../../../../ebony/x86-64/assemble.lisp#L146)
- `(swap-word new)` x, [147](../../../../ebony/x86-64/assemble.lisp#L147): at rcx, if rax is there

## Doubles and singles: 16 17 are xmm0 xmm1, the others those of their numbers. xmm4 and xmm5 are for what's in passing

- `(x-s s)` function, [151](../../../../ebony/x86-64/assemble.lisp#L151)
- `*x-float-ops*` variable, [152](../../../../ebony/x86-64/assemble.lisp#L152): at first `(vector #x0f58 #x0f5c #x0f59 #x0f5e)`
- `(x-float prefix op d n m)` function, [153](../../../../ebony/x86-64/assemble.lisp#L153)
- `(single-op op d n m)` x, [154](../../../../ebony/x86-64/assemble.lisp#L154)
- `(double-op op d n m)` x, [154](../../../../ebony/x86-64/assemble.lisp#L154)
- `(ldr-d d n off)` x, [155](../../../../ebony/x86-64/assemble.lisp#L155)
- `(str-d d n off)` x, [155](../../../../ebony/x86-64/assemble.lisp#L155)
- `(mov-d d n)` x, [156](../../../../ebony/x86-64/assemble.lisp#L156)
- `(double-from-bits d x)` x, [157](../../../../ebony/x86-64/assemble.lisp#L157)
- `(bits-from-double x d)` x, [158](../../../../ebony/x86-64/assemble.lisp#L158)
- `(put-double d bits)` x, [159](../../../../ebony/x86-64/assemble.lisp#L159)
- `(double-3 op d n m)` x, [160](../../../../ebony/x86-64/assemble.lisp#L160)
- `(double-sqrt d n)` x, [164](../../../../ebony/x86-64/assemble.lisp#L164)
- `(double-negate d n)` x, [165](../../../../ebony/x86-64/assemble.lisp#L165): the highest bit turned
- `(double-abs d n)` x, [166](../../../../ebony/x86-64/assemble.lisp#L166)
- `(mark-trap after)` x, [167](../../../../ebony/x86-64/assemble.lisp#L167): as arm64's, in bytes
- `(if-zero d label)` x, [168](../../../../ebony/x86-64/assemble.lisp#L168): or no number: that may go there too. X-CLEAR's 5 is xmm5
- `(let-trap on)` x, [169](../../../../ebony/x86-64/assemble.lisp#L169): MXCSR, by way of the stack and rax
- `(still-trap)` x, [170](../../../../ebony/x86-64/assemble.lisp#L170): the gate to C sees to it
- `(compare-doubles n m condition true false)` x, [171](../../../../ebony/x86-64/assemble.lisp#L171)
- `(number-from-bits d n width)` x, [172](../../../../ebony/x86-64/assemble.lisp#L172)
- `(number-from-signed d n width)` x, [173](../../../../ebony/x86-64/assemble.lisp#L173)
- `(float-from-bits s x)` x, [174](../../../../ebony/x86-64/assemble.lisp#L174)
- `(bits-from-float x s)` x, [175](../../../../ebony/x86-64/assemble.lisp#L175)
- `(x-clear d)` function, [176](../../../../ebony/x86-64/assemble.lisp#L176): what's put in its lower half would wait for what was there before
- `(single-from-integer s x)` x, [177](../../../../ebony/x86-64/assemble.lisp#L177)
- `(double-from-integer d x)` x, [177](../../../../ebony/x86-64/assemble.lisp#L177)
- `(integer-from-single x s)` x, [178](../../../../ebony/x86-64/assemble.lisp#L178)
- `(nearest-from-single x s)` x, [178](../../../../ebony/x86-64/assemble.lisp#L178)
- `(integer-from-double x d)` x, [178](../../../../ebony/x86-64/assemble.lisp#L178)
- `(single-to-double d s)` x, [179](../../../../ebony/x86-64/assemble.lisp#L179)
- `(double-to-single s d)` x, [179](../../../../ebony/x86-64/assemble.lisp#L179)
- `(branch-floats double condition true false)` x, [180](../../../../ebony/x86-64/assemble.lisp#L180): 16 with 17: C-EQ, C-MI (less) or C-GT. What isn't a number is none of them
- `(x-compare prefix n m condition true false)` function, [182](../../../../ebony/x86-64/assemble.lisp#L182)
