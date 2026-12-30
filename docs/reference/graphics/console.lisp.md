---
title: graphics/console.lisp
about: Text at the lower part of the screen: a stream that prints there, and reads lines typed at the keyboard.
kind: reference
package: KERNEL
files: graphics/console.lisp
---

# graphics/console.lisp

Written by the system from the source; don't change it here.

Text at the lower part of the screen: a stream that prints there, and reads lines typed at the keyboard. Only until CLIM's windows are here

- `paper` constant, [5](../../../graphics/console.lisp#L5): at first `#x1b1512`
- `ink` constant, [5](../../../graphics/console.lisp#L5): at first `#xe9dcc9`
- `faint` constant, [5](../../../graphics/console.lisp#L5): at first `#x9c8468`
- `accent` constant, [5](../../../graphics/console.lisp#L5): at first `#xd98e4a`
- `*console-font*` global, [6](../../../graphics/console.lisp#L6): at first `nil`
- `*console-top*` global, [7](../../../graphics/console.lisp#L7): at first `0`
- `*console-left*` global, [7](../../../graphics/console.lisp#L7): at first `48`
- `*columns*` global, [7](../../../graphics/console.lisp#L7): at first `0`
- `*rows*` global, [7](../../../graphics/console.lisp#L7): at first `0`
- `*at-column*` global, [8](../../../graphics/console.lisp#L8): at first `0`
- `*at-row*` global, [8](../../../graphics/console.lisp#L8): at first `0`
- `*console-color*` global, [8](../../../graphics/console.lisp#L8): at first `0`
- `*past-lines*` global, [9](../../../graphics/console.lisp#L9): at first `nil`
- `(set-up-console top font)` function, [10](../../../graphics/console.lisp#L10)
- `(column-x c)` function, [12](../../../graphics/console.lisp#L12)
- `(row-y r)` function, [12](../../../graphics/console.lisp#L12)
- `(console-newline)` function, [13](../../../graphics/console.lisp#L13)
- `(console-put c)` function, [18](../../../graphics/console.lisp#L18)
- `(next-key wait)` function, [21](../../../graphics/console.lisp#L21): a character's code, or another key's number; NIL if there's none

a line, as it's edited: its characters before the cursor, the last first, and those after it. It may take several rows

- `(console-read-line)` function, [28](../../../graphics/console.lisp#L28)
- `(console-stream)` function, [50](../../../graphics/console.lisp#L50)
