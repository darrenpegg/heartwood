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

- `(octet i)` macro, [11](../../../formats/bytes.lisp#L11)
- `(octets n)` function, [12](../../../formats/bytes.lisp#L12)
- `(more array)` function, [13](../../../formats/bytes.lisp#L13)
- `(file-octets path)` function, exported, [14](../../../formats/bytes.lisp#L14)
- `(single-of-bits n)` function, [15](../../../formats/bytes.lisp#L15): N below 2^31
- `(bits-of-single f)` function, [16](../../../formats/bytes.lisp#L16)
- `(u32 bytes i)` function, [17](../../../formats/bytes.lisp#L17)
- `(s32 bytes i)` function, [18](../../../formats/bytes.lisp#L18)
- `(u64 bytes i)` function, [19](../../../formats/bytes.lisp#L19)
- `(f32 bytes i)` function, [20](../../../formats/bytes.lisp#L20)
- `(f64 bytes i)` function, [23](../../../formats/bytes.lisp#L23): a double as the nearest single; what's no number, or too small, is 0

Numbers in text

- `*tens*` variable, [34](../../../formats/bytes.lisp#L34)
- `(decimal n e)` function, [35](../../../formats/bytes.lisp#L35): N times ten to the E, a single float
- `*out*` variable, [42](../../../formats/bytes.lisp#L42): at first `nil`
- `*out-at*` variable, [42](../../../formats/bytes.lisp#L42): at first `0`
- `*out-stream*` variable, [42](../../../formats/bytes.lisp#L42): at first `nil`
- `(out-flush)` function, [43](../../../formats/bytes.lisp#L43)
- `(out-byte b)` function, [44](../../../formats/bytes.lisp#L44)
- `(out-string string)` function, [45](../../../formats/bytes.lisp#L45)
- `(out-integer n)` function, [46](../../../formats/bytes.lisp#L46)
- `(real-text f)` function, [48](../../../formats/bytes.lisp#L48)
- `(out-real f)` function, [49](../../../formats/bytes.lisp#L49): as few digits as give the same float when read
- `(with-out (path) &body body)` macro, [64](../../../formats/bytes.lisp#L64)

A text's bytes read, line by line

- `*in*` variable, [71](../../../formats/bytes.lisp#L71): at first `nil`
- `*in-at*` variable, [71](../../../formats/bytes.lisp#L71): at first `0`
- `*in-end*` variable, [71](../../../formats/bytes.lisp#L71): at first `0`
- `(in-blanks)` function, [72](../../../formats/bytes.lisp#L72): to the next word of the line; NIL if there's none. A line that ends in \\ goes on
- `(in-integer)` function, [81](../../../formats/bytes.lisp#L81): or NIL, and nothing's taken
- `(in-real)` function, [87](../../../formats/bytes.lisp#L87): the line's next number, or NIL
- `(in-text)` function, [99](../../../formats/bytes.lisp#L99): the rest of the line, as a string
- `(in-word word)` function, [104](../../../formats/bytes.lisp#L104): is WORD here, and then a blank or the line's end? If so it's taken
- `(in-next-line)` function, [109](../../../formats/bytes.lisp#L109): past this one's end; NIL if there's no more
