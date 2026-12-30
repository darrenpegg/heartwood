---
title: clim/input.lisp
about: Reading from windows: chapter 22 of the CLIM 2 specification, from which this was written.
kind: reference
package: CLIM
files: clim/input.lisp
---

# clim/input.lisp

Written by the system from the source; don't change it here.

Reading from windows: chapter 22 of the CLIM 2 specification, from which this was written. Gestures have names; what a window's told of comes out of its queue as characters and events

- `(pointer-port pointer)` generic function, exported, [5](../../../clim/input.lisp#L5)
- `(pointer-buttons pointer)` generic function, exported, [5](../../../clim/input.lisp#L5)
- `(pointer-sheet pointer)` generic function, exported, [5](../../../clim/input.lisp#L5)
- `+pointer-looks+` constant, [7](../../../clim/input.lisp#L7): in the order of hal/gpu/interface.txt
- `(pointer-look sheet x y)` generic function, [8](../../../clim/input.lisp#L8): one of those, for the pointer there: for what can be dragged
- `(look-again p)` function, [9](../../../clim/input.lisp#L9): after anything that may have changed it
- `(distribute-event (p standard-port) (e pointer-event))` :after method, exported, [13](../../../clim/input.lisp#L13)
- `(pointer-cursor pointer)` generic function, exported, [14](../../../clim/input.lisp#L14)
- `(setf (pointer-cursor pointer) cursor)` generic function, [15](../../../clim/input.lisp#L15)

## Gestures and their names

- `*gesture-names*` variable, exported, [18](../../../clim/input.lisp#L18): at first `nil`. (name (type what . modifiers) ...)
- `(modifier-bits names)` function, [19](../../../clim/input.lisp#L19)
- `(same-key-name key)` function, [20](../../../clim/input.lisp#L20)
- `(gesture-spec type spec)` function, [21](../../../clim/input.lisp#L21)
- `(specs-named name)` function, [22](../../../clim/input.lisp#L22): a key itself, as (:s :control), is as good as a name
- `(add-gesture-name name type gesture-spec &key unique)` function, exported, [23](../../../clim/input.lisp#L23)
- `(define-gesture-name name type gesture-spec &key unique)` macro, exported, [26](../../../clim/input.lisp#L26)
- `(delete-gesture-name name)` function, exported, [27](../../../clim/input.lisp#L27)
- `(key-fits-p key modifiers what)` function, [28](../../../clim/input.lisp#L28): WHAT: a character or a key's event. Shift counts with letters and keys that aren't characters; other characters have it in them
- `(event-matches-gesture-name-p event gesture-name)` function, exported, [34](../../../clim/input.lisp#L34)
- `(modifier-state-matches-gesture-name-p state gesture-name)` function, exported, [41](../../../clim/input.lisp#L41)
- `(gesture-named-p gesture names)` function, [42](../../../clim/input.lisp#L42)
- `:abort` gesture name, [43](../../../clim/input.lisp#L43)
- `:clear-input` gesture name, [43](../../../clim/input.lisp#L43)
- `:complete` gesture name, [43](../../../clim/input.lisp#L43)
- `:complete` gesture name, [43](../../../clim/input.lisp#L43)
- `:help` gesture name, [44](../../../clim/input.lisp#L44)
- `:help` gesture name, [44](../../../clim/input.lisp#L44)
- `:possibilities` gesture name, [44](../../../clim/input.lisp#L44)
- `:select` gesture name, [45](../../../clim/input.lisp#L45)
- `:describe` gesture name, [45](../../../clim/input.lisp#L45)
- `:menu` gesture name, [45](../../../clim/input.lisp#L45)
- `:edit` gesture name, [45](../../../clim/input.lisp#L45)
- `:delete` gesture name, [45](../../../clim/input.lisp#L45)
- `*abort-gestures*` variable, exported, [46](../../../clim/input.lisp#L46): at first `'(:abort)`
- `*accelerator-gestures*` variable, exported, [46](../../../clim/input.lisp#L46): at first `nil`
- `(abort-gesture condition)` condition, exported, [47](../../../clim/input.lisp#L47)
- `(accelerator-gesture condition)` condition, exported, [48](../../../clim/input.lisp#L48)
- `*gesture-handlers*` variable, [49](../../../clim/input.lisp#L49): at first `nil`
- `(gesture-processing-handler gesture)` function, exported, [50](../../../clim/input.lisp#L50)
- `(setf (gesture-processing-handler gesture) new)` function, [50](../../../clim/input.lisp#L50)

## Windows that are read from

- `*context-looked-at*` variable, [53](../../../clim/input.lisp#L53): at first `(list t)`. its car is true once what's under the pointer has been looked at in it, moved or not
- `*input-wait-test*` variable, exported, [54](../../../clim/input.lisp#L54): at first `nil`
- `*input-wait-handler*` variable, exported, [54](../../../clim/input.lisp#L54): at first `nil`
- `*pointer-button-press-handler*` variable, exported, [54](../../../clim/input.lisp#L54): at first `nil`
- `(queue-event (c sheet-with-input) (e pointer-motion-event))` method, exported, [55](../../../clim/input.lisp#L55): of several in a row only the newest place counts
- `(stream-pointers stream)` generic function, exported, [58](../../../clim/input.lisp#L58)
- `(stream-primary-pointer stream)` generic function, exported, [58](../../../clim/input.lisp#L58)
- `(setf (stream-primary-pointer stream) pointer)` generic function, [58](../../../clim/input.lisp#L58)
- `(stream-pointer-position stream &key pointer)` generic function, exported, [59](../../../clim/input.lisp#L59)
- `(stream-set-input-focus stream)` generic function, exported, [60](../../../clim/input.lisp#L60)
- `(stream-restore-input-focus stream old-focus)` generic function, exported, [60](../../../clim/input.lisp#L60)
- `(with-input-focus (stream) &body body)` macro, exported, [61](../../../clim/input.lisp#L61)
- `(only-a-modifier-p e)` function, [62](../../../clim/input.lisp#L62)
- `(as-gesture e)` function, [63](../../../clim/input.lisp#L63): a character, if that's all there is to it: Shift is in it, but for Tab and Return
- `(stream-input-wait stream &key timeout input-wait-test)` generic function, exported, [64](../../../clim/input.lisp#L64): T; or NIL and why it's waited no longer
- `(handles-its-events-p sheet)` generic function, [73](../../../clim/input.lisp#L73): whoever's reading; or are they gestures for that one?
- `(handles-its-keys-p sheet)` generic function, [74](../../../clim/input.lisp#L74): or do they go to whoever's reading, when they were typed before that began to?
- `(stream-read-gesture stream &key timeout peek-p input-wait-test input-wait-handler pointer-button-press-handler)` generic function, exported, [75](../../../clim/input.lisp#L75)
- `(stream-unread-gesture stream gesture)` generic function, exported, [93](../../../clim/input.lisp#L93)
- `(read-gesture &rest options &key (stream *standard-input*) &allow-other-keys)` function, exported, [94](../../../clim/input.lisp#L94)
- `(unread-gesture gesture &key (stream *standard-input*))` function, exported, [94](../../../clim/input.lisp#L94)
- `(stream-read-char stream)` generic function, exported, [95](../../../clim/input.lisp#L95)
- `(stream-unread-char stream character)` generic function, exported, [96](../../../clim/input.lisp#L96)
- `(stream-peek-char stream)` generic function, exported, [96](../../../clim/input.lisp#L96)
- `(stream-read-char-no-hang stream)` generic function, exported, [97](../../../clim/input.lisp#L97)
- `(stream-listen stream)` generic function, exported, [97](../../../clim/input.lisp#L97)
- `(stream-read-line stream)` generic function, exported, [98](../../../clim/input.lisp#L98)
- `(stream-clear-input stream)` generic function, exported, [98](../../../clim/input.lisp#L98)

## Following the pointer

- `(tracking-pointer (sheet &rest options &key pointer multiple-windows transformp context-type (highlight nil highlightp)) &body clauses)` macro, exported, [101](../../../clim/input.lisp#L101)
- `(invoke-tracking-pointer sheet clauses &key pointer multiple-windows transformp context-type highlight)` generic function, [105](../../../clim/input.lisp#L105)
- `(drag-output-record stream output-record &key repaint erase feedback finish-on-release)` generic function, exported, [122](../../../clim/input.lisp#L122)
- `(dragging-output (&optional (stream t) &rest options &key repaint finish-on-release) &body body)` macro, exported, [133](../../../clim/input.lisp#L133)
