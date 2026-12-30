---
title: apps/llama/layers.lisp
about: Kinds of layers beyond matrices and attention: experts, of which each token uses a few; a state that each token changes a little (gated delta nets, arXiv 2412.06464); several sums through the layers side by side (hyper-connections, arXiv 2409.19606); what the last few tokens had, weighed.
kind: reference
package: LLAMA
files: apps/llama/layers.lisp
---

# apps/llama/layers.lisp

Written by the system from the source; don't change it here.

Kinds of layers beyond matrices and attention: experts, of which each token uses a few; a state that each token changes a little (gated delta nets, arXiv 2412.06464); several sums through the layers
side by side (hyper-connections, arXiv 2409.19606); what the last few tokens had, weighed. Ours; how Qwen4's put together: from llama.cpp's src/models/qwen4exp.cpp (MIT, (c) the ggml authors)

## The sum of several parts of a vector, each as long as the result

- `(fold x parts)` function, [7](../../../../apps/llama/layers.lisp#L7)
- `(:fold g n)` kernel, [8](../../../../apps/llama/layers.lisp#L8)

for each of PARTS, the sum of A's elements times B's

- `(dots a b parts)` function, [12](../../../../apps/llama/layers.lisp#L12)
- `(:dots g n)` kernel, [13](../../../../apps/llama/layers.lisp#L13)
- `(:carry g n)` kernel, [20](../../../../apps/llama/layers.lisp#L20)

## Each element's last TAPS values, EVERY so many tokens apart, by its own weights: W has TAPS of them for each. X is kept, so that those of earlier runs are there; before the first token there are zeros.

UNIT: then X/(1+exp(-X)) of it, and in the first UPTO elements each run of UNIT is made as long as 1

- `(taps x w count &key (every 1) unit (upto 0) (least 0.0))` function, [31](../../../../apps/llama/layers.lisp#L31)
- `(:taps g n)` kernel, [32](../../../../apps/llama/layers.lisp#L32)

## Several sums side by side (STREAMS of them in X), whose mixture a layer has, and to each of which it gives a share of what it makes. Each step is as much as can be done without waiting for all of another:

that's what takes the GPU's time in a run of a few tokens, not the arithmetic
SHRUNK: each stream made as long as 1, times G; the matrix W of that, over the number of streams. The first RANK numbers go to the mixture; then each stream's share, if there are any; then what each stream was made shorter by

- `(:evened g n)` kernel, [47](../../../../apps/llama/layers.lisp#L47): each stream made as long as 1, times GAMMA, and after them all what each was made shorter by: eight teams for a stream of a token

For many tokens the streams are only read by what adds to them: that writes beside them what the next layer wants, so that nobody has to go through them again for it. READY-OF: the streams times G and \*AT-FIRST\*,
in 16 bits; and what each is to be made shorter by, times 1 / \*AT-FIRST\*, made of the sums of squares of 32 elements each

- `*at-first*` parameter, [62](../../../../apps/llama/layers.lisp#L62): at first `(/ 1.0 32)`. so that nothing's more than 16 bits hold: they go to 65,504
- `(ready-of x g least)` function, [63](../../../../apps/llama/layers.lisp#L63): NIL: they aren't there
- `(:lengths-of g n)` kernel, [71](../../../../apps/llama/layers.lisp#L71)
- `(shrunk w x g rank streams shares least)` function, [77](../../../../apps/llama/layers.lisp#L77)
- `(:lengths g n)` kernel, [86](../../../../apps/llama/layers.lisp#L86): what each stream is to be made shorter by
- `(:shrunk-wide g n)` kernel, [93](../../../../apps/llama/layers.lisp#L93)
- `(shrunk-wide-kernel g n)` function, [94](../../../../apps/llama/layers.lisp#L94): as SHRUNK, for whole tiles of tokens
- `(shrunk-few w x g rank streams shares least)` function, [101](../../../../apps/llama/layers.lisp#L101)
- `(:shrunk g n)` kernel, [102](../../../../apps/llama/layers.lisp#L102): a team for each stream

MIXED: for each element, the streams' own, made shorter as they were, each times what the matrix W says of it by LOW, all together

- `(mixed-by w low x g rank streams)` function, [118](../../../../apps/llama/layers.lisp#L118)

For many tokens: a group does the same 16 elements of all four streams

- `(mixed-wide g n w low x gamma size)` function, [122](../../../../apps/llama/layers.lisp#L122)
- `(:mixed g n)` kernel, [136](../../../../apps/llama/layers.lisp#L136)
- `(mixed-kernel g n)` function, [137](../../../../apps/llama/layers.lisp#L137)
- `(share-forms n x low e)` function, [154](../../../../apps/llama/layers.lisp#L154): what's made, E, is added to each stream of X, twice the share LOW has for it
- `(ready-forms n x low e squares at-square)` function, [156](../../../../apps/llama/layers.lisp#L156): as SHARE-FORMS, for a result with what's to be READY beside it. SQUARES: an array that has each stream's sum, from AT-SQUARE on
- `(times-into w v x low rank streams)` function, [159](../../../../apps/llama/layers.lisp#L159): W times V, given to the streams
- `(:times-into g n)` kernel, [160](../../../../apps/llama/layers.lisp#L160)
- `(times-into-kernel g n)` function, [161](../../../../apps/llama/layers.lisp#L161)
- `(sum-into own shared how-much x low rank streams)` function, [180](../../../../apps/llama/layers.lisp#L180): OWN's parts, and SHARED times how much of it, given to the streams
- `(:sum-into g n)` kernel, [181](../../../../apps/llama/layers.lisp#L181)

## The gated delta net. Each of HEADS has a square of SIZE by SIZE: for each token it's scaled down, what KEY finds in it is moved towards VALUE, and then QUERY is asked. A row of it never needs another, so

each row goes through all the tokens by itself, in registers. QKV: the queries of half the heads, their keys, and the values of all; BA: for each head how much is moved, then how fast it fades
The state has only tokens in it that won't be taken back: a run begins with the PENDING ones before it, whose QKV and BA were kept, and if it's TENTATIVE itself leaves its own to the next

- `(delta qkv ba bias fade memory heads size)` function, [193](../../../../apps/llama/layers.lisp#L193)
- `(:delta g n)` kernel, [195](../../../../apps/llama/layers.lisp#L195)

For many tokens: 16 at a time, as products of matrices. In such a block each row M of the state goes the same way: with K the keys, D how much is left of the state after each token, and Y = V - (M K) D,
what's moved is A = Y W, what's found (M Q) D + A H, and the state then D' M + (A times what's left of it by the end) K'. W, H and those numbers are the same for all of a head's rows, and need nothing from
the blocks before: DELTA-READY works them out for all blocks at once. If U says how much of what token S moves is found again by the key of token T after it, W is the inverse of 1 + U, a triangle: column by column

- `(delta-blocks qkv ba bias fade heads size)` function, [199](../../../../apps/llama/layers.lisp#L199): for a head's block: W, H, 16 by 16; what's left of the state; and of what each token moved, at the end
- `(lane-pair form)` function, [200](../../../../apps/llama/layers.lisp#L200): what a lane has of a square whose rows lie apart in memory
- `(:delta-ready g n)` kernel, [201](../../../../apps/llama/layers.lisp#L201)
- `(delta-by-eights g n)` function, [231](../../../../apps/llama/layers.lisp#L231): a team of lanes does eight rows of one head's state, for all tokens
- `(delta-by-rows g n)` function, [259](../../../../apps/llama/layers.lisp#L259): a team of lanes does some of the state's rows together: what they're multiplied by is read once for all of those

## Experts. CHOOSE: the COUNT of X's largest, their numbers first and then what share each has: by exp, among just those

- `(choose x count)` function, [284](../../../../apps/llama/layers.lisp#L284)
- `(:choose g n)` kernel, [285](../../../../apps/llama/layers.lisp#L285)

For each expert that's chosen, two matrices times X, and FUNCTION of the two, element by element. The experts of a matrix lie one after another

- `(experts a b x chosen function rows)` function, [298](../../../../apps/llama/layers.lisp#L298)
- `(experts-by-token a b x chosen function rows)` function, [299](../../../../apps/llama/layers.lisp#L299)
- `(:experts g n)` kernel, [300](../../../../apps/llama/layers.lisp#L300)

and back: each expert's own part of X by its own matrix, times its share, all added up

- `(gather-experts w x chosen rows)` function, [311](../../../../apps/llama/layers.lisp#L311): in parts, for SUM-INTO
- `(gather-by-token w x chosen rows)` function, [312](../../../../apps/llama/layers.lisp#L312)
- `(:gather-experts g n)` kernel, [313](../../../../apps/llama/layers.lisp#L313)

For several tokens: some want the same expert, whose matrices should be read only once. So it's listed which experts are wanted, and for each item, an expert, by which tokens: at most the target's :EXPERT-TOKENS, else it has another item.
The list: two times how many groups the two kernels that follow are to have, x y z and nothing, then items of 10: expert, how many, and for each 8 times the token's number, more its slot

- `(many-p)` function, [327](../../../../apps/llama/layers.lisp#L327): are they done by EXPERTS-WIDE?
- `(item-tokens)` function, [328](../../../../apps/llama/layers.lisp#L328)
- `(sorted-size count)` function, [329](../../../../apps/llama/layers.lisp#L329): for each token: enough for the most items there can be, one for each pair, or 256 not full and the full ones
- `(sorted chosen first-groups last-groups)` function, [331](../../../../apps/llama/layers.lisp#L331): one for each CHOSEN
- `(:sorted g n)` kernel, [333](../../../../apps/llama/layers.lisp#L333)
- `(sorted-few g n chosen o)` function, [334](../../../../apps/llama/layers.lisp#L334): at most 64 pairs: which of them want an expert is known by 64 bits

For more: each thread takes some of the pairs, and an expert's counter says which place each gets. Which of an expert's pairs comes first isn't always the same, and doesn't matter

- `(sorted-many n chosen o)` function, [349](../../../../apps/llama/layers.lisp#L349)
- `(sorted-kernel g n)` function, [360](../../../../apps/llama/layers.lisp#L360)
- `(item-form items i)` function, [365](../../../../apps/llama/layers.lisp#L365)
- `(experts-by-item a b x chosen function rows)` function, [366](../../../../apps/llama/layers.lisp#L366)

How many tokens an item has is known only there. So there's code for 1, 2, 4 and 8, each with all it holds in registers; places in an array that aren't known beforehand made it three times as slow

- `(by-count body &optional (tokens 1))` function, [369](../../../../apps/llama/layers.lisp#L369)
- `(pair-name s)` function, [370](../../../../apps/llama/layers.lisp#L370)
- `(pairs-of items tokens)` function, [371](../../../../apps/llama/layers.lisp#L371): one that isn't there does what the first does

For many tokens: 128 rows of an expert: of one matrix, or 64 of each of two, by as many tokens as the target's :MANY-TOKENS, for a group of 256 threads, by the GPU's own products of 8 by 8. LOOK gives the form of four elements of what's multiplied, for PAIR from a
place on; STORE what's done with the results, for row R of the expert's and PAIR

- `(expert-high count)` function, [374](../../../../apps/llama/layers.lisp#L374): of an expert's rows, that a group does, when COUNT matrices go together
- `(experts-kept items w rows look store from)` function, [375](../../../../apps/llama/layers.lisp#L375): as KEPT-TIMES, for an item's tokens, 32 at most, whose vectors are fetched from where they are: 32 of an expert's rows by a team
- `(experts-mixed items weights rows look store from)` function, [384](../../../../apps/llama/layers.lisp#L384): two matrices: half a team's rows are of each, so a lane has the sums of both for the same row and token
- `(experts-wide items weights rows look store from &optional look-2)` function, [396](../../../../apps/llama/layers.lisp#L396)
- `(experts-loaded items weights rows look store from)` function, [399](../../../../apps/llama/layers.lisp#L399)
- `(:experts-by-item g n)` kernel, [423](../../../../apps/llama/layers.lisp#L423)
- `(experts-by-item-wide g n)` function, [424](../../../../apps/llama/layers.lisp#L424)
- `(experts-back-wide g n)` function, [431](../../../../apps/llama/layers.lisp#L431)
- `(experts-by-item-few g n)` function, [437](../../../../apps/llama/layers.lisp#L437)
- `(experts-back w x chosen rows)` function, [451](../../../../apps/llama/layers.lisp#L451): each expert's part of the result, times its share
- `(:experts-back g n)` kernel, [453](../../../../apps/llama/layers.lisp#L453)
- `(experts-back-few g n)` function, [454](../../../../apps/llama/layers.lisp#L454)

## Rows of a table that stays in its file: they're sent packed (IQ4_NL: 18 bytes for 32 elements), COUNT for each token, and unpacked here, one after another

- `(unpacked x size count)` function, [468](../../../../apps/llama/layers.lisp#L468)
- `(:unpacked g n)` kernel, [469](../../../../apps/llama/layers.lisp#L469)
