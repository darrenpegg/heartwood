---
title: apps/llama/talk.lisp
about: Conversations.
kind: reference
package: LLAMA
files: apps/llama/talk.lisp
---

# apps/llama/talk.lisp

Written by the system from the source; don't change it here.

Conversations. A model's memory of what was said stays from one turn to the next: only what's new is read. What a model writes is taken apart as it comes: its thinking, its answer, and the tools it wants used. Ours

## A model without a draft: one program that writes, one that reads

- `solo` structure, [6](../../../../apps/llama/talk.lisp#L6): with writer, reader
- `(load-solo model &key (context 8192) (most 512))` function, exported, [7](../../../../apps/llama/talk.lisp#L7)
- `(write-on solo asked &key (count 128) (say nil) (stop nil) (past 0) &allow-other-keys)` function, [9](../../../../apps/llama/talk.lisp#L9): as SPEAK, and gives the same

## Text as it comes: a letter may be cut in two between tokens

- `(raw-octets model x)` function, [19](../../../../apps/llama/talk.lisp#L19): with the chat's own marks
- `(together l)` function, [20](../../../../apps/llama/talk.lisp#L20): the strings of a list as one. An answer has thousands of pieces, more than APPLY takes
- `(text-writer model tell)` function, [21](../../../../apps/llama/talk.lisp#L21): a function of tokens; TELL gets the text, whole letters only. Called with NIL at the end

TELL gets pieces of one kind each, (kind text): :THINKING, :TEXT, or :CALL, a tool that's to be used. THINKING: whether it begins with that

- `*marks*` parameter, [28](../../../../apps/llama/talk.lisp#L28)
- `(part-taker thinking tell)` function, [29](../../../../apps/llama/talk.lisp#L29)

## A tool that's to be used, as models write it: JSON, or \<function=NAME>\<parameter=NAME>...; gives (dict "name" .. "arguments" (dict ..)), or a text that says what's wrong with it

- `(tool-named tools name)` function, [41](../../../../apps/llama/talk.lisp#L41)
- `(read-call text tools)` function, [42](../../../../apps/llama/talk.lisp#L42)

## A conversation

- `talk` structure, [60](../../../../apps/llama/talk.lisp#L60): with voice, model, template, heard, past, left, earlier, read, wrote, seconds, whole
- `(voice-program voice)` function, [62](../../../../apps/llama/talk.lisp#L62)
- `(talk-room talk)` function, [63](../../../../apps/llama/talk.lisp#L63)
- `(talk-size talk)` function, [63](../../../../apps/llama/talk.lisp#L63)
- `(open-talk voice &optional (template nil))` function, exported, [64](../../../../apps/llama/talk.lisp#L64): TEMPLATE: if the file has none, or not that
- `(mark-text model x)` function, [66](../../../../apps/llama/talk.lisp#L66)
- `(guard-all model x)` function, [67](../../../../apps/llama/talk.lisp#L67)
- `(written-down talk messages &key (tools nil) (names nil) (answer t))` function, [68](../../../../apps/llama/talk.lisp#L68): MESSAGES: a vector of (dict "role" .. "content" ..). ANSWER: with the beginning of the model's answer
- `(continued-from heard text)` function, [71](../../../../apps/llama/talk.lisp#L71): where in TEXT that begins which comes after HEARD. Blanks don't count: templates take away some that the model wrote. NIL: it's another text
- `(bare-tokens model text)` function, [79](../../../../apps/llama/talk.lisp#L79): without the mark that some models want at a text's beginning
- `(first-tokens model text)` function, [81](../../../../apps/llama/talk.lisp#L81)

The model's turn. TELL gets what it writes as it does, (kind text), see PART-TAKER. Gives the message, to be put after MESSAGES; and :DONE, :STOPPED, :FULL if there was no more room, or :CUT after MOST tokens

- `(step-back voice past tokens)` function, [83](../../../../apps/llama/talk.lisp#L83): another text, but it may begin like the one that's in memory: so many tokens needn't be read again. Not with delta nets: what they remember can't be taken back
- `(answer talk messages &key (tools nil) (names nil) (tell nil) (stop nil) (most 1000000))` function, exported, [87](../../../../apps/llama/talk.lisp#L87)
- `(open-thought-p text)` function, [103](../../../../apps/llama/talk.lisp#L103)
- `(speak-on pair tokens &rest l)` function, [104](../../../../apps/llama/talk.lisp#L104)
- `(forget talk)` function, exported, [105](../../../../apps/llama/talk.lisp#L105)
