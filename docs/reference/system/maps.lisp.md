---
title: system/maps.lisp
about: Whole files seen as memory, to read: hal/files.txt.
kind: reference
package: KERNEL
files: system/maps.lisp
---

# system/maps.lisp

Written by the system from the source; don't change it here.

Whole files seen as memory, to read: hal/files.txt. The same on every system. Ours

- `file-map` structure, exported, [5](../../../system/maps.lisp#L5): with name, address, size. ADDRESS is half of it, as the kernel's %READ-8 and the rest take it
- `(map-file name)` function, exported, [6](../../../system/maps.lisp#L6)
- `(unmap-file m)` function, exported, [10](../../../system/maps.lisp#L10): nothing may be looking at it any more
- `(with-mapped-file (m name) &body body)` macro, exported, [11](../../../system/maps.lisp#L11)

An address in Lisp is half of the real one, so only even bytes have one: an odd one's word would look like an object to the GC. Bytes, and numbers that may be anywhere, are read by their place in the file

- `(in-map m from bytes)` function, exported, [13](../../../system/maps.lisp#L13): FROM, if it's all there
- `(map-part m from bytes)` function, exported, [14](../../../system/maps.lisp#L14)
- `(even-part m from bytes)` function, [15](../../../system/maps.lisp#L15)
- `(part-soon m from bytes)` function, exported, [16](../../../system/maps.lisp#L16): a hint that it'll be wanted
- `(touch-part m from bytes)` function, exported, [17](../../../system/maps.lisp#L17): in memory once this comes back
- `(map-octet m i)` macro, exported, [18](../../../system/maps.lisp#L18): where IN-MAP has said it's there
- `(map-quad m i)` macro, exported, [19](../../../system/maps.lisp#L19): four together, as a number: the lowest first, on all we run on
