---
title: clim/sheets.lisp
about: Sheets, ports and grafts: chapters 7, 8 and 9 of the CLIM 2 specification, from which this was written.
kind: reference
package: CLIM
files: clim/sheets.lisp
---

# clim/sheets.lisp

Written by the system from the source; don't change it here.

Sheets, ports and grafts: chapters 7, 8 and 9 of the CLIM 2 specification, from which this was written.
There's one host window and one graft, which is all of it; every other window is a sheet of ours inside it, so nothing but the graft is mirrored. Where a sheet may draw is worked out from its ancestors, the siblings above it and its own children, as rectangles in pixels.
Changing where sheets are, and drawing, hold \*SHEET-LOCK\*: what's drawn never goes by where a sheet was before

- `*sheet-lock*` variable, [7](../../../clim/sheets.lisp#L7): at first `(kernel:make-lock "sheets")`
- `(with-sheets-held &body body)` macro, [8](../../../clim/sheets.lisp#L8)
- `(sheet bounding-rectangle)` protocol class, exported, [9](../../../clim/sheets.lisp#L9)
- `(sheet-error error)` condition, [10](../../../clim/sheets.lisp#L10)
- `(sheet-already-has-parent sheet-error)` condition, exported, [11](../../../clim/sheets.lisp#L11)
- `(sheet-supports-only-one-child sheet-error)` condition, exported, [11](../../../clim/sheets.lisp#L11)
- `(sheet-is-not-child sheet-error)` condition, [11](../../../clim/sheets.lisp#L11)
- `(sheet-is-not-ancestor sheet-error)` condition, exported, [11](../../../clim/sheets.lisp#L11)
- `(sheet-ordering-underspecified sheet-error)` condition, exported, [12](../../../clim/sheets.lisp#L12)
- `(sheet-is-mute-for-input sheet-error)` condition, exported, [12](../../../clim/sheets.lisp#L12)
- `(sheet-is-mute-for-output sheet-error)` condition, [12](../../../clim/sheets.lisp#L12)
- `basic-sheet` class, [14](../../../clim/sheets.lisp#L14): of `sheet`; with region, transformation, enabled, parent, children, native, visible. kept until something moves: its coordinates to the graft's; and where in the graft's it may draw
- `sheet-parent-mixin` class, exported, [18](../../../clim/sheets.lisp#L18)
- `sheet-leaf-mixin` class, exported, [18](../../../clim/sheets.lisp#L18)
- `sheet-single-child-mixin` class, exported, [18](../../../clim/sheets.lisp#L18)
- `sheet-multiple-child-mixin` class, exported, [18](../../../clim/sheets.lisp#L18)
- `sheet-identity-transformation-mixin` class, exported, [19](../../../clim/sheets.lisp#L19)
- `sheet-translation-mixin` class, exported, [19](../../../clim/sheets.lisp#L19)
- `sheet-y-inverting-transformation-mixin` class, exported, [19](../../../clim/sheets.lisp#L19)
- `sheet-transformation-mixin` class, exported, [19](../../../clim/sheets.lisp#L19)
- `(bounding-rectangle* (s sheet))` method, exported, [20](../../../clim/sheets.lisp#L20)
- `(define-notes &rest names)` macro, [21](../../../clim/sheets.lisp#L21)
- `note-sheet-grafted` notes, exported, [22](../../../clim/sheets.lisp#L22)
- `(things-moved sheet)` function, [24](../../../clim/sheets.lisp#L24): in it, or it: what's kept isn't so any more
- `(around-moved sheet)` function, [26](../../../clim/sheets.lisp#L26)
- `(note-everywhere note sheet)` function, [27](../../../clim/sheets.lisp#L27)
- `(graft object)` generic function, exported, [28](../../../clim/sheets.lisp#L28)
- `(sheet-grafted-p sheet)` function, exported, [29](../../../clim/sheets.lisp#L29)
- `*laying-out*` variable, [30](../../../clim/sheets.lisp#L30): at first `nil`. while many are being moved nothing's drawn: it all is, at the end
- `(sheet-adopt-child sheet child)` generic function, exported, [31](../../../clim/sheets.lisp#L31)
- `(sheet-disown-child sheet child &key errorp)` generic function, exported, [36](../../../clim/sheets.lisp#L36)
- `(sheet-siblings sheet)` generic function, exported, [43](../../../clim/sheets.lisp#L43)
- `(sheet-enabled-children sheet)` generic function, exported, [44](../../../clim/sheets.lisp#L44)
- `(sheet-ancestor-p sheet putative-ancestor)` generic function, exported, [45](../../../clim/sheets.lisp#L45)
- `(reorder-sheets sheet new-ordering)` generic function, exported, [46](../../../clim/sheets.lisp#L46): only what wasn't to be seen
- `(raise-sheet sheet)` generic function, exported, [52](../../../clim/sheets.lisp#L52)
- `(bury-sheet sheet)` generic function, exported, [53](../../../clim/sheets.lisp#L53)
- `(setf (sheet-enabled-p sheet) enabled-p)` generic function, [54](../../../clim/sheets.lisp#L54)
- `(sheet-viewable-p sheet)` generic function, exported, [60](../../../clim/sheets.lisp#L60)
- `(sheet-occluding-sheets sheet child)` generic function, exported, [61](../../../clim/sheets.lisp#L61)

## Where they are

- `(place-in-parent sheet)` function, [65](../../../clim/sheets.lisp#L65)
- `(changed-place sheet function)` function, [66](../../../clim/sheets.lisp#L66): FUNCTION moves or reshapes it: then what it left and where it is now are drawn again
- `(setf (sheet-transformation sheet) transformation)` generic function, [70](../../../clim/sheets.lisp#L70)
- `(setf (sheet-region sheet) region)` generic function, [71](../../../clim/sheets.lisp#L71)
- `(move-sheet sheet x y)` generic function, exported, [72](../../../clim/sheets.lisp#L72)
- `(resize-sheet sheet width height)` generic function, exported, [73](../../../clim/sheets.lisp#L73)
- `(move-and-resize-sheet sheet x y width height)` generic function, exported, [74](../../../clim/sheets.lisp#L74)
- `(map-sheet-position-to-parent sheet x y)` generic function, exported, [76](../../../clim/sheets.lisp#L76)
- `(map-sheet-position-to-child sheet x y)` generic function, exported, [76](../../../clim/sheets.lisp#L76)
- `(map-sheet-rectangle*-to-parent sheet x1 y1 x2 y2)` generic function, exported, [77](../../../clim/sheets.lisp#L77)
- `(map-sheet-rectangle*-to-child sheet x1 y1 x2 y2)` generic function, exported, [77](../../../clim/sheets.lisp#L77)
- `(child-containing-position sheet x y)` generic function, exported, [78](../../../clim/sheets.lisp#L78)
- `(inside-p region x y)` function, [80](../../../clim/sheets.lisp#L80): of two sheets side by side only one has the edge between them
- `(children-overlapping-region sheet region)` generic function, exported, [81](../../../clim/sheets.lisp#L81)
- `(children-overlapping-rectangle* sheet x1 y1 x2 y2)` generic function, exported, [82](../../../clim/sheets.lisp#L82)
- `(sheet-delta-transformation sheet ancestor)` generic function, exported, [83](../../../clim/sheets.lisp#L83)
- `(cover-of sheet)` generic function, [87](../../../clim/sheets.lisp#L87): what of its parent it hides: its place, but without its corners if they're round
- `(sheet-allocated-region sheet child)` generic function, exported, [88](../../../clim/sheets.lisp#L88)
- `(sheet-native-transformation sheet)` generic function, exported, [89](../../../clim/sheets.lisp#L89)
- `(shown-region sheet)` function, [90](../../../clim/sheets.lisp#L90): what of it, its children's places too, is to be seen: in the graft's coordinates
- `(plain-rectangle r)` function, [94](../../../clim/sheets.lisp#L94): +NOWHERE+ if it's empty
- `(visible-region sheet)` function, [95](../../../clim/sheets.lisp#L95): where it may draw

## Ports and grafts

- `*default-server-path*` variable, exported, [100](../../../clim/sheets.lisp#L100): at first `'(:heartwood)`
- `*ports*` variable, [100](../../../clim/sheets.lisp#L100): at first `nil`
- `standard-port` class, [101](../../../clim/sheets.lisp#L101): of `basic-port`; with server-path, properties, grafts, focus, process, watchers, pointer, under, held, modifiers, popups. UNDER: the sheet the pointer's in. HELD: the one a button went down in: all goes to it until it's up again. POPUPS: menus, the newest first: a button pressed outside of that one puts it away
- `standard-pointer` class, exported, [104](../../../clim/sheets.lisp#L104): ; with x, y, buttons, port
- `(port (p port))` method, exported, [105](../../../clim/sheets.lisp#L105)
- `(pointer-position pointer)` generic function, exported, [105](../../../clim/sheets.lisp#L105)
- `(find-port &key (server-path *default-server-path*))` function, exported, [106](../../../clim/sheets.lisp#L106)
- `(map-over-ports function)` function, exported, [109](../../../clim/sheets.lisp#L109)
- `(port-properties port indicator)` generic function, exported, [110](../../../clim/sheets.lisp#L110)
- `(setf (port-properties port indicator) property)` generic function, [110](../../../clim/sheets.lisp#L110)
- `*focus-lock*` variable, [111](../../../clim/sheets.lisp#L111): at first `(kernel:make-lock "who's typed to")`
- `(setf (port-keyboard-input-focus port) focus)` generic function, [112](../../../clim/sheets.lisp#L112)
- `(give-focus-back p from to)` function, [113](../../../clim/sheets.lisp#L113): unless another has it by now: looked at and changed in one, as another process may select a window meanwhile
- `(add-watcher port watcher)` generic function, exported, [115](../../../clim/sheets.lisp#L115)
- `(delete-watcher port watcher)` generic function, exported, [115](../../../clim/sheets.lisp#L115)
- `(reset-watcher watcher how)` generic function, exported, [115](../../../clim/sheets.lisp#L115)
- `(with-port-locked (port) &body body)` macro, exported, [116](../../../clim/sheets.lisp#L116)
- `(with-graft-locked (graft) &body body)` macro, exported, [116](../../../clim/sheets.lisp#L116)
- `standard-graft` class, [117](../../../clim/sheets.lisp#L117): of `basic-sheet`; with port, orientation, units, surface. SURFACE: NIL is the screen, whichever it is now
- `(graftp x)` function, [118](../../../clim/sheets.lisp#L118)
- `(port (s basic-sheet))` method, exported, [119](../../../clim/sheets.lisp#L119)
- `(graft-surface g)` function, [120](../../../clim/sheets.lisp#L120)
- `(surface-region g)` function, [121](../../../clim/sheets.lisp#L121)
- `(find-graft &key (server-path *default-server-path*) (port (find-port :server-path server-path)) (orientation :default) (units :device))` function, exported, [122](../../../clim/sheets.lisp#L122): the server path may name a surface of its own, for tests
- `(map-over-grafts function port)` function, exported, [124](../../../clim/sheets.lisp#L124)
- `(graft-size n units all)` function, [125](../../../clim/sheets.lisp#L125): a unit is a point, nearly
- `(graft-width graft &key units)` generic function, exported, [126](../../../clim/sheets.lisp#L126)
- `(graft-height graft &key units)` generic function, exported, [126](../../../clim/sheets.lisp#L126)
- `(graft-pixels-per-inch graft)` function, exported, [127](../../../clim/sheets.lisp#L127)
- `(graft-pixels-per-millimeter graft)` function, exported, [127](../../../clim/sheets.lisp#L127)
- `(sheet-direct-mirror sheet)` generic function, exported, [128](../../../clim/sheets.lisp#L128)
- `(sheet-mirrored-ancestor sheet)` generic function, exported, [128](../../../clim/sheets.lisp#L128)
- `(sheet-mirror sheet)` generic function, exported, [128](../../../clim/sheets.lisp#L128)

## Drawing on them

- `*again*` variable, [131](../../../clim/sheets.lisp#L131): at first `nil`. T while what's there already is drawn again. The sheet's own program may be drawing at the same time, in a style or an ink of its own: so that's done with another medium, and neither sees the other's
- `sheet-with-medium` class, [132](../../../clim/sheets.lisp#L132): ; with medium, again, default-text-style, foreground, background
- `standard-sheet-output-mixin` class, exported, [133](../../../clim/sheets.lisp#L133): of `sheet-with-medium`
- `permanent-medium-sheet-output-mixin` class, exported, [133](../../../clim/sheets.lisp#L133): of `standard-sheet-output-mixin`
- `temporary-medium-sheet-output-mixin` class, exported, [133](../../../clim/sheets.lisp#L133): of `standard-sheet-output-mixin`
- `mute-sheet-output-mixin` class, exported, [133](../../../clim/sheets.lisp#L133)
- `sheet-medium` class, exported, [134](../../../clim/sheets.lisp#L134): of `basic-medium`; with sheet, from, seen. FROM, SEEN: the sheet's NATIVE and VISIBLE it goes by
- `(sheet-medium sheet)` generic function, exported, [135](../../../clim/sheets.lisp#L135)
- `(medium-for s)` function, [142](../../../clim/sheets.lisp#L142)
- `(medium-of (s sheet))` method, [143](../../../clim/sheets.lisp#L143)
- `(with-sheet-medium (medium sheet) &body body)` macro, exported, [150](../../../clim/sheets.lisp#L150)
- `(with-sheet-medium-bound (sheet medium) &body body)` macro, exported, [150](../../../clim/sheets.lisp#L150)
- `(define-sheet-drawing &rest l)` macro, [151](../../../clim/sheets.lisp#L151)
- `(medium-draw-point* medium-draw-points* coords)` sheet drawing, exported, [152](../../../clim/sheets.lisp#L152)

## Drawing them again

- `(dispatch-repaint sheet region)` generic function, exported, [156](../../../clim/sheets.lisp#L156)
- `(handle-repaint sheet medium region)` generic function, exported, [157](../../../clim/sheets.lisp#L157)
- `(repaint-sheet sheet region)` generic function, exported, [163](../../../clim/sheets.lisp#L163)
- `(queue-repaint sheet region)` generic function, exported, [164](../../../clim/sheets.lisp#L164)
- `standard-repainting-mixin` class, exported, [165](../../../clim/sheets.lisp#L165)
- `immediate-repainting-mixin` class, exported, [165](../../../clim/sheets.lisp#L165)
- `mute-repainting-mixin` class, exported, [165](../../../clim/sheets.lisp#L165)
- `(dispatch-repaint (s standard-repainting-mixin) region)` method, exported, [166](../../../clim/sheets.lisp#L166)
- `(dispatch-repaint (s immediate-repainting-mixin) region)` method, exported, [166](../../../clim/sheets.lisp#L166)
- `(dispatch-repaint (s mute-repainting-mixin) region)` method, exported, [166](../../../clim/sheets.lisp#L166)
- `(repaint-sheet (s mute-repainting-mixin) region)` method, exported, [166](../../../clim/sheets.lisp#L166)
- `(repaint-place sheet)` function, [167](../../../clim/sheets.lisp#L167)
- `(repaint-native sheet region)` function, [168](../../../clim/sheets.lisp#L168)

## Events going to them

- `sheet-with-input` class, exported, [171](../../../clim/sheets.lisp#L171): ; with queue, unread. UNREAD: put back, or looked at already
- `standard-sheet-input-mixin` class, exported, [172](../../../clim/sheets.lisp#L172): of `sheet-with-input`
- `immediate-sheet-input-mixin` class, exported, [172](../../../clim/sheets.lisp#L172): of `sheet-with-input`
- `mute-sheet-input-mixin` class, exported, [172](../../../clim/sheets.lisp#L172)
- `delegate-sheet-input-mixin` class, exported, [172](../../../clim/sheets.lisp#L172): ; with delegate
- `(handle-event client event)` generic function, exported, [173](../../../clim/sheets.lisp#L173)
- `(queue-event client event)` generic function, exported, [174](../../../clim/sheets.lisp#L174)
- `(dispatch-event client event)` generic function, exported, [175](../../../clim/sheets.lisp#L175)
- `(next-queued c timeout)` function, [178](../../../clim/sheets.lisp#L178)
- `(event-read client)` generic function, exported, [179](../../../clim/sheets.lisp#L179)
- `(event-read-no-hang client)` generic function, exported, [179](../../../clim/sheets.lisp#L179)
- `(event-read-with-timeout client timeout)` generic function, [180](../../../clim/sheets.lisp#L180): in seconds; NIL if none came
- `(event-unread client event)` generic function, exported, [181](../../../clim/sheets.lisp#L181)
- `(event-peek client &optional event-type)` generic function, exported, [182](../../../clim/sheets.lisp#L182)
- `(event-listen client)` generic function, exported, [183](../../../clim/sheets.lisp#L183)
- `(pointer-event-x event)` generic function, exported, [184](../../../clim/sheets.lisp#L184)
- `(pointer-event-y event)` generic function, exported, [184](../../../clim/sheets.lisp#L184)
- `(in-its-sheet e)` function, [185](../../../clim/sheets.lisp#L185)
- `(window-event-mirrored-sheet (e window-event))` method, exported, [186](../../../clim/sheets.lisp#L186)
- `(window-event-native-region (e window-event))` method, exported, [186](../../../clim/sheets.lisp#L186)
- `(sheet-under graft x y)` function, [187](../../../clim/sheets.lisp#L187)
- `(forget-sheet p sheet)` function, [189](../../../clim/sheets.lisp#L189): it's gone, with all that's in it: the pointer isn't there any more
- `(tell-pointer p class s x y time)` function, [192](../../../clim/sheets.lisp#L192)
- `(into-sheet p s x y time)` function, [193](../../../clim/sheets.lisp#L193): the pointer's in this one now: out of one, into the other
- `(look-under p)` function, [195](../../../clim/sheets.lisp#L195): something came up or went away where the pointer is
- `(distribute-event port event)` generic function, exported, [197](../../../clim/sheets.lisp#L197)
- `(button-number n)` function, [209](../../../clim/sheets.lisp#L209)
- `(event-from-host port h)` function, [210](../../../clim/sheets.lisp#L210): an event of the 2D layer's, as one of ours, or NIL
- `(handle-event (g standard-graft) (e window-configuration-event))` method, exported, [223](../../../clim/sheets.lisp#L223): the host's window has another size
- `*before-leaving*` variable, [227](../../../clim/sheets.lisp#L227): at first `nil`. functions called before the system's left, whichever way
- `(before-leaving)` function, [228](../../../clim/sheets.lisp#L228)
- `*what-is-lost*` variable, [229](../../../clim/sheets.lisp#L229): at first `nil`. functions that give a list of texts each: what would be lost if the system were left now
- `(leave)` function, [230](../../../clim/sheets.lisp#L230)
- `(handle-event (g standard-graft) (e window-close-event))` method, exported, [231](../../../clim/sheets.lisp#L231): screen.lisp
- `(process-next-event port &key wait-function timeout)` generic function, exported, [232](../../../clim/sheets.lisp#L232)
- `(restart-port port)` generic function, exported, [238](../../../clim/sheets.lisp#L238)
- `(destroy-port port)` generic function, exported, [240](../../../clim/sheets.lisp#L240)
