---
title: tools/texts.lisp
about: The texts that the system shows, gathered from its sources, for whoever translates them: (WRITE-TEXTS) makes assets/languages/texts, a line for each, (text kind).
kind: reference
package: PAGES
files: tools/texts.lisp
---

# tools/texts.lisp

Written by the system from the source; don't change it here.

The texts that the system shows, gathered from its sources, for whoever translates them: (WRITE-TEXTS) makes assets/languages/texts, a line for each, (text kind). Ours

- `*texts-of*` variable, [5](../../../tools/texts.lisp#L5): which argument is a text, and of what kind
- `*texts-after*` variable, [6](../../../tools/texts.lisp#L6)
- `*more-texts*` variable, [7](../../../tools/texts.lisp#L7): what processes do, as the line at the bottom has it
- `(texts-in form add)` function, [10](../../../tools/texts.lisp#L10)
- `(texts-of-file name add)` function, [24](../../../tools/texts.lisp#L24)
- `(write-texts &optional (folder (editor::source-folder)) (into (concatenate 'string folder "assets/languages/texts")))` function, [27](../../../tools/texts.lisp#L27): how many
