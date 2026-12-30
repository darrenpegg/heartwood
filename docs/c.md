---
title: C libraries, and files as memory
about: Calling functions of C from Lisp, what may be handed to them, and large files read without copying.
kind: part
order: 31
package: KERNEL
files: system/c.lisp, system/maps.lisp
tests: tests/c.lisp
needs: memory.md
see: hal.md
---

# C libraries, and files as memory

## Calling C

```lisp
(in-package "KERNEL")
(define-c-library mathematics nil)              ; or a name: "/usr/lib/libm.dylib", "libm.so.6", "ucrtbase.dll"
(define-c-function cube-root ((x :double)) (mathematics "cbrt") :double)
(cube-root 27.0d0)
```

| It takes | |
|---|---|
| `:int`, `:long` | whole numbers |
| `:float`, `:double` | |
| `:string` | a Lisp string, for as long as the call lasts |
| `:array` | one made by `make-c-array`, an address, or `nil` for none |

It gives one of `:int`, `:unsigned`, `:long`, `:float`, `:double`, `:string`, `:address` or `:none`. At most eight whole numbers and addresses, and eight floats. A library named `nil` is what's in the program already.

While C runs the GC may go on. So C mustn't have anything that moves: arrays from `make-c-array` stay where they are, and C may use them for as long as Lisp keeps them.

## Files as memory

```lisp
(in-package "KERNEL")
(with-mapped-file (m "/etc/hosts")
  (in-map m 0 2)                              ; an error, unless two bytes are there
  (list (file-map-size m) (map-octet m 0)))
```

The file isn't read until it's looked at, and macOS may forget it again. `part-soon` says what will be wanted, and `touch-part` waits until it's there: call it from another process to have a part ready ahead of time.
