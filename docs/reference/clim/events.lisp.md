---
title: clim/events.lisp
about: Events: chapter 8.2 of the CLIM 2 specification, from which this was written
kind: reference
package: CLIM
files: clim/events.lisp
---

# clim/events.lisp

Written by the system from the source; don't change it here.

Events: chapter 8.2 of the CLIM 2 specification, from which this was written

- `(event)` protocol class, exported, [5](../../../clim/events.lisp#L5)
- `standard-event` class, [6](../../../clim/events.lisp#L6): of `event`; with timestamp
- `device-event` class, exported, [7](../../../clim/events.lisp#L7): of `standard-event`; with sheet, modifier-state
- `keyboard-event` class, exported, [8](../../../clim/events.lisp#L8): of `device-event`; with key-name, character
- `key-press-event` class, exported, [9](../../../clim/events.lisp#L9): of `keyboard-event`
- `key-release-event` class, exported, [9](../../../clim/events.lisp#L9): of `keyboard-event`
- `pointer-event` class, exported, [10](../../../clim/events.lisp#L10): of `device-event`; with pointer, button, x, y. the graft's units
- `pointer-button-event` class, exported, [11](../../../clim/events.lisp#L11): of `pointer-event`
- `pointer-button-press-event` class, exported, [12](../../../clim/events.lisp#L12): of `pointer-button-event`; with times, acted
- `pointer-button-release-event` class, exported, [12](../../../clim/events.lisp#L12): of `pointer-button-event`
- `pointer-button-hold-event` class, exported, [12](../../../clim/events.lisp#L12): of `pointer-button-event`
- `pointer-button-click-event` class, exported, [13](../../../clim/events.lisp#L13): of `pointer-button-event`
- `pointer-button-double-click-event` class, exported, [13](../../../clim/events.lisp#L13): of `pointer-button-event`
- `pointer-button-click-and-hold-event` class, exported, [13](../../../clim/events.lisp#L13): of `pointer-button-event`
- `pointer-motion-event` class, exported, [14](../../../clim/events.lisp#L14): of `pointer-event`
- `pointer-enter-event` class, exported, [14](../../../clim/events.lisp#L14): of `pointer-motion-event`
- `pointer-exit-event` class, exported, [14](../../../clim/events.lisp#L14): of `pointer-motion-event`
- `pointer-scroll-event` class, exported, [15](../../../clim/events.lisp#L15): of `pointer-event`; with delta-x, delta-y. ours: the wheel, in its own steps; up and right are more than 0
- `window-event` class, exported, [16](../../../clim/events.lisp#L16): of `device-event`; with region
- `window-configuration-event` class, exported, [17](../../../clim/events.lisp#L17): of `window-event`
- `window-repaint-event` class, exported, [17](../../../clim/events.lisp#L17): of `window-event`
- `window-close-event` class, [17](../../../clim/events.lisp#L17): of `window-event`. the last is ours
- `timer-event` class, exported, [18](../../../clim/events.lisp#L18): of `standard-event`
- `(event-type event)` generic function, exported, [19](../../../clim/events.lisp#L19): without -EVENT
- `(print-object (e standard-event) s)` method, standard, [20](../../../clim/events.lisp#L20)
- `+pointer-left-button+` constant, exported, [22](../../../clim/events.lisp#L22): at first `256`
- `+pointer-middle-button+` constant, exported, [22](../../../clim/events.lisp#L22): at first `512`
- `+pointer-right-button+` constant, exported, [22](../../../clim/events.lisp#L22): at first `1024`
- `+shift-key+` constant, exported, [23](../../../clim/events.lisp#L23): at first `1`
- `+control-key+` constant, exported, [23](../../../clim/events.lisp#L23): at first `2`
- `+meta-key+` constant, exported, [23](../../../clim/events.lisp#L23): at first `4`
- `+super-key+` constant, exported, [23](../../../clim/events.lisp#L23): at first `8`
- `+hyper-key+` constant, exported, [23](../../../clim/events.lisp#L23): at first `16`
- `(key-modifier-state-match-p button modifier-state &body clauses)` macro, exported, [24](../../../clim/events.lisp#L24)
- `(key-name code)` function, exported, [29](../../../clim/events.lisp#L29): of the 2D layer's number for a key: a keyword

The mouse was moved while the pointer's held (stages.lisp): how far, in points, right and down. Ours

- `pointer-travel-event` class, [34](../../../clim/events.lisp#L34): of `device-event`; with dx, dy
- `*pointer-holder*` variable, [35](../../../clim/events.lisp#L35): at first `nil`. the sheet that has the pointer held
