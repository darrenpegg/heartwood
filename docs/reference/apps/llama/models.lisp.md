---
title: apps/llama/models.lisp
about: The graphs of the kinds of models there are, from what their files say.
kind: reference
package: LLAMA
files: apps/llama/models.lisp
---

# apps/llama/models.lisp

Written by the system from the source; don't change it here.

The graphs of the kinds of models there are, from what their files say. Ours; the networks as their papers have them (Llama 2, arXiv 2307.09288; Mistral 7B, arXiv 2310.06825)

- `(define-model kind (model length) &body body)` macro, [5](../../../../apps/llama/models.lisp#L5): gives the last node; LENGTH: how many tokens are remembered
- `(plus a b)` function, [6](../../../../apps/llama/models.lisp#L6): the sum that goes through the layers
- `(scaled x w)` function, [7](../../../../apps/llama/models.lisp#L7)

Layers of attention and a net, one after another: Llama, Mistral, Qwen 2, 3 and 3.5. What the file has says what's done: numbers added to queries, keys and values (Qwen 2), norms of queries and keys (Qwen 3), experts, angles changed for long texts (Llama 3.1); a gate for what attention finds, delta nets in place of attention in most layers, and an expert that's always asked (Qwen 3.5; which numbers lie where: llama.cpp, MIT).
HALVED: the two numbers that are turned together lie half a head apart; else side by side, as in Llama's files, whose rows were put in another order for it

- `(layered model length halved)` function, [11](../../../../apps/llama/models.lisp#L11)
- `(parts-added parts size)` function, [46](../../../../apps/llama/models.lisp#L46): the parts of SIZE that lie side by side in PARTS, added up
- `(:llama model length)` model, [48](../../../../apps/llama/models.lisp#L48)
- `(:qwen2 model length)` model, [49](../../../../apps/llama/models.lisp#L49)
- `(:qwen3 model length)` model, [50](../../../../apps/llama/models.lisp#L50)
- `(:qwen3moe model length)` model, [51](../../../../apps/llama/models.lisp#L51)
- `(:qwen35 model length)` model, [52](../../../../apps/llama/models.lisp#L52)
- `(:qwen35moe model length)` model, [53](../../../../apps/llama/models.lisp#L53)
- `(logistic x)` function, [55](../../../../apps/llama/models.lisp#L55)
- `(swished x)` function, [56](../../../../apps/llama/models.lisp#L56)

Qwen4 (qwen4exp). Four sums go through the layers side by side; each layer has a mixture of them, and says how much of its result each gets. Three layers of four have a delta net, the fourth attention;
then experts. The attention chooses among blocks of four tokens, its 2048 best: up to so many it's plain attention, and that's all there is of it yet

- `*for-the-draft*` parameter, [59](../../../../apps/llama/models.lisp#L59): at first `8192`. tokens whose features are there for it: a power of 2, more than any run has
- `(:qwen4exp model length)` model, [60](../../../../apps/llama/models.lisp#L60)

The table has a row for each of 8 ways to take 2 tokens together, and 8 to take 3: 160 million, so it stays in the file, and what's needed is read from there. Gives the words to be sent for the token at AT of SEEN

- `(table-rows model)` function, [111](../../../../apps/llama/models.lisp#L111)
- `(remembered-bytes model context)` function, [125](../../../../apps/llama/models.lisp#L125): how much memory CONTEXT tokens take, without a draft: for each layer what later tokens want of them. Known from the graph alone, before anything's loaded
- `(load-program model &key (most 128) (context 2048) (choose nil) (like nil) (guest nil) (room 0) ((:tentative *tentative*) nil) ((:reading *reading*) nil) ((:captures *captures*) (if like (program-captures like) nil)))` function, exported, [129](../../../../apps/llama/models.lisp#L129): READING: for all of a text but its last token: its answer means nothing. CHOOSE: it gives just the likeliest token, not how likely each is

Rows of a table that's read in place come from the disk the first time, thousands for a long text. So while nobody waits the whole is brought to memory, by a few processes; the system may let go of it again

- `(bring-soon model name)` function, [134](../../../../apps/llama/models.lisp#L134)

The first run of a program is ten times as slow as the others: the GPU's told of all the weights then, and what's sent and fetched gets its memory. So do one before anybody waits. Not once a text's begun: it's written at the text's start

- `(warm-up p)` function, exported, [140](../../../../apps/llama/models.lisp#L140)

## Text

- `(best v n)` function, [143](../../../../apps/llama/models.lisp#L143)
- `(since start)` function, [144](../../../../apps/llama/models.lisp#L144): seconds, from what GET-INTERNAL-REAL-TIME gave: first whole numbers, as a single float hasn't room for the time itself
- `(complete p text &key (reader p) (count 32) (stream *standard-output*) (times nil))` function, exported, [145](../../../../apps/llama/models.lisp#L145): always the likeliest token. READER: a program like P, for many tokens at once. Gives the tokens; and how many a second were read and written

What each kernel costs: all its steps by themselves, one token at a time or ACROSS of them, in milliseconds. The least of several tries

- `(profile p &key (across 1) (past 100) (tries 8))` function, [155](../../../../apps/llama/models.lisp#L155): PAST tokens are taken to be there: what they'd be doesn't matter for the time
- `(n-shape-of p i)` function, [168](../../../../apps/llama/models.lisp#L168)
