---
title: clim/panes.lisp
about: Panes: chapter 29 of the CLIM 2 specification, from which this was written.
kind: reference
package: CLIM
files: clim/panes.lisp
---

# clim/panes.lisp

Written by the system from the source; don't change it here.

Panes: chapter 29 of the CLIM 2 specification, from which this was written.
A pane's asked how much room it wants, COMPOSE-SPACE, then given some, ALLOCATE-SPACE, and gives its children theirs. While that's done nothing's drawn: it's drawn once, when all are in place.
Scroll bars, and the wheel, work in the process that reads the host's events, so that a window can be scrolled while its program's busy. They're where Genera has them: at the left and at the bottom

- `(pane sheet)` protocol class, exported, [7](../../../clim/panes.lisp#L7)
- `+fill+` constant, exported, [8](../../../clim/panes.lisp#L8): at first `1000000`. as good as any size
- `space-requirement` structure, [9](../../../clim/panes.lisp#L9): with width, max-width, min-width, height, max-height, min-height
- `(need r way)` function, [10](../../../clim/panes.lisp#L10): (preferred least most)
- `(from-needs x y)` function, [11](../../../clim/panes.lisp#L11)
- `(add-needs l)` function, [12](../../../clim/panes.lisp#L12)
- `(largest-needs l)` function, [12](../../../clim/panes.lisp#L12)
- `(more-need need n)` function, [13](../../../clim/panes.lisp#L13)
- `(share-out needs total)` function, [14](../../../clim/panes.lisp#L14): in whole units, and with nothing lost by it

## One of them

- `basic-pane` class, [19](../../../clim/panes.lisp#L19): of `pane`; with name, frame, wants. WANTS: what it was told of its size
- `*size-options*` variable, [20](../../../clim/panes.lisp#L20)
- `(size-options options)` function, [21](../../../clim/panes.lisp#L21)
- `(initialize-instance (p basic-pane) &rest options &key text-style foreground background &allow-other-keys)` :after method, standard, [22](../../../clim/panes.lisp#L22)
- `(pane-foreground pane)` generic function, exported, [24](../../../clim/panes.lisp#L24)
- `(pane-background pane)` generic function, exported, [24](../../../clim/panes.lisp#L24)
- `(compose-space pane)` generic function, exported, [25](../../../clim/panes.lisp#L25)
- `(compose-space (p basic-pane))` :around method, exported, [26](../../../clim/panes.lisp#L26): what it was told goes first
- `(place-part child x y w h)` function, [33](../../../clim/panes.lisp#L33): in its parent
- `(allocate-space pane width height)` generic function, exported, [40](../../../clim/panes.lisp#L40)
- `(with-layout-changing (sheet) &body body)` macro, [41](../../../clim/panes.lisp#L41)
- `(note-space-requirements-changed sheet pane)` generic function, exported, [42](../../../clim/panes.lisp#L42)
- `*space-changes*` variable, [43](../../../clim/panes.lisp#L43): at first `nil`. a list whose car has those that changed, within CHANGING-SPACE-REQUIREMENTS: (pane resize-frame)
- `(change-space-requirements pane &key resize-frame &allow-other-keys)` generic function, exported, [44](../../../clim/panes.lisp#L44)
- `(space-changed p resize-frame)` function, [47](../../../clim/panes.lisp#L47)
- `(invoke-changing-space resize-frame body)` function, [48](../../../clim/panes.lisp#L48)
- `(changing-space-requirements (&key resize-frame) &body body)` macro, exported, [50](../../../clim/panes.lisp#L50)
- `(layout-frame frame &optional width height)` generic function, exported, [51](../../../clim/panes.lisp#L51)

## Making them

- `*realizer*` variable, [54](../../../clim/panes.lisp#L54): at first `nil`
- `*realized-frame*` variable, [54](../../../clim/panes.lisp#L54): at first `nil`
- `(pane-class-for name)` function, [55](../../../clim/panes.lisp#L55): NAME, with -PANE after it if there's such a class
- `(make-pane-1 realizer frame abstract-class-name &rest initargs)` generic function, exported, [57](../../../clim/panes.lisp#L57)
- `(make-pane name &rest options)` function, exported, [58](../../../clim/panes.lisp#L58)
- `(with-look-and-feel-realization (realizer frame) &body body)` macro, exported, [59](../../../clim/panes.lisp#L59)

## Those that have others in them

- `composite-pane` class, [62](../../../clim/panes.lisp#L62): of `basic-pane immediate-repainting-mixin permanent-medium-sheet-output-mixin mute-sheet-input-mixin sheet-multiple-child-mixin basic-sheet`; with contents
- `(draw-pane pane)` generic function, [63](../../../clim/panes.lisp#L63): its own part, when it's drawn again
- `(repaint-sheet (p composite-pane) region)` method, exported, [64](../../../clim/panes.lisp#L64)
- `(adopt-part pane child)` function, [65](../../../clim/panes.lisp#L65)
- `(initialize-instance (p composite-pane) &key contents &allow-other-keys)` :after method, standard, [66](../../../clim/panes.lisp#L66)
- `(set-contents pane contents)` generic function, [67](../../../clim/panes.lisp#L67)
- `(define-layout-macros &rest l)` macro, [68](../../../clim/panes.lisp#L68)
- `(layout-form class options contents)` function, [70](../../../clim/panes.lisp#L70)
- `(tabling spacing spacer-pane)` layout macros, exported, [71](../../../clim/panes.lisp#L71)
- `(without-key key options)` function, [72](../../../clim/panes.lisp#L72)
- `(horizontally (&rest options &key equalize-height &allow-other-keys) &body contents)` macro, exported, [73](../../../clim/panes.lisp#L73)
- `(vertically (&rest options &key equalize-width &allow-other-keys) &body contents)` macro, exported, [74](../../../clim/panes.lisp#L74)
- `(aligned align room size)` function, [75](../../../clim/panes.lisp#L75)

## In a row: from left to right, :X, or from top to bottom, :Y

- `spaced-pane` class, [78](../../../clim/panes.lisp#L78): of `composite-pane`; with x-spacing, y-spacing, align-x, align-y
- `(initialize-instance (p spaced-pane) &key (spacing 0) (x-spacing spacing) (y-spacing spacing) &allow-other-keys)` :after method, standard, [79](../../../clim/panes.lisp#L79)
- `box-pane` class, [80](../../../clim/panes.lisp#L80): of `spaced-pane`; with way, equal
- `hbox-pane` class, exported, [81](../../../clim/panes.lisp#L81): of `box-pane`
- `vbox-pane` class, exported, [81](../../../clim/panes.lisp#L81): of `box-pane`; with way
- `hrack-pane` class, exported, [81](../../../clim/panes.lisp#L81): of `hbox-pane`; with equal
- `vrack-pane` class, exported, [81](../../../clim/panes.lisp#L81): of `vbox-pane`; with equal
- `(other-way way)` function, [82](../../../clim/panes.lisp#L82)
- `(gap-of p way)` function, [82](../../../clim/panes.lisp#L82)
- `(part-child part)` function, [83](../../../clim/panes.lisp#L83)
- `(part-share part)` function, [83](../../../clim/panes.lisp#L83)
- `(part-need part way)` function, [84](../../../clim/panes.lisp#L84): along the row
- `(part-children p)` function, [86](../../../clim/panes.lisp#L86)
- `(compose-space (p box-pane))` method, exported, [87](../../../clim/panes.lisp#L87)
- `(allocate-space (p box-pane) w h)` method, exported, [93](../../../clim/panes.lisp#L93)

## In rows and columns

- `table-pane` class, exported, [104](../../../clim/panes.lisp#L104): of `spaced-pane`; with equal
- `grid-pane` class, exported, [104](../../../clim/panes.lisp#L104): of `table-pane`; with equal
- `(column-needs p)` function, [105](../../../clim/panes.lisp#L105)
- `(row-needs p)` function, [107](../../../clim/panes.lisp#L107)
- `(even-needs p l)` function, [108](../../../clim/panes.lisp#L108)
- `(compose-space (p table-pane))` method, exported, [109](../../../clim/panes.lisp#L109)
- `(allocate-space (p table-pane) w h)` method, exported, [110](../../../clim/panes.lisp#L110)

## Round another

- `framing-pane` class, [118](../../../clim/panes.lisp#L118): of `composite-pane`
- `(inner p)` function, [118](../../../clim/panes.lisp#L118)
- `(edges pane)` generic function, [119](../../../clim/panes.lisp#L119): how much there is at its left, top, right and bottom
- `(compose-space (p framing-pane))` method, exported, [120](../../../clim/panes.lisp#L120)
- `(allocate-space (p framing-pane) w h)` method, exported, [122](../../../clim/panes.lisp#L122)
- `spacer-pane` class, exported, [123](../../../clim/panes.lisp#L123): of `framing-pane`; with thickness. the sizes it's told are those round it
- `(compose-space (p spacer-pane))` :around method, exported, [124](../../../clim/panes.lisp#L124)
- `(edges (p spacer-pane))` method, [125](../../../clim/panes.lisp#L125)
- `border-pane` class, exported, [126](../../../clim/panes.lisp#L126): of `framing-pane`; with thickness
- `(edges (p border-pane))` method, [127](../../../clim/panes.lisp#L127)
- `(draw-pane (p border-pane))` method, [128](../../../clim/panes.lisp#L128)
- `label-pane` class, exported, [129](../../../clim/panes.lisp#L129): of `framing-pane`; with label, text, place. alone, or below or above what it's a label for
- `(label-text p)` function, [130](../../../clim/panes.lisp#L130)
- `(label-size p)` function, [131](../../../clim/panes.lisp#L131)
- `(edges (p label-pane))` method, [132](../../../clim/panes.lisp#L132)
- `(compose-space (p label-pane))` method, exported, [133](../../../clim/panes.lisp#L133)
- `(draw-pane (p label-pane))` method, [134](../../../clim/panes.lisp#L134)
- `restraining-pane` class, exported, [135](../../../clim/panes.lisp#L135): of `framing-pane`
- `(edges (p restraining-pane))` method, [135](../../../clim/panes.lisp#L135)
- `(lay-out-again p)` function, [136](../../../clim/panes.lisp#L136)
- `(note-space-requirements-changed (p restraining-pane) pane)` method, exported, [137](../../../clim/panes.lisp#L137)
- `bboard-pane` class, exported, [138](../../../clim/panes.lisp#L138): of `composite-pane`. where they are is their own business
- `(compose-space (p bboard-pane))` method, exported, [139](../../../clim/panes.lisp#L139)
- `(allocate-space (p bboard-pane) w h)` method, exported, [140](../../../clim/panes.lisp#L140)

## Scrolling

- `scroller-pane` class, exported, [143](../../../clim/panes.lisp#L143): of `composite-pane`; with bars, view. BARS: (way bar) for each. VIEW: the window; or, for other panes, one with that in it
- `viewport-pane` class, [144](../../../clim/panes.lisp#L144): of `composite-pane`; with x, y
- `bar-part` class, [145](../../../clim/panes.lisp#L145): of `basic-pane immediate-repainting-mixin permanent-medium-sheet-output-mixin sheet-multiple-child-mixin basic-sheet`; with way, view, shown, drag. VIEW: what it scrolls ;SHOWN: the state it was drawn for. DRAG: (where the button went down, in it; what the view began at; moved yet?)
- `window-bar-pane` class, [146](../../../clim/panes.lisp#L146): of `immediate-sheet-input-mixin bar-part`. the gadget's in gadgets.lisp
- `+bar-width+` constant, [147](../../../clim/panes.lisp#L147): at first `11`
- `+bar-gap+` constant, [147](../../../clim/panes.lisp#L147): at first `6`
- `(set-contents (p scroller-pane) contents)` method, [148](../../../clim/panes.lisp#L148)
- `(initialize-instance (p scroller-pane) &key (scroll-bar t) (scroll-bars scroll-bar) &allow-other-keys)` :after method, standard, [150](../../../clim/panes.lisp#L150)
- `(bar p way)` function, [152](../../../clim/panes.lisp#L152)
- `(bar-room p way)` function, [152](../../../clim/panes.lisp#L152)
- `(compose-space (p scroller-pane))` method, exported, [153](../../../clim/panes.lisp#L153)
- `(allocate-space (p scroller-pane) w h)` method, exported, [155](../../../clim/panes.lisp#L155)
- `(compose-space (p viewport-pane))` method, exported, [157](../../../clim/panes.lisp#L157)
- `(inner-size p)` function, [158](../../../clim/panes.lisp#L158)
- `(allocate-space (p viewport-pane) w h)` method, exported, [159](../../../clim/panes.lisp#L159)
- `(scroll-state view way)` generic function, [160](../../../clim/panes.lisp#L160): where what's in it begins and ends, and what's to be seen
- `(line-of view way)` generic function, [165](../../../clim/panes.lisp#L165)
- `(scroll-limit view way at)` function, [166](../../../clim/panes.lisp#L166): a window's last line can go to its top
- `(scroll-extent pane x y)` generic function, exported, [167](../../../clim/panes.lisp#L167)
- `(scroll-one-way view way at)` function, [171](../../../clim/panes.lisp#L171)
- `(pane-scroller pane)` generic function, exported, [172](../../../clim/panes.lisp#L172)
- `(pane-viewport pane)` generic function, exported, [173](../../../clim/panes.lisp#L173)
- `(pane-viewport-region pane)` generic function, exported, [173](../../../clim/panes.lisp#L173)
- `(show-bars view)` function, [174](../../../clim/panes.lisp#L174): as things are now

## A scroll bar: boxes at both ends, between them the shaded part shows how much of it all is to be seen

- `(compose-space (b bar-part))` method, exported, [178](../../../clim/panes.lisp#L178)
- `(bar-parts b state)` function, [179](../../../clim/panes.lisp#L179): where its middle begins and how long that is; and the same for the shaded part, all along it
- `(repaint-sheet (b bar-part) region)` method, exported, [182](../../../clim/panes.lisp#L182)
- `(along b e)` function, [192](../../../clim/panes.lisp#L192)
- `(bar-place b at)` function, [193](../../../clim/panes.lisp#L193): :FIRST, :LAST, :SHADED or :ELSEWHERE
- `(handle-event (b bar-part) (e pointer-button-press-event))` method, exported, [195](../../../clim/panes.lisp#L195)
- `(bar-to bar at how)` generic function, [203](../../../clim/panes.lisp#L203): HOW: what was done to it. AT :DRAGGED, the dragging's over
- `(bar-amount bar along)` generic function, [205](../../../clim/panes.lisp#L205): how much of what it shows is that much of it: a window's bar is as long as the window
- `(to-proportion b at)` function, [206](../../../clim/panes.lisp#L206)
- `(handle-event (b bar-part) (e pointer-motion-event))` method, exported, [207](../../../clim/panes.lisp#L207)
- `(handle-event (b bar-part) (e pointer-button-release-event))` method, exported, [214](../../../clim/panes.lisp#L214): the bar's as long as the window: what's beside the pointer goes to the top, or the top to it
- `(pointer-help sheet x y)` generic function, [217](../../../clim/panes.lisp#L217): what the buttons do there: (button text) for each; ours
- `(show-pointer-help sheet event)` generic function, [224](../../../clim/panes.lisp#L224)
- `(dispatch-event (s window-stream) (e pointer-scroll-event))` method, exported, [225](../../../clim/panes.lisp#L225)
- `(dispatch-event (s composite-pane) (e pointer-scroll-event))` method, exported, [225](../../../clim/panes.lisp#L225)
- `(dispatch-event (s window-bar-pane) (e pointer-scroll-event))` method, exported, [225](../../../clim/panes.lisp#L225)
- `(scroll-by s e)` function, [226](../../../clim/panes.lisp#L226): the wheel: whatever it's in that can be scrolled

## Windows

- `clim-stream-pane` class, exported, [231](../../../clim/panes.lisp#L231): of `basic-pane window-stream`; with display-function, display-time, incremental, scroller, needs-display
- `interactor-pane` class, exported, [233](../../../clim/panes.lisp#L233): of `clim-stream-pane`
- `application-pane` class, exported, [233](../../../clim/panes.lisp#L233): of `clim-stream-pane`
- `command-menu-pane` class, exported, [234](../../../clim/panes.lisp#L234): of `clim-stream-pane`
- `title-pane` class, exported, [235](../../../clim/panes.lisp#L235): of `clim-stream-pane`
- `pointer-documentation-pane` class, exported, [235](../../../clim/panes.lisp#L235): of `clim-stream-pane`; with help, about
- `(initialize-instance (s clim-stream-pane) &key (text-cursor t) &allow-other-keys)` :after method, standard, [236](../../../clim/panes.lisp#L236)
- `(window-edge (s clim-stream-pane))` method, [238](../../../clim/panes.lisp#L238)
- `(window-edge (s pointer-documentation-pane))` method, [238](../../../clim/panes.lisp#L238)
- `(call-display-function s)` function, [239](../../../clim/panes.lisp#L239)
- `(compose-space (s clim-stream-pane))` method, exported, [240](../../../clim/panes.lisp#L240)
- `(note-window-scrolled (s clim-stream-pane))` method, [245](../../../clim/panes.lisp#L245)
- `(note-output-shown (s clim-stream-pane))` method, [246](../../../clim/panes.lisp#L246)
- `(make-clim-stream-pane &rest options &key (type 'clim-stream-pane) label (scroll-bars :vertical) (borders nil) &allow-other-keys)` function, exported, [247](../../../clim/panes.lisp#L247): the second value: the window itself
- `(make-clim-interactor-pane &rest options)` function, exported, [250](../../../clim/panes.lisp#L250)
- `(make-clim-application-pane &rest options)` function, exported, [250](../../../clim/panes.lisp#L250)
