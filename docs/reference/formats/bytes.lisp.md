---
title: formats/bytes.lisp
about: Files as bytes, and the numbers in them: IEEE 754 floats and whole numbers with their lowest byte first, and numbers written as text
kind: reference
package: FORMATS
files: formats/bytes.lisp
---

# formats/bytes.lisp

Written by the system from the source; don't change it here.

Files as bytes, and the numbers in them: IEEE 754 floats and whole numbers with their lowest byte first, and numbers written as text

- `(octet i)` macro, [9](../../../formats/bytes.lisp#L9)
- `(octets n)` function, [10](../../../formats/bytes.lisp#L10)
- `(more array)` function, [11](../../../formats/bytes.lisp#L11)
- `(file-octets path)` function, exported, [12](../../../formats/bytes.lisp#L12)
- `(single-of-bits n)` function, [13](../../../formats/bytes.lisp#L13): N below 2^31
- `(bits-of-single f)` function, [14](../../../formats/bytes.lisp#L14)
- `(u32 bytes i)` function, [15](../../../formats/bytes.lisp#L15)
- `(s32 bytes i)` function, [16](../../../formats/bytes.lisp#L16)
- `(u64 bytes i)` function, [17](../../../formats/bytes.lisp#L17)
- `(f32 bytes i)` function, [18](../../../formats/bytes.lisp#L18)
- `(f64 bytes i)` function, [21](../../../formats/bytes.lisp#L21): a double as the nearest single; what's no number, or too small, is 0

Numbers in text

- `*tens*` variable, [32](../../../formats/bytes.lisp#L32)
- `(decimal n e)` function, [33](../../../formats/bytes.lisp#L33): N times ten to the E, a single float
- `*out*` variable, [40](../../../formats/bytes.lisp#L40): at first `nil`
- `*out-at*` variable, [40](../../../formats/bytes.lisp#L40): at first `0`
- `*out-stream*` variable, [40](../../../formats/bytes.lisp#L40): at first `nil`
- `(out-flush)` function, [41](../../../formats/bytes.lisp#L41)
- `(out-byte b)` function, [42](../../../formats/bytes.lisp#L42)
- `(out-string string)` function, [43](../../../formats/bytes.lisp#L43)
- `(out-integer n)` function, [44](../../../formats/bytes.lisp#L44)
- `(real-text f)` function, [46](../../../formats/bytes.lisp#L46)
- `(out-real f)` function, [47](../../../formats/bytes.lisp#L47): as few digits as give the same float when read
- `(with-out (path) &body body)` macro, [62](../../../formats/bytes.lisp#L62)

A text's bytes read, line by line

- `*in*` variable, [69](../../../formats/bytes.lisp#L69): at first `nil`
- `*in-at*` variable, [69](../../../formats/bytes.lisp#L69): at first `0`
- `*in-end*` variable, [69](../../../formats/bytes.lisp#L69): at first `0`
- `(in-blanks)` function, [70](../../../formats/bytes.lisp#L70): to the next word of the line; NIL if there's none. A line that ends in \\ goes on
- `(in-integer)` function, [79](../../../formats/bytes.lisp#L79): or NIL, and nothing's taken
- `(in-real)` function, [85](../../../formats/bytes.lisp#L85): the line's next number, or NIL
- `(in-text)` function, [97](../../../formats/bytes.lisp#L97): the rest of the line, as a string
- `(in-word word)` function, [102](../../../formats/bytes.lisp#L102): is WORD here, and then a blank or the line's end? If so it's taken
- `(in-next-line)` function, [107](../../../formats/bytes.lisp#L107): past this one's end; NIL if there's no more
