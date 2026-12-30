---
title: apps/llama/letters.lisp
about: Which characters are letters (1), marks on them (2) and numbers (3), as tokens are cut by them: where each run begins, how much after the last's beginning, and its kind.
kind: reference
package: LLAMA
files: apps/llama/letters.lisp
---

# apps/llama/letters.lisp

Written by the system from the source; don't change it here.

Which characters are letters (1), marks on them (2) and numbers (3), as tokens are cut by them: where each run begins, how much after the last's beginning, and its kind.
Made from the Unicode Character Database, (c) Unicode, Inc., under the Unicode License v3 (free to use, copy and change, with this notice; https://www.unicode.org/license.txt), by way of SBCL's table

- `*runs*` parameter, [5](../../../../apps/llama/letters.lisp#L5)
- `*run-starts*` variable, [43](../../../../apps/llama/letters.lisp#L43): at first `nil`
- `*run-kinds*` variable, [43](../../../../apps/llama/letters.lisp#L43): at first `nil`
- `*first-kinds*` variable, [44](../../../../apps/llama/letters.lisp#L44): at first `nil`. of the first 128, looked up at once
- `(kind-of c)` function, [45](../../../../apps/llama/letters.lisp#L45)
- `(kind-found c)` function, [46](../../../../apps/llama/letters.lisp#L46): of a character: 1 a letter, 2 a mark, 3 a number, 0 anything else
