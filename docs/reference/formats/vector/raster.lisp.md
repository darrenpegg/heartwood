---
title: formats/vector/raster.lisp
about: A drawing by the processor: how much of each pixel an outline covers, exactly; paints, groups, clips and masks; to octets, red green blue cover.
kind: reference
package: FORMATS
files: formats/vector/raster.lisp
---

# formats/vector/raster.lisp

Written by the system from the source; don't change it here.

A drawing by the processor: how much of each pixel an outline covers, exactly; paints, groups, clips and masks; to octets, red green blue cover. graphics/vector.lisp draws the same on the graphics card: change both. Written from the W3C's SVG 2, CSS Masking 1 and Compositing and Blending 1. Ours

- `drawing` structure, exported, [6](../../../../formats/vector/raster.lisp#L6): with width, height, parts, box, kept, told. TOLD: (width height proportion how): what the file itself says of its size, each or NIL, in pixels; HOW: what it's read again for when it's to fill something, :PROPORTION, :SIZE, or NIL if it's stretched. KEPT: how graphics/vector.lisp has it ready, at some sizes. BOX: x y w h, the part of it that's seen; WIDTH and HEIGHT: how large it would be shown
- `shape` structure, [7](../../../../formats/vector/raster.lisp#L7): with path, matrix, even, paint, alpha, stroke, sharp. PAINT NIL: it isn't seen, and counts only for how large what it's in is. EVEN: by the even-odd rule. STROKE: the line along it, or NIL to fill it. SHARP: no soft edges
- `filter` structure, [8](../../../../formats/vector/raster.lisp#L8): with region, matrix, stages. REGION: x0 y0 x1 y1 in the units that MATRIX brings to the drawing's, or NIL: as far as it goes. STAGES: done one after the other, the last one's result is what's seen
- `stage` structure, [9](../../../../formats/vector/raster.lisp#L9): with kind, in, result, box, linear, args. IN: names of results before, :SOURCE, :ALPHA, :NOTHING, or NIL: the one before. BOX: x y w h in the filter's units, each or all NIL. LINEAR: it's worked out with light as it adds up, not as it's written
- `*most-stages*` variable, [10](../../../../formats/vector/raster.lisp#L10): at first `200`
- `*most-work*` variable, [10](../../../../formats/vector/raster.lisp#L10): at first `3000000000`. pixels, all layers and stages of one drawing together
- `*work*` variable, [11](../../../../formats/vector/raster.lisp#L11): at first `nil`
- `(worked n)` function, [12](../../../../formats/vector/raster.lisp#L12)
- `group` structure, [13](../../../../formats/vector/raster.lisp#L13): with parts, alpha, clips, mask, blend, filter. its parts are put together first, go through FILTER (filters.lisp), then what's left of them after CLIPS and MASK goes onto what's behind
- `clip` structure, [14](../../../../formats/vector/raster.lisp#L14): with shapes, within. what's in any of SHAPES, each (shape . clips), and in all the clips of WITHIN
- `mask` structure, [15](../../../../formats/vector/raster.lisp#L15): with parts, area, light, within. AREA: a shape. LIGHT: how bright it is counts, not only how much it covers. WITHIN: another, or NIL
- `placed` structure, [16](../../../../formats/vector/raster.lisp#L16): with picture, matrix, smooth, alpha. a picture, its pixels put by MATRIX

A paint is (red green blue) of 255, a GRADIENT or a TILED

- `gradient` structure, [18](../../../../formats/vector/raster.lisp#L18): with kind, stops, spread, matrix, places. STOPS: ((at red green blue alpha) ...). PLACES: x1 y1 x2 y2, or cx cy r fx fy fr
- `tiled` structure, [19](../../../../formats/vector/raster.lisp#L19): with parts, x, y, w, h, matrix
- `(matrix-on m parts)` function, [21](../../../../formats/vector/raster.lisp#L21): PARTS, each moved by M too
- `(part-moved m p)` function, [23](../../../../formats/vector/raster.lisp#L23)
- `(paint-moved m p)` function, [29](../../../../formats/vector/raster.lisp#L29)

How much is covered

- `cover` structure, [32](../../../../formats/vector/raster.lisp#L32): with x, y, w, h, v. V: an octet for each pixel of that box
- `(pieces-box b)` function, [33](../../../../formats/vector/raster.lisp#L33): of a bag of x y x y: whole pixels
- `(pieces-cover b even sharp left top right bottom)` function, [36](../../../../formats/vector/raster.lisp#L36): of the pixels of that box. Each piece says how much changes at its pixel and at the next one; adding those up along a row gives it
- `(shape-pieces s d)` function, [65](../../../../formats/vector/raster.lisp#L65): of what it covers, where the matrix D puts the whole
- `(shape-cover s d left top right bottom)` function, [67](../../../../formats/vector/raster.lisp#L67)

Canvases: octets, red green blue alpha, the colors multiplied by their alpha

- `canvas` structure, [70](../../../../formats/vector/raster.lisp#L70): with x, y, w, h, v
- `(canvas-of x y w h)` function, [71](../../../../formats/vector/raster.lisp#L71)
- `(in-255ths a)` macro, [72](../../../../formats/vector/raster.lisp#L72): of a product of two
- `(mixed-stops g alpha)` function, [73](../../../../formats/vector/raster.lisp#L73): 1,024 colors from 0 to 1, and before them the one for what's below 0, after them for what's above 1
- `(gradient-place g back)` function, [79](../../../../formats/vector/raster.lisp#L79): a function of a pixel's middle: where it is along G, or NIL: nowhere
- `(mixed-pixel v w h x y wrap out)` function, [90](../../../../formats/vector/raster.lisp#L90): from the four round the place X Y of V, W by H premultiplied pixels, to OUT 0 to 3. WRAP: it goes on at the other side, else its edge does
- `(paint-function paint alpha d)` function, [97](../../../../formats/vector/raster.lisp#L97): of a pixel's place, and where to put it: its color, by its alpha, as octets; or NIL: there's nothing. D: where the drawing's put
- `(lay-color c cover r g b alpha)` function, [114](../../../../formats/vector/raster.lisp#L114): one color, where COVER says
- `(lay-function c cover f)` function, [124](../../../../formats/vector/raster.lisp#L124): what F has for each pixel

Parts

- `(draw-parts parts d c)` function, [133](../../../../formats/vector/raster.lisp#L133)
- `(clip-cover k d c)` function, [140](../../../../formats/vector/raster.lisp#L140): of all of C, an octet a pixel
- `(mask-cover m d c)` function, [146](../../../../formats/vector/raster.lisp#L146): CSS Masking: 0.2125 0.7154 0.0721
- `(keep-part c cover)` function, [151](../../../../formats/vector/raster.lisp#L151)
- `(lay-layer c layer alpha blend)` function, [152](../../../../formats/vector/raster.lisp#L152)
- `(blended how b s)` function, [166](../../../../formats/vector/raster.lisp#L166): the color of S over B, where both are
- `(premultiplied p)` function, [175](../../../../formats/vector/raster.lisp#L175): a picture's pixels, each color by its alpha
- `(smaller-by-half v w h)` function, [177](../../../../formats/vector/raster.lisp#L177): each pixel the mean of four
- `(dot-for-dot p m)` function, [180](../../../../formats/vector/raster.lisp#L180): if P, put down by M without mixing its dots, is its own dots, only moved: how far, x and y
- `(lay-dots c v w h x y)` function, [184](../../../../formats/vector/raster.lisp#L184): V, W by H dots with their alpha in them, at X Y over what's in C
- `(draw-placed p d c)` function, [197](../../../../formats/vector/raster.lisp#L197)
- `(drawing-matrix d w h)` function, [206](../../../../formats/vector/raster.lisp#L206)
- `(drawing-canvas d w h)` function, [207](../../../../formats/vector/raster.lisp#L207)
- `(drawing-picture d w h)` function, exported, [208](../../../../formats/vector/raster.lisp#L208): so many pixels, all of it in them

For graphics/vector.lisp

- `(shape-even-p s)` function, [215](../../../../formats/vector/raster.lisp#L215)
- `(box-path-p p)` function, [216](../../../../formats/vector/raster.lisp#L216): four upright and level sides?
- `(pieces-within-p b box)` function, [218](../../../../formats/vector/raster.lisp#L218)
