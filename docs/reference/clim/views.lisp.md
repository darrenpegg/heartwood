---
title: clim/views.lisp
about: 3D views: a pane that shows a scene (graphics/scene.lisp).
kind: reference
package: CLIM
files: clim/views.lisp
---

# clim/views.lisp

Written by the system from the source; don't change it here.

3D views: a pane that shows a scene (graphics/scene.lisp). Every shape in it is a presentation, so it's pointed at, lit and chosen from as text is. What's written to the pane lies over the scene, where it's put in the pane.
Turning it about is done where events are given out, not by the program: it goes on while that's busy. The buttons that do it are gestures too when they're let go where they were pressed. Ours; CLIM 2 has nothing of the kind

- `scene-item` class, [6](../../../clim/views.lisp#L6): ; with object, type, mesh, place, color, shine, chosen, hidden, points, sensitive, edges-only, presentation. CHOSEN: its edges are drawn in another color. POINTS: its corners are shown. COLOR: see KERNEL::DRAWING
- `scene-presentation` class, [9](../../../clim/views.lisp#L9): of `standard-presentation`; with item
- `(make-item object mesh &rest options)` function, [10](../../../clim/views.lisp#L10)
- `(item-presentation i)` function, [11](../../../clim/views.lisp#L11)
- `*chosen-color*` variable, [15](../../../clim/views.lisp#L15): at first `#xe07000`
- `*lit-color*` variable, [15](../../../clim/views.lisp#L15): at first `#x0060ff`
- `scene-pane` class, [16](../../../clim/views.lisp#L16): of `clim-stream-pane`; with items, camera, style, grid, over, picture, stale, drag, drawn
- `(scene-items pane)` generic function, [19](../../../clim/views.lisp#L19)
- `(setf (scene-items pane) items)` generic function, [20](../../../clim/views.lisp#L20)
- `(setf (scene-style (s scene-pane)) new)` method, [21](../../../clim/views.lisp#L21)
- `(setf (scene-grid (s scene-pane)) new)` method, [21](../../../clim/views.lisp#L21)
- `(setf (scene-over (s scene-pane)) new)` method, [22](../../../clim/views.lisp#L22)
- `(part-under pane item x y)` generic function, [23](../../../clim/views.lisp#L23): for a program that has parts of a shape pointed at: an item for the one that's there, with a mesh of its own, or NIL. The same item for the same part, or it's lit again and again
- `(show-scene pane)` generic function, [24](../../../clim/views.lisp#L24): something in it is other than it was

## Its picture

- `*grid*` variable, [28](../../../clim/views.lisp#L28): at first `nil`. ((color . a mesh with only edges) ...): squares on the ground, and lines along X and Z through the middle
- `(lines-mesh ends)` function, [29](../../../clim/views.lisp#L29): (from to) for each
- `(points-mesh points)` function, [31](../../../clim/views.lisp#L31)
- `(ray-at s x y)` function, [32](../../../clim/views.lisp#L32): what's seen at that place in the pane: from where, and its direction
- `(seen-at s p)` function, [33](../../../clim/views.lisp#L33): where in the pane a place in the scene is seen; NIL, behind the eye
- `(grid)` function, [35](../../../clim/views.lisp#L35)
- `(toward color other part)` function, [38](../../../clim/views.lisp#L38)
- `(item-drawings i style back lit)` function, [39](../../../clim/views.lisp#L39)
- `(part-drawings i lit)` function, [49](../../../clim/views.lisp#L49): half seen through, and its edges thick; or thick points, if it has only corners
- `(drawings-of s for-pointing)` function, [53](../../../clim/views.lisp#L53)
- `(window-color s)` function, [59](../../../clim/views.lisp#L59)
- `(picture-size s)` function, [60](../../../clim/views.lisp#L60)
- `(up-to-date s)` function, [61](../../../clim/views.lisp#L61): its picture, drawn if it has to be
- `(draw-behind (s scene-pane) m)` method, [68](../../../clim/views.lisp#L68)
- `(note-sheet-degrafted (s scene-pane))` :after method, exported, [70](../../../clim/views.lisp#L70)
- `(window-clear (s scene-pane))` method, exported, [71](../../../clim/views.lisp#L71)
- `(pane-scroller (s scene-pane))` method, exported, [72](../../../clim/views.lisp#L72): there's nothing to scroll

## The pointer

- `(in-picture s x y)` function, [75](../../../clim/views.lisp#L75)
- `(item-at s x y)` function, [76](../../../clim/views.lisp#L76)
- `(presentations-at (s scene-pane) x y)` method, [79](../../../clim/views.lisp#L79)
- `(light-presentation (s scene-pane) p state)` method, [80](../../../clim/views.lisp#L80)
- `(redraw-highlight (s scene-pane))` method, [81](../../../clim/views.lisp#L81): it's in the picture
- `(place-on s x y from normal)` function, [82](../../../clim/views.lisp#L82): where what's under the pointer meets the plane through FROM; NIL, nowhere
- `(place-facing s x y from)` function, [84](../../../clim/views.lisp#L84): as far away as FROM

## Turning it about

- `(scene-gesture e)` function, [87](../../../clim/views.lisp#L87): what dragging with that does: :TURN, :SLIDE, :NEARER, or NIL
- `(scene-turned pane what dx dy)` generic function, [90](../../../clim/views.lisp#L90): DX, DY: how far the pointer went, in points
- `(dispatch-event (s scene-pane) (e pointer-scroll-event))` method, exported, [94](../../../clim/views.lisp#L94)
- `(dispatch-event (s scene-pane) (e pointer-button-press-event))` method, exported, [95](../../../clim/views.lisp#L95)
- `(dispatch-event (s scene-pane) (e pointer-motion-event))` method, exported, [97](../../../clim/views.lisp#L97)
- `(dispatch-event (s scene-pane) (e pointer-button-release-event))` method, exported, [103](../../../clim/views.lisp#L103): what's under it now is another
- `(see-all s &optional (items (scene-items s)))` function, [107](../../../clim/views.lisp#L107): the camera goes where all of them are in its picture, on the side where it is
- `(more-help (s scene-pane))` method, [114](../../../clim/views.lisp#L114)

## For programs that use them
