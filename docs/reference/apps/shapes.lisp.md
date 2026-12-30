---
title: apps/shapes.lisp
about: A few shapes in space, to choose, move and paint.
kind: reference
package: SHAPES
files: apps/shapes.lisp
---

# apps/shapes.lisp

Written by the system from the source; don't change it here.

A few shapes in space, to choose, move and paint. It's here to show how a program with a 3D view is written (clim/views.lisp), and to try one

- `shape` class, [6](../../../apps/shapes.lisp#L6): ; with kind, number, item
- `(print-object (s shape) stream)` method, standard, [7](../../../apps/shapes.lisp#L7)
- `(shape-name s)` function, [8](../../../apps/shapes.lisp#L8)

## Their meshes, made once for each kind

- `(bent-grid across down place &key (round-x t) (round-y nil) smooth)` function, [11](../../../apps/shapes.lisp#L11): PLACE: a function of two numbers from 0 to 1. Places that fall together are one
- `+circle+` constant, [16](../../../apps/shapes.lisp#L16): at first `6.2831853`
- `(ball n)` function, [17](../../../apps/shapes.lisp#L17)
- `(torus)` function, [18](../../../apps/shapes.lisp#L18)
- `(cylinder)` function, [19](../../../apps/shapes.lisp#L19)
- `(cube)` function, [20](../../../apps/shapes.lisp#L20)
- `(nearly-alike a b)` function, [21](../../../apps/shapes.lisp#L21)
- `*meshes*` variable, [22](../../../apps/shapes.lisp#L22): at first `nil`
- `(mesh-of kind)` function, [23](../../../apps/shapes.lisp#L23)

## The window

- `(shapes)` application frame, [29](../../../apps/shapes.lisp#L29)
- `(initialize-instance (f shapes) &key &allow-other-keys)` :after method, standard, [33](../../../apps/shapes.lisp#L33)
- `(scene)` function, [35](../../../apps/shapes.lisp#L35)
- `(shapes-there)` function, [35](../../../apps/shapes.lisp#L35)
- `(shape)` presentation type, [36](../../../apps/shapes.lisp#L36)
- `(present s (type shape) stream (view t) &key)` presentation method, exported, [37](../../../apps/shapes.lisp#L37)
- `(accept (type shape) stream (view t) &key)` presentation method, exported, [38](../../../apps/shapes.lisp#L38)
- `*kinds*` variable, [39](../../../apps/shapes.lisp#L39)
- `*paints*` variable, [40](../../../apps/shapes.lisp#L40)
- `(add-shape kind &optional (place nil))` function, [41](../../../apps/shapes.lisp#L41)
- `(run-frame-top-level (f shapes))` :before method, exported, [44](../../../apps/shapes.lisp#L44)

## Its commands

- `(com-create (kind (member-alist ,*kinds*) :prompt "a"))` command, [48](../../../apps/shapes.lisp#L48)
- `(com-choose (s 'shape :gesture (:select :documentation "Choose this, or no more" :echo nil)))` command, [49](../../../apps/shapes.lisp#L49)
- `(com-paint (s 'shape :prompt "shape") (color (member-alist ,*paints*) :prompt "color"))` command, [50](../../../apps/shapes.lisp#L50)
- `(com-delete (s 'shape :prompt "shape"))` command, [51](../../../apps/shapes.lisp#L51)
- `(com-show-corners (s 'shape :prompt "shape"))` command, [52](../../../apps/shapes.lisp#L52)
- `:move` gesture name, [53](../../../apps/shapes.lisp#L53)
- `(com-move-from (s 'shape) (x0 'real) (y0 'real))` command, [54](../../../apps/shapes.lisp#L54): as far away as it is. It's put down by letting go, or where it was only touched by the next button
- `(move-shape shape com-move-from shapes :gesture :move :documentation "Move this" :echo nil)` command, [59](../../../apps/shapes.lisp#L59)
- `(com-show-as (style '(member-alist (("Shaded" :shaded) ("Shaded with Edges" :edged) ("Edges" :hidden) ("All Edges" :edges))) :prompt "what"))` command, [60](../../../apps/shapes.lisp#L60)
- `(com-grid)` command, [61](../../../apps/shapes.lisp#L61)
- `(com-see-all)` command, [62](../../../apps/shapes.lisp#L62)
- `(com-clear)` command, [63](../../../apps/shapes.lisp#L63)
