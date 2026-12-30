---
title: apps/llama/graph.lisp
about: What's to be computed, as a graph; which number type each part's kept in; and which parts are done together.
kind: reference
package: LLAMA
files: apps/llama/graph.lisp
---

# apps/llama/graph.lisp

Written by the system from the source; don't change it here.

What's to be computed, as a graph; which number type each part's kept in; and which parts are done together. Ours.
A node's shape is (HOW-MANY ACROSS): ACROSS is a number, or :N for as many as there are tokens in the run

- `*fuse*` variable, exported, [6](../../../../apps/llama/graph.lisp#L6): at first `t`. NIL: each node by itself. It has to give the same, slower: a check
- `*few*` variable, [7](../../../../apps/llama/graph.lisp#L7): at first `1`. how many tokens a group of threads does
- `*many*` variable, [8](../../../../apps/llama/graph.lisp#L8): at first `1`. for how many tokens a model's being made: the same, before there's a graph
- `*most*` variable, [9](../../../../apps/llama/graph.lisp#L9): at first `1`. how many there are at most in a run
- `*wide*` variable, [10](../../../../apps/llama/graph.lisp#L10): at first `nil`. T: kernels for many tokens at once, where there are any
- `*tentative*` variable, [11](../../../../apps/llama/graph.lisp#L11): at first `nil`. T: the tokens of a run may be taken back, all or the last of them, and there's an answer for each, not for the last alone
- `*reading*` variable, [12](../../../../apps/llama/graph.lisp#L12): at first `nil`. T: only what's remembered of the tokens is wanted, no answer: the last layer needn't go on after that
- `*captures*` variable, [13](../../../../apps/llama/graph.lisp#L13): at first `nil`. layers whose inputs are kept, for a draft: see draft.lisp
- `*halves*` variable, exported, [14](../../../../apps/llama/graph.lisp#L14): at first `t`. T: what's between the layers' sums is kept in 16 bits. All arithmetic is in 32 either way
- `node` structure, [15](../../../../apps/llama/graph.lisp#L15): with number, op, from, shape, facts, type, users, group, place. PLACE: where it's kept: (:weight number), (:arena offset), (:state offset)
- `(print-object (n node) s)` method, standard, [16](../../../../apps/llama/graph.lisp#L16)
- `*nodes*` variable, [17](../../../../apps/llama/graph.lisp#L17): the graph being made, the last first
- `(node op from shape &rest facts)` function, [18](../../../../apps/llama/graph.lisp#L18)
- `(fact n key)` function, [20](../../../../apps/llama/graph.lisp#L20)
- `(dim n)` function, [21](../../../../apps/llama/graph.lisp#L21)
- `(across n)` function, [22](../../../../apps/llama/graph.lisp#L22)
- `*weights*` variable, [24](../../../../apps/llama/graph.lisp#L24): name -> node: one for each tensor
- `*model*` variable, [25](../../../../apps/llama/graph.lisp#L25)

A matrix the file has in 16 bits, in 8: half as much to read for each run, and a number's off by 1/254 of the largest of its 32 at most

- `(packed-weight name)` function, [27](../../../../apps/llama/graph.lisp#L27)
- `(weight name)` function, [34](../../../../apps/llama/graph.lisp#L34)
- `(tokens)` function, [35](../../../../apps/llama/graph.lisp#L35)
- `(rows w ids)` function, [36](../../../../apps/llama/graph.lisp#L36): of the table W, those
- `(each function &rest from)` function, [37](../../../../apps/llama/graph.lisp#L37): (lambda (x ...) form), in glisp, of each element
- `(each-of count function &rest from)` function, [38](../../../../apps/llama/graph.lisp#L38): as EACH, for COUNT elements. An input may be (node form): the place in it, in terms of I, the element's own. So may FUNCTION use I
- `(way n k)` function, [40](../../../../apps/llama/graph.lisp#L40): of its K-th input
- `(plain-p n x)` function, [41](../../../../apps/llama/graph.lisp#L41): does N read X element by element?
- `(rms x least &key (size (dim x)) (parts (/ (dim x) size)) (stride size))` function, [42](../../../../apps/llama/graph.lisp#L42): divided by the root of its squares' mean: each run of SIZE by itself, they're STRIDE apart
- `(times w x)` function, [43](../../../../apps/llama/graph.lisp#L43): matrix times vectors
- `(turn x size base &key (turned size) (apart 1) (back 0) (slower nil))` function, [44](../../../../apps/llama/graph.lisp#L44): positions, as angles, in heads of SIZE: the first TURNED of each, in pairs that are APART from each other
- `(keep x length &key ring)` function, [45](../../../../apps/llama/graph.lisp#L45): in what's remembered between runs, from the first token's position on. RING: only the latest LENGTH, a power of 2

What later runs want only the latest tokens of. A program for many tokens has all of a run's in its working memory, with room for \*MARGIN\* earlier ones before them: CARRY fetches those, and leaves the latest for the next run. Few: they go straight to where they're remembered

- `*margin*` parameter, [47](../../../../apps/llama/graph.lisp#L47): at first `32`. of a run's tokens, a layer looks at most at so many before the first: those that may be taken back, and what TAPS goes back by
- `*remembered*` parameter, [48](../../../../apps/llama/graph.lisp#L48): at first `128`. a power of 2, more than a run of few tokens has, and those before it that it looks at
- `(carried x)` function, [49](../../../../apps/llama/graph.lisp#L49)
- `(memory-of reals)` function, [53](../../../../apps/llama/graph.lisp#L53): reals that a kernel keeps between runs, and changes
- `(given words function)` function, [54](../../../../apps/llama/graph.lisp#L54): that many words of 32 bits for each token, which FUNCTION works out: see EVALUATE
- `(attend q k v heads groups size &key picked window)` function, [55](../../../../apps/llama/graph.lisp#L55): PICKED: which blocks of four tokens, from TOP-BLOCKS; WINDOW: only so many of the latest tokens
- `(likeliest x)` function, [56](../../../../apps/llama/graph.lisp#L56): which of its numbers is the largest
- `(last-one x)` function, [57](../../../../apps/llama/graph.lisp#L57)

## Number types. Sums that run through all the layers grow, and small things are added to them: they stay real. So does what's asked for

- `(choose-types nodes result)` function, [60](../../../../apps/llama/graph.lisp#L60)

## Together. A group is one kernel: its first node does the work, and those after are done to each element before it's stored, so what's between them is never in memory

- `group` structure, [67](../../../../apps/llama/graph.lisp#L67): with number, nodes, result, more. MORE: other groups that are done by the same kernel, side by side: see BESIDE
- `(groups-of nodes)` function, [68](../../../../apps/llama/graph.lisp#L68)

Groups that need nothing of each other go side by side: a group's level is one more than the highest of those it takes from, and all of a level run at once. From here on its number is its level

- `(in-levels groups)` function, [84](../../../../apps/llama/graph.lisp#L84)
- `(parts g)` function, [88](../../../../apps/llama/graph.lisp#L88)
- `(wants g)` function, [89](../../../../apps/llama/graph.lisp#L89): what a group reads
- `(inner-p g p)` function, [91](../../../../apps/llama/graph.lisp#L91): is the part's result wanted only by the group's other parts? Then it isn't stored
- `(results g)` function, [93](../../../../apps/llama/graph.lisp#L93): and what a kernel stores beside its result

Matrices that take the same vectors, and give as many numbers, are done by one kernel: the vectors are read once, there's one kernel less to wait for, and
what one's results do to the other's, number by number, never gets to memory. The later goes to the earlier's place, if all it needs is there by then

- `(beside groups)` function, [96](../../../../apps/llama/graph.lisp#L96)

## Places in the working memory: a node's is free again after its last use, but for what comes from outside, and the lists that say how many groups there are to be: PROFILE does steps again, and by themselves, and has to find them there. Counted in reals

- `(reals-of n most)` function, [107](../../../../apps/llama/graph.lisp#L107)
- `(give-places nodes groups result most &optional (state 0))` function, [108](../../../../apps/llama/graph.lisp#L108): STATE: where what's kept begins how much of each memory it takes: working (reals), kept (halves)
