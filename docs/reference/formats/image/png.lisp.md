---
title: formats/image/png.lisp
about: PNG, from W3C's Recommendation (third edition): 1 to 16 bits, gray, colors, a palette, with or without cover, interlaced or not, and animated ones (acTL, fcTL, fdAT).
kind: reference
package: FORMATS
files: formats/image/png.lisp
---

# formats/image/png.lisp

Written by the system from the source; don't change it here.

PNG, from W3C's Recommendation (third edition): 1 to 16 bits, gray, colors, a palette, with or without cover, interlaced or not, and animated ones (acTL, fcTL, fdAT). Of 16 bits the upper 8. The sum of the packed data is
checked, not each part's own

- `(png-damaged)` function, [6](../../../../formats/image/png.lisp#L6)
- `(png-unfilter v at row h each)` function, [7](../../../../formats/image/png.lisp#L7): in place: H rows, each with its kind before it
- `png` structure, [23](../../../../formats/image/png.lisp#L23): with width, height, deep, kind, channels, woven, table, colors, key, cover
- `(png-pixels p rows at w h out x-from x-step y-from y-step)` function, [24](../../../../formats/image/png.lisp#L24): what's in ROWS put in OUT
- `*png-passes*` variable, [47](../../../../formats/image/png.lisp#L47): of an interlaced one: where across it begins and by how many it goes on, and down
- `(png-image p parts)` function, [48](../../../../formats/image/png.lisp#L48): PARTS: (octets from to) of what's packed, in order
- `(read-png in &key frames)` function, [61](../../../../formats/image/png.lisp#L61)
- `(unpacked-profile in from to)` function, [101](../../../../formats/image/png.lisp#L101): its length isn't told but by itself, in its first four octets
