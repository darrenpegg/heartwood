---
title: graphics/draw.lisp
about: The 2D layer: boxes, lines, ellipses, triangles, polygons, text and pictures, drawn in the order they're asked for.
kind: reference
package: KERNEL
files: graphics/draw.lisp
---

# graphics/draw.lisp

Written by the system from the source; don't change it here.

The 2D layer: boxes, lines, ellipses, triangles, polygons, text and pictures, drawn in the order they're asked for. Each is sixteen numbers of 32 bits (as shaders/shapes.glisp tells) in a batch, which a graphics target
(hal/gpu/interface.txt) draws all at once; without one plain.lisp does. What's drawn stays. X goes right and Y down, in pixels, and parts of pixels are fine. A color is #xRRGGBB, or NIL: turn over what's there

- `surface` structure, [6](../../../graphics/draw.lisp#L6): with width, height, kind, texture, pixels, from, to, layer. to draw in, or to draw. KIND 0: a byte a pixel, 1: four. TEXTURE is the target's, PIXELS an array: a surface has either or both. FROM, TO: rows of PIXELS that TEXTURE hasn't yet. LAYER: see MAKE-LAYER
- `*draw-lock*` global, exported, [7](../../../graphics/draw.lisp#L7): at first `(make-lock "drawing")`
- `*screen*` global, exported, [8](../../../graphics/draw.lisp#L8): at first `nil`. the window's surface, or NIL: there's no window
- `*screen-width*` global, [9](../../../graphics/draw.lisp#L9): at first `2304`
- `*screen-height*` global, [9](../../../graphics/draw.lisp#L9): at first `1824`. two pixels to a point, on the displays Macs have
- `*plain*` global, [10](../../../graphics/draw.lisp#L10): at first `t`. true: the processor draws
- `most-batched` constant, [11](../../../graphics/draw.lisp#L11): at first `4096`
- `*batch*` global, [12](../../../graphics/draw.lisp#L12): at first `nil`
- `*batched*` global, [12](../../../graphics/draw.lisp#L12): at first `0`. shapes waiting, and how many. All are for
- `*batch-into*` global, [13](../../../graphics/draw.lisp#L13): at first `nil`
- `*batch-from*` global, [13](../../../graphics/draw.lisp#L13): at first `nil`
- `*batch-over*` global, [13](../../../graphics/draw.lisp#L13): at first `nil`. this surface, with this one as their texture, and turn it over or not
- `*batch-buffer*` global, [14](../../../graphics/draw.lisp#L14): at first `0`
- `*pipelines*` global, [14](../../../graphics/draw.lisp#L14): at first `nil`
- `*clip*` variable, [15](../../../graphics/draw.lisp#L15): at first `nil`. (left top right bottom), in whole pixels, or NIL
- `(with-clip (left top right bottom) &body body)` macro, exported, [16](../../../graphics/draw.lisp#L16)
- `(clip-within old left top right bottom)` function, [17](../../../graphics/draw.lisp#L17)

## Numbers of 32 bits in arrays of them

- `(new-words n)` function, [20](../../../graphics/draw.lisp#L20)
- `(word-of v i)` macro, [21](../../../graphics/draw.lisp#L21)
- `(set-word-of new v i)` macro, [21](../../../graphics/draw.lisp#L21)
- `(signed-word-of v i)` macro, [22](../../../graphics/draw.lisp#L22)
- `(byte-of v i)` macro, [23](../../../graphics/draw.lisp#L23)
- `(set-byte-of new v i)` macro, [23](../../../graphics/draw.lisp#L23)

## Surfaces

- `*shaders*` global, [26](../../../graphics/draw.lisp#L26)
- `*spirv-shaders*` global, [27](../../../graphics/draw.lisp#L27): the same for a GPU that takes SPIR-V, in hexadecimal
- `(hex-words text)` function, [28](../../../graphics/draw.lisp#L28): eight digits to a word
- `(shader-code text)` function, [31](../../../graphics/draw.lisp#L31): as the GPU wants it
- `(ascii-bytes string)` function, [32](../../../graphics/draw.lisp#L32)
- `(make-pipeline vertex fragment blending &optional (how 0))` function, [33](../../../graphics/draw.lisp#L33)
- `(open-screen title)` function, [39](../../../graphics/draw.lisp#L39)
- `(make-surface-of width height kind pixels)` function, exported, [49](../../../graphics/draw.lisp#L49): PIXELS: with an array of its own
- `(make-layer width height)` function, exported, [52](../../../graphics/draw.lisp#L52): a surface to put a picture together on that's then laid over another by DRAW-LAYER: what's drawn on it covers as much of it as it should, where other surfaces' alpha is left alone. NIL without a GPU
- `(solid-surface width height color)` function, [54](../../../graphics/draw.lisp#L54): all of COLOR, and nothing seen through it. One that's just made is clear, and what's drawn on it leaves it so: drawing changes colors, never alpha
- `(part-picture s x y width height)` function, [56](../../../graphics/draw.lisp#L56): what's there now, in one of its own
- `(picture-of width height pixels)` function, [57](../../../graphics/draw.lisp#L57): a surface to draw, from an array of alpha, red, green and blue in one number each
- `(fill-texture texture x y width height v)` function, [59](../../../graphics/draw.lisp#L59)
- `(free-surface s)` function, exported, [61](../../../graphics/draw.lisp#L61)
- `(resize-screen width height)` function, [62](../../../graphics/draw.lisp#L62): the window has so many pixels now: a new surface for them, empty

## What's done with the keyboard, the mouse and the window (hal/gpu/interface.txt says what the numbers are). One process at a time asks

- `event` structure, [66](../../../graphics/draw.lisp#L66): with kind, what, character, x, y, modifiers, time, more, window
- `(next-event wait)` function, exported, [67](../../../graphics/draw.lisp#L67): what's done in other windows goes to them

Other windows than the system's own: each shows a surface, and has a function of itself and an event for what's done in it, which is called by whoever asks for events and mustn't take long

- `window` structure, [71](../../../graphics/draw.lisp#L71): with number, width, height, handler
- `*windows*` variable, [72](../../../graphics/draw.lisp#L72): at first `nil`
- `(open-window title width height &optional handler)` function, exported, [73](../../../graphics/draw.lisp#L73)
- `(show-in-window w surface)` function, exported, [74](../../../graphics/draw.lisp#L74)
- `(hold-pointer on)` function, [75](../../../graphics/draw.lisp#L75): it isn't seen, and events of kind 10 say how the mouse is moved
- `(next-frame &optional (due 0) (most 60))` function, exported, [76](../../../graphics/draw.lisp#L76): for what moves: waits till what was last shown is on the screen, so whoever draws, shows and calls this goes along with the display. And no more than MOST times a second, whatever the display does. Gives when the next is due, for the next call
- `(look-of-pointer n)` function, [81](../../../graphics/draw.lisp#L81): by hal/gpu/interface.txt's numbers
- `(close-window w)` function, exported, [82](../../../graphics/draw.lisp#L82)
- `(put-pixels surface pixels)` function, exported, [83](../../../graphics/draw.lisp#L83): all of its pixels: alpha, red, green and blue in words of 32 bits, a row after another
- `(put-some-pixels surface x y width height pixels)` function, [85](../../../graphics/draw.lisp#L85): those of a part of it, all of which is on it
- `(clipboard)` function, exported, [87](../../../graphics/draw.lisp#L87): what's in the host's, or a hidden window's own
- `(setf (clipboard) string)` function, [91](../../../graphics/draw.lisp#L91)

Pixels to a unit, as the system the window's in has it: 2 on a Mac, 1, 5/4, 3/2 ... elsewhere. A unit's always whole pixels, so that nothing lies between two; the second value is how much larger letters are for the rest

- `(screen-scale)` function, [93](../../../graphics/draw.lisp#L93)
- `(make-event-happen kind &key (what 0) (x 0) (y 0) (modifiers 0) (more 0))` function, [94](../../../graphics/draw.lisp#L94): for tests

## Shapes

- `(new-batch)` function, [97](../../../graphics/draw.lisp#L97): when there's no window, one's made with the first shape
- `(flush-shapes)` function, [98](../../../graphics/draw.lisp#L98): draw those that wait
- `(add-shape into kind ax ay bx by cx cy color how from)` function, [106](../../../graphics/draw.lisp#L106): places in 256ths
- `(in-256ths x)` function, [115](../../../graphics/draw.lisp#L115)
- `(faint-color color part)` function, [116](../../../graphics/draw.lisp#L116): only PART of it covers what's behind: 1 is all
- `(draw-box into left top right bottom color)` function, exported, [117](../../../graphics/draw.lisp#L117)
- `(draw-line into x0 y0 x1 y1 width color &optional round)` function, exported, [118](../../../graphics/draw.lisp#L118)
- `(draw-lines into v mxx mxy myx myy tx ty width color)` function, exported, [120](../../../graphics/draw.lisp#L120)
- `(draw-ellipse into x y rx ry color &optional width)` function, exported, [140](../../../graphics/draw.lisp#L140): WIDTH: its line's, half of it outside of RX and RY, or NIL to fill it
- `(draw-rounded into left top right bottom round color &optional width (fade 0))` function, exported, [142](../../../graphics/draw.lisp#L142): a box with round corners. WIDTH: its line's, or NIL to fill it. FADE: over how much its edge goes from all to nothing, as a shadow's
- `(draw-triangle into x0 y0 x1 y1 x2 y2 color &optional (inner 0))` function, exported, [144](../../../graphics/draw.lisp#L144)
- `(draw-polygon into points color)` function, exported, [145](../../../graphics/draw.lisp#L145): (three in a row have no corner)
- `(draw-picture into from x y &optional (part 1) solid)` function, exported, [159](../../../graphics/draw.lisp#L159): SOLID: as if its alpha were all 255, as that of what's copied from the screen isn't
- `(copy-box into x y width height to-x to-y)` function, [161](../../../graphics/draw.lisp#L161): what of it is within INTO, and would be there too: a GPU may stop altogether at a copy that goes over the edge

What's put over the picture only as it's shown, as windows' shadows and round corners: \*SCREEN\* itself never has it, so what's drawn there and moved about knows nothing of it

- `*finish*` global, [170](../../../graphics/draw.lisp#L170): at first `nil`. (left top right bottom round color part width fade clip) for each, as DRAW-ROUNDED has them, in the order they're drawn. PART: of 1, how much of it covers. A new list each time, never changed
- `*finished*` global, [171](../../../graphics/draw.lisp#L171): at first `nil`. two surfaces, in turn: the one that's being shown isn't drawn on
- `(finished-screen)` function, [172](../../../graphics/draw.lisp#L172): whoever calls it has the lock, and no shapes wait
- `(show-changes)` function, exported, [183](../../../graphics/draw.lisp#L183): what's been drawn, in the window
- `(surface-contents s)` function, [190](../../../graphics/draw.lisp#L190): an array of what's in it
- `(mix-colors a b part)` function, [192](../../../graphics/draw.lisp#L192): PART of 256 of B, the rest of A

## Fonts: of one width, their characters' rows as numbers

- `*fonts*` global, [197](../../../graphics/draw.lisp#L197): at first `nil`. (name width height ascent (code row ...) ...), as in assets/fonts
- `(include-font path)` macro, [198](../../../graphics/draw.lisp#L198)
- `font` structure, [202](../../../graphics/draw.lisp#L202): with width, height, glyphs, places, age. GLYPHS: a table, by code, of vectors of rows. PLACES: where each is in \*GLYPHS\*, once it's been drawn
- `(twice-as-large rows w)` function, [203](../../../graphics/draw.lisp#L203): each pixel to four, a corner taking its neighbors' color where an edge goes through it: Andrea Mazzoleni's Scale2x, as he describes it
- `(make-font name doublings &optional only)` function, [212](../../../graphics/draw.lisp#L212): ONLY: a string of the characters wanted

those drawn are kept in one texture, in rows, each as high as the highest in it. When it's full it's begun anew: a font's places are good only while its AGE is \*GLYPH-AGE\*

- `*glyph-age*` global, [219](../../../graphics/draw.lisp#L219): at first `0`
- `*glyphs*` global, [220](../../../graphics/draw.lisp#L220): at first `nil`
- `*glyph-x*` global, [220](../../../graphics/draw.lisp#L220): at first `0`
- `*glyph-y*` global, [220](../../../graphics/draw.lisp#L220): at first `0`
- `*glyph-row*` global, [220](../../../graphics/draw.lisp#L220): at first `0`
- `(keep-glyph v w h)` function, [221](../../../graphics/draw.lisp#L221): W \* H bytes, how much of each pixel is covered: where they are now, x + 65536 \* y. \*DRAW-LOCK\* is held
- `(glyph-place font code)` function, [231](../../../graphics/draw.lisp#L231): \*DRAW-LOCK\* is held
- `(whole-dot x)` function, [239](../../../graphics/draw.lisp#L239): where a letter goes. Not ROUND: that takes a half to an even number, so a window's letters would stand differently when it has moved by one
- `(draw-character into code x y font color &optional back)` function, [240](../../../graphics/draw.lisp#L240): X, Y: its left top corner. BACK: the color behind, or NIL to leave what's there
- `(draw-text into string x y font color &optional back)` function, exported, [245](../../../graphics/draw.lisp#L245)
- `(save-picture name &optional (s *screen*))` function, exported, [247](../../../graphics/draw.lisp#L247): as a BMP file, by Microsoft's published description of it
