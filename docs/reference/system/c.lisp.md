---
title: system/c.lisp
about: C libraries: loaded, and their functions called as Lisp's.
kind: reference
package: KERNEL
files: system/c.lisp
---

# system/c.lisp

Written by the system from the source; don't change it here.

C libraries: loaded, and their functions called as Lisp's. Ours; the calling rules are the machine layer's (hal/)
(define-c-library mathematics "/usr/lib/libm.dylib")
(define-c-function cube-root ((x :double)) (mathematics "cbrt") :double)
What a function takes: :INT and :LONG whole numbers, :FLOAT, :DOUBLE, :STRING, and :ARRAY, which is an array made by MAKE-C-ARRAY, an address, or NIL for none.
What it gives: :INT, :UNSIGNED, :LONG, :FLOAT, :DOUBLE, :STRING (NIL if it's none), :ADDRESS, or :NONE. At most eight whole numbers and addresses, and eight of the others.
While C runs the GC may go on, so C mustn't be given what the GC moves: arrays from MAKE-C-ARRAY aren't, as they're large. C may use one for as long as Lisp keeps it

- `(make-c-array n &key (element-type '(unsigned-byte 8)) (initial-element 0))` function, exported, [10](../../../system/c.lisp#L10): at least N elements, all of one kind of number, and it stays where it is
- `(element-bytes type)` function, [12](../../../system/c.lisp#L12)
- `(array-bytes a)` function, [13](../../../system/c.lisp#L13)
- `(c-address x)` function, exported, [14](../../../system/c.lisp#L14): as C has it: a whole number
- `(from-c address to bytes)` function, exported, [16](../../../system/c.lisp#L16): BYTES bytes from there into the array TO
- `(string-from-c address)` function, exported, [17](../../../system/c.lisp#L17)
- `(string-for-c s)` function, exported, [20](../../../system/c.lisp#L20)

## Libraries

- `*c-libraries*` variable, [23](../../../system/c.lisp#L23): at first `nil`
- `*c-library-files*` variable, [23](../../../system/c.lisp#L23): at first `(make-hash-table :test #'eq)`. (file . handle)
- `(load-c-library file)` function, [24](../../../system/c.lisp#L24): NIL: what's in the system's own libraries
- `(define-c-library name file)` macro, exported, [30](../../../system/c.lisp#L30)
- `(c-function library name)` function, [31](../../../system/c.lisp#L31): its address

## Calls

- `(call-c-at function whole real how)` function, [37](../../../system/c.lisp#L37)
- `(last-c-double)` function, [38](../../../system/c.lisp#L38)
- `(define-c-function name takes (library c-name) gives)` macro, exported, [39](../../../system/c.lisp#L39): NAME: takes just those. Its address is found when it's first called
- `(held &rest things)` function, exported, [58](../../../system/c.lisp#L58)
