---
title: formats/deflate.lisp
about: What zlib packs, unpacked: RFC 1950 and 1951.
kind: reference
package: FORMATS
files: formats/deflate.lisp
---

# formats/deflate.lisp

Written by the system from the source; don't change it here.

What zlib packs, unpacked: RFC 1950 and 1951. Its codes are bits.lisp's PREFIX-CODE, written out here as this is where most of the time goes

- `(adler v)` function, [6](../../../formats/deflate.lisp#L6)
- `*long*` variable, [11](../../../formats/deflate.lisp#L11)
- `*long-bits*` variable, [12](../../../formats/deflate.lisp#L12)
- `*back*` variable, [13](../../../formats/deflate.lisp#L13)
- `*back-bits*` variable, [14](../../../formats/deflate.lisp#L14)
- `*fixed*` variable, [15](../../../formats/deflate.lisp#L15): at first `nil`
- `(fixed-codes)` function, [16](../../../formats/deflate.lisp#L16)
- `(codes-told r)` function, [18](../../../formats/deflate.lisp#L18): those that a block begins with
- `(inflate bytes from to size &optional (exact t))` function, exported, [28](../../../formats/deflate.lisp#L28): SIZE octets, from what's packed between FROM and TO, and the place after it. Not EXACT: as many as there are, up to SIZE

gzip (RFC 1952): the same with another head, and a sum of its own

- `*crc*` variable, [65](../../../formats/deflate.lisp#L65)
- `(crc-32 v from to)` function, [66](../../../formats/deflate.lisp#L66)
- `(gzip-body v at)` function, [69](../../../formats/deflate.lisp#L69): where the packed data begins, after the head at AT
- `(gunzip v &optional (most 268435456))` function, exported, [77](../../../formats/deflate.lisp#L77): what gzip packed, one part after another. MOST: larger isn't unpacked
