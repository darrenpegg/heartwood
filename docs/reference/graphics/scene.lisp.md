---
title: graphics/scene.lisp
about: 3D: shapes kept on the GPU, a camera, and pictures of scenes drawn with them, by shaders/scene.glisp.
kind: reference
package: KERNEL
files: graphics/scene.lisp
---

# graphics/scene.lisp

Written by the system from the source; don't change it here.

3D: shapes kept on the GPU, a camera, and pictures of scenes drawn with them, by shaders/scene.glisp. The mathematics is any textbook's (matrices, triangles from polygons by cutting off ears, Newell's normals).
X goes right, Y up and Z toward the viewer, and corners go round to the left seen from outside, as OpenUSD has them. Without a GPU there are no 3D views: SCENES-P says

## Places and directions are three numbers; a matrix is a vector of twelve, three rows of four: what turns and stretches, and at the end of each what moves

- `(with-xyz names-and-values &body body)` macro, [7](../../../graphics/scene.lisp#L7): ((x y z) value) ...
- `(xyz x y z)` function, [9](../../../graphics/scene.lisp#L9)
- `(plus a b)` function, [10](../../../graphics/scene.lisp#L10)
- `(minus a b)` function, [10](../../../graphics/scene.lisp#L10)
- `(times a n)` function, [10](../../../graphics/scene.lisp#L10)
- `(dot a b)` function, [11](../../../graphics/scene.lisp#L11)
- `(cross a b)` function, [11](../../../graphics/scene.lisp#L11)
- `(size-of a)` function, [12](../../../graphics/scene.lisp#L12)
- `(direction a)` function, [12](../../../graphics/scene.lisp#L12)
- `*stay*` parameter, [13](../../../graphics/scene.lisp#L13): the matrix that changes nothing
- `(moving x y z)` function, [14](../../../graphics/scene.lisp#L14)
- `(stretching x &optional (y x) (z x))` function, [14](../../../graphics/scene.lisp#L14)
- `(turning axis angle)` function, [15](../../../graphics/scene.lisp#L15): to the left, looking against AXIS; in radians
- `(after a b &rest more)` function, [17](../../../graphics/scene.lisp#L17): what does B, then A
- `(turned m d)` function, [21](../../../graphics/scene.lisp#L21)
- `(placed m p)` function, [22](../../../graphics/scene.lisp#L22)
- `(undoing m)` function, [23](../../../graphics/scene.lisp#L23): the matrix that takes back what M does; NIL, if none can

## Meshes

- `(real-of v i)` macro, [32](../../../graphics/scene.lisp#L32)
- `(set-real-of new v i)` macro, [32](../../../graphics/scene.lisp#L32)
- `mesh` structure, [33](../../../graphics/scene.lisp#L33): with corners, count, triangles, edges, low, high, buffers. CORNERS: six reals for each of COUNT, a place and which way the surface looks there. TRIANGLES: three corners' numbers each. EDGES: two. LOW, HIGH: the box they're all in. BUFFERS: the target's, for corners, triangles and edges
- `(print-mesh m s d)` function, [35](../../../graphics/scene.lisp#L35)
- `(find-box m)` function, [36](../../../graphics/scene.lisp#L36)
- `(point-of m i)` function, [40](../../../graphics/scene.lisp#L40)
- `(polygon-direction points)` function, [41](../../../graphics/scene.lisp#L41): twice its area long, by Newell's sum: right even if it's not quite flat
- `(polygon-triangles points &optional (up (polygon-direction points)))` function, [45](../../../graphics/scene.lisp#L45): (three in a row have no corner)
- `(make-mesh points faces &key (smooth nil) (edges t))` function, [55](../../../graphics/scene.lisp#L55): POINTS: a vector of places. FACES: for each the numbers of its corners, three or more. SMOOTH: T, or a function of two faces' directions that says whether the surface goes smoothly over from one to the other; or else each face is flat
- `(send-buffer words)` function, [70](../../../graphics/scene.lisp#L70): 0: there's nothing in it
- `(ends-of-edges m)` function, [72](../../../graphics/scene.lisp#L72): six reals for each
- `(mesh-buffer m which)` function, [74](../../../graphics/scene.lisp#L74): 0 corners, 1 triangles, 2 edges: sent when it's first wanted. \*DRAW-LOCK\* is held
- `(release-mesh m)` function, [76](../../../graphics/scene.lisp#L76): the GPU's part of it. It's sent again, if it's drawn again
- `(mesh-changed m)` function, [77](../../../graphics/scene.lisp#L77): its places have others in them

## Where it's seen from

- `camera` structure, [80](../../../graphics/scene.lisp#L80): with eye, target, up, angle, height. ANGLE: from the picture's bottom to its top, in degrees. HEIGHT: or else it's infinitely far away, and sees so much
- `(camera-distance c)` function, [81](../../../graphics/scene.lisp#L81)
- `(camera-axes c)` function, [82](../../../graphics/scene.lisp#L82): to the right, up, and back toward the eye
- `(to-eye c)` function, [84](../../../graphics/scene.lisp#L84)
- `(lens c width height)` function, [85](../../../graphics/scene.lisp#L85): nothing nearer than a five hundredth of the way to the target is seen
- `(on-picture c width height p)` function, [89](../../../graphics/scene.lisp#L89): where P is on it, in pixels from its left top; NIL, it's behind the eye
- `(ray-under c width height x y)` function, [92](../../../graphics/scene.lisp#L92): what's under that place: where it begins, and its direction
- `(orbit c across down)` function, [96](../../../graphics/scene.lisp#L96): round the target: angles in radians. It never goes over the top
- `(slide c x y height)` function, [99](../../../graphics/scene.lisp#L99): the picture's moved so many pixels, of HEIGHT: what's at the target goes along with them
- `(approach c by)` function, [101](../../../graphics/scene.lisp#L101): BY: what part of the distance is left
- `(look-at-box c low high &optional (shape 1.0))` function, [102](../../../graphics/scene.lisp#L102): all of it's in the picture, seen from the same side

## What's drawn

- `drawing` structure, [106](../../../graphics/scene.lisp#L106): with mesh, kind, place, color, flat, shine, sharpness, unlit, width, nearer, object. KIND: :SURFACE, :EDGES or :POINTS. COLOR: #xRRGGBB, above that how much is seen through it, 255 all. WIDTH: a line's or a point's, in pixels. OBJECT: the caller's, given when it's found under the pointer
- `*scene-shaders*` global, [108](../../../graphics/scene.lisp#L108)
- `*spirv-scene-shaders*` global, [109](../../../graphics/scene.lisp#L109)
- `*scene-pipelines*` global, [110](../../../graphics/scene.lisp#L110): at first `nil`. ((kind . how) pipeline) for those that have been used
- `(scenes-p)` function, [111](../../../graphics/scene.lisp#L111)
- `(scene-pipeline kind way)` function, [112](../../../graphics/scene.lisp#L112): WAY: :SOLID, :CLEAR (it's seen through), or :TELL (numbers in place of colors)
- `(put-reals v at l)` function, [118](../../../graphics/scene.lisp#L118)
- `(put-drawing v at d way number c eye width height part)` function, [119](../../../graphics/scene.lisp#L119): its 48 words. PART: of the picture that's wanted, (middle-x middle-y size) in pixels, or NIL
- `(clear-drawing-p d)` function, [132](../../../graphics/scene.lisp#L132)
- `(far-off d eye)` function, [133](../../../graphics/scene.lisp#L133)
- `(draw-scene into camera drawings &optional (back #xffffff))` function, [134](../../../graphics/scene.lisp#L134): a whole picture, over all that INTO had
- `(render into camera eye back drawings way part)` function, [137](../../../graphics/scene.lisp#L137)

## Wires: very many edges, each between two faces and left out when both are turned away, for programs with a matrix of their own. They stay on the GPU; a picture takes one matrix for each shape, whatever it has of edges

- `wires` structure, [145](../../../graphics/scene.lisp#L145): with buffer
- `(make-wires reals)` function, [146](../../../graphics/scene.lisp#L146): fourteen for each edge, in words: its two ends, and the planes of the faces beside it (a b c d, above 0 outside), all 0 where there's none
- `(release-wires w)` function, [147](../../../graphics/scene.lisp#L147)
- `(new-wire-picture n)` function, [148](../../../graphics/scene.lisp#L148): room for N shapes
- `faces` structure, [149](../../../graphics/scene.lisp#L149): with corners, triangles. to hide wires that are behind them
- `(make-faces corners triangles)` function, [150](../../../graphics/scene.lisp#L150): six reals for each corner, in words: its place, and the surface's direction there or 0 0 0; three corners' numbers for each triangle
- `(release-faces f)` function, [151](../../../graphics/scene.lisp#L151)
- `(put-faces v i faces first count m width height color)` function, [152](../../../graphics/scene.lisp#L152): shape I of the picture: COUNT triangles from the one numbered FIRST, all of one color, unlit. M: as for wires
- `(put-wires v i wires first count m eye width height thick color &optional nearer)` function, [160](../../../graphics/scene.lisp#L160): shape I of the picture V: COUNT edges from the one numbered FIRST. M: sixteen singles, column by column, from its own space to the picture's: x and y from -w to w, and z from w, nearest, to 0. EYE: four, where the eye is in its own space, times anything above 0; NIL: no edge is left out. THICK: in pixels. NEARER: they're hidden by faces in front of them, and are drawn this part of the way nearer, to lie on their own; NIL, nothing hides them
- `(draw-wires into v n &optional back)` function, [172](../../../graphics/scene.lisp#L172): the first N shapes of V, over all that INTO had: on the color BACK, or on nothing, to be laid over something else
- `*pick-surface*` global, [177](../../../graphics/scene.lisp#L177): at first `nil`
- `(drawing-under camera drawings width height x y)` function, [178](../../../graphics/scene.lisp#L178): the one nearest to there on a picture so large, a few pixels off at most; NIL, there's none. Asked of the GPU: a tiny picture of just that part, with numbers for colors
- `(where-hit d from way)` function, [184](../../../graphics/scene.lisp#L184): where a line from there that way first meets a drawing's surface: the place, how far, and which triangle; NIL, nowhere. By Moeller and Trumbore's test
