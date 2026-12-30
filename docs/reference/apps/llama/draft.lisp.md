---
title: apps/llama/draft.lisp
about: A small network guesses the next few tokens all at once, and the large one checks them in one run: what it would have said itself stays, so the words are the large one's own, only sooner (speculative decoding).
kind: reference
package: LLAMA
files: apps/llama/draft.lisp
---

# apps/llama/draft.lisp

Written by the system from the source; don't change it here.

A small network guesses the next few tokens all at once, and the large one checks them in one run: what it would have said itself stays, so the words are the large one's own, only sooner (speculative decoding).
The small one's a DFlash2 draft: it sees what went into some of the large one's layers, for each token there is, and after them a block: the latest token, and masks where the guesses go.
Ours; the network as its paper (DFlash, arXiv 2602.06036) and SpecForge's docs/sections/concepts/DFlash2.md have it, its details from sglang's models/dflash.py (Apache-2.0), nothing copied

## Each element with the one of the token before, weighed: by the layer's own weights, W, SIDE's two rows; and by C, what the token itself says, for each 16 elements together. The block's first token has none before it

- `(paired x c w side)` function, [8](../../../../apps/llama/draft.lisp#L8)
- `(:paired g n)` kernel, [9](../../../../apps/llama/draft.lisp#L9)

## The 16 largest: of each 4096, by groups side by side, then of those. X's numbers themselves, or, if IN-PAIRS, numbers each with which it is

- `*candidates*` parameter, [18](../../../../apps/llama/draft.lisp#L18): at first `16`
- `(top-few x)` function, [19](../../../../apps/llama/draft.lisp#L19)
- `(:top-few g n)` kernel, [20](../../../../apps/llama/draft.lisp#L20)

## A way through the candidates: each place's best, counting how well it follows the one chosen before it. BEFORE and AFTER have a row for each token; H is what's said for each place about how they go together

- `(walk candidates h before after ids)` function, [38](../../../../apps/llama/draft.lisp#L38): each guess, and how likely the draft thinks it, 0 to 1
- `(:walk g n)` kernel, [39](../../../../apps/llama/draft.lisp#L39)

## Or all ways: for each place its candidates, and how likely each is after each of those of the place before; the first place comes after the latest token, so there all rows are the same. Of place J: the candidates, then 16 rows of odds

- `(ways candidates h before after ids)` function, [55](../../../../apps/llama/draft.lisp#L55)
- `(:ways g n)` kernel, [56](../../../../apps/llama/draft.lisp#L56)
- `*ways*` variable, [70](../../../../apps/llama/draft.lisp#L70): at first `nil`. whether the guesser gives those

What's between its sums may be larger than 16 bits hold: a gate's product most of all, for a rare word. An infinite one spoils the guesses, and what's remembered of them

- `(in-32 n)` function, [73](../../../../apps/llama/draft.lisp#L73)

## The network. What it remembers of each token comes from the large one; a block's own is written after it, and over it goes what comes next

- `*source*` variable, [75](../../../../apps/llama/draft.lisp#L75): at first `nil`. (place size length): where the large one keeps what goes into its layers. NIL: the block's to be made
- `(config-of model &rest names)` function, [76](../../../../apps/llama/draft.lisp#L76)
- `*pack*` variable, [77](../../../../apps/llama/draft.lisp#L77): at first `t`. the large matrices in 8 bits

Tokens are numbered about as they're common, so nearly all that's written is among the first ones: the draft may choose from those alone. NIL: from all

- `*guessed-from*` variable, [79](../../../../apps/llama/draft.lisp#L79): at first `nil`
- `(first-rows w count)` function, [80](../../../../apps/llama/draft.lisp#L80)
- `(:dflash2 model length)` model, [81](../../../../apps/llama/draft.lisp#L81)

## Both together

- `pair` structure, [104](../../../../apps/llama/draft.lisp#L104): with reader, short-reader, checker, checkers, guess-cost, follower, short-follower, guesser, short-guesser, block, mask. the SHORT ones are for 32 tokens or fewer: the others' kernels do no less work for 5 than for 64 ;CHECKERS: programs of the large one that check a line, fewest words first: (most program least seconds seconds), what LEAST words cost and what MOST; CHECKER is the last's. READER and CHECKER are the large one: for prompts, and for guesses; FOLLOWER tells the draft of tokens, GUESSER guesses

The numbers in config.json are of layers whose results are meant: what's wanted is what goes into the next. With the one before it, or the plain mean of the large one's streams, half as many guesses are right

- `(load-pair model folder &key (context 2048) (most 6080) (sizes '(2 4 8 16 32)))` function, exported, [107](../../../../apps/llama/draft.lisp#L107): SIZES: how many words may be checked at once, and by programs of their own

## Words that were there before. What followed the last time the latest words stood in the text is guessed too: then a run may check more words than the draft can guess

- `earlier` structure, [124](../../../../apps/llama/draft.lisp#L124): with words, before, count, latest. BEFORE: for each place, the one before it where the same three words end; LATEST: three words, as one number -> the last such place
- `(add-word e x)` function, [125](../../../../apps/llama/draft.lisp#L125)
- `(find-earlier e)` function, [130](../../../../apps/llama/draft.lisp#L130): where what followed begins, and how many words are alike before it, 3 to 64: the most, and of those the last. NIL: they're new

How often such a word was right, in 7,300 places of 16 texts of ours (prose and programs, 2026-12-29), by how many words were alike before it. That's where the draft guesses the same, or can't guess any more. Where it guesses another word
it's the draft that's right, unless many are alike and the draft isn't sure

- `(copy-odds alike)` function, [138](../../../../apps/llama/draft.lisp#L138)

The guesses, and how likely each is if those before it are right: G is what the guesser gave for a block, at most MOST of them

- `(line-of g block e most)` function, [140](../../../../apps/llama/draft.lisp#L140)

How many words to check. How likely each guess is, if those before it are right, is known to a few hundredths; so the words a run may be expected to give are known for each number of them. The best is
the one with the most words over what its time would have given anyway, RATE words a second

- `(check-cost pair n)` function, [151](../../../../apps/llama/draft.lisp#L151)
- `(worth-checking pair odds rate)` function, [152](../../../../apps/llama/draft.lisp#L152)

How rare the latest words are, 0 to 1: the share of them, the newer the more, that the short guesser doesn't know. The chat's own marks aren't words

- `(rarity pair tokens so-far)` function, [157](../../../../apps/llama/draft.lisp#L157)
- `(speak pair text &key (count 128) (stream *standard-output*) (times nil) (say nil) (all nil) (past 0) (earlier nil) (stop nil))` function, exported, [160](../../../../apps/llama/draft.lisp#L160): as COMPLETE. PAST: tokens that are in its memory already, TEXT comes after them; EARLIER: the words so far, kept from one call to the next. STOP: a function; once it gives true, no more is written. ALL: check all that's guessed, whatever it costs. SAY: called with new tokens as soon as they're known. Gives the tokens; how many runs of the large one they took; seconds: reading, guessing, checking, telling; how many tokens are in its memory now; and those said that aren't, which the next text has to begin with
