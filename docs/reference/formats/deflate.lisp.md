---
title: formats/deflate.lisp
about: What zlib packs, unpacked: RFC 1950 and 1951
kind: reference
package: FORMATS
files: formats/deflate.lisp
---

# formats/deflate.lisp

Written by the system from the source; don't change it here.

What zlib packs, unpacked: RFC 1950 and 1951

- `(huffman lengths start n)` function, [6](../../../formats/deflate.lisp#L6)
- `*long*` variable, [16](../../../formats/deflate.lisp#L16)
- `*long-bits*` variable, [17](../../../formats/deflate.lisp#L17)
- `*back*` variable, [18](../../../formats/deflate.lisp#L18)
- `*back-bits*` variable, [19](../../../formats/deflate.lisp#L19)
- `*fixed*` variable, [20](../../../formats/deflate.lisp#L20): at first `nil`
- `(inflate bytes from to size)` function, exported, [21](../../../formats/deflate.lisp#L21): SIZE bytes, from what's packed between FROM and TO
