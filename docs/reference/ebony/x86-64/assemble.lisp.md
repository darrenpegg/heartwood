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
There are 16 registers: 0-5 are rdx rsi rdi r8 r9 r10, 9 10 r11 r12, 16 17 rax rcx, 23 rbx, 25 r13, 27 r14, 28 r15, 29 rbp, 31 rsp. The others are words of the thread's block, which most instructions
can take as they are; what goes from one to another goes through xmm5. A call leaves where to return on the stack, just above the frame, where arm64's functions put theirs. That's always
at a multiple of 4, so the places in the GC's maps count 4 bytes each

- `(define-x name arguments &body body)` macro, [8](../../../../ebony/x86-64/assemble.lisp#L8)
- `at-registers` constant, [9](../../../../ebony/x86-64/assemble.lisp#L9): at first `3072`. in the thread's block: 8 bytes for each number
- `*x-registers*` variable, [10](../../../../ebony/x86-64/assemble.lisp#L10)
- `(x-r r)` function, [11](../../../../ebony/x86-64/assemble.lisp#L11): its number here, or NIL: it's in the block
- `(x-r! r)` function, [12](../../../../ebony/x86-64/assemble.lisp#L12)
- `*x-conditions*` variable, [13](../../../../ebony/x86-64/assemble.lisp#L13): at first `(vector 4 5 3 2 8 9 0 1 7 6 13 12 15 14)`. C-EQ and on

## Bytes

- `(x-put byte)` function, [16](../../../../ebony/x86-64/assemble.lisp#L16)
- `(x-put-32 n)` function, [19](../../../../ebony/x86-64/assemble.lisp#L19)
- `(x-align)` function, [20](../../../../ebony/x86-64/assemble.lisp#L20)

An instruction: PREFIX or NIL; WIDE T for 64 bits, NIL for 32, :BYTE where a byte's register may be meant; OP of one byte, or #x0F.. of two; then REG and what the other operand is

- `(x-start prefix wide op reg index base)` function, [22](../../../../ebony/x86-64/assemble.lisp#L22)
- `(x-direct prefix wide op reg base)` function, [26](../../../../ebony/x86-64/assemble.lisp#L26)
- `(x-offset low reg off base)` function, [27](../../../../ebony/x86-64/assemble.lisp#L27): the byte that says how, LOW in it, and the offset. SIB is the caller's: put between them
- `(x-put-offset off size)` function, [30](../../../../ebony/x86-64/assemble.lisp#L30)
- `(x-memory prefix wide op reg base off)` function, [31](../../../../ebony/x86-64/assemble.lisp#L31)
- `(x-indexed prefix wide op reg base index scale off)` function, [34](../../../../ebony/x86-64/assemble.lisp#L34): SCALE: 0 1 2 3 for 1 2 4 8
- `(x-other prefix wide op reg r)` function, [37](../../../../ebony/x86-64/assemble.lisp#L37): R one of our registers, wherever it is
- `(x-with extension r n &optional (wide t))` function, [39](../../../../ebony/x86-64/assemble.lisp#L39): add 0, or 1, and 4, sub 5, xor 6, cmp 7, with a constant
- `(x-both load d n m turned)` function, [42](../../../../ebony/x86-64/assemble.lisp#L42): d = n LOAD m. TURNED: n and m may change places. Leaves the flags of it, unless they were the other way round and couldn't
- `(x-shift extension d n by)` function, [45](../../../../ebony/x86-64/assemble.lisp#L45)

## Places in the code

- `(x-put-to label)` function, [48](../../../../ebony/x86-64/assemble.lisp#L48)
- `(x-aim from to)` function, [49](../../../../ebony/x86-64/assemble.lisp#L49)
- `(place-label label)` x, [50](../../../../ebony/x86-64/assemble.lisp#L50)
- `(land-here)` x, [51](../../../../ebony/x86-64/assemble.lisp#L51)
- `(b label)` x, [52](../../../../ebony/x86-64/assemble.lisp#L52)
- `(b-if c label)` x, [53](../../../../ebony/x86-64/assemble.lisp#L53)
- `(cbz r label)` x, [54](../../../../ebony/x86-64/assemble.lisp#L54)
- `(cbnz r label)` x, [55](../../../../ebony/x86-64/assemble.lisp#L55)
- `(adr d label)` x, [56](../../../../ebony/x86-64/assemble.lisp#L56)
- `(br r)` x, [57](../../../../ebony/x86-64/assemble.lisp#L57)
- `(blr r)` x, [58](../../../../ebony/x86-64/assemble.lisp#L58)
- `(call-machine n)` x, [59](../../../../ebony/x86-64/assemble.lisp#L59): by way of the machine layer's gate, which knows how C is called
- `(ret)` x, [60](../../../../ebony/x86-64/assemble.lisp#L60)
- `(brk n)` x, [61](../../../../ebony/x86-64/assemble.lisp#L61): arm64's trap is what's looked for where a call returns to (GOES-ON-P); then one of our own
- `(finish-code)` x, [62](../../../../ebony/x86-64/assemble.lisp#L62): as words of 32 bits, and \*MAPS\* counts those

## Moving. None of these changes the flags

- `(mov d m)` x, [68](../../../../ebony/x86-64/assemble.lisp#L68)
- `(mov-sp d n)` x, [72](../../../../ebony/x86-64/assemble.lisp#L72)
- `(put-number d n)` x, [73](../../../../ebony/x86-64/assemble.lisp#L73)
- `(csel d n m c)` x, [79](../../../../ebony/x86-64/assemble.lisp#L79)
- `(add-i d n i)` x, [84](../../../../ebony/x86-64/assemble.lisp#L84)
- `(x-load prefix wide op r n off)` function, [88](../../../../ebony/x86-64/assemble.lisp#L88): whose address is in N, an ordinary register most often
- `(x-store prefix wide op r n off)` function, [92](../../../../ebony/x86-64/assemble.lisp#L92)
- `(ldr r n off)` x, [96](../../../../ebony/x86-64/assemble.lisp#L96)
- `(ldr-32 r n off)` x, [96](../../../../ebony/x86-64/assemble.lisp#L96)
- `(ldr-16 r n off)` x, [96](../../../../ebony/x86-64/assemble.lisp#L96)
- `(ldr-8 r n off)` x, [96](../../../../ebony/x86-64/assemble.lisp#L96)
- `(str r n off)` x, [97](../../../../ebony/x86-64/assemble.lisp#L97)
- `(str-32 r n off)` x, [97](../../../../ebony/x86-64/assemble.lisp#L97)
- `(str-16 r n off)` x, [97](../../../../ebony/x86-64/assemble.lisp#L97)
- `(str-8 r n off)` x, [97](../../../../ebony/x86-64/assemble.lisp#L97)
- `(ldr-at d n m)` x, [98](../../../../ebony/x86-64/assemble.lisp#L98)
- `(str-at r n m)` x, [99](../../../../ebony/x86-64/assemble.lisp#L99)
- `(stp r s n off)` x, [100](../../../../ebony/x86-64/assemble.lisp#L100)
- `(ldp r s n off)` x, [101](../../../../ebony/x86-64/assemble.lisp#L101)
- `(stp-before r s n off)` x, [102](../../../../ebony/x86-64/assemble.lisp#L102): the call put the other there
- `(ldp-after r s n off)` x, [103](../../../../ebony/x86-64/assemble.lisp#L103)
- `(stp-after r s n off)` x, [104](../../../../ebony/x86-64/assemble.lisp#L104)
- `(ldp-before r s n off)` x, [105](../../../../ebony/x86-64/assemble.lisp#L105)
- `(str-next r n)` x, [106](../../../../ebony/x86-64/assemble.lisp#L106)
- `(ldr-next r n)` x, [107](../../../../ebony/x86-64/assemble.lisp#L107)
- `(str-release r n)` x, [108](../../../../ebony/x86-64/assemble.lisp#L108): stores are seen in their order here
- `(mark-card)` x, [109](../../../../ebony/x86-64/assemble.lisp#L109)

## Arithmetic

- `(add d n m)` x, [112](../../../../ebony/x86-64/assemble.lisp#L112)
- `(adds d n m)` x, [112](../../../../ebony/x86-64/assemble.lisp#L112)
- `(sub d n m)` x, [112](../../../../ebony/x86-64/assemble.lisp#L112)
- `(subs d n m)` x, [113](../../../../ebony/x86-64/assemble.lisp#L113)
- `(and-x d n m)` x, [114](../../../../ebony/x86-64/assemble.lisp#L114)
- `(orr d n m)` x, [114](../../../../ebony/x86-64/assemble.lisp#L114)
- `(eor d n m)` x, [114](../../../../ebony/x86-64/assemble.lisp#L114)
- `(adds-i d n i)` x, [115](../../../../ebony/x86-64/assemble.lisp#L115)
- `(subs-i d n i)` x, [115](../../../../ebony/x86-64/assemble.lisp#L115)
- `(cmp n m)` x, [116](../../../../ebony/x86-64/assemble.lisp#L116)
- `(cmp-i n i)` x, [117](../../../../ebony/x86-64/assemble.lisp#L117)
- `(cmp-sp m)` x, [118](../../../../ebony/x86-64/assemble.lisp#L118)
- `(sp-down n)` x, [119](../../../../ebony/x86-64/assemble.lisp#L119)
- `(lsl-i d n by)` x, [120](../../../../ebony/x86-64/assemble.lisp#L120)
- `(lsr-i d n by)` x, [120](../../../../ebony/x86-64/assemble.lisp#L120)
- `(asr-i d n by)` x, [120](../../../../ebony/x86-64/assemble.lisp#L120)
- `(x-shift-by extension d n m)` function, [121](../../../../ebony/x86-64/assemble.lisp#L121)
- `(lsl d n m)` x, [122](../../../../ebony/x86-64/assemble.lisp#L122)
- `(lsr d n m)` x, [122](../../../../ebony/x86-64/assemble.lisp#L122)
- `(asr d n m)` x, [122](../../../../ebony/x86-64/assemble.lisp#L122)
- `(add-half d n m)` x, [123](../../../../ebony/x86-64/assemble.lisp#L123)
- `(add-scaled d n m)` x, [124](../../../../ebony/x86-64/assemble.lisp#L124)
- `(low-bits d n width)` x, [125](../../../../ebony/x86-64/assemble.lisp#L125)
- `(bits d n low width)` x, [127](../../../../ebony/x86-64/assemble.lisp#L127)
- `(without-low-bits d n width)` x, [128](../../../../ebony/x86-64/assemble.lisp#L128)
- `(test-low-bits n width)` x, [129](../../../../ebony/x86-64/assemble.lisp#L129)
- `(or-low-one d n)` x, [130](../../../../ebony/x86-64/assemble.lisp#L130)
- `(mul d n m)` x, [131](../../../../ebony/x86-64/assemble.lisp#L131)
- `(multiply-checked m slow)` x, [132](../../../../ebony/x86-64/assemble.lisp#L132)
- `(msub d n m a)` x, [133](../../../../ebony/x86-64/assemble.lisp#L133): a - n\*m
- `(x-divide d n m signed)` function, [134](../../../../ebony/x86-64/assemble.lisp#L134): rax and rdx are what it's done in, and rdx holds one of ours
- `(sdiv d n m)` x, [140](../../../../ebony/x86-64/assemble.lisp#L140)
- `(udiv d n m)` x, [140](../../../../ebony/x86-64/assemble.lisp#L140)
- `(count-bits)` x, [141](../../../../ebony/x86-64/assemble.lisp#L141)
- `(swap-word new)` x, [142](../../../../ebony/x86-64/assemble.lisp#L142): at rcx, if rax is there

## Doubles and singles: 16 17 are xmm0 xmm1, the others those of their numbers. xmm4 and xmm5 are for what's in passing

- `(x-s s)` function, [146](../../../../ebony/x86-64/assemble.lisp#L146)
- `*x-float-ops*` variable, [147](../../../../ebony/x86-64/assemble.lisp#L147): at first `(vector #x0f58 #x0f5c #x0f59 #x0f5e)`
- `(x-float prefix op d n m)` function, [148](../../../../ebony/x86-64/assemble.lisp#L148)
- `(single-op op d n m)` x, [149](../../../../ebony/x86-64/assemble.lisp#L149)
- `(double-op op d n m)` x, [149](../../../../ebony/x86-64/assemble.lisp#L149)
- `(ldr-d d n off)` x, [150](../../../../ebony/x86-64/assemble.lisp#L150)
- `(str-d d n off)` x, [150](../../../../ebony/x86-64/assemble.lisp#L150)
- `(mov-d d n)` x, [151](../../../../ebony/x86-64/assemble.lisp#L151)
- `(double-from-bits d x)` x, [152](../../../../ebony/x86-64/assemble.lisp#L152)
- `(bits-from-double x d)` x, [153](../../../../ebony/x86-64/assemble.lisp#L153)
- `(put-double d bits)` x, [154](../../../../ebony/x86-64/assemble.lisp#L154)
- `(double-3 op d n m)` x, [155](../../../../ebony/x86-64/assemble.lisp#L155)
- `(double-sqrt d n)` x, [159](../../../../ebony/x86-64/assemble.lisp#L159)
- `(double-negate d n)` x, [160](../../../../ebony/x86-64/assemble.lisp#L160): the highest bit turned
- `(double-abs d n)` x, [161](../../../../ebony/x86-64/assemble.lisp#L161)
- `(compare-doubles n m condition true false)` x, [162](../../../../ebony/x86-64/assemble.lisp#L162)
- `(number-from-bits d n width)` x, [163](../../../../ebony/x86-64/assemble.lisp#L163)
- `(number-from-signed d n width)` x, [164](../../../../ebony/x86-64/assemble.lisp#L164)
- `(float-from-bits s x)` x, [165](../../../../ebony/x86-64/assemble.lisp#L165)
- `(bits-from-float x s)` x, [166](../../../../ebony/x86-64/assemble.lisp#L166)
- `(single-from-integer s x)` x, [167](../../../../ebony/x86-64/assemble.lisp#L167)
- `(double-from-integer d x)` x, [167](../../../../ebony/x86-64/assemble.lisp#L167)
- `(integer-from-single x s)` x, [168](../../../../ebony/x86-64/assemble.lisp#L168)
- `(nearest-from-single x s)` x, [168](../../../../ebony/x86-64/assemble.lisp#L168)
- `(integer-from-double x d)` x, [168](../../../../ebony/x86-64/assemble.lisp#L168)
- `(single-to-double d s)` x, [169](../../../../ebony/x86-64/assemble.lisp#L169)
- `(double-to-single s d)` x, [169](../../../../ebony/x86-64/assemble.lisp#L169)
- `(branch-floats double condition true false)` x, [170](../../../../ebony/x86-64/assemble.lisp#L170): 16 with 17: C-EQ, C-MI (less) or C-GT. What isn't a number is none of them
- `(x-compare prefix n m condition true false)` function, [172](../../../../ebony/x86-64/assemble.lisp#L172)
