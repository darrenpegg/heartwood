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

- `face` structure, [6](../../../graphics/outlines.lisp#L6): with bytes, units, ascent, descent, long-places, places, outlines, widths, width-count, characters, shapes, gap, overlaps, varied, fonts, parts. where each table is in BYTES. CHARACTERS: the cmap to use. GAP: what's asked for between lines. OVERLAPS: parts of a letter may lie over each other, as in a font with axes. VARIED: where it is on its axes, see varied.lisp. FONTS: of a face that has no name, as OUTLINE-FONT made them. SHAPES: how its letters go together, once that's been asked: shaping.lisp
- `outline-font` structure, [7](../../../graphics/outlines.lisp#L7): with face, size, ascent, descent, slanted, other, heavy, age, glyphs. SIZE: pixels to an em. GLYPHS: by code, (place width height left top advance), or :OTHER
- `*faces*` global, [8](../../../graphics/outlines.lisp#L8): at first `nil`
- `*outline-fonts*` global, [8](../../../graphics/outlines.lisp#L8): at first `nil`
- `(world-folder)` function, exported, [9](../../../graphics/outlines.lisp#L9)
- `(font-file name)` function, [10](../../../graphics/outlines.lisp#L10): its octets, or NIL: one of ours, of a root's assets/fonts, or in the folder fonts beside the settings
- `(look-for-fonts-again)` function, [13](../../../graphics/outlines.lisp#L13): another root may have those there weren't
- `(find-face name)` function, [15](../../../graphics/outlines.lisp#L15): or NIL, if there's no file, or not one that can be used. A face is its own name: pages bring theirs
- `(outline-font name size &key slanted other heavy)` function, [20](../../../graphics/outlines.lisp#L20): or NIL. SLANTED: made to lean, for a font that has no italics. OTHER: the outline font that has the characters it lacks, or a key for OTHER-FONT to find it by when it's wanted: those are large files. HEAVY: made bolder, for a font that has no bold

## The file: numbers are high byte first

- `(u8 v i)` function, [28](../../../graphics/outlines.lisp#L28)
- `(u16 v i)` function, [29](../../../graphics/outlines.lisp#L29)
- `(s16 v i)` function, [29](../../../graphics/outlines.lisp#L29)
- `(u32 v i)` function, [29](../../../graphics/outlines.lisp#L29)
- `(read-face v)` function, [30](../../../graphics/outlines.lisp#L30)
- `(glyph-number face code)` function, [40](../../../graphics/outlines.lisp#L40): 0: it hasn't that one
- `(glyph-advance face glyph)` function, [51](../../../graphics/outlines.lisp#L51)
- `(face-x-height face)` function, [52](../../../graphics/outlines.lisp#L52): how high a small x is, or NIL if it doesn't say
- `(glyph-start face glyph)` function, [53](../../../graphics/outlines.lisp#L53): where its outline is, or NIL
- `(glyph-contours face glyph &optional (deep 0))` function, [55](../../../graphics/outlines.lisp#L55): lists of (x y on-the-curve)
- `(simple-contours v at count face glyph)` function, [74](../../../graphics/outlines.lisp#L74)

## Filling in: how much of each pixel is inside, exactly. Each piece of an outline says how much the coverage changes at its pixel and at the next one; adding those up along a row gives it

- `(map-pieces function contour)` function, [86](../../../graphics/outlines.lisp#L86): calls it for each straight piece, curves being cut into enough of them. A curve bends toward one point that isn't on it; between two such there's one on it, halfway
- `(fill-outline contours w h)` function, [95](../../../graphics/outlines.lisp#L95): CONTOURS in pixels, y going down: W \* H bytes
- `(other-font key size)` function, [112](../../../graphics/outlines.lisp#L112): for Chinese and Japanese characters, and behind them Thai and Lao. Many are written a little differently in the two languages, so the one that's read goes first. Among letters of one width they've two columns, which is more than they're wide, so they're larger there
- `(other-of font)` function, [115](../../../graphics/outlines.lisp#L115): found the first time it's asked for
- `(in-font-p font code)` function, [117](../../../graphics/outlines.lisp#L117): or in those behind it. If it's in none, the first font's own box stands for it
- `(glyph-of font code)` function, [118](../../../graphics/outlines.lisp#L118): (place width height left top advance); its picture is made and put with the others the first time. ADVANCE is a whole number of 64ths: then a line of text comes out the same however it's added up, and no letter is a dot off when it's drawn again. \*DRAW-LOCK\* is held
- `(glyph-made font glyph)` function, [124](../../../graphics/outlines.lisp#L124): the same for a glyph by its number in the font's own face, as SHAPE-TEXT gives it
- `(outline-advance font code)` function, [139](../../../graphics/outlines.lisp#L139)
- `(draw-outline-glyph into font glyph x y color)` function, [140](../../../graphics/outlines.lisp#L140): as below, by the glyph's number
- `(put-glyph into g x y color)` function, [142](../../../graphics/outlines.lisp#L142)
- `(draw-outline-character into code x y font color)` function, [144](../../../graphics/outlines.lisp#L144): Y: the line it stands on. How far it goes on
