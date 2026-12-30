---
title: clim/gadgets.lisp
about: Gadgets: chapter 30 of the CLIM 2 specification, from which this was written.
kind: reference
package: CLIM
files: clim/gadgets.lisp
---

# clim/gadgets.lisp

Written by the system from the source; don't change it here.

Gadgets: chapter 30 of the CLIM 2 specification, from which this was written.
Buttons, choices, sliders, scroll bars and places to type in. Their events go to the process that runs the frame, whatever it's reading at the time, and their callbacks are called there. One may stand in a window's output too: then its place is a record's, and it goes when that does

## What they're made of

- `(gadget pane)` protocol class, exported, [7](../../../clim/gadgets.lisp#L7)
- `(define-gadget-class name above slots &rest more)` macro, [8](../../../clim/gadgets.lisp#L8): SLOTS: (name reader settable) for each, the initarg being the name
- `(looks-otherwise gadget resized)` generic function, [11](../../../clim/gadgets.lisp#L11)
- `(show-again g)` function, [12](../../../clim/gadgets.lisp#L12)
- `(standard-gadget gadget basic-pane)` gadget class, exported, [13](../../../clim/gadgets.lisp#L13)
- `(setf (gadget-id gadget) id)` generic function, [14](../../../clim/gadgets.lisp#L14)
- `(setf (gadget-client gadget) client)` generic function, [14](../../../clim/gadgets.lisp#L14)
- `(initialize-instance (g standard-gadget) &key parent &allow-other-keys)` :after method, standard, [15](../../../clim/gadgets.lisp#L15)
- `(define-callbacks &rest l)` macro, [16](../../../clim/gadgets.lisp#L16): (name class reader argument ...): it calls the function that READER gives, if there is one, with the gadget and the ARGUMENTS
- `(armed-callback disarmed-callback standard-gadget gadget-disarmed-callback)` callbacks, exported, [18](../../../clim/gadgets.lisp#L18)
- `(call-back name gadget &rest arguments)` macro, [19](../../../clim/gadgets.lisp#L19)
- `(note-gadget-activated client gadget)` generic function, exported, [20](../../../clim/gadgets.lisp#L20)
- `(note-gadget-deactivated client gadget)` generic function, exported, [20](../../../clim/gadgets.lisp#L20)
- `(activate-gadget gadget)` generic function, exported, [21](../../../clim/gadgets.lisp#L21)
- `(deactivate-gadget gadget)` generic function, exported, [22](../../../clim/gadgets.lisp#L22)
- `(value-gadget standard-gadget)` gadget class, exported, [24](../../../clim/gadgets.lisp#L24)
- `value-changed-callback` callbacks, exported, [25](../../../clim/gadgets.lisp#L25)
- `(gadget-value gadget)` generic function, exported, [26](../../../clim/gadgets.lisp#L26)
- `(set-value gadget value)` generic function, [27](../../../clim/gadgets.lisp#L27): what's behind the next one
- `(setf (gadget-value gadget &key invoke-callback) value)` generic function, [28](../../../clim/gadgets.lisp#L28)
- `(action-gadget standard-gadget)` gadget class, exported, [29](../../../clim/gadgets.lisp#L29)
- `activate-callback` callbacks, exported, [30](../../../clim/gadgets.lisp#L30)
- `(oriented-gadget)` gadget class, exported, [31](../../../clim/gadgets.lisp#L31)
- `(labelled-gadget)` gadget class, exported, [32](../../../clim/gadgets.lisp#L32)
- `(range-gadget-mixin)` gadget class, exported, [33](../../../clim/gadgets.lisp#L33)
- `(in-range g n)` function, [34](../../../clim/gadgets.lisp#L34)
- `gadget-sheet` class, [36](../../../clim/gadgets.lisp#L36): of `immediate-repainting-mixin permanent-medium-sheet-output-mixin standard-sheet-input-mixin sheet-multiple-child-mixin basic-sheet`
- `(gadget-ink g)` function, [37](../../../clim/gadgets.lisp#L37)
- `(with-gadget-style (g) &body body)` macro, [38](../../../clim/gadgets.lisp#L38)
- `(label-room g)` function, [39](../../../clim/gadgets.lisp#L39)
- `(draw-label g left top right bottom ink)` function, [40](../../../clim/gadgets.lisp#L40)
- `(in-gadget-p g e)` function, [42](../../../clim/gadgets.lisp#L42)
- `(fresh-ground g)` function, [43](../../../clim/gadgets.lisp#L43)
- `(pointer-help (g standard-gadget) x y)` :around method, [44](../../../clim/gadgets.lisp#L44)

## Those that are pressed. Armed while the pointer's in it; it does what it does when the button comes up there

- `pressed-part` class, [47](../../../clim/gadgets.lisp#L47): of `gadget-sheet`; with armed, down
- `(was-pressed gadget)` generic function, [48](../../../clim/gadgets.lisp#L48)
- `(press-text gadget)` generic function, [48](../../../clim/gadgets.lisp#L48)
- `(arm g on)` function, [49](../../../clim/gadgets.lisp#L49)
- `(press-shown-p g)` function, [50](../../../clim/gadgets.lisp#L50)
- `(handle-event (g pressed-part) (e pointer-motion-event))` method, exported, [51](../../../clim/gadgets.lisp#L51): entering and leaving are motion too
- `(handle-event (g pressed-part) (e pointer-button-press-event))` method, exported, [53](../../../clim/gadgets.lisp#L53)
- `(handle-event (g pressed-part) (e pointer-button-release-event))` method, exported, [54](../../../clim/gadgets.lisp#L54)
- `(deactivate-gadget (g pressed-part))` :before method, exported, [56](../../../clim/gadgets.lisp#L56)
- `(pointer-help (g pressed-part) x y)` method, [57](../../../clim/gadgets.lisp#L57)
- `(push-button action-gadget labelled-gadget)` gadget class, exported, [59](../../../clim/gadgets.lisp#L59)
- `push-button-pane` class, exported, [60](../../../clim/gadgets.lisp#L60): of `push-button pressed-part`
- `(compose-space (g push-button-pane))` method, exported, [61](../../../clim/gadgets.lisp#L61)
- `(repaint-sheet (g push-button-pane) region)` method, exported, [62](../../../clim/gadgets.lisp#L62)
- `(was-pressed (g push-button-pane))` method, [68](../../../clim/gadgets.lisp#L68)
- `(press-text (g push-button-pane))` method, [68](../../../clim/gadgets.lisp#L68)
- `(toggle-button value-gadget labelled-gadget)` gadget class, exported, [70](../../../clim/gadgets.lisp#L70)
- `toggle-button-pane` class, exported, [71](../../../clim/gadgets.lisp#L71): of `toggle-button pressed-part`
- `(compose-space (g toggle-button-pane))` method, exported, [72](../../../clim/gadgets.lisp#L72)
- `(repaint-sheet (g toggle-button-pane) region)` method, exported, [73](../../../clim/gadgets.lisp#L73)
- `(was-pressed (g toggle-button-pane))` method, [81](../../../clim/gadgets.lisp#L81): one of a box is let go only by pressing another
- `(press-text (g toggle-button-pane))` method, [82](../../../clim/gadgets.lisp#L82)
- `menu-button` class, exported, [84](../../../clim/gadgets.lisp#L84): of `value-gadget labelled-gadget`
- `menu-button-pane` class, exported, [84](../../../clim/gadgets.lisp#L84): of `menu-button pressed-part`
- `(compose-space (g menu-button-pane))` method, exported, [85](../../../clim/gadgets.lisp#L85)
- `(repaint-sheet (g menu-button-pane) region)` method, exported, [86](../../../clim/gadgets.lisp#L86)
- `(was-pressed (g menu-button-pane))` method, [89](../../../clim/gadgets.lisp#L89)
- `(press-text (g menu-button-pane))` method, [89](../../../clim/gadgets.lisp#L89)

## One of several: a box of toggle buttons, whose client it is. Its value's the one that's on

- `radio-box` class, exported, [92](../../../clim/gadgets.lisp#L92): of `value-gadget oriented-gadget`
- `radio-box-pane` class, exported, [93](../../../clim/gadgets.lisp#L93): of `radio-box box-pane`
- `(buttons-in sheet)` function, [94](../../../clim/gadgets.lisp#L94)
- `(initialize-instance (g radio-box-pane) &key current-selection &allow-other-keys)` :after method, standard, [95](../../../clim/gadgets.lisp#L95)
- `(set-contents (g radio-box-pane) contents)` :after method, [96](../../../clim/gadgets.lisp#L96)
- `(set-value (g radio-box-pane) new)` method, [97](../../../clim/gadgets.lisp#L97)
- `(radio-box-current-selection radio-box)` generic function, exported, [98](../../../clim/gadgets.lisp#L98)
- `(setf (radio-box-current-selection radio-box) button)` generic function, [98](../../../clim/gadgets.lisp#L98)
- `(value-changed-callback (b toggle-button) (g radio-box) id on)` :after method, exported, [99](../../../clim/gadgets.lisp#L99)
- `(with-radio-box (&rest options) &body body)` macro, exported, [101](../../../clim/gadgets.lisp#L101)
- `(activate-gadget (g radio-box-pane))` :after method, exported, [103](../../../clim/gadgets.lisp#L103)
- `(deactivate-gadget (g radio-box-pane))` :after method, exported, [103](../../../clim/gadgets.lisp#L103)

## Sliders

- `(slider value-gadget oriented-gadget range-gadget-mixin labelled-gadget)` gadget class, exported, [106](../../../clim/gadgets.lisp#L106): DECIMAL-PLACES, ours: how fine its value is. NIL: as fine as can be. Guessed: whole numbers if its ends are
- `slider-pane` class, exported, [107](../../../clim/gadgets.lisp#L107): of `slider gadget-sheet`; with drag, lit. DRAG: how far from the knob's middle it was taken
- `(drag-callback gadget client gadget-id value)` generic function, exported, [108](../../../clim/gadgets.lisp#L108)
- `(initialize-instance (g slider-pane) &key &allow-other-keys)` :after method, standard, [109](../../../clim/gadgets.lisp#L109)
- `(set-value (g slider) new)` method, [111](../../../clim/gadgets.lisp#L111)
- `(value-text g &optional (n (gadget-value g)))` function, [112](../../../clim/gadgets.lisp#L112)
- `(value-room g)` function, [113](../../../clim/gadgets.lisp#L113)
- `(compose-space (g slider-pane))` method, exported, [114](../../../clim/gadgets.lisp#L114)
- `(slider-line g)` function, [116](../../../clim/gadgets.lisp#L116): where the knob's middle is at its least and at its most, along; and where the line is across
- `(knob-at g)` function, [118](../../../clim/gadgets.lisp#L118)
- `(value-at g at)` function, [119](../../../clim/gadgets.lisp#L119)
- `(repaint-sheet (g slider-pane) region)` method, exported, [120](../../../clim/gadgets.lisp#L120)
- `(along-slider g e)` function, [129](../../../clim/gadgets.lisp#L129)
- `(slide-to g at)` function, [130](../../../clim/gadgets.lisp#L130)
- `(handle-event (g slider-pane) (e pointer-button-press-event))` method, exported, [131](../../../clim/gadgets.lisp#L131): beside the knob: it comes there
- `(handle-event (g slider-pane) (e pointer-motion-event))` method, exported, [132](../../../clim/gadgets.lisp#L132)
- `(handle-event (g slider-pane) (e pointer-button-release-event))` method, exported, [134](../../../clim/gadgets.lisp#L134)
- `(pointer-help (g slider-pane) x y)` method, [135](../../../clim/gadgets.lisp#L135)

## A scroll bar that isn't a window's: its value's in its range, and THUMB, ours, is how much of that is to be seen at a time

- `(scroll-bar value-gadget oriented-gadget range-gadget-mixin)` gadget class, exported, [138](../../../clim/gadgets.lisp#L138)
- `(scroll-to-top-callback scroll-to-bottom-callback scroll-bar scroll-bar-scroll-to-bottom-callback)` callbacks, exported, [140](../../../clim/gadgets.lisp#L140)
- `(drag-callback (g scroll-bar) client id value)` method, exported, [142](../../../clim/gadgets.lisp#L142)
- `scroll-bar-pane` class, exported, [143](../../../clim/gadgets.lisp#L143): of `scroll-bar standard-sheet-input-mixin bar-part`
- `(initialize-instance (g scroll-bar-pane) &key &allow-other-keys)` :after method, standard, [144](../../../clim/gadgets.lisp#L144)
- `(set-value (g scroll-bar) new)` method, [145](../../../clim/gadgets.lisp#L145)
- `(scroll-state (g scroll-bar-pane) way)` method, [146](../../../clim/gadgets.lisp#L146)
- `(line-of (g scroll-bar-pane) way)` method, [147](../../../clim/gadgets.lisp#L147)
- `(bar-amount (g scroll-bar-pane) along)` method, [148](../../../clim/gadgets.lisp#L148)
- `(bar-to (g scroll-bar-pane) at how)` method, [149](../../../clim/gadgets.lisp#L149)

## Places to type in. The input editor's keys do there what they do elsewhere. A click gives it the keyboard; Return, Escape and a click on another window give that back

- `(text-field value-gadget action-gadget)` gadget class, exported, [156](../../../clim/gadgets.lisp#L156)
- `text-editor` class, exported, [157](../../../clim/gadgets.lisp#L157): of `text-field`
- `text-part` class, [158](../../../clim/gadgets.lisp#L158): of `clim-stream-pane`; with editor, before, typing, told. BEFORE: who had the keyboard. TOLD: the value as the client last heard of it
- `text-field-pane` class, exported, [159](../../../clim/gadgets.lisp#L159): of `text-part text-field`
- `text-editor-pane` class, exported, [159](../../../clim/gadgets.lisp#L159): of `text-part text-editor`
- `(handles-its-events-p (g text-part))` method, [160](../../../clim/gadgets.lisp#L160)
- `(initialize-instance (g text-part) &key (value "") &allow-other-keys)` :after method, standard, [161](../../../clim/gadgets.lisp#L161)
- `(put-text-in g text)` function, [162](../../../clim/gadgets.lisp#L162)
- `(show-text g)` function, [163](../../../clim/gadgets.lisp#L163)
- `(text-in g)` function, [164](../../../clim/gadgets.lisp#L164)
- `(gadget-value (g text-part))` method, exported, [165](../../../clim/gadgets.lisp#L165)
- `(set-value (g text-part) new)` method, [165](../../../clim/gadgets.lisp#L165)
- `(compose-space (g text-field-pane))` method, exported, [166](../../../clim/gadgets.lisp#L166)
- `(compose-space (g text-editor-pane))` method, exported, [166](../../../clim/gadgets.lisp#L166)
- `(frame-it g)` function, [167](../../../clim/gadgets.lisp#L167): twice as thick while it's typed to
- `(repaint-sheet (g text-part) region)` :after method, exported, [168](../../../clim/gadgets.lisp#L168)
- `(note-window-scrolled (g text-part))` :after method, [168](../../../clim/gadgets.lisp#L168)
- `(text-changed g)` function, [169](../../../clim/gadgets.lisp#L169)
- `(start-typing gadget)` generic function, [170](../../../clim/gadgets.lisp#L170): another field gives it back first
- `(done-typing (g text-part))` method, [172](../../../clim/gadgets.lisp#L172)
- `(place-in-text g x y)` function, [173](../../../clim/gadgets.lisp#L173): which character's there
- `(dispatch-event (g text-part) (e pointer-button-press-event))` :before method, exported, [177](../../../clim/gadgets.lisp#L177): at once, though the frame may be busy: what's typed next is for this one
- `(handle-event (g text-part) (e pointer-button-press-event))` method, exported, [178](../../../clim/gadgets.lisp#L178)
- `(handle-event (g text-part) (e pointer-motion-event))` method, exported, [179](../../../clim/gadgets.lisp#L179)
- `(pointer-help (g text-part) x y)` method, [179](../../../clim/gadgets.lisp#L179)
- `(handle-event (g text-part) (e pointer-enter-event))` method, exported, [180](../../../clim/gadgets.lisp#L180)
- `(handle-event (g text-part) (e pointer-exit-event))` method, exported, [180](../../../clim/gadgets.lisp#L180)
- `(handle-event (g text-part) (e key-press-event))` method, exported, [181](../../../clim/gadgets.lisp#L181)
- `(deactivate-gadget (g text-part))` :before method, exported, [187](../../../clim/gadgets.lisp#L187)

## In a window's output

- `gadget-output-record` class, exported, [190](../../../clim/gadgets.lisp#L190): of `recorded output-record displayed-output-record`; with gadget, window, was-there
- `(replay-on (r gadget-output-record) m a b c d)` method, [191](../../../clim/gadgets.lisp#L191): it draws itself
- `(record-there-p r w)` function, [192](../../../clim/gadgets.lisp#L192)
- `(place-gadget (r gadget-output-record))` method, [193](../../../clim/gadgets.lisp#L193): it may be in another record already
- `(in-record-p r top)` function, [198](../../../clim/gadgets.lisp#L198)
- `(gadgets-not-wanted top)` function, [199](../../../clim/gadgets.lisp#L199): TOP was never shown, and won't be
- `(shift-record (r gadget-output-record) dx dy)` :after method, [200](../../../clim/gadgets.lisp#L200)
- `(join-window g w)` function, [201](../../../clim/gadgets.lisp#L201)
- `(put-in-line s r up down)` function, [202](../../../clim/gadgets.lisp#L202): a record of that height over the baseline, and under it, at the cursor
- `(invoke-with-output-as-gadget stream continuation)` generic function, [209](../../../clim/gadgets.lisp#L209)
- `(with-output-as-gadget (stream) &body body)` macro, exported, [215](../../../clim/gadgets.lisp#L215)
