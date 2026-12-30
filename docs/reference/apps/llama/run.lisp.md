---
title: apps/llama/run.lisp
about: A graph made into a program: its kernels compiled, its weights with the GPU, its memory laid out; and run.
kind: reference
package: LLAMA
files: apps/llama/run.lisp
---

# apps/llama/run.lisp

Written by the system from the source; don't change it here.

A graph made into a program: its kernels compiled, its weights with the GPU, its memory laid out; and run. hal/gpu/interface.txt says what the GPU's told. Ours

- `(work-bytes p)` function, [5](../../../../apps/llama/run.lisp#L5)
- `program` structure, [6](../../../../apps/llama/run.lisp#L6): with work-size, guest, model, steps, words, reads-at, groups, size, most, context, tokens-place, result-place, result, work, kept, buffers, kernels, notes, weights, like, seen, given, steady, open, tentative, base, top, room, features, across, captures, reading, limit, prepared. LIMIT: how many tokens a run may have, for what's remembered of each. PREPARED: (tokens past arrays), what Lisp has worked out for the run to come. SEEN: the tokens so far. GIVEN: what Lisp works out for each: (place words function). STEADY: whether it has a state that can't go back.

STEPS: how many. WORDS: what the GPU's told, all but how many tokens there are already in it. GROUPS: the words that are that number.
OPEN: how many of the latest tokens a state that can't go back hasn't in it yet: they can be taken back, and the next run begins with those that weren't. TENTATIVE: whether its own tokens are left so.
BASE, TOP: from where to where its part of what's kept goes, ROOM: how much there is, in halves. FEATURES: where a draft finds what it wants

- `*trace*` variable, [10](../../../../apps/llama/run.lisp#L10): at first `nil`. T: says what it does as it starts
- `(gpu what x)` function, [11](../../../../apps/llama/run.lisp#L11)
- `(storage bytes)` function, [12](../../../../apps/llama/run.lisp#L12)
- `(put-from buffer offset address bytes)` function, [13](../../../../apps/llama/run.lisp#L13): ADDRESS: half of it, of what isn't moved
- `(make-kernel form reads)` function, [14](../../../../apps/llama/run.lisp#L14)
- `*packer*` variable, [20](../../../../apps/llama/run.lisp#L20): at first `nil`
- `(pack into x model)` function, [21](../../../../apps/llama/run.lisp#L21): from BF16 to blocks of 32: how much 1 is, as a half, and 32 signed bytes. The GPU does it
- `*arranger*` variable, [37](../../../../apps/llama/run.lisp#L37): at first `nil`

Eight bits: 64 rows together. Of each block of 32 numbers those rows' come side by side, and after all of them what 1 is in each block, in the same order (Q8-PLACE, Q8-SCALE)

- `(arrange into from x)` function, [39](../../../../apps/llama/run.lisp#L39)
- `*tell-loading*` variable, [49](../../../../apps/llama/run.lisp#L49): at first `nil`. called as a model's loaded, for somebody who waits: with :WEIGHTS, how many bytes are there and how many there'll be; with :PROGRAM or :WARM as each one's done
- `(compile-graph model result nodes most context &optional like guest (room 0))` function, [50](../../../../apps/llama/run.lisp#L50): MOST: tokens in one run; CONTEXT: that are remembered. LIKE: another program of the same model, whose weights and memory of tokens it's to have too. GUEST: a program of another model, whose weights it may have, and in whose memory it keeps its own, where ROOM was left for it
- `(release-program p)` function, [83](../../../../apps/llama/run.lisp#L83)
- `*ids*` variable, [85](../../../../apps/llama/run.lisp#L85): at first `nil`

What Lisp works out for each token of a run: it can be done while the GPU's still at the run before, and for many tokens several processes do it: rows of a table may still be on the disk, and there they can all be waited for at once

- `(room-p p n past)` function, [87](../../../../apps/llama/run.lisp#L87)
- `(prepare p tokens past)` function, [88](../../../../apps/llama/run.lisp#L88)
- `(evaluate p tokens past &key (wait t))` function, [98](../../../../apps/llama/run.lisp#L98): the result for the last of these tokens, PAST others being there already: an array that's written over by the next. Not to WAIT: only its memory of tokens is wanted, by what's run after it

Each run has a cost of its own, as much as some 200 tokens': so a text goes in shares of one size, of two thirds of the MOST or so, and no small rest's left over

- `(share-of n most)` function, [118](../../../../apps/llama/run.lisp#L118)

A text's tokens, as many at once as there's room for: the result for the last. CHOOSE gives the program for so many: for one that's only for READING the last token is left over; AFTER is called for each run's tokens and how many were there before

- `(read-tokens tokens past choose &optional after)` function, [120](../../../../apps/llama/run.lisp#L120)
