---
title: apps/llama/targets.lisp
about: What's best on which GPU.
kind: reference
package: LLAMA
files: apps/llama/targets.lisp
---

# apps/llama/targets.lisp

Written by the system from the source; don't change it here.

What's best on which GPU. The graph and the model's file are the same everywhere; the kernels' shapes, and how the weights lie in memory, are the target's. Ours.
An entry: a name, then what differs from the entry it's LIKE. The one used is that whose name is the longest beginning of the GPU's own ("Apple M4 Max": "Apple M4 Max", else "Apple M4", else "Apple"),
else :ANY. (tune model) times the choices on the machine it runs on, and writes what was fastest to \*TUNED-FILE\*, whose entries come before these. MEASURED says where the numbers are from: what's not measured is a guess

- `*targets*` parameter, [7](../../../../apps/llama/targets.lisp#L7): it has products of its own for whole tiles, in each core, that need another kernel: not written yet
- `*choices*` parameter, [37](../../../../apps/llama/targets.lisp#L37): what TUNE tries for one token at a time
- `*few-choices*` parameter, [38](../../../../apps/llama/targets.lisp#L38): for eight
- `*wide-choices*` parameter, [39](../../../../apps/llama/targets.lisp#L39): at first `'((:team-tokens 2 4) (:copy-vectors nil t))`. and for many
- `*tuned-file*` variable, exported, [40](../../../../apps/llama/targets.lisp#L40): at first `nil`
- `*tuned*` variable, [41](../../../../apps/llama/targets.lisp#L41): at first `nil`
- `*target*` variable, [42](../../../../apps/llama/targets.lisp#L42): at first `nil`. the entry in use, with all it's like put together
- `(gpu-name)` function, [44](../../../../apps/llama/targets.lisp#L44)
- `(entry name)` function, [45](../../../../apps/llama/targets.lisp#L45)
- `(whole-entry name)` function, [46](../../../../apps/llama/targets.lisp#L46)
- `(entry-for gpu)` function, [47](../../../../apps/llama/targets.lisp#L47): the name of the entry that's nearest
- `(use-target name)` function, exported, [49](../../../../apps/llama/targets.lisp#L49)
- `(the-target)` function, [50](../../../../apps/llama/targets.lisp#L50)
- `(target fact)` function, [51](../../../../apps/llama/targets.lisp#L51)

## Found by trying. One fact at a time: they hardly touch each other

- `(fastest tries function)` function, [54](../../../../apps/llama/targets.lisp#L54)
- `(tune model &key (file *tuned-file*) (tries 12) (context 512) (stream *standard-output*))` function, exported, [55](../../../../apps/llama/targets.lisp#L55): gives the new entry
