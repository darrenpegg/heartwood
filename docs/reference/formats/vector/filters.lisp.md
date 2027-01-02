---
title: formats/vector/filters.lisp
about: What a drawing's filters do to a part of it, once that's drawn: blur, shadows, colors by a table or a matrix, light on a surface, noise.
kind: reference
package: FORMATS
files: formats/vector/filters.lisp
---

# formats/vector/filters.lisp

Written by the system from the source; don't change it here.

What a drawing's filters do to a part of it, once that's drawn: blur, shadows, colors by a table or a matrix, light on a surface, noise. Written from "Filter Effects Module Level 1" (W3C); the noise is the function that it has in C, which everybody must have the same. Ours.

- `shot` structure, [5](../../../../formats/vector/filters.lisp#L5): with canvas, linear, box, private. a result. BOX: whole pixels x0 y0 x1 y1 of the drawing
- `(bytes)` type, [6](../../../../formats/vector/filters.lisp#L6)

Light: #xRR as it's written, and as it adds up

- `(table-of f)` function, [9](../../../../formats/vector/filters.lisp#L9)
- `*to-linear*` variable, [10](../../../../formats/vector/filters.lisp#L10)
- `*from-linear*` variable, [11](../../../../formats/vector/filters.lisp#L11)
- `(each-color c red green blue alpha)` function, [12](../../../../formats/vector/filters.lisp#L12): a new canvas, each color by a table of its own; the colors without their alpha
- `*as-it-is*` variable, [24](../../../../formats/vector/filters.lisp#L24): at first `(table-of #'(lambda (c) c))`
- `(canvas-in shot linear)` function, [25](../../../../formats/vector/filters.lisp#L25): its canvas, with light as it's wanted
- `(like c)` function, [27](../../../../formats/vector/filters.lisp#L27)
- `(keep-box c box)` function, [28](../../../../formats/vector/filters.lisp#L28): nothing's left outside BOX

Much at once: F is called with a first row and the one after the last, in several processes if there's much to do

- `(in-rows n work f)` function, [34](../../../../formats/vector/filters.lisp#L34)

Blur

- `(box-pass from to n lines step skip size left)` function, [39](../../../../formats/vector/filters.lisp#L39): LINES: how many
- `(box-lines from to n first last step skip size left)` function, [41](../../../../formats/vector/filters.lisp#L41): each pixel the mean of SIZE, which begin LEFT before it. N pixels STEP apart in each of LINES, which are SKIP apart, all in octets
- `(bell-pass from to n lines step skip s)` function, [58](../../../../formats/vector/filters.lisp#L58)
- `(bell-lines from to n first last step skip s)` function, [59](../../../../formats/vector/filters.lisp#L59): by the curve itself, where S is small
- `(blurred c sx sy)` function, [77](../../../../formats/vector/filters.lisp#L77)

What works on each pixel

- `(offset-by c dx dy)` function, [87](../../../../formats/vector/filters.lisp#L87)
- `(flooded c color linear)` function, [91](../../../../formats/vector/filters.lisp#L91): COLOR: red green blue alpha
- `(by-matrix c m)` function, [94](../../../../formats/vector/filters.lisp#L94): M: 20 numbers, the last of each row times one
- `(saturation s)` function, [111](../../../../formats/vector/filters.lisp#L111)
- `(hue-turned degrees)` function, [112](../../../../formats/vector/filters.lisp#L112)
- `(browned amount)` function, [116](../../../../formats/vector/filters.lisp#L116)
- `(composed a b how k)` function, [117](../../../../formats/vector/filters.lisp#L117): A onto B
- `(copied c)` function, [133](../../../../formats/vector/filters.lisp#L133)

What looks at the pixels around

- `(spread c rx ry wide)` function, [136](../../../../formats/vector/filters.lisp#L136): the largest of each color so far around, or the smallest: first along the rows, then down the columns
- `(convolved c columns rows kernel divisor bias tx ty edge keep-alpha)` function, [153](../../../../formats/vector/filters.lisp#L153)
- `(displaced c map sx sy xc yc)` function, [168](../../../../formats/vector/filters.lisp#L168): XC, YC: 0 to 3
- `(lit c how light color scale constant exponent)` function, [177](../../../../formats/vector/filters.lisp#L177): HOW: :DIFFUSE or :SPECULAR. LIGHT: (:distant x y z), (:point x y z) or (:spot x y z to-x to-y to-z exponent cosine), in pixels of the whole
- `(tiled-from c box)` function, [198](../../../../formats/vector/filters.lisp#L198): what's in BOX again and again

Noise

- `*noises*` variable, [205](../../../../formats/vector/filters.lisp#L205): at first `nil`. ((seed places slopes) ...), a few
- `(noise-tables seed)` function, [206](../../../../formats/vector/filters.lisp#L206)
- `(noise-at tables k x y stitch)` function, [221](../../../../formats/vector/filters.lisp#L221): STITCH: (width wrap-x height wrap-y) or NIL
- `(noisy c back fx fy octaves seed smooth tile)` function, [228](../../../../formats/vector/filters.lisp#L228): BACK: from pixels to the filter's units. SMOOTH: a fractal sum, else turbulence. TILE: x y w h, where it must fit together, or NIL

The whole

- `(device-box x0 y0 x1 y1 m)` function, [245](../../../../formats/vector/filters.lisp#L245): whole pixels around it: x0 y0 x1 y1
- `(box-within a b)` function, [248](../../../../formats/vector/filters.lisp#L248)
- `(box-around a b)` function, [249](../../../../formats/vector/filters.lisp#L249)
- `(empty-box-p b)` function, [250](../../../../formats/vector/filters.lisp#L250)
- `(turned-p m)` function, [251](../../../../formats/vector/filters.lisp#L251)
- `(filtered-turned f parts d c)` function, [252](../../../../formats/vector/filters.lisp#L252): where the filter's units stand askew on the pixels: it's done upright, and the result is turned
- `(canvas-picture c)` function, [260](../../../../formats/vector/filters.lisp#L260)
- `(filtered f parts d c)` function, [262](../../../../formats/vector/filters.lisp#L262): a canvas, perhaps larger than C or smaller, of PARTS after the filter F; or NIL: nothing. D: where the drawing's put
- `(spill f sx sy)` function, [305](../../../../formats/vector/filters.lisp#L305): how far its result may go beyond what it's given, in pixels
- `(device-parts-box parts d)` function, [307](../../../../formats/vector/filters.lisp#L307)
- `(lay-part c from)` function, [311](../../../../formats/vector/filters.lisp#L311): what C and FROM have in common, as C has nothing yet
- `(filters-p parts)` function, [316](../../../../formats/vector/filters.lisp#L316)
- `(settled parts d w h)` function, [317](../../../../formats/vector/filters.lisp#L317): PARTS where each group with a filter is a picture of what the filter gives, at this size: then the graphics card can draw them all
