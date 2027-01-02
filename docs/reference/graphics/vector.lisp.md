---
title: graphics/vector.lisp
about: Drawings (formats/vector/) on the graphics card.
kind: reference
package: KERNEL
files: graphics/vector.lisp
---

# graphics/vector.lisp

Written by the system from the source; don't change it here.

Drawings (formats/vector/) on the graphics card. Each outline is cut along tiles of 16 by 16 pixels: those wholly inside are plain boxes, as wide and high as they can be, those wholly outside aren't drawn, and the others carry the few straight pieces that go through them, from which shaders/shapes.glisp works out exactly how much of each pixel is covered. So there's nothing to be smoothed afterwards, and a drawing goes along with letters and boxes in the same batch.
What it's been cut into is kept with the drawing, for each size, and only moved when it's drawn again. What has to be put together first (groups seen through, clips, masks) is drawn once to a picture of its own. Without a graphics card, and for what it can't do, formats/vector/raster.lisp draws. Ours

- `tile-size` constant, [6](../../../graphics/vector.lisp#L6): at first `4096`. in 256ths of a pixel
- `most-slots` constant, [7](../../../graphics/vector.lisp#L7): at first `4000`. in one piece of a drawing: as much as a batch can take
- `most-pieces` constant, [8](../../../graphics/vector.lisp#L8): at first `240`. in a tile. A drawing with more is drawn by the processor, so that none can keep the graphics card busy for long
- `sink` structure, [9](../../../graphics/vector.lisp#L9): with left, top, right, bottom, chunks, words, n, paint, paint-at, from, surfaces. what's being made. The box is in pixels
- `prepared` structure, [10](../../../graphics/vector.lisp#L10): with width, height, color, chunks, picture, surfaces. CHUNKS: ((words count . texture) ...); or PICTURE, a surface, and if its colors are multiplied by their alpha. SURFACES: all that are to be given back
- `paint-slots` structure, [11](../../../graphics/vector.lisp#L11): with words, count, from

What's written down

- `(close-chunk s)` function, [14](../../../graphics/vector.lisp#L14)
- `(slots-for s n)` function, [15](../../../graphics/vector.lisp#L15): the first of N new ones
- `(tile-out s x0 y0 x1 y1 pieces count before color how)` function, [19](../../../graphics/vector.lisp#L19): PIECES: four numbers each, in 256ths from X0 Y0, one after another in a list

Tiles

- `(inside-p n even)` function, [34](../../../graphics/vector.lisp#L34)
- `(tile-outline b even s color how)` function, [35](../../../graphics/vector.lisp#L35): B: a bag of straight pieces

Paints

- `(paint-words kind spread back places colors from)` function, [104](../../../graphics/vector.lisp#L104): BACK: the matrix from pixels to its own place
- `(octets-surface v w h)` function, [111](../../../graphics/vector.lisp#L111): from red green blue alpha in octets
- `(gpu-paint p d s)` function, [113](../../../graphics/vector.lisp#L113): PAINT-SLOTS; or NIL: nothing's seen
- `(placed-paint p d s)` function, [125](../../../graphics/vector.lisp#L125)

Parts

- `(part-of-255 a)` function, [133](../../../graphics/vector.lisp#L133)
- `(put-shape p d s &optional paint (alpha (formats::shape-alpha p)))` function, [134](../../../graphics/vector.lisp#L134): PAINT: instead of its own
- `(within-clip-p k parts d)` function, [139](../../../graphics/vector.lisp#L139): is all that's drawn in a clip that's an upright box? Then it does nothing. And the box, in pixels
- `(part-within-p p box d)` function, [144](../../../graphics/vector.lisp#L144)
- `(whole-box-p b)` function, [147](../../../graphics/vector.lisp#L147)
- `(put-parts parts d s)` function, [148](../../../graphics/vector.lisp#L148): into the sink; throws :LAYER if one has to be put together first

Layers: surfaces that a part of a drawing is put together in. Their colors are multiplied by their alpha

- `(chunks-of s)` function, [161](../../../graphics/vector.lisp#L161)
- `(draw-in-layer parts d into s)` function, [162](../../../graphics/vector.lisp#L162): S: whose surfaces they're added to
- `(new-layer into s)` function, [169](../../../graphics/vector.lisp#L169)
- `(lay-surface into from how part over)` function, [170](../../../graphics/vector.lisp#L170): all of it. HOW: as shapes.glisp has it for a picture
- `(draw-group g d into s)` function, [172](../../../graphics/vector.lisp#L172)
- `(clip-layer k d like s)` function, [179](../../../graphics/vector.lisp#L179)
- `(mask-layer m d like s)` function, [184](../../../graphics/vector.lisp#L184)

Onto a surface

- `(add-chunk into chunk x y over)` function, [192](../../../graphics/vector.lisp#L192): X, Y: whole pixels

What others call

- `*kept-sizes*` variable, [211](../../../graphics/vector.lisp#L211): at first `8`. of each drawing
- `*most-surfaced*` variable, [212](../../../graphics/vector.lisp#L212): at first `200`. prepared ones that have surfaces of their own, all drawings together: nobody says when a drawing's forgotten, so the oldest make room
- `*surfaced*` global, [213](../../../graphics/vector.lisp#L213): at first `nil`. ((drawing . prepared) ...), the last first
- `*largest-drawing*` variable, [214](../../../graphics/vector.lisp#L214): at first `8192`
- `(prepare-drawing d w h)` function, [215](../../../graphics/vector.lisp#L215): so many pixels. What can't be worked out, as with numbers beyond all bounds, isn't drawn: whoever shows a file of somebody else's doesn't stop for it
- `(prepared-drawing d w h)` function, [217](../../../graphics/vector.lisp#L217)
- `*drawing-lock*` global, [225](../../../graphics/vector.lisp#L225): at first `(make-lock "drawings")`
- `(prepared-at d w h)` function, [226](../../../graphics/vector.lisp#L226)
- `(free-drawing d)` function, exported, [231](../../../graphics/vector.lisp#L231): what's kept of it; it can be drawn again
- `(note-surfaces d e)` function, [232](../../../graphics/vector.lisp#L232)
- `(draw-drawing into d x y w h &optional (part 1))` function, exported, [235](../../../graphics/vector.lisp#L235): all of it, in the box from X Y, W by H, in pixels. PART: of 1, how much of it covers
- `(keep-within layer shapes)` function, exported, [244](../../../graphics/vector.lisp#L244)
- `(keep-by layer mask &optional (how :alpha))` function, exported, [256](../../../graphics/vector.lisp#L256)
- `(draw-layer into from place &optional (part 1) (width (surface-width from)) (height (surface-height from)))` function, exported, [259](../../../graphics/vector.lisp#L259)
