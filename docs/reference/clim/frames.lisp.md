---
title: clim/frames.lisp
about: Application frames: chapter 28 of the CLIM 2 specification, from which this was written.
kind: reference
package: CLIM
files: clim/frames.lisp
---

# clim/frames.lisp

Written by the system from the source; don't change it here.

Application frames: chapter 28 of the CLIM 2 specification, from which this was written.
All the panes of a frame have one queue of events, the frame's: what's done in any of them comes to the process that runs it, whichever it's reading from. A frame that isn't told its size has the whole screen, but for the lines at its bottom, which belong to the frame manager; the one that was clicked on last is in front and has the keyboard

- `(frame-manager)` protocol class, exported, [6](../../../clim/frames.lisp#L6)
- `(frame-mananger-p x)` function, exported, [6](../../../clim/frames.lisp#L6): as the specification spells it
- `standard-application-frame` class, exported, [7](../../../clim/frames.lisp#L7): of `application-frame`; with name, pretty-name, command-table, disabled, panes, menu-bar, calling-frame, state, properties, manager, layout, pane, top, geometry, queue, focus, process, tag, dialog. PANES: (name whole window) for each: WHOLE with its scroll bars. FOCUS: the pane that's typed to. TAG: what leaving it throws to. DIALOG: a frame that has to be done with first
- `(print-object (f standard-application-frame) s)` method, standard, [11](../../../clim/frames.lisp#L11)
- `(frame-options frame)` generic function, [12](../../../clim/frames.lisp#L12): what DEFINE-APPLICATION-FRAME was given: (:command-table name :menu-bar .. :disabled-commands .. :top-level ..)
- `(initialize-instance (f standard-application-frame) &key (menu-bar nil menu-bar-p) (disabled-commands nil disabled-p) &allow-other-keys)` :after method, standard, [13](../../../clim/frames.lisp#L13)

## What's asked of one

- `(frame-pretty-name frame)` generic function, exported, [21](../../../clim/frames.lisp#L21)
- `(setf (frame-pretty-name frame) name)` generic function, [21](../../../clim/frames.lisp#L21)
- `(frame-command-table (f standard-application-frame))` method, exported, [22](../../../clim/frames.lisp#L22)
- `(setf (frame-command-table frame) command-table)` generic function, [23](../../../clim/frames.lisp#L23)
- `(frame-properties frame property)` generic function, exported, [24](../../../clim/frames.lisp#L24)
- `(setf (frame-properties frame property) value)` generic function, [24](../../../clim/frames.lisp#L24)
- `(has-part-p whole part)` function, [25](../../../clim/frames.lisp#L25)
- `(all-windows sheet)` function, [26](../../../clim/frames.lisp#L26)
- `(ordered-children s)` function, [27](../../../clim/frames.lisp#L27)
- `(frame-panes frame)` generic function, exported, [28](../../../clim/frames.lisp#L28)
- `(frame-current-panes frame)` generic function, exported, [29](../../../clim/frames.lisp#L29)
- `(find-pane-named frame pane-name)` generic function, exported, [30](../../../clim/frames.lisp#L30)
- `(get-frame-pane frame pane-name)` generic function, exported, [30](../../../clim/frames.lisp#L30)
- `(pane-of f x)` function, [31](../../../clim/frames.lisp#L31)
- `(first-window f type)` function, [32](../../../clim/frames.lisp#L32)
- `(frame-standard-output frame)` generic function, exported, [33](../../../clim/frames.lisp#L33)
- `(frame-standard-input frame)` generic function, exported, [33](../../../clim/frames.lisp#L33)
- `(frame-query-io frame)` generic function, exported, [34](../../../clim/frames.lisp#L34)
- `(frame-error-output frame)` generic function, exported, [34](../../../clim/frames.lisp#L34)
- `(frame-pointer-documentation-output frame)` generic function, exported, [35](../../../clim/frames.lisp#L35)
- `(manager-documentation manager)` generic function, [35](../../../clim/frames.lisp#L35)
- `(frame-parent frame)` generic function, exported, [36](../../../clim/frames.lisp#L36)
- `(frame-maintain-presentation-histories frame)` generic function, exported, [36](../../../clim/frames.lisp#L36)
- `(command-enabled name (f standard-application-frame))` method, exported, [37](../../../clim/frames.lisp#L37)
- `(setf (command-enabled command-name frame) enabled)` generic function, [38](../../../clim/frames.lisp#L38)
- `(note-command-enabled frame-manager frame command-name)` generic function, exported, [40](../../../clim/frames.lisp#L40)
- `(note-command-disabled frame-manager frame command-name)` generic function, exported, [40](../../../clim/frames.lisp#L40)
- `(menus-changed f)` function, [41](../../../clim/frames.lisp#L41)

## Its panes and layouts

- `(generate-panes frame-manager frame)` generic function, exported, [44](../../../clim/frames.lisp#L44)
- `(frame-layouts frame)` generic function, [44](../../../clim/frames.lisp#L44): (name . function), which makes the whole of it from the panes there are
- `(setf (frame-pane frame) pane)` generic function, [45](../../../clim/frames.lisp#L45)
- `(find-pane-for-frame frame-manager frame)` generic function, exported, [46](../../../clim/frames.lisp#L46)
- `*window-types*` variable, [47](../../../clim/frames.lisp#L47): and the scroll bars they have, if nothing else is said
- `(make-named-pane type &rest options)` function, [48](../../../clim/frames.lisp#L48)
- `(add-named-pane f name whole)` function, [50](../../../clim/frames.lisp#L50)
- `(named-whole f name)` function, [51](../../../clim/frames.lisp#L51)
- `(put-together p)` function, [52](../../../clim/frames.lisp#L52): another layout may have taken it apart
- `(join-frame p f)` function, [53](../../../clim/frames.lisp#L53)
- `top-level-pane` class, [54](../../../clim/frames.lisp#L54): of `framing-pane`
- `(edges (p top-level-pane))` method, [54](../../../clim/frames.lisp#L54)
- `menu-bar-pane` class, [54](../../../clim/frames.lisp#L54): of `command-menu-pane`
- `(compose-space (p menu-bar-pane))` method, exported, [55](../../../clim/frames.lisp#L55)
- `(menu-bar-table f)` function, [56](../../../clim/frames.lisp#L56)
- `(display-menu-bar f s)` function, [57](../../../clim/frames.lisp#L57)
- `(use-layout f name)` function, [59](../../../clim/frames.lisp#L59): its panes are put together, in its top-level sheet
- `(dress-frame frame-manager frame pane)` generic function, [63](../../../clim/frames.lisp#L63): what the manager puts round it
- `(setf (frame-current-layout frame) layout)` generic function, [64](../../../clim/frames.lisp#L64)
- `(own-size-p frame)` generic function, [66](../../../clim/frames.lisp#L66): is it as large as what's in it, though it wasn't told a size?
- `(fill-frame f)` function, [67](../../../clim/frames.lisp#L67)
- `(own-place manager frame)` generic function, [68](../../../clim/frames.lisp#L68): left, top, width and height, if the manager has a place for it: see windows.lisp
- `(frame-place f width height)` function, [69](../../../clim/frames.lisp#L69): left, top, width and height on the graft: the manager's, or as it was told, or the whole room there is
- `(manager-room manager)` generic function, [76](../../../clim/frames.lisp#L76)
- `(layout-frame (f standard-application-frame) &optional width height)` method, exported, [77](../../../clim/frames.lisp#L77)
- `(note-space-requirements-changed (p top-level-pane) pane)` method, exported, [79](../../../clim/frames.lisp#L79)

## Frame managers. There's one for each graft

- `standard-frame-manager` class, [82](../../../clim/frames.lisp#L82): of `frame-manager`; with port, frames, selected
- `*default-frame-manager*` variable, exported, [83](../../../clim/frames.lisp#L83): at first `nil`
- `*frame-manager*` variable, [83](../../../clim/frames.lisp#L83): at first `nil`
- `*frame-manager-class*` variable, [83](../../../clim/frames.lisp#L83): at first `'standard-frame-manager`
- `(manager-room (m standard-frame-manager))` method, [84](../../../clim/frames.lisp#L84)
- `(find-frame-manager &rest options &key (port nil port-p) &allow-other-keys)` function, exported, [85](../../../clim/frames.lisp#L85)
- `(frames-there)` function, [88](../../../clim/frames.lisp#L88): without making a manager: there's none yet as the settings are read
- `(with-frame-manager (frame-manager) &body body)` macro, exported, [89](../../../clim/frames.lisp#L89)
- `(setf (frame-manager frame) frame-manager)` generic function, [90](../../../clim/frames.lisp#L90)
- `(adopt-frame frame-manager frame)` generic function, exported, [92](../../../clim/frames.lisp#L92)
- `(disown-frame frame-manager frame)` generic function, exported, [98](../../../clim/frames.lisp#L98)
- `(note-frame-state-changed frame-manager frame new-state)` generic function, exported, [100](../../../clim/frames.lisp#L100)
- `(set-state f state)` function, [101](../../../clim/frames.lisp#L101)
- `(enable-frame frame)` generic function, exported, [102](../../../clim/frames.lisp#L102)
- `(hide f state)` function, [103](../../../clim/frames.lisp#L103)
- `(enable-frame (f standard-application-frame))` :around method, exported, [104](../../../clim/frames.lisp#L104): one that's only tried runs as any other, but isn't shown
- `(disable-frame frame)` generic function, exported, [105](../../../clim/frames.lisp#L105)
- `(shrink-frame frame)` generic function, exported, [105](../../../clim/frames.lisp#L105)
- `(in-front-p manager frame)` generic function, [106](../../../clim/frames.lisp#L106)
- `(bring-forward manager frame)` generic function, [107](../../../clim/frames.lisp#L107)
- `(select-frame f)` function, [108](../../../clim/frames.lisp#L108): in front, and typed to. Two processes may each select one at the same time: the one that said so last has both, so the other looks each time whether it's still the one
- `(selected-p f)` function, [110](../../../clim/frames.lisp#L110)
- `(done-typing sheet)` generic function, [111](../../../clim/frames.lisp#L111): something else was clicked on: a text field gives back the keyboard
- `(dispatch-event (s basic-pane) (e pointer-button-press-event))` :before method, exported, [112](../../../clim/frames.lisp#L112)
- `(stream-set-input-focus (s clim-stream-pane))` method, exported, [113](../../../clim/frames.lisp#L113)
- `(stream-restore-input-focus (s clim-stream-pane) old)` method, exported, [114](../../../clim/frames.lisp#L114)
- `(note-sheet-region-changed (g standard-graft))` method, exported, [115](../../../clim/frames.lisp#L115)
- `(room-changed manager)` generic function, [116](../../../clim/frames.lisp#L116)
- `(setf (client-setting frame setting) value)` generic function, [117](../../../clim/frames.lisp#L117)
- `(reset-frame frame &rest settings)` generic function, exported, [118](../../../clim/frames.lisp#L118)

## Defining them

- `(with-application-frame (frame) &body body)` macro, exported, [121](../../../clim/frames.lisp#L121)
- `(pane-form spec)` function, [123](../../../clim/frames.lisp#L123)
- `(layout-function layout names)` function, [124](../../../clim/frames.lisp#L124)
- `(mentions-p name form)` function, [125](../../../clim/frames.lisp#L125)
- `(define-application-frame name superclasses slots &rest options)` macro, exported, [126](../../../clim/frames.lisp#L126)
- `(make-application-frame name &rest options &key pretty-name frame-manager enable state left top right bottom width height save-under (frame-class name) &allow-other-keys)` function, exported, [138](../../../clim/frames.lisp#L138)

## Showing what's in the panes

- `(pane-needs-redisplay frame pane)` generic function, exported, [143](../../../clim/frames.lisp#L143)
- `(panes-need-redisplay frame)` generic function, exported, [143](../../../clim/frames.lisp#L143)
- `(redisplay-frame-pane frame pane &key force-p)` generic function, exported, [144](../../../clim/frames.lisp#L144): all of it is laid out first, then drawn at once
- `(redisplay-frame-panes frame &key force-p)` generic function, exported, [154](../../../clim/frames.lisp#L154)
- `(note-command-done f)` function, [155](../../../clim/frames.lisp#L155)
- `(frame-replay frame stream &optional region)` generic function, exported, [156](../../../clim/frames.lisp#L156)
- `(display-command-menu frame stream &key command-table initial-spacing max-width max-height n-rows n-columns cell-align-x cell-align-y)` generic function, exported, [157](../../../clim/frames.lisp#L157)
- `(display-title f s)` function, [159](../../../clim/frames.lisp#L159)

## Running one

- `(frame-exit frame)` generic function, exported, [162](../../../clim/frames.lisp#L162)
- `(run-frame-top-level frame)` generic function, exported, [163](../../../clim/frames.lisp#L163)
- `(launch-frame name &rest options)` function, [172](../../../clim/frames.lisp#L172): nobody else has it: when it's over it's gone
- `command-event` class, [174](../../../clim/frames.lisp#L174): of `window-event`; with command. a command that another process wants done
- `(handle-event (p top-level-pane) (e command-event))` method, exported, [175](../../../clim/frames.lisp#L175): if the frame's asking something meanwhile, it's done after that
- `(command-that-waits f)` function, [177](../../../clim/frames.lisp#L177)
- `call-event` class, [178](../../../clim/frames.lisp#L178): of `window-event`; with function
- `(handle-event (p top-level-pane) (e call-event))` method, exported, [179](../../../clim/frames.lisp#L179)
- `(call-in-frame f function)` function, [180](../../../clim/frames.lisp#L180): by F's own process, as soon as it waits for something: unlike a command, it leaves what's half typed alone. Ours
- `(execute-frame-command frame command)` generic function, exported, [182](../../../clim/frames.lisp#L182)
- `(read-frame-command frame stream)` generic function, exported, [184](../../../clim/frames.lisp#L184)
- `(default-frame-top-level frame &key command-parser command-unparser partial-command-parser (prompt "Command: "))` function, exported, [185](../../../clim/frames.lisp#L185)
- `(handle-frame-event f e)` function, [200](../../../clim/frames.lisp#L200)
- `(notify-user frame format-string &rest arguments)` generic function, exported, [201](../../../clim/frames.lisp#L201)

## What the pointer's on, and what may be done with it

- `(frame-find-innermost-applicable-presentation frame input-context stream x y &key event)` generic function, exported, [204](../../../clim/frames.lisp#L204)
- `(frame-input-context-button-press-handler f s e)` method, exported, [205](../../../clim/frames.lisp#L205)
- `*button-names*` variable, [206](../../../clim/frames.lisp#L206)
- `*modifier-names*` variable, [207](../../../clim/frames.lisp#L207): as they're to be called on this machine: see the host's part
- `(modifier-text bits)` function, [208](../../../clim/frames.lisp#L208)
- `(or-text l)` function, [209](../../../clim/frames.lisp#L209)
- `(translator-text found frame event window x y)` function, [210](../../../clim/frames.lisp#L210)
- `(buttons-text p context frame window x y state)` function, [211](../../../clim/frames.lisp#L211): for each that does anything
- `(other-modifiers p context frame window x y state)` function, [213](../../../clim/frames.lisp#L213)
- `(help-lines help others)` function, [214](../../../clim/frames.lisp#L214)
- `(more-help window)` generic function, [215](../../../clim/frames.lisp#L215): what else the mouse does all over it
- `(with-more-help window lines)` function, [216](../../../clim/frames.lisp#L216)
- `(show-help stream lines)` generic function, [217](../../../clim/frames.lisp#L217)
- `(nothing-pointed-at (s pointer-documentation-pane))` method, [218](../../../clim/frames.lisp#L218)
- `(show-help (s pointer-documentation-pane) lines)` method, [219](../../../clim/frames.lisp#L219)
- `(frame-document-highlighted-presentation frame presentation input-context window x y stream)` generic function, exported, [221](../../../clim/frames.lisp#L221)
- `(document-what-is-lit stream p)` method, [223](../../../clim/frames.lisp#L223)
- `(documentation-for sheet)` function, [226](../../../clim/frames.lisp#L226)
- `(show-pointer-help (s basic-pane) e)` method, [227](../../../clim/frames.lisp#L227)
