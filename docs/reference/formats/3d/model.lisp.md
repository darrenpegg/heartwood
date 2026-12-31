---
title: formats/3d/model.lisp
about: A model as plain arrays, whatever file it's from: points, faces with holes, U and V.
kind: reference
package: FORMATS
files: formats/3d/model.lisp
---

# formats/3d/model.lisp

Written by the system from the source; don't change it here.

A model as plain arrays, whatever file it's from: points, faces with holes, U and V. Matrices to place it. The mathematics is any textbook's

- `*smooth-angle*` variable, exported, [5](../../../../formats/3d/model.lisp#L5): at first `40.0`. faces that turn by no more than this, in degrees, are smooth where they meet
- `model` structure, exported, [6](../../../../formats/3d/model.lisp#L6): with points, point-count, corners, loops, faces, normals, curves, uvs, angle. a file's own: how far faces may turn and be smooth where they meet; or NIL

A normal for each corner: the normals of the faces round its point that turn from its own by no more than the angle, each by how wide its corner is

- `(model-smooth model &optional (angle *smooth-angle*))` function, exported, [19](../../../../formats/3d/model.lisp#L19)

A flat shape cut into triangles: AT has x y z for each corner, ENDS where each loop ends, the first round it and the rest round its holes. It's seen from where it goes round to the left, by
the two ways it's widest; a cut is made to each hole, from the hole's rightmost corner, so it's one line round; and then a corner that has nothing in it is cut off, again and again

- `(cut-face at ends)` function, [58](../../../../formats/3d/model.lisp#L58)

Face F's triangles, three of its corners each, in OUT, grown if it must be: OUT, and how many. Only a face with holes, or corners that turn in, needs more than a fan

- `(model-triangles model f out)` function, exported, [96](../../../../formats/3d/model.lisp#L96)

Matrices: a list of 16, a row for each of x y z 1; A times B is A first, then B

- `(m* a b)` function, exported, [111](../../../../formats/3d/model.lisp#L111)
- `(m-move v &optional (by 1.0))` function, exported, [112](../../../../formats/3d/model.lisp#L112)
- `(m-scale v)` function, exported, [113](../../../../formats/3d/model.lisp#L113)
- `(m-turn v &optional (order 0))` function, exported, [114](../../../../formats/3d/model.lisp#L114): degrees round X, Y and Z, in one of FBX's six orders
- `(m-over m)` function, exported, [121](../../../../formats/3d/model.lisp#L121): a turn's other way
