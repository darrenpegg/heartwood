---
title: clim/medium.lisp
about: Mediums: chapters 8.3, 10 and 12 of the CLIM 2 specification, from which this was written.
kind: reference
package: CLIM
files: clim/medium.lisp
---

# clim/medium.lisp

Written by the system from the source; don't change it here.

Mediums: chapters 8.3, 10 and 12 of the CLIM 2 specification, from which this was written. Medium and port are one layer here, as the specification itself advises. This is the file that knows Heartwood's 2D layer (graphics/draw.lisp).
A medium draws on a surface. Its coordinates go through the user's transformation, then through the device's, to pixels; a unit is a point, two pixels on the displays Macs have.
Not yet: a many-cornered line in a translucent or flipping ink is drawn twice where its pieces meet

- `(port)` protocol class, exported, [7](../../../clim/medium.lisp#L7)
- `(port object)` generic function, exported, [8](../../../clim/medium.lisp#L8)
- `basic-port` class, [9](../../../clim/medium.lisp#L9): of `port`; with scale, mappings, fonts, fonts-turn. SCALE: pixels to a unit. MAPPINGS: a text style's font, where a program said which. FONTS: those found, as the skin has them
- `(contrasting-dash-pattern-limit port)` generic function, exported, [10](../../../clim/medium.lisp#L10)
- `(contrasting-inks-limit port)` generic function, exported, [10](../../../clim/medium.lisp#L10)
- `(medium)` protocol class, exported, [11](../../../clim/medium.lisp#L11)
- `basic-medium` class, [12](../../../clim/medium.lisp#L12): of `medium`; with port, surface, foreground, background, ink, bits, known, turn, user, device, whole, clip, visible, boxes, line-style, text-style, default-text-style, merged
- `(medium-of x)` generic function, [18](../../../clim/medium.lisp#L18): of a sheet or a stream, the medium it draws with
- `(define-medium-parts &rest names)` macro, [19](../../../clim/medium.lisp#L19)
- `medium-foreground` medium parts, exported, [20](../../../clim/medium.lisp#L20)
- `(setf (medium-foreground (m basic-medium)) new)` method, [21](../../../clim/medium.lisp#L21)
- `(setf (medium-background (m basic-medium)) new)` method, [21](../../../clim/medium.lisp#L21)
- `(setf (medium-ink (m basic-medium)) new)` method, [22](../../../clim/medium.lisp#L22)
- `(setf (medium-transformation (m basic-medium)) new)` method, [23](../../../clim/medium.lisp#L23)
- `(setf (medium-device-transformation (m basic-medium)) new)` method, [23](../../../clim/medium.lisp#L23)
- `(medium-clipping-region (m basic-medium))` method, [24](../../../clim/medium.lisp#L24)
- `(setf (medium-clipping-region (m basic-medium)) new)` method, [25](../../../clim/medium.lisp#L25)
- `(set-visible m region)` function, [26](../../../clim/medium.lisp#L26)
- `(setf (medium-line-style (m basic-medium)) new)` method, [27](../../../clim/medium.lisp#L27)
- `(setf (medium-text-style (m basic-medium)) new)` method, [28](../../../clim/medium.lisp#L28)
- `(setf (medium-default-text-style (m basic-medium)) new)` method, [28](../../../clim/medium.lisp#L28)
- `(medium-merged-text-style medium)` generic function, exported, [29](../../../clim/medium.lisp#L29)
- `(medium-current-text-style medium)` function, exported, [30](../../../clim/medium.lisp#L30)
- `(whole-transformation m)` function, [31](../../../clim/medium.lisp#L31)

## For a while

- `(invoke-with-drawing-options medium continuation &rest drawing-options)` generic function, exported, [34](../../../clim/medium.lisp#L34)
- `(stream-name medium)` function, [54](../../../clim/medium.lisp#L54)
- `(with-drawing-options (medium &rest drawing-options) &body body)` macro, exported, [55](../../../clim/medium.lisp#L55)
- `(with-translation (medium dx dy) &body body)` macro, exported, [56](../../../clim/medium.lisp#L56)
- `(with-scaling (medium sx &optional sy origin) &body body)` macro, exported, [57](../../../clim/medium.lisp#L57)
- `(with-rotation (medium angle &optional origin) &body body)` macro, exported, [58](../../../clim/medium.lisp#L58)
- `(local-coordinates x x0 y0 up)` function, [59](../../../clim/medium.lisp#L59): what makes the origin (X0, Y0) as it is now, and nothing turned or scaled; UP: Y going up
- `(with-local-coordinates (medium &optional (x 0) (y 0)) &body body)` macro, exported, [61](../../../clim/medium.lisp#L61)
- `(with-first-quadrant-coordinates (medium &optional (x 0) (y 0)) &body body)` macro, exported, [62](../../../clim/medium.lisp#L62)
- `(invoke-with-text-style medium continuation text-style)` generic function, exported, [63](../../../clim/medium.lisp#L63)
- `(with-text-style (medium text-style) &body body)` macro, exported, [64](../../../clim/medium.lisp#L64)
- `(with-text-family (medium family) &body body)` macro, exported, [65](../../../clim/medium.lisp#L65)
- `(with-text-face (medium face) &body body)` macro, exported, [65](../../../clim/medium.lisp#L65)
- `(with-text-size (medium size) &body body)` macro, exported, [65](../../../clim/medium.lisp#L65)

## Fonts: outlines, or pictures of characters of one width if their files aren't there

- `mapped-font` structure, [68](../../../clim/medium.lisp#L68): with font, width, ascent, descent. in pixels. WIDTH: every character's, or NIL
- `(size-in-points size)` function, [69](../../../clim/medium.lisp#L69)
- `(one-width-p family)` function, [70](../../../clim/medium.lisp#L70)
- `(font-name style)` function, [71](../../../clim/medium.lisp#L71): DejaVu's, that has nearly every character
- `(skin-font style pixels own)` function, [74](../../../clim/medium.lisp#L74): the skin's, or NIL; OWN has what it lacks. One of a single width is made as wide as OWN is, so that nothing written has to move
- `(find-mapping style pixels)` function, [79](../../../clim/medium.lisp#L79): PIXELS: to an em
- `*han*` variable, [85](../../../clim/medium.lisp#L85): at first `:chinese`. whose way of writing Chinese characters: or :JAPANESE
- `(wide-p code)` function, [86](../../../clim/medium.lisp#L86): Unicode's East Asian Width: two columns among letters of one width
- `(character-advance font code)` function, [87](../../../clim/medium.lisp#L87)
- `(string-advance font string start end)` function, [88](../../../clim/medium.lisp#L88)
- `(draw-mapped surface font code x y bits)` function, [89](../../../clim/medium.lisp#L89)
- `(found-fonts p)` function, [90](../../../clim/medium.lisp#L90)
- `*letter-size*` variable, [91](../../../clim/medium.lisp#L91): at first `100`. all letters, in hundredths of the size they're asked for: the user's setting, for the whole system. Everybody's, never bound
- `(letters-now)` function, [92](../../../clim/medium.lisp#L92): with what the screen's own scale has over whole pixels
- `(text-style-mapping port text-style &optional character-set)` generic function, exported, [93](../../../clim/medium.lisp#L93)
- `(setf (text-style-mapping port text-style &optional character-set) mapping)` generic function, [101](../../../clim/medium.lisp#L101)
- `(port-of x)` function, [102](../../../clim/medium.lisp#L102)
- `(in-units n port)` function, [102](../../../clim/medium.lisp#L102)
- `(font-of style x)` function, [103](../../../clim/medium.lisp#L103)
- `(text-style-ascent text-style port)` generic function, exported, [104](../../../clim/medium.lisp#L104)
- `(text-style-descent text-style port)` generic function, exported, [104](../../../clim/medium.lisp#L104)
- `(text-style-height text-style port)` generic function, exported, [105](../../../clim/medium.lisp#L105)
- `(text-style-width text-style port)` generic function, exported, [105](../../../clim/medium.lisp#L105)
- `(text-style-fixed-width-p text-style port)` generic function, exported, [106](../../../clim/medium.lisp#L106)
- `(text-size medium string &key text-style start end)` generic function, exported, [107](../../../clim/medium.lisp#L107)

## Painting: what's below works in pixels

- `(medium-bits m)` function, [114](../../../clim/medium.lisp#L114)
- `(medium-boxes m)` function, [115](../../../clim/medium.lisp#L115)
- `(paint m function)` function, [121](../../../clim/medium.lisp#L121): calls it with the surface and the color, for each box that may be drawn in
- `(by-transformation m)` function, [124](../../../clim/medium.lisp#L124): how much it makes a length longer, on the whole
- `(line-pixels m)` function, [126](../../../clim/medium.lisp#L126)
- `(to-pixels m coords)` function, [127](../../../clim/medium.lisp#L127)
- `(crosses-itself-p l)` function, [129](../../../clim/medium.lisp#L129): do two sides that aren't neighbors meet?
- `(fill-corners surface l bits)` function, [135](../../../clim/medium.lisp#L135): inside is where a line from there crosses the sides an odd number of times
- `(stroke m l closed)` function, [150](../../../clim/medium.lisp#L150): draws along these corners with the line style

## The medium's drawing functions. FILLED: with a line style of NIL, the specification has it; here it's said

- `(medium-draw-point* medium x y)` generic function, exported, [188](../../../clim/medium.lisp#L188)
- `(medium-draw-points* medium coord-seq)` generic function, exported, [191](../../../clim/medium.lisp#L191)
- `(medium-draw-line* medium x1 y1 x2 y2)` generic function, exported, [192](../../../clim/medium.lisp#L192)
- `(medium-draw-lines* medium coord-seq)` generic function, exported, [195](../../../clim/medium.lisp#L195)
- `(medium-draw-polygon* medium coord-seq closed filled)` generic function, exported, [202](../../../clim/medium.lisp#L202)
- `(medium-draw-rectangle* medium x1 y1 x2 y2 filled)` generic function, exported, [205](../../../clim/medium.lisp#L205)
- `(medium-draw-rounded* medium x1 y1 x2 y2 radius filled fade)` generic function, [216](../../../clim/medium.lisp#L216): ours: a rectangle with round corners. FADE: over how much its edge goes from all to nothing, or 0
- `(medium-draw-ellipse* medium center-x center-y radius-1-dx radius-1-dy radius-2-dx radius-2-dy start-angle end-angle filled)` generic function, exported, [223](../../../clim/medium.lisp#L223)
- `(near-0-p x)` function, [234](../../../clim/medium.lisp#L234)
- `(text-run m text x y start end align-x align-y toward-x toward-y)` function, [235](../../../clim/medium.lisp#L235): in pixels, where its first character goes, and how it goes on: by STEP-X, STEP-Y for each pixel of a character's width; EACH: by them, whatever its width. Then the font, its height, and how long it is: NIL if that wasn't asked
- `(text-pixels m text x y start end align-x align-y toward-x toward-y transform-glyphs)` function, [244](../../../clim/medium.lisp#L244): the rectangle it takes up
- `(medium-draw-text* medium text x y start end align-x align-y toward-x toward-y transform-glyphs)` generic function, exported, [252](../../../clim/medium.lisp#L252)
- `(medium-draw-picture* medium picture x y)` generic function, [260](../../../clim/medium.lisp#L260): ours: one of the 2D layer's, a pixel for a pixel, its corner there
- `(medium-draw-drawing* medium drawing x y width height)` generic function, [263](../../../clim/medium.lisp#L263): as sharp as the screen is. It stays upright: of a transformation that turns, only the box counts
- `(medium-clear-area medium left top right bottom)` generic function, [266](../../../clim/medium.lisp#L266)
- `(copy-area sheet from-x from-y width height to-x to-y)` generic function, exported, [267](../../../clim/medium.lisp#L267)
- `*windows-moved*` variable, [271](../../../clim/medium.lisp#L271): at first `nil`. T: something has, on a graft, since what goes over the picture was worked out. Everybody's, never bound
- `(show-screen)` function, [272](../../../clim/medium.lisp#L272): windows.lisp has it
- `(medium-finish-output medium)` generic function, [273](../../../clim/medium.lisp#L273)
- `(medium-force-output medium)` generic function, [273](../../../clim/medium.lisp#L273)
- `(medium-beep medium)` generic function, [273](../../../clim/medium.lisp#L273)
