---
title: lisp/start.lisp
about: What happens as a world starts, and the prompt
kind: reference
package: KERNEL
files: lisp/start.lisp
---

# lisp/start.lisp

Written by the system from the source; don't change it here.

What happens as a world starts, and the prompt

- `*` variable, standard, [5](../../../lisp/start.lisp#L5): at first `nil`
- `**` variable, standard, [5](../../../lisp/start.lisp#L5): at first `nil`
- `***` variable, standard, [5](../../../lisp/start.lisp#L5): at first `nil`
- `+` variable, standard, [5](../../../lisp/start.lisp#L5): at first `nil`
- `++` variable, standard, [5](../../../lisp/start.lisp#L5): at first `nil`
- `+++` variable, standard, [5](../../../lisp/start.lisp#L5): at first `nil`
- `/` variable, standard, [5](../../../lisp/start.lisp#L5): at first `nil`
- `//` variable, standard, [5](../../../lisp/start.lisp#L5): at first `nil`
- `///` variable, standard, [5](../../../lisp/start.lisp#L5): at first `nil`
- `-` variable, standard, [5](../../../lisp/start.lisp#L5): at first `nil`
- `*version*` global, [6](../../../lisp/start.lisp#L6): at first `"0.1"`
- `*start-hooks*` global, [7](../../../lisp/start.lisp#L7): at first `nil`. functions called when all's ready, before the prompt
- `(start)` function, [8](../../../lisp/start.lisp#L8): the world's first function: C calls it
- `(top-level)` function, [24](../../../lisp/start.lisp#L24)
- `(prompt-loop prompt special)` function, [26](../../../lisp/start.lisp#L26)
- `*silent*` variable, [34](../../../lisp/start.lisp#L34): at first `nil`
- `(quit &optional (code 0))` function, [35](../../../lisp/start.lisp#L35)
- `(exit &optional (code 0))` function, [35](../../../lisp/start.lisp#L35)
