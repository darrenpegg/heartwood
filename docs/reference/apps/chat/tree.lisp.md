---
title: apps/chat/tree.lisp
about: A long conversation, in less: a tree.
kind: reference
package: CHAT
files: apps/chat/tree.lisp
---

# apps/chat/tree.lisp

Written by the system from the source; don't change it here.

A long conversation, in less: a tree. What's older is cut into parts, each of whole exchanges, and each is summarized by itself, once; that's a leaf. When there are too many, the oldest few become one, a level higher, and so on. The model has the summaries at the top, and the latest words as they were. Under each leaf the words themselves are kept: the model can look them up with the tool RECALL, and the user with Show Summaries. Ours

- `node` structure, [5](../../../../apps/chat/tree.lisp#L5): with number, level, summary, under. UNDER: a leaf's messages, or the nodes this one's made from; the oldest first
- `*most-alike*` parameter, [6](../../../../apps/chat/tree.lisp#L6): at first `6`
- `*into-one*` parameter, [6](../../../../apps/chat/tree.lisp#L6): at first `4`. more than so many of one level: the oldest four become one
- `(every-node tree)` function, [7](../../../../apps/chat/tree.lisp#L7)
- `(new-number tree)` function, [8](../../../../apps/chat/tree.lisp#L8)

## The words, written down for one who's to summarize them, or who looks them up

- `(said-by m)` function, [11](../../../../apps/chat/tree.lisp#L11)
- `(in-words m &optional most)` function, [12](../../../../apps/chat/tree.lisp#L12)
- `(words-of messages &optional most)` function, [15](../../../../apps/chat/tree.lisp#L15)
- `*most-of-one*` parameter, [16](../../../../apps/chat/tree.lisp#L16): at first `6000`. letters of one message that whoever summarizes gets to see
- `(user-p m)` function, [17](../../../../apps/chat/tree.lisp#L17)
- `(cut-up messages most)` function, [18](../../../../apps/chat/tree.lisp#L18): the oldest first: lists of them, of about MOST letters. What a tool gave stays with who asked for it, and a question with its answer

## One summary: a question by itself, so that a part has to fit into the model, and not the conversation

- `*summarizer*` parameter, [30](../../../../apps/chat/tree.lisp#L30)
- `*what-to-keep*` parameter, [31](../../../../apps/chat/tree.lisp#L31)
- `(leaf-question f messages)` function, [32](../../../../apps/chat/tree.lisp#L32)
- `(branch-question nodes)` function, [35](../../../../apps/chat/tree.lisp#L35)
- `(summary-of f question)` function, [36](../../../../apps/chat/tree.lisp#L36): a text, or NIL: there's none, and it's said why

## The tree

- `(nodes-text nodes)` function, [43](../../../../apps/chat/tree.lisp#L43)
- `(top-messages f)` function, [44](../../../../apps/chat/tree.lisp#L44): what the model has of it, the last first
- `(since-top f)` function, [47](../../../../apps/chat/tree.lisp#L47): what's been said since, the last first
- `(letters-of m)` function, [48](../../../../apps/chat/tree.lisp#L48)
- `(all-letters l)` function, [49](../../../../apps/chat/tree.lisp#L49)
- `(latest-part f l)` function, [50](../../../../apps/chat/tree.lisp#L50): how many of the latest messages stay as they are: whole exchanges, from something the user said on, a quarter of the conversation and of the room at most. NIL: not even the last one's so short
- `(grow f)` function, [54](../../../../apps/chat/tree.lisp#L54): a level higher, where there are too many of one, or where all of them together are long
- `(compress f &optional whole)` function, [62](../../../../apps/chat/tree.lisp#L62): what's older goes into the tree, or with WHOLE everything. T: it's done, :WHOLE: all of it has

## In a file with the conversation, and back

- `(node-kept n)` function, [81](../../../../apps/chat/tree.lisp#L81)
- `(node-from d)` function, [82](../../../../apps/chat/tree.lisp#L82)
- `(tree-from l)` function, [86](../../../../apps/chat/tree.lisp#L86)

## Looking things up

- `(find-words tree text &optional (most 12))` function, [89](../../../../apps/chat/tree.lisp#L89): where TEXT was said: (node message place) for each
- `(recalled tree part text from most)` function, [93](../../../../apps/chat/tree.lisp#L93)
- `"recall"` tool, [102](../../../../apps/chat/tree.lisp#L102)
- `(summary-part)` presentation type, [106](../../../../apps/chat/tree.lisp#L106)
- `(presentation-typep x (type summary-part))` presentation method, exported, [106](../../../../apps/chat/tree.lisp#L106)
- `(present n (type summary-part) s (view t) &key)` presentation method, exported, [107](../../../../apps/chat/tree.lisp#L107)
- `(show-nodes f nodes &optional (in 1))` function, [108](../../../../apps/chat/tree.lisp#L108)
- `(show-summaries f)` function, [110](../../../../apps/chat/tree.lisp#L110)
- `(com-show-summaries)` command, [111](../../../../apps/chat/tree.lisp#L111)
- `(com-show-part (n 'summary-part :gesture (:select :documentation "Show what this was made from")))` command, [112](../../../../apps/chat/tree.lisp#L112)
