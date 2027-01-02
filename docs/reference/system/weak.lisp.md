---
title: system/weak.lisp
about: Weak pointers, which don't keep what they lead to, and functions called at an object's end.
kind: reference
package: KERNEL
files: system/weak.lisp
---

# system/weak.lisp

Written by the system from the source; don't change it here.

Weak pointers, which don't keep what they lead to, and functions called at an object's end. The collector's part, weak cells, is in kernel/gc.lisp: as a GC finds that nothing else has an object, the weak pointers to it are emptied first,
and then an object that has a function waiting is kept once more, for that function to be given. A GC of the young ones sees only to young objects: one that has grown old ends with a GC of everything. Ours.

- `(new-weak-cell x how)` function, [6](../../../system/weak.lisp#L6): HOW: 0, emptied; 1, kept once. An object that isn't in memory, like a small number, never ends
- `weak-pointer` structure, [8](../../../system/weak.lisp#L8): with cell
- `(make-weak-pointer x)` function, exported, [9](../../../system/weak.lisp#L9)
- `(weak-pointer-value w)` function, exported, [10](../../../system/weak.lisp#L10): and whether there's one still
- `(print-weak-pointer w s d)` function, [11](../../../system/weak.lisp#L11)
- `*endings*` global, [13](../../../system/weak.lisp#L13): at first `nil`. ((cell . function) ...)
- `*endings-lock*` global, [14](../../../system/weak.lisp#L14): at first `(make-lock "endings")`
- `*ends-process*` global, [14](../../../system/weak.lisp#L14): at first `nil`
- `(finalize object function)` function, exported, [15](../../../system/weak.lisp#L15): FUNCTION will be called with OBJECT, by a process that's for this, once nothing else has it. So FUNCTION itself mustn't have it. Once: if it's put somewhere then, it's an object like others
- `(cancel-finalization object)` function, exported, [21](../../../system/weak.lisp#L21)
- `(ended-ones)` function, [22](../../../system/weak.lisp#L22): ((object . function) ...) for those that nothing has any more, in the order they were asked for
- `(see-to-ends)` function, [24](../../../system/weak.lisp#L24)
