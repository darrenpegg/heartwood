---
title: formats/fonts.lisp
about: Fonts as pages bring them, WOFF and WOFF2, made into the files they were: what graphics/outlines.lisp reads.
kind: reference
package: FORMATS
files: formats/fonts.lisp
---

# formats/fonts.lisp

Written by the system from the source; don't change it here.

Fonts as pages bring them, WOFF and WOFF2, made into the files they were: what graphics/outlines.lisp reads. Written from the W3C's recommendations WOFF File Format 1.0 and WOFF File Format 2.0
The instructions for fitting outlines to pixels are left out, as they aren't followed here; so are the sums

- `*most-font*` variable, [6](../../../formats/fonts.lisp#L6): at first `67108864`. what would be larger isn't unpacked
- `feed` structure, [7](../../../formats/fonts.lisp#L7): with octets, at, end. numbers taken one after another
- `(take-octet f)` function, [8](../../../formats/fonts.lisp#L8)
- `(take-16 f)` function, [9](../../../formats/fonts.lisp#L9)
- `(take-signed-16 f)` function, [10](../../../formats/fonts.lisp#L10)
- `(take-32 f)` function, [11](../../../formats/fonts.lisp#L11)
- `(take-short f)` function, [12](../../../formats/fonts.lisp#L12): 255UInt16
- `(take-long f)` function, [13](../../../formats/fonts.lisp#L13): UIntBase128
- `(put-16 v i n)` function, [15](../../../formats/fonts.lisp#L15)
- `(put-32 v i n)` function, [16](../../../formats/fonts.lisp#L16)
- `(font-of-tables flavor tables)` function, [17](../../../formats/fonts.lisp#L17): TABLES: (name octets start end)
- `(take-name f)` function, [22](../../../formats/fonts.lisp#L22)
- `(font-octets v)` function, exported, [23](../../../formats/fonts.lisp#L23)
- `(font-of-woff v)` function, [28](../../../formats/fonts.lisp#L28)
- `*known-tables*` variable, [36](../../../formats/fonts.lisp#L36)
- `(font-of-woff2 v)` function, [38](../../../formats/fonts.lisp#L38)
- `(widths-back data from to entries lefts)` function, [57](../../../formats/fonts.lisp#L57): hmtx, without the left edges that the outlines tell
- `(outlines-back data from to)` function, [65](../../../formats/fonts.lisp#L65): glyf, where it ends in its array, loca, and where each glyph's left edge is
