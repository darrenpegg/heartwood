---
title: formats/image/bmp.lisp
about: BMP and ICO (with CUR), from Microsoft's published description of them: 1 to 32 bits, packed by runs or not, from below up or from above down.
kind: reference
package: FORMATS
files: formats/image/bmp.lisp
---

# formats/image/bmp.lisp

Written by the system from the source; don't change it here.

BMP and ICO (with CUR), from Microsoft's published description of them: 1 to 32 bits, packed by runs or not, from below up or from above down. Of an ICO's pictures the largest, or the one of a size that's asked for

- `(bmp-damaged)` function, [5](../../../../formats/image/bmp.lisp#L5)
- `(bmp-field mask)` function, [6](../../../../formats/image/bmp.lisp#L6): a function of a pixel's word: the 8 bits of what MASK has of it
- `(bmp-runs in at end w h four)` function, [9](../../../../formats/image/bmp.lisp#L9): the numbers of what's packed by runs, a row after another from below; and which there are
- `(bmp-body in at data icon)` function, [19](../../../../formats/image/bmp.lisp#L19): from the header at AT on. DATA: where the pixels are, or NIL: right after the rest. ICON: half its height is which pixels there are
- `(read-bmp in)` function, [49](../../../../formats/image/bmp.lisp#L49)
- `(ico-list in)` function, [50](../../../../formats/image/bmp.lisp#L50): (width bits from size) for each
- `(ico-best in size)` function, [52](../../../../formats/image/bmp.lisp#L52): the smallest that's as wide as SIZE, or else the largest; of those the one with most colors
- `(read-ico in &key size)` function, [54](../../../../formats/image/bmp.lisp#L54)
