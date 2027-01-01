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

- `(octet i)` macro, [12](../../../formats/bytes.lisp#L12)
- `(octets n)` function, [13](../../../formats/bytes.lisp#L13)
- `(more array)` function, [14](../../../formats/bytes.lisp#L14)
- `(file-octets path)` function, exported, [15](../../../formats/bytes.lisp#L15)
- `(single-of-bits n)` function, [16](../../../formats/bytes.lisp#L16): N below 2^31
- `(bits-of-single f)` function, [17](../../../formats/bytes.lisp#L17)
- `(u32 bytes i)` function, [18](../../../formats/bytes.lisp#L18)
- `(s32 bytes i)` function, [19](../../../formats/bytes.lisp#L19)
- `(u64 bytes i)` function, [20](../../../formats/bytes.lisp#L20)
- `(f32 bytes i)` function, [21](../../../formats/bytes.lisp#L21)
- `(f64 bytes i)` function, [24](../../../formats/bytes.lisp#L24): a double as the nearest single; what's no number, or too small, is 0

Numbers in text

- `*tens*` variable, [35](../../../formats/bytes.lisp#L35)
- `(decimal n e)` function, [36](../../../formats/bytes.lisp#L36): N times ten to the E, a single float
- `*out*` variable, [43](../../../formats/bytes.lisp#L43): at first `nil`
- `*out-at*` variable, [43](../../../formats/bytes.lisp#L43): at first `0`
- `*out-stream*` variable, [43](../../../formats/bytes.lisp#L43): at first `nil`
- `(out-flush)` function, [44](../../../formats/bytes.lisp#L44)
- `(out-byte b)` function, [45](../../../formats/bytes.lisp#L45)
- `(out-string string)` function, [46](../../../formats/bytes.lisp#L46)
- `(out-integer n)` function, [47](../../../formats/bytes.lisp#L47)
- `(real-text f)` function, [49](../../../formats/bytes.lisp#L49)
- `(out-real f)` function, [50](../../../formats/bytes.lisp#L50): as few digits as give the same float when read
- `(with-out (path) &body body)` macro, [65](../../../formats/bytes.lisp#L65)

A text's bytes read, line by line

- `*in*` variable, [72](../../../formats/bytes.lisp#L72): at first `nil`
- `*in-at*` variable, [72](../../../formats/bytes.lisp#L72): at first `0`
- `*in-end*` variable, [72](../../../formats/bytes.lisp#L72): at first `0`
- `(in-blanks)` function, [73](../../../formats/bytes.lisp#L73): to the next word of the line; NIL if there's none. A line that ends in \\ goes on
- `(in-integer)` function, [82](../../../formats/bytes.lisp#L82): or NIL, and nothing's taken
- `(in-real)` function, [88](../../../formats/bytes.lisp#L88): the line's next number, or NIL
- `(in-text)` function, [100](../../../formats/bytes.lisp#L100): the rest of the line, as a string
- `(in-word word)` function, [105](../../../formats/bytes.lisp#L105): is WORD here, and then a blank or the line's end? If so it's taken
- `(in-next-line)` function, [110](../../../formats/bytes.lisp#L110): past this one's end; NIL if there's no more
