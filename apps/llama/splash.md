# What was learned from Splash

Splash 1.9.3 (github.com/incoai/splash, Apache-2.0) was read on 2026-12-28, its kernels and the rules that choose them. These are its ideas in our words, and what we make of
them. Our kernels are written from this page, not from its code, and none of its code is here. Metal's own behaviour (which lane has which element of a matrix) is measured again
by us before anything relies on it.

## Not used on an M4, so not worth copying for it
- The output matrix split in 5 leading bits and 3 more: needs their 16-row matrix kernel, which is only for M5 and later.
- One reading of the weights shared by several groups of threads, and several number formats in one job: M5 and later.

## A few tokens at once (writing), on M3 and M4
- **Matrix units for eight rows, not dot products.** Tokens are always taken by eights, as an 8 by 8 matrix. In an M4 those multiplications run where 32-bit arithmetic does, so
  all other 32-bit work is kept out of the loop.
- **Nothing goes through the group's memory.** Each lane holds two elements of each 8 by 8 piece. If it's known which, a lane reads just the weights that are its own, unpacks
  them and puts them in the matrix directly. Ours writes all to the group's memory and loads the matrices from there.
- **Weights aren't made into reals.** A bf16 with the bits of 128 has room for a 4- to 7-bit code in its low bits: put there, it's exactly 128 + code. So unpacking is a mask
  and an OR. 128 times the sum of the inputs is taken away after, together with the block's own minimum: one correction for a block, not one for a weight.
  For signed codes 160 instead of 128, so that all stay within one power of two.
- **Weights are laid out for this**: rows by 64, and for each block of 32 inputs all 64 rows' codes side by side, scales apart from them. Neighbouring lanes read neighbouring bytes.
- **The inputs too**: whoever makes a vector writes it turned (all eight tokens' values of an input together) with the sums of each 32 inputs beside it, so no kernel sums again.
- **Next weights are asked for before this step's arithmetic**, so that the read is under way meanwhile.
- **A matrix with too few rows to fill the cores is also split by its inputs**, up to 8 or 16 parts; the last part to finish adds them all up. No wait between steps for that.

- **Both passes of the experts in one job** when writing: a group of the second waits on a counter for those of the first that it needs, for a bounded time, else leaves its work to the last of them. So there's
  no wait of everything between the two.

## What's checked in a run (writing)
Read on 2026-12-29, after a race showed that our runs are shorter (17.5 ms to 18.7), but theirs give more words (5.27 to 4.77).
- **A tree, not a line.** Besides the draft's likeliest word at a place, others may be checked too, up to 4 after one word and 16 rows in all. Rows are added best first: a row's chance is its own times
  its parent's. Each row knows its parent and its ancestors; its position is its depth. What a row leaves in the memory of keys, of states, of taps is its own, so branches don't meet, and only the path
  that was right is kept.
- **Words that were there before.** What followed the last time the latest words (3 or more, the longest run that can be found) stood in the text is guessed too, in the same tree, up to 15 words. How
  likely it is depends on how long the run is, how far on, and whether the draft has the same word.
- **The draft's odds are put right** as it goes: from what was checked and whether it stayed, a slope and a shift for each place.
- **As many rows as pay**: each has a price in time, and those whose chance is worth less than that aren't checked.
- A copy that's nearly certain is checked without asking the draft at all.

## Many tokens (reading), on M3 and M4
- 48 rows share an unpacking; 32 columns and 32 inputs at a time, in 16 bits, in the group's memory: much like ours.
- Products are taken two pieces of 8 inputs at a time, so that all sums stay in registers; more spill to memory.
- Each team unpacks a step of its own, and all teams of the group multiply by all of them, on two halves of the memory in turn.

## Measured by us (M4 Max, 2026-12-28)
A matrix of 2,048 by 12,288 in 8 bits, 8 tokens, 800 MB of such weights, answers checked against the CPU: only reading them 493 GB/s; our dot products 378; eight rows as a matrix,
written from this page, 480.

## In what order for us
1. The eight-row kernel, its layout and the turned inputs, for the 8-bit matrices when there are few tokens.
2. The same for the matrices out of and into the streams.
3. Splitting by inputs, for the small ones.
The experts gain nothing from it: eight tokens mostly choose different ones.

## What's here of it (2026-12-29)
The eights as matrices, their layout, the turned inputs and the reading of many tokens are, in our own form; so are the words that were there before, in a line and with odds measured on our own texts. Not here: the tree, the split by inputs of small
matrices, the experts' two passes in one job, and the draft run by the GPU right after the check (its `draft_ahead`: the number of words that stayed is worked out there, so the processor's asked once a round, not twice).
