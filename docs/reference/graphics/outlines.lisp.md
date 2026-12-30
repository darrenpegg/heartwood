---
title: graphics/outlines.lisp
about: Fonts whose characters are outlines: TrueType files read, and their outlines filled in, at any size.
kind: reference
package: KERNEL
files: graphics/outlines.lisp
---

# graphics/outlines.lisp

Written by the system from the source; don't change it here.

Fonts whose characters are outlines: TrueType files read, and their outlines filled in, at any size. Written from the OpenType specification (tables cmap, glyf, head, hhea, hmtx, loca) and Apple's TrueType Reference Manual.
The files are in the folder fonts/ beside the world, as their makers made them, and each is read when it's first wanted. The instructions in them for fitting outlines to pixels aren't followed: the pixels are small enough

- `face` structure, [6](../../../graphics/outlines.lisp#L6): with bytes, units, ascent, descent, long-places, places, outlines, widths, width-count, characters. where each table is in BYTES. CHARACTERS: the cmap to use
- `outline-font` structure, [7](../../../graphics/outlines.lisp#L7): with face, size, ascent, descent, slanted, other, heavy, age, glyphs. SIZE: pixels to an em. GLYPHS: by code, (place width height left top advance), or :OTHER
- `*faces*` global, [8](../../../graphics/outlines.lisp#L8): at first `nil`
- `*outline-fonts*` global, [8](../../../graphics/outlines.lisp#L8): at first `nil`
- `(world-folder)` function, exported, [9](../../../graphics/outlines.lisp#L9)
- `(font-file name)` function, [10](../../../graphics/outlines.lisp#L10): its octets, or NIL: one of ours, of a root's assets/fonts, or in the folder fonts beside the settings
- `(look-for-fonts-again)` function, [13](../../../graphics/outlines.lisp#L13): another root may have those there weren't
- `(find-face name)` function, [15](../../../graphics/outlines.lisp#L15): or NIL, if there's no file, or not one that can be used
- `(outline-font name size &key slanted other heavy)` function, [19](../../../graphics/outlines.lisp#L19): or NIL. SLANTED: made to lean, for a font that has no italics. OTHER: the outline font that has the characters it lacks, or a key for OTHER-FONT to find it by when it's wanted: those are large files. HEAVY: made bolder, for a font that has no bold

## The file: numbers are high byte first

- `(u8 v i)` function, [27](../../../graphics/outlines.lisp#L27)
- `(u16 v i)` function, [28](../../../graphics/outlines.lisp#L28)
- `(s16 v i)` function, [28](../../../graphics/outlines.lisp#L28)
- `(u32 v i)` function, [28](../../../graphics/outlines.lisp#L28)
- `(read-face v)` function, [29](../../../graphics/outlines.lisp#L29)
- `(glyph-number face code)` function, [38](../../../graphics/outlines.lisp#L38): 0: it hasn't that one
- `(glyph-advance face glyph)` function, [48](../../../graphics/outlines.lisp#L48)
- `(glyph-contours face glyph &optional (deep 0))` function, [49](../../../graphics/outlines.lisp#L49): lists of (x y on-the-curve)
- `(simple-contours v at count)` function, [65](../../../graphics/outlines.lisp#L65)

## Filling in: how much of each pixel is inside, exactly. Each piece of an outline says how much the coverage changes at its pixel and at the next one; adding those up along a row gives it

- `(map-pieces function contour)` function, [76](../../../graphics/outlines.lisp#L76): calls it for each straight piece, curves being cut into enough of them. A curve bends toward one point that isn't on it; between two such there's one on it, halfway
- `(fill-outline contours w h)` function, [85](../../../graphics/outlines.lisp#L85): CONTOURS in pixels, y going down: W \* H bytes
- `(other-font key size)` function, [102](../../../graphics/outlines.lisp#L102): for Chinese and Japanese characters. Many are written a little differently in the two languages, so the one that's read goes first. Among letters of one width they've two columns, which is more than they're wide, so they're larger there
- `(other-of font)` function, [105](../../../graphics/outlines.lisp#L105): found the first time it's asked for
- `(in-font-p font code)` function, [107](../../../graphics/outlines.lisp#L107): or in those behind it. If it's in none, the first font's own box stands for it
- `(glyph-of font code)` function, [108](../../../graphics/outlines.lisp#L108): (place width height left top advance); its picture is made and put with the others the first time. ADVANCE is a whole number of 64ths: then a line of text comes out the same however it's added up, and no letter is a dot off when it's drawn again. \*DRAW-LOCK\* is held
- `(outline-advance font code)` function, [124](../../../graphics/outlines.lisp#L124)
- `(draw-outline-character into code x y font color)` function, [125](../../../graphics/outlines.lisp#L125): Y: the line it stands on. How far it goes on
