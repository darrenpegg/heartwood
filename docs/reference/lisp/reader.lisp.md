---
title: lisp/reader.lisp
about: The reader, after the standard
kind: reference
package: KERNEL
files: lisp/reader.lisp
---

# lisp/reader.lisp

Written by the system from the source; don't change it here.

The reader, after the standard

- `*read-base*` variable, standard, [5](../../../lisp/reader.lisp#L5): at first `10`
- `*read-suppress*` variable, standard, [5](../../../lisp/reader.lisp#L5): at first `nil`
- `*read-eval*` variable, standard, [5](../../../lisp/reader.lisp#L5): at first `t`
- `*features*` variable, standard, [6](../../../lisp/reader.lisp#L6): at first `nil`
- `readtable` structure, standard, [7](../../../lisp/reader.lisp#L7): with macros, dispatches, case. MACROS: (character function . non-terminating) ...
- `(readtablep x)` function, standard, [8](../../../lisp/reader.lisp#L8)
- `*readtable*` variable, standard, [9](../../../lisp/reader.lisp#L9): at first `nil`
- `*backquotes*` variable, [10](../../../lisp/reader.lisp#L10): at first `0`
- `*closing*` global, [11](../../../lisp/reader.lisp#L11): at first `(list 'closing)`
- `*nothing*` global, [11](../../../lisp/reader.lisp#L11): at first `(list 'nothing)`
- `*dot*` global, [11](../../../lisp/reader.lisp#L11): at first `(list 'dot)`. what a ), a comment and a lone . read as inside
- `(set-macro-character c f &optional non-terminating (r *readtable*))` function, standard, [12](../../../lisp/reader.lisp#L12)
- `(get-macro-character c &optional (r *readtable*))` function, standard, [13](../../../lisp/reader.lisp#L13)
- `(set-dispatch-macro-character c sub f &optional (r *readtable*))` function, standard, [14](../../../lisp/reader.lisp#L14)
- `(get-dispatch-macro-character c sub &optional (r *readtable*))` function, standard, [15](../../../lisp/reader.lisp#L15)
- `(copy-readtable &optional (from *readtable*) to)` function, standard, [16](../../../lisp/reader.lisp#L16)
- `(read-problem s control &rest arguments)` function, [17](../../../lisp/reader.lisp#L17)
- `(read &optional s (error t) value recursive)` function, standard, [19](../../../lisp/reader.lisp#L19)
- `(read-preserving-whitespace &optional s (error t) value recursive)` function, standard, [22](../../../lisp/reader.lisp#L22)
- `(read-inside s)` function, [23](../../../lisp/reader.lisp#L23)
- `(read-item s list)` function, [24](../../../lisp/reader.lisp#L24): an object, or one of the marks above, or the stream itself at its end
- `(terminating-p c)` function, [31](../../../lisp/reader.lisp#L31)
- `(token-from s c)` function, [32](../../../lisp/reader.lisp#L32): the characters, and which were quoted: NIL if none
- `(read-token s c)` function, [40](../../../lisp/reader.lisp#L40)
- `(number-of-token token base)` function, [47](../../../lisp/reader.lisp#L47): or NIL

## The macro characters

- `(read-list s c)` function, [68](../../../lisp/reader.lisp#L68)
- `(read-string s c)` function, [69](../../../lisp/reader.lisp#L69)
- `(read-comment s c)` function, [70](../../../lisp/reader.lisp#L70)
- `unquote` structure, [71](../../../lisp/reader.lisp#L71): with kind, form
- `(read-backquote s c)` function, [72](../../../lisp/reader.lisp#L72)
- `(read-comma s c)` function, [73](../../../lisp/reader.lisp#L73)
- `(quasi x)` function, [76](../../../lisp/reader.lisp#L76)
- `(read-delimited-list end &optional s recursive)` function, standard, [87](../../../lisp/reader.lisp#L87)
- `(read-dispatch s c)` function, [88](../../../lisp/reader.lisp#L88)
- `(feature-p x)` function, [93](../../../lisp/reader.lisp#L93)
- `(read-feature s)` function, [94](../../../lisp/reader.lisp#L94)
- `(read-in-radix s radix)` function, [95](../../../lisp/reader.lisp#L95)
- `(standard-readtable)` function, [96](../../../lisp/reader.lisp#L96)
- `(structure-from name arguments)` function, [115](../../../lisp/reader.lisp#L115)
- `(read-from-string string &optional (error t) value &key (start 0) end preserve-whitespace)` function, standard, [117](../../../lisp/reader.lisp#L117)
