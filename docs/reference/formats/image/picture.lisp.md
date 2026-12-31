---
title: formats/image/picture.lisp
about: What all readers of pictures share: a picture as plain octets, what's said of one that can't be read, and frames laid on one another.
kind: reference
package: FORMATS
files: formats/image/picture.lisp
---

# formats/image/picture.lisp

Written by the system from the source; don't change it here.

What all readers of pictures share: a picture as plain octets, what's said of one that can't be read, and frames laid on one another. Ours

- `picture` structure, exported, [5](../../../../formats/image/picture.lisp#L5): with width, height, pixels, kind, frames, loops, profile. PIXELS: octets, red green blue cover for each, the top row first. FRAMES: all of an animation's, if asked for, the first too. LOOPS: how often they're to be shown, 0 for ever. PROFILE: octets that say what its colors mean, as the ICC has them
- `frame` structure, [7](../../../../formats/image/picture.lisp#L7): with pixels, milliseconds
- `(picture-error format-error)` condition, exported, [8](../../../../formats/image/picture.lisp#L8)
- `(no-picture text &rest l)` function, [9](../../../../formats/image/picture.lisp#L9)
- `(damaged kind)` function, [10](../../../../formats/image/picture.lisp#L10)
- `*most-pixels*` variable, exported, [11](../../../../formats/image/picture.lisp#L11): at first `(ash 1 28)`. of one picture
- `*most-frame-pixels*` variable, exported, [12](../../../../formats/image/picture.lisp#L12): at first `(ash 1 26)`. of all an animation's frames together; those past it are left out
- `(check-size width height)` function, [13](../../../../formats/image/picture.lisp#L13)

Frames on a canvas, that's of a picture's size. X and Y are where on it, and W and H what of the frame there is

- `(lay-over canvas across pixels span x y w h)` function, [17](../../../../formats/image/picture.lisp#L17): as they cover it
- `(lay-down canvas across pixels span x y w h)` function, [28](../../../../formats/image/picture.lisp#L28): instead of what's there; PIXELS NIL: nothing is there then
- `(crop canvas across x y w h)` function, [32](../../../../formats/image/picture.lisp#L32)
- `(room-for-frame-p frames width height)` function, [33](../../../../formats/image/picture.lisp#L33)
