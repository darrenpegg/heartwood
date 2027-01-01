---
title: clim/screen.lisp
about: The screen as it's to look: every activity in a border of thin and heavy lines, with its name in italics below; at the bottom two lines, white on black, that say what the mouse's buttons do where it is, and under them the time, the user, the package and what the process is doing.
kind: reference
package: CLIM
files: clim/screen.lisp
---

# clim/screen.lisp

Written by the system from the source; don't change it here.

The screen as it's to look: every activity in a border of thin and heavy lines, with its name in italics below; at the bottom two lines, white on black, that say what the mouse's buttons do where it is, and under them the time, the user, the package and what the process is doing.
It's a frame manager, as chapter 28 of the CLIM 2 specification has them, and written from that. Select is F1, then a letter for each activity

- `screen-manager` class, [6](../../../clim/screen.lisp#L6): of `standard-frame-manager`; with lines, desktop, status, dock, shown, selecting. LINES, STATUS: the panes at the bottom; but in a skin that has the activities at the side, they're in DOCK, and STATUS is at the top. SHOWN: what the status line says
- `status-pane` class, [7](../../../clim/screen.lisp#L7): of `clim-stream-pane`; with lit
- `(initialize-instance (m screen-manager) &key &allow-other-keys)` :after method, standard, [8](../../../clim/screen.lisp#L8)
- `(lines-height m)` function, [12](../../../clim/screen.lisp#L12)
- `+dock-width+` constant, [13](../../../clim/screen.lisp#L13): at first `58`
- `(place-lines m)` function, [14](../../../clim/screen.lisp#L14)
- `(manager-room (m screen-manager))` method, [19](../../../clim/screen.lisp#L19)
- `(manager-documentation (m screen-manager))` method, [20](../../../clim/screen.lisp#L20)
- `(room-changed (m screen-manager))` method, [21](../../../clim/screen.lisp#L21)
- `(window-edge (s status-pane))` method, [22](../../../clim/screen.lisp#L22)

## Round a frame that has the screen to itself, and round smaller ones

- `screen-border-pane` class, [25](../../../clim/screen.lisp#L25): of `framing-pane`
- `(edges (p screen-border-pane))` method, [26](../../../clim/screen.lisp#L26)
- `(draw-pane (p screen-border-pane))` method, [27](../../../clim/screen.lisp#L27)
- `(dress-frame (m screen-manager) f pane)` method, [28](../../../clim/screen.lisp#L28)

## The line that says how things are

- `*months*` variable, [32](../../../clim/screen.lisp#L32)
- `*days*` variable, [32](../../../clim/screen.lisp#L32): at first `'("Mon" "Tue" "Wed" "Thu" "Fri" "Sat" "Sun")`
- `(time-text)` function, [33](../../../clim/screen.lisp#L33)
- `(status-now m)` function, [34](../../../clim/screen.lisp#L34)
- `(package-text p)` function, [36](../../../clim/screen.lisp#L36)
- `(show-status m)` function, [37](../../../clim/screen.lisp#L37)
- `(keep-status m)` function, [43](../../../clim/screen.lisp#L43)

## Activities: what there is to be selected

- `*activities*` variable, [47](../../../clim/screen.lisp#L47): at first `nil`. (letter name frame-class version about kind) for each, by letters. LETTER: NIL, it's only in the list of applications. KIND: :SYSTEM, a part of the system, that's in its menu; or NIL, an application. Then its sources, if they're among Heartwood's own
- `(add-activity letter name class &key version about system sources icon)` function, [48](../../../clim/screen.lisp#L48): whatever has a window of its own is registered so. The same letter, or the same class, takes the old one's place. ICON: an SVG file
- `*icons*` variable, [51](../../../clim/screen.lisp#L51): at first `nil`. (class . drawing or NIL) for those looked for, as they're first shown. Everybody's, never bound
- `*icon-files*` variable, [52](../../../clim/screen.lisp#L52): at first `nil`. (class . file) for those that say which
- `(icon-name title)` function, [53](../../../clim/screen.lisp#L53)
- `(icon-file a)` function, [54](../../../clim/screen.lisp#L54): its own; or what has its name in icons/ of Heartwood, a root or the user's own folder, the last of them
- `(icon-of a)` function, [57](../../../clim/screen.lisp#L57): of an activity: a drawing, or NIL. One that can't be read is none
- `(forget-icon class)` function, [60](../../../clim/screen.lisp#L60)
- `(applications)` function, [61](../../../clim/screen.lisp#L61): all that are registered, by name
- `(select-activity m class &optional new)` function, [62](../../../clim/screen.lisp#L62): one there is, the last used first, but another than that in front; or else a new one
- `(pastes-itself-p sheet)` generic function, [65](../../../clim/screen.lisp#L65): does it take Command-V for itself?
- `(manager-key manager event)` generic function, [66](../../../clim/screen.lisp#L66): T: it was for the manager, not for who's typed to
- `(manager-key (m screen-manager) e)` method, [67](../../../clim/screen.lisp#L67)
- `(distribute-event (p standard-port) (e key-press-event))` :around method, exported, [80](../../../clim/screen.lisp#L80)
- `:system-menu` gesture name, [81](../../../clim/screen.lisp#L81)
- `(system-menu-here-p window)` function, [82](../../../clim/screen.lisp#L82)
- `(system-menu window &optional (m (frame-manager *application-frame*)))` function, [83](../../../clim/screen.lisp#L83)
- `(system-menu-anywhere t nil global-command-table :gesture :system-menu :menu nil :documentation "System menu" :tester ((object &key window) (declare (ignore object)) (system-menu-here-p window)))` presentation action, [87](../../../clim/screen.lisp#L87)
- `(system-menu-between blank-area nil global-command-table :gesture :system-menu :menu nil :documentation "System menu" :tester ((object &key window) (declare (ignore object)) (system-menu-here-p window)))` presentation action, [88](../../../clim/screen.lisp#L88)
- `(menu-between blank-area nil global-command-table :gesture :menu :menu nil :documentation "System menu" :tester ((object &key window) (declare (ignore object)) (system-menu-here-p window)))` presentation action, [89](../../../clim/screen.lisp#L89)

## Leaving, which is asked about first. Not by the process that gives out the events, since the answer comes by one

- `*leaving*` variable, [92](../../../clim/screen.lisp#L92): at first `nil`. T, or the question's window, while it's asked
- `(ask-to-leave)` function, [93](../../../clim/screen.lisp#L93)

## The language, which may change while everything's on the screen, and more of it be known

- `(show-language)` function, [107](../../../clim/screen.lisp#L107)

## The skin, chosen while everything's on the screen

- `(wear name)` function, [111](../../../clim/screen.lisp#L111)
- `fonts-event` class, [112](../../../clim/screen.lisp#L112): of `window-event`
- `(refit-frame frame)` generic function, [113](../../../clim/screen.lisp#L113): in its own process: letters are of other widths now
- `(handle-event (p top-level-pane) (e fonts-event))` method, exported, [114](../../../clim/screen.lisp#L114)
- `(fit-again f)` function, [115](../../../clim/screen.lisp#L115)
- `(fonts-changed)` function, [116](../../../clim/screen.lisp#L116)
- `(draw-everything)` function, [121](../../../clim/screen.lisp#L121)
- `(read-skins)` function, [123](../../../clim/screen.lisp#L123): a user's own: files in the folder skins, beside the settings or in a root's assets, each a list as ADD-SKIN takes them: ("Name" :background #x102030 :foreground #xffffff ...)
- `(size-letters n)` function, [132](../../../clim/screen.lisp#L132)

## As the system starts

- `*when-shown*` variable, [138](../../../clim/screen.lisp#L138): at first `nil`. functions called once the first window's there and can be typed to
- `(start-clim)` function, [139](../../../clim/screen.lisp#L139): what goes wrong with one event is told in the terminal, and the next is taken
