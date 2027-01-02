---
title: graphics/vector-text.lisp
about: The texts of drawings (formats/vector/): each becomes outlines, by the system's fonts, so it's drawn as everything else there.
kind: reference
package: KERNEL
files: graphics/vector-text.lisp
---

# graphics/vector-text.lisp

Written by the system from the source; don't change it here.

The texts of drawings (formats/vector/): each becomes outlines, by the system's fonts, so it's drawn as everything else there. Written from chapter 11 of SVG 2, which the names here follow. What isn't done: text from top to bottom, and fonts whose letters have colors of their own. Ours

- `letter` structure, [5](../../../graphics/vector-text.lisp#L5): with character, chain, path, x, y, dx, dy, turn. CHAIN: the element it's in and those around it. PATH: what it runs along, a TRACK
- `track` structure, [6](../../../graphics/vector-text.lisp#L6): with pieces, long, start, side. PIECES: (from x y to-x to-y long) in turn
- `cell` structure, [7](../../../graphics/vector-text.lisp#L7): with chain, at, face, slanted, glyph, k, x, y, dx, dy, wide, bare, turn, broad, path, base. a glyph in its place. AT: which letter it's of. K: from the font's units. DX, DY: how far off it's drawn. BARE: WIDE without the spacing. BROAD: made wider. BASE: a mark's letter
- `*most-letters*` variable, [8](../../../graphics/vector-text.lisp#L8): at first `50000`

Fonts

- `*drawing-faces*` variable, [11](../../../graphics/vector-text.lisp#L11): at first `nil`. a function of the families' names, the weight and if it's slanted: as DRAWING-FACES. For who has fonts of their own, as a page
- `*drawing-families*` parameter, [12](../../../graphics/vector-text.lisp#L12)
- `(drawing-faces families weight slanted)` function, [17](../../../graphics/vector-text.lisp#L17): ((name . slanted) ...), where each letter's looked for in turn
- `(weight-of chain)` function, [21](../../../graphics/vector-text.lisp#L21)
- `(faces-of chain)` function, [26](../../../graphics/vector-text.lisp#L26)

Which letters there are, and where the elements say they are

- `(track-of e m)` function, [31](../../../graphics/vector-text.lisp#L31): what a textPath runs along, or NIL
- `(gathered chain m)` function, [42](../../../graphics/vector-text.lisp#L42): the letters, and ((element from to) ...), the outer ones first
- `(listed-lengths e name chain of)` function, [60](../../../graphics/vector-text.lisp#L60)
- `(put-places letters places)` function, [61](../../../graphics/vector-text.lisp#L61)

How high they stand

- `(font-metrics face)` function, [71](../../../graphics/vector-text.lisp#L71)
- `(lowered chain face)` function, [72](../../../graphics/vector-text.lisp#L72): how far below the line a letter's own line is, as all around it say

Into glyphs

- `(unseen-letter-p code)` function, [82](../../../graphics/vector-text.lisp#L82)
- `(letters-faces letters)` function, [83](../../../graphics/vector-text.lisp#L83): for each its (face . slanted) and its script

Letters of one font and size are shaped together, though they're in several elements. Each of these is (size letter-spacing word-spacing pairs lowered)

- `(manner-of chain face script)` function, [95](../../../graphics/vector-text.lisp#L95)
- `(lay-chunk letters text faces scripts levels base from to x y)` function, [98](../../../graphics/vector-text.lisp#L98): the cells, from X Y on, and where the next begins. What dx and dy say moves all that comes later in the text, whichever way it runs
- `(stretch-cells cells e from to chain)` function, [120](../../../graphics/vector-text.lisp#L120): as textLength asks, for the letters of E. Gives how much longer all has become
- `(along-track cells track)` function, [128](../../../graphics/vector-text.lisp#L128): each where its middle is on the path; those beyond its ends aren't seen

Into outlines

- `(cell-place c)` function, [138](../../../graphics/vector-text.lisp#L138): from its own origin to the text's units
- `(put-outline bag contours m)` function, [140](../../../graphics/vector-text.lisp#L140): contours as GLYPH-CONTOURS has them: a curve bends toward a point that isn't on it, and between two such there's one on it, halfway
- `(cells-path cells)` function, [152](../../../graphics/vector-text.lisp#L152)
- `(cells-box cells)` function, [156](../../../graphics/vector-text.lisp#L156): as far as the letters' own room goes: x y x y
- `(lines-beside cells kind box m)` function, [160](../../../graphics/vector-text.lisp#L160): what text-decoration asks for, as its element is painted
- `(note-letters chain m letters cells)` function, [174](../../../graphics/vector-text.lisp#L174): where each is, for formats/vector/places.lisp
- `(text-parts chain m &optional clip)` function, [182](../../../graphics/vector-text.lisp#L182): CLIP: only the outlines are wanted
