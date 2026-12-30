---
title: 3D scenes
about: Meshes, matrices and cameras, and a pane that shows a scene whose shapes can be pointed at.
kind: part
order: 41
package: SCENES
files: graphics/scene.lisp, clim/views.lisp, apps/shapes.lisp
tests: tests/scene.lisp, tests/views-screen.lisp
needs: graphics.md, clim.md
see: writing-apps.md, formats.md
---

# 3D scenes

X goes to the right, Y up, Z toward the one who looks. A place is a vector of three single floats: `(xyz 1 2 3)`. All names here are in the package `SCENES`.

## Meshes and matrices

```lisp
(in-package "CL-USER")
(defvar *pyramid*
  (scenes:make-mesh (vector (scenes:xyz -1 0 -1) (scenes:xyz 1 0 -1) (scenes:xyz 1 0 1)
                            (scenes:xyz -1 0 1) (scenes:xyz 0 1.5 0))
                    '((0 1 2 3) (1 0 4) (2 1 4) (3 2 4) (0 3 4))))     ; counterclockwise from outside
(scenes:placed (scenes:after (scenes:moving 0 1 0) (scenes:turning (scenes:xyz 0 1 0) 0.5))
               (scenes:xyz 1 0 0))                                     ; turned, then moved
```

A face may have any number of corners, and dents. `:smooth t` has the light go on over the edges. A mesh goes to the GPU when it's first drawn and stays there; `mesh-changed` says that its places are others now.

## A view in a window

`scene-pane` is a pane of CLIM's. It shows items: each an object of the program's, its presentation type, a mesh, a place and a color.

```text
(setf (scenes:scene-items pane)
      (list (scenes:make-item my-thing *pyramid* :type 'thing :color #xc84a32
                              :place (scenes:moving 0 0 2))))
(scenes:see-all pane)
```

- What's under the pointer is found by the GPU, to the pixel. An item is a presentation, so commands and translators work as they do for text.
- `(setf (scene-style pane) :edged)`: also `:shaded`, `:hidden` (edges, but not those behind), `:edges`.
- After changing an item call `(show-scene pane)`.
- `part-under` is for programs that have parts of a shape pointed at, a face or a corner.

## Turning it

Dragging with the middle button turns the scene, with Shift it slides, with Control it comes nearer; so does the wheel. In a program: `orbit`, `slide` and `approach`, on `(scene-camera pane)`.

`apps/shapes.lisp` is a whole program with such a view: F1, S.
