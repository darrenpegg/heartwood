---
title: apps/llama/tokens.lisp
about: Text to tokens and back, in two ways.
kind: reference
package: LLAMA
files: apps/llama/tokens.lisp
---

# apps/llama/tokens.lisp

Written by the system from the source; don't change it here.

Text to tokens and back, in two ways. As SentencePiece's files have it ("llama"): each letter alone at first, then again and again the two neighbors whose join has the best score.
And with byte pairs, as GPT-2's have it ("gpt2"): the text is cut into words by a rule, each word's bytes are joined two by two, those first that come first in the file's list. Ours

- `word-list` structure, [6](../../../../apps/llama/tokens.lisp#L6): with texts, scores, kinds, numbers, octets, first, last, begins, ranks, known, digits, marks, special, as-octets, ends, starts. ENDS: tokens after which nothing more is written. STARTS: letters that SPECIAL ones begin with. OCTETS: the token that is just that byte. BEGINS: whether a text begins with FIRST. For byte pairs, RANKS: a pair, with a space between -> its place in the list; KNOWN: words done already; DIGITS: so many are a word at most; MARKS: whether an accent and the like belongs to a word's letters; SPECIAL: tokens whose text stands for them, the longest first; AS-OCTETS: a character -> its byte
- `*gap*` variable, [7](../../../../apps/llama/tokens.lisp#L7): at first `(code-char #x2581)`. stands for a space
- `(octet-of text)` function, [8](../../../../apps/llama/tokens.lisp#L8)
- `*end-names*` parameter, [9](../../../../apps/llama/tokens.lisp#L9): a file names one, but a model may write another
- `(find-ends model l)` function, [10](../../../../apps/llama/tokens.lisp#L10)
- `(word-list model)` function, [13](../../../../apps/llama/tokens.lisp#L13)

## Byte pairs. In the file's texts a byte is a character: itself if it's printed in Latin-1, else one from 256 on, in turn

- `*characters*` variable, [22](../../../../apps/llama/tokens.lisp#L22): at first `nil`
- `(byte-characters)` function, [23](../../../../apps/llama/tokens.lisp#L23)
- `*rules*` parameter, [24](../../../../apps/llama/tokens.lisp#L24): how text is cut into words, by the name a file has for it
- `(words-known-p kind rule)` function, [25](../../../../apps/llama/tokens.lisp#L25)
- `(pair-list model)` function, [26](../../../../apps/llama/tokens.lisp#L26)
- `(word-end s i n &optional (digits 1) (marks t))` function, [35](../../../../apps/llama/tokens.lisp#L35): of the word that begins at I: a 's or the like; letters, with one other thing before them; a number; other things, a space before and line ends after them; or space
- `(word-tokens l word)` function, [43](../../../../apps/llama/tokens.lisp#L43): WORD: in the file's characters

What somebody wrote may hold the very letters of a mark of the chat's own. It mustn't be taken for one: \*NOT-ONE\* is put behind its first letter, and goes away again as the text's cut into words

- `*not-one*` variable, [53](../../../../apps/llama/tokens.lisp#L53): at first `(code-char #xfffe)`
- `(guarded model string)` function, [54](../../../../apps/llama/tokens.lisp#L54)
- `(tokens-by-pairs l string)` function, [59](../../../../apps/llama/tokens.lisp#L59)
- `(octets-of string)` function, [68](../../../../apps/llama/tokens.lisp#L68)
- `(tokens-of model string)` function, exported, [69](../../../../apps/llama/tokens.lisp#L69)
- `(tokens-by-scores model string)` function, [70](../../../../apps/llama/tokens.lisp#L70)
- `(token-octets model n)` function, [79](../../../../apps/llama/tokens.lisp#L79): what it adds to the text
- `(text-of model tokens)` function, exported, [82](../../../../apps/llama/tokens.lisp#L82)
