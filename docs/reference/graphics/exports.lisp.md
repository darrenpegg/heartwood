---
title: graphics/exports.lisp
about: What programs may rely on in KERNEL: written with one colon, as kernel:send-message, and kept as they are.
kind: reference
package: KERNEL
files: graphics/exports.lisp
---

# graphics/exports.lisp

Written by the system from the source; don't change it here.

What programs may rely on in KERNEL: written with one colon, as kernel:send-message, and kept as they are. All else is the system's own, reached with two, and may change at any time. After all of KERNEL's files, before the first that uses it from outside. Ours

- `(define-exports &rest groups)` macro, [5](../../../graphics/exports.lisp#L5): each a text, what they're for, and names. tests/parts.sh sees that each is something
- `("Processes, messages, locks" "C libraries, and arrays it may keep" define-c-library define-c-function make-c-array c-address string-for-c string-from-c from-c held)` exports, [9](../../../graphics/exports.lisp#L9)
