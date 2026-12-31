---
title: formats/3d/usd-write.lisp
about: OpenUSD files written, as text and as binary "crate" files, from the tree of nodes that usd.lisp makes of one (usd-write-text layer)     its bytes, and how many (usd-write-crate layer)    the same
kind: reference
package: FORMATS
files: formats/3d/usd-write.lisp
---

# formats/3d/usd-write.lisp

Written by the system from the source; don't change it here.

OpenUSD files written, as text and as binary "crate" files, from the tree of nodes that usd.lisp makes of one
(usd-write-text layer)     its bytes, and how many
(usd-write-crate layer)    the same

- `*usd-out*` variable, [8](../../../../formats/3d/usd-write.lisp#L8): at first `nil`
- `*usd-n*` variable, [8](../../../../formats/3d/usd-write.lisp#L8): at first `0`
- `(usd-room more)` function, [9](../../../../formats/3d/usd-write.lisp#L9)
- `(usd-put-byte b)` function, [10](../../../../formats/3d/usd-write.lisp#L10)
- `(usd-put-number n bytes)` function, [11](../../../../formats/3d/usd-write.lisp#L11): the lowest byte first; one less than 0 as its complement
- `(usd-put-bytes bytes n)` function, [12](../../../../formats/3d/usd-write.lisp#L12)
- `(usd-put string)` function, [13](../../../../formats/3d/usd-write.lisp#L13)
- `(usd-set-u64 at n)` function, [14](../../../../formats/3d/usd-write.lisp#L14)
- `(usd-bits f)` function, [15](../../../../formats/3d/usd-write.lisp#L15)
- `(usd-double-bits f)` function, [16](../../../../formats/3d/usd-write.lisp#L16): a single's value as a double's bits
- `(usd-half-bits f)` function, [18](../../../../formats/3d/usd-write.lisp#L18)

Text

- `(usd-put-real f)` function, [24](../../../../formats/3d/usd-write.lisp#L24): as few digits as give the same single when read
- `(usd-put-string s)` function, [27](../../../../formats/3d/usd-write.lisp#L27)
- `(usd-put-one v)` function, [29](../../../../formats/3d/usd-write.lisp#L29)
- `(usd-put-tuple v from n)` function, [36](../../../../formats/3d/usd-write.lisp#L36): a vector's numbers; a matrix' row by row
- `(usd-put-many data width)` function, [39](../../../../formats/3d/usd-write.lisp#L39)
- `(usd-tabs n)` function, [41](../../../../formats/3d/usd-write.lisp#L41)
- `(usd-line-end)` function, [42](../../../../formats/3d/usd-write.lisp#L42)
- `(usd-put-dict v deep)` function, [43](../../../../formats/3d/usd-write.lisp#L43)
- `*usd-types*` variable, [48](../../../../formats/3d/usd-write.lisp#L48)
- `(usd-guess raw)` function, [51](../../../../formats/3d/usd-write.lisp#L51): the name of a type for a value that came without
- `*usd-unsaid*` variable, [55](../../../../formats/3d/usd-write.lisp#L55)
- `(usd-put-field name value deep)` function, [56](../../../../formats/3d/usd-write.lisp#L56)
- `(usd-put-fields node deep)` function, [67](../../../../formats/3d/usd-write.lisp#L67): in parentheses, if there are any
- `(usd-put-prim node deep)` function, [70](../../../../formats/3d/usd-write.lisp#L70)
- `(usd-put-body node deep)` function, [73](../../../../formats/3d/usd-write.lisp#L73)
- `(usd-relation-p node)` function, [81](../../../../formats/3d/usd-write.lisp#L81)
- `(usd-put-property node deep)` function, [82](../../../../formats/3d/usd-write.lisp#L82)
- `(usd-write-text layer)` function, [96](../../../../formats/3d/usd-write.lisp#L96)

Packing

- `(usd-pack-block in n)` function, [105](../../../../formats/3d/usd-write.lisp#L105): N bytes as an LZ4 block, put out: what's the same as four bytes met before is copied from there
- `(usd-put-packed in n &optional whole)` function, [123](../../../../formats/3d/usd-write.lisp#L123): its size, then a mark that it's one block, and the block. WHOLE: before that, how large it is unpacked
- `(usd-put-integers v &optional wide)` function, [126](../../../../formats/3d/usd-write.lisp#L126): whole numbers, by how much each is more than the last

A zip of one file, not packed, whose bytes begin at a multiple of 64, as .usdz has it

- `(usd-crc bytes n)` function, [138](../../../../formats/3d/usd-write.lisp#L138)
- `(usd-zip name bytes n)` function, [142](../../../../formats/3d/usd-write.lisp#L142)

Binary

- `*usd-tokens*` variable, [153](../../../../formats/3d/usd-write.lisp#L153): at first `nil`
- `*usd-strings*` variable, [153](../../../../formats/3d/usd-write.lisp#L153): at first `nil`
- `*usd-paths*` variable, [153](../../../../formats/3d/usd-write.lisp#L153): at first `nil`
- `*usd-seen*` variable, [153](../../../../formats/3d/usd-write.lisp#L153): at first `nil`
- `*usd-lists*` variable, [153](../../../../formats/3d/usd-write.lisp#L153): at first `nil`. tables: what each is to its number
- `(usd-index x table)` function, [154](../../../../formats/3d/usd-write.lisp#L154)
- `(usd-token s)` function, [155](../../../../formats/3d/usd-write.lisp#L155)
- `(usd-string-number s)` function, [156](../../../../formats/3d/usd-write.lisp#L156)
- `(usd-put-sort v sort)` function, [157](../../../../formats/3d/usd-write.lisp#L157)
- `(usd-even)` function, [159](../../../../formats/3d/usd-write.lisp#L159)
- `(usd-rep code payload &key array inline packed)` function, [160](../../../../formats/3d/usd-write.lisp#L160)
- `*usd-field-kinds*` variable, [161](../../../../formats/3d/usd-write.lisp#L161)
- `(usd-put-value raw code)` function, [164](../../../../formats/3d/usd-write.lisp#L164): a value put out, if it isn't one that's in its own eight bytes: those, a number. What's the same value in the file it's from, or the same list, is put once
- `(usd-put-new-value raw code)` function, [168](../../../../formats/3d/usd-write.lisp#L168)
- `(usd-write-crate layer)` function, [208](../../../../formats/3d/usd-write.lisp#L208)
