---
title: apps/llama/kernels.lisp
about: Each group's kernel, written in glisp for just its sizes and types.
kind: reference
package: LLAMA
files: apps/llama/kernels.lisp
---

# apps/llama/kernels.lisp

Written by the system from the source; don't change it here.

Each group's kernel, written in glisp for just its sizes and types. Where things are and how many tokens there are come from outside, so the layers that are alike share one. Ours;
how numbers are packed in a block: from ggml's file types (MIT), as its documents and files have them

- `*reads*` variable, [6](../../../../apps/llama/kernels.lisp#L6)
- `*offsets*` variable, [6](../../../../apps/llama/kernels.lisp#L6): the group's weights, and the places it's told: nodes, the first last
- `(names-p name form)` function, [7](../../../../apps/llama/kernels.lisp#L7)
- `(numbered prefix n)` function, [8](../../../../apps/llama/kernels.lisp#L8)
- `(its-number n list)` function, [9](../../../../apps/llama/kernels.lisp#L9)
- `(weight-name n)` function, [10](../../../../apps/llama/kernels.lisp#L10)
- `(offset-number n)` function, [11](../../../../apps/llama/kernels.lisp#L11)
- `(offset-name n)` function, [12](../../../../apps/llama/kernels.lisp#L12): what's remembered is counted from its own beginning: all of it together may be more than 32 bits can count
- `(memory n)` function, [13](../../../../apps/llama/kernels.lisp#L13)
- `(place-form n i j)` function, [14](../../../../apps/llama/kernels.lisp#L14): of element I of the vector for token J
- `(load-form n i j)` function, [16](../../../../apps/llama/kernels.lisp#L16)
- `(load-exact n i j)` function, [17](../../../../apps/llama/kernels.lisp#L17)
- `(load-2-form n i j)` function, [18](../../../../apps/llama/kernels.lisp#L18)
- `(load-4-form n i j)` function, [19](../../../../apps/llama/kernels.lisp#L19)
- `*have*` variable, [20](../../../../apps/llama/kernels.lisp#L20): at first `nil`. results that are at hand, not in memory: (node . name)
- `(input-form n i j way)` function, [21](../../../../apps/llama/kernels.lisp#L21)
- `(own-place i form)` function, [22](../../../../apps/llama/kernels.lisp#L22): where FORM may speak of I
- `(value-form g value i j)` function, [23](../../../../apps/llama/kernels.lisp#L23): what's done to it by the rest of the group
- `(put-form n value i j)` function, [28](../../../../apps/llama/kernels.lisp#L28)
- `(store-form g value i j)` function, [29](../../../../apps/llama/kernels.lisp#L29)
- `(store-all-form g values i j)` function, [30](../../../../apps/llama/kernels.lisp#L30): of a kernel that does several side by side

a kernel: its text, its weights, its places, and how many groups of threads there are, as numbers or :N

- `(finish-kernel body groups &optional (threads (list (target :lanes) 1 1)))` function, [37](../../../../apps/llama/kernels.lisp#L37)
- `(kernel-of g)` function, [45](../../../../apps/llama/kernels.lisp#L45)
- `(define-kernel op (g n) &body body)` macro, [46](../../../../apps/llama/kernels.lisp#L46)

What's done for each of SIZE numbers by itself, FORM, for number I: a thread has four of them, if they're many. To begin so many more groups took longer than the work

- `(four-each-p size)` function, [49](../../../../apps/llama/kernels.lisp#L49)
- `(places size)` function, [50](../../../../apps/llama/kernels.lisp#L50): so many groups of 32 threads
- `(each-place size form)` function, [51](../../../../apps/llama/kernels.lisp#L51)
- `(:each g n)` kernel, [52](../../../../apps/llama/kernels.lisp#L52)
- `(:keep g n)` kernel, [56](../../../../apps/llama/kernels.lisp#L56)
- `(:last g n)` kernel, [57](../../../../apps/llama/kernels.lisp#L57)

For many tokens: an angle's worked out once for all heads

- `(speed-form n turned)` function, [59](../../../../apps/llama/kernels.lisp#L59): how far PAIR turns from a token to the next. The second input, if there's one: each pair's so many times slower
- `(turn-together g n)` function, [61](../../../../apps/llama/kernels.lisp#L61)
- `(:turn g n)` kernel, [71](../../../../apps/llama/kernels.lisp#L71)
- `(turn-each g n)` function, [72](../../../../apps/llama/kernels.lisp#L72)
- `(:rms g n)` kernel, [79](../../../../apps/llama/kernels.lisp#L79): 256 threads for each token, whose sums are put together through the group's memory

Attention: each lane has four of a head's dimensions, so that all it keeps is in registers, and eight teams of 32 share the tokens so far. Each team keeps its own weighted sum and the
largest score yet; they're put together at the end, so no scores are kept

- `(attend-by-eights g n)` function, [89](../../../../apps/llama/kernels.lisp#L89): many tokens, and eight heads with the same keys: they're a matrix, whose products with 32 keys and values at a time are made from the lanes' registers
- `(by-eights-p n)` function, [124](../../../../apps/llama/kernels.lisp#L124)
- `(:attend g n)` kernel, [125](../../../../apps/llama/kernels.lisp#L125)
- `(attend-one-by-one g n)` function, [126](../../../../apps/llama/kernels.lisp#L126): heads that share their keys and values are done some together, so that those are read once for all of them

Which blocks of four tokens a token attends to, when there are more than it may. FOURS: the mean of a token's raw key and those of the three before it, from what's kept: a block's own in its last token's place.
BLOCK-SCORES: for each whole block so far, how much a token's heads want its key, those that don't counting nothing. TOP-BLOCKS: the COUNT with the most, the earlier of two alike, in their order

- `(fours x)` function, [162](../../../../apps/llama/kernels.lisp#L162)
- `(:fours g n)` kernel, [163](../../../../apps/llama/kernels.lisp#L163)
- `(block-scores q keys heads size length)` function, [169](../../../../apps/llama/kernels.lisp#L169)
- `(:block-scores g n)` kernel, [170](../../../../apps/llama/kernels.lisp#L170): a team of lanes for each block: its key's in registers, a lane has four elements
- `(top-blocks scores count)` function, [182](../../../../apps/llama/kernels.lisp#L182)
- `(:top-blocks g n)` kernel, [183](../../../../apps/llama/kernels.lisp#L183): the least score that's in is found by halving, bit by bit: scores aren't below 0, so their bits are in the same order
- `(ids-form n)` function, [209](../../../../apps/llama/kernels.lisp#L209)
- `(:rows g n)` kernel, [210](../../../../apps/llama/kernels.lisp#L210): 32 of a row's elements at a time

Where a matrix in 8 bits has the shorts of row ROW's 32 numbers B, and what 1 is in them: ARRANGE put them so

- `(q8-place size row b)` function, [227](../../../../apps/llama/kernels.lisp#L227)
- `(q8-scale size row b)` function, [228](../../../../apps/llama/kernels.lisp#L228)

Eight tokens at once as one matrix of 8 by 8, by the GPU's own products, with nothing going through the group's memory: a lane has two elements of each square, and reads just those of the weights and of the
vectors. A team does 16 rows. Which elements a lane has isn't documented: tests/qwen4 sees it if that's ever another. The idea is Splash's (splash.md)

- `(eights-p g w rows)` function, [231](../../../../apps/llama/kernels.lisp#L231)

PARTS: so many teams share the inputs of the same rows, and what they found is added up in the group's memory. APART: instead, each of the PARTS has rows of its own, so many further on, and of what it found
EACH, a form of E, I, PART and J, is added up

- `(eights-times w v rows store &key (teams 4) (parts 1) apart each (more nil))` function, [234](../../../../apps/llama/kernels.lisp#L234): STORE gives the form for what's found, E, of row I and token J. MORE: other matrices like W, done beside it: what they give is E1, E2 ...

Matrix times vector: a group of threads does a few rows, each lane every 32nd block of them; the vector's part is read once for all the rows

- `(times-rows rows &optional (most (target :rows)) (least (target :least-groups)))` function, [256](../../../../apps/llama/kernels.lisp#L256)
- `(expert-rows rows)` function, [257](../../../../apps/llama/kernels.lisp#L257): there's a group for each item too
- `(four-form form)` function, [258](../../../../apps/llama/kernels.lisp#L258)

For many tokens at once: 64 rows by 64 tokens for a group of 256 threads, by the GPU's own products of 8 by 8. The weights are unpacked once for all 64 tokens, the vectors fetched
once for all 64 rows: with tiles of 32 those two took longer than the products

- `(unpack-form type name columns)` function, [261](../../../../apps/llama/kernels.lisp#L261): 8 weights, two fours: the T1st, of row T1 / 4's 32 in BLOCK, to the tile
- `(wide-p g w rows)` function, [271](../../../../apps/llama/kernels.lisp#L271): can that kernel do it? In a program for 64 tokens or more the vectors have room for whole tiles

The same, but what's added up and the vectors are only ever in registers, as in EIGHTS-TIMES: a quarter faster. A team of lanes has 32 rows and 32 tokens; so TEAMS of them, for other tokens but the same rows,
share what's unpacked, each a block in turn. While one half of the group's memory is multiplied by, the other's filled

- `*lane-places*` parameter, [275](../../../../apps/llama/kernels.lisp#L275): which elements of a square of 8 by 8 a lane has: in row FM, FN and the next
- `(kept-loops type size name teams look &key (own 'team) (high 4) (when-eight #'(lambda (r form) (declare (ignore r)) form)))` function, [276](../../../../apps/llama/kernels.lisp#L276): HIGH: how many eights of rows there are. ROW is bound to the lane's; LOOK gives the form of the two inputs from a place on, for the R-th eight of tokens. TEAMS blocks at once, of which this team unpacks the one OWN says
- `(kept-times g n rows store &key row all look before (teams 2))` function, [292](../../../../apps/llama/kernels.lisp#L292): as WIDE-TIMES. ROW: of the lane's, L, in group (GROUP-AT 0); LOOK: as in KEPT-LOOPS, if it's not just the second input; BEFORE: more bindings; ALL: a form done once for each token J and two rows, if they aren't stored one by one: (OF C) is the sum for the C-th eight of rows, a pair
- `(wide-times g n &optional (rows (dim n)) (store #'(lambda () (store-form g '(outs c) 'i 'j))) &key row finish)` function, [301](../../../../apps/llama/kernels.lisp#L301): ROW: which of the matrix's is the group's row (/ T1 4), if they aren't one after another; FINISH: what's done with OUTS instead. STORE gives the form for what's found, (OUTS C), of row I and token J
- `(:times g n)` kernel, [317](../../../../apps/llama/kernels.lisp#L317)

How a row of a matrix, packed as TYPE says, is multiplied by numbers that LOOK gives, from a place on, and LOOK-4 four at a time. A row's units are shared out over the lanes. Gives how many units there are;
what's worked out once for all the rows, for unit B; and a function that for a weight's name gives the sum over unit B of row ROW. Two bytes at a time, scaled so that they needn't be shifted

- `*down*` parameter, [320](../../../../apps/llama/kernels.lisp#L320)
- `(sum-of l)` function, [321](../../../../apps/llama/kernels.lisp#L321)
- `(x-name k)` function, [322](../../../../apps/llama/kernels.lisp#L322)
- `(fours-form look at places)` function, [323](../../../../apps/llama/kernels.lisp#L323)
- `(scales-form name m)` function, [324](../../../../apps/llama/kernels.lisp#L324): of the packings K, whose blocks of 256 have eight scales and eight least values, 6 bits each: both of part M's, in the low byte and the high
- `(packing type size look look-4)` function, [327](../../../../apps/llama/kernels.lisp#L327)

For a few tokens at once: a piece of the weights is unpacked once, and multiplied by all of theirs. UNFOLDING gives what's worked out once for 32 elements of a row, that is unit B of row ROW: P, a place, S and O, reals;
and the form of its K-th four elements

- `(unfolding type size name)` function, [368](../../../../apps/llama/kernels.lisp#L368)

The loops: NAMES are weights of one type, ROW-FORM says which of their rows is the R-th of TOGETHER; LOOKS gives the form of token T's four from a place on; UNITS of 32 elements are shared out over the lanes, and
if they're fewer than the lanes, parts of them. What's added up is in SUM1 ...: element R \* TOKENS + T
A block's numbers as they are, before its scale S and what's to be taken away, O: those can wait till the block's are added up. That's done in 16 bits, twice as fast; what the numbers are multiplied by is divided by 128 before,
so that the sum stays within what 16 bits hold (65,504) unless one of those is above 2,000. The K-th four, or NIL for a packing with two scales in a block

- `(raw-form type name)` function, [388](../../../../apps/llama/kernels.lisp#L388)
- `(few-loops type size names sums row-form together tokens looks &key (units (/ size 32)) (around nil))` function, [395](../../../../apps/llama/kernels.lisp#L395)
- `(few-times g n)` function, [421](../../../../apps/llama/kernels.lisp#L421)
- `(narrow-times g n)` function, [431](../../../../apps/llama/kernels.lisp#L431)

Which number is the largest: the first of them, if several are. In two steps: of each 4096 the largest and which it is, by groups side by side; then of those

- `(:largest g n)` kernel, [441](../../../../apps/llama/kernels.lisp#L441)
- `(:likeliest g n)` kernel, [451](../../../../apps/llama/kernels.lisp#L451)
