---
title: tools/system-info.lisp
about: System Info: what's running, in tabs, looked at again every second: processes, windows, other programs, connections; Chat adds the models, and any program may add a tab of its own by ADD-TAB.
kind: reference
package: SYSTEM-INFO
files: tools/system-info.lisp
---

# tools/system-info.lisp

Written by the system from the source; don't change it here.

System Info: what's running, in tabs, looked at again every second: processes, windows, other programs, connections; Chat adds the models, and any program may add a tab of its own by ADD-TAB. Whatever's clicked on is told about below, with what it belongs to and what belongs to it, to go on to by another click: from a connection to its process, to that one's window, and back. Ours

## Tabs

- `*tabs*` variable, [8](../../../tools/system-info.lisp#L8): at first `nil`. in their order
- `tab` structure, [9](../../../tools/system-info.lisp#L9): with name, one, things, type, is, name-of, headings, cells, owners, about, deeds, none, order
- `(add-tab name &key (one "thing") things type is (name-of #'princ-to-string) headings cells (owners #'(lambda (x) x nil)) (about #'(lambda (x) x nil)) (deeds #'(lambda (x) x nil)) (none "There are none now.") (order 100))` function, exported, [10](../../../tools/system-info.lisp#L10)
- `(tab-named name)` function, [23](../../../tools/system-info.lisp#L23)
- `(tab-of x)` function, [24](../../../tools/system-info.lisp#L24)
- `(name-of-thing x)` function, [25](../../../tools/system-info.lisp#L25)
- `(there-now x)` function, [26](../../../tools/system-info.lisp#L26): the same thing as it is now, or NIL

## What belongs to what. A window is its process's; what another process does that this one started is this one's too, unless that has a window itself

- `(window-of-process p)` function, [30](../../../tools/system-info.lisp#L30)
- `(owners-of x)` function, [31](../../../tools/system-info.lisp#L31)
- `(up-from x)` function, [32](../../../tools/system-info.lisp#L32): what it belongs to, the nearest first, as far as the first that has a window; and that
- `(down-from x)` function, [36](../../../tools/system-info.lisp#L36): what belongs to it: a list of (tab thing ...)

## The window

- `(system-info)` application frame, [41](../../../tools/system-info.lisp#L41): BY: (tab column down) for each that's been sorted. TIMES: process -> (its time, when, percent)
- `(initialize-instance (f system-info) &key &allow-other-keys)` :after method, standard, [47](../../../tools/system-info.lisp#L47)
- `(frame-standard-output (f system-info))` method, exported, [48](../../../tools/system-info.lisp#L48)
- `(tab-name)` presentation type, [51](../../../tools/system-info.lisp#L51)
- `(presentation-typep x (type tab-name))` presentation method, exported, [51](../../../tools/system-info.lisp#L51)
- `(present x (type tab-name) s (view t) &key)` presentation method, exported, [51](../../../tools/system-info.lisp#L51)
- `(accept (type tab-name) stream (view t) &key)` presentation method, exported, [52](../../../tools/system-info.lisp#L52)
- `(thing)` presentation type, [53](../../../tools/system-info.lisp#L53)
- `(presentation-typep x (type thing))` presentation method, exported, [53](../../../tools/system-info.lisp#L53): (:THING it), around what it is itself: any tab's
- `(heading)` presentation type, [54](../../../tools/system-info.lisp#L54)
- `(presentation-typep x (type heading))` presentation method, exported, [54](../../../tools/system-info.lisp#L54)
- `(deed)` presentation type, [55](../../../tools/system-info.lisp#L55)
- `(presentation-typep x (type deed))` presentation method, exported, [55](../../../tools/system-info.lisp#L55)
- `(window)` presentation type, [56](../../../tools/system-info.lisp#L56)
- `(presentation-typep x (type window))` presentation method, exported, [56](../../../tools/system-info.lisp#L56)
- `(present x (type window) s (view t) &key)` presentation method, exported, [56](../../../tools/system-info.lisp#L56)
- `(accept (type window) stream (view t) &key)` presentation method, exported, [57](../../../tools/system-info.lisp#L57)
- `(connection)` presentation type, [58](../../../tools/system-info.lisp#L58)
- `(presentation-typep x (type connection))` presentation method, exported, [58](../../../tools/system-info.lisp#L58)
- `(present x (type connection) s (view t) &key)` presentation method, exported, [58](../../../tools/system-info.lisp#L58)
- `(accept (type connection) stream (view t) &key)` presentation method, exported, [59](../../../tools/system-info.lisp#L59)
- `(present-thing x s &optional bold)` function, [61](../../../tools/system-info.lisp#L61)
- `(number-text n)` function, [63](../../../tools/system-info.lisp#L63)
- `(time-text seconds)` function, [64](../../../tools/system-info.lisp#L64)
- `(draw-tabs f s)` function, [66](../../../tools/system-info.lisp#L66)
- `(measure f)` function, [73](../../../tools/system-info.lisp#L73): how much of a processor each has had since it was last looked at, in percent
- `(percent key)` function, [78](../../../tools/system-info.lisp#L78)
- `(percent-text n)` function, [79](../../../tools/system-info.lisp#L79)
- `(sorted f tab l)` function, [80](../../../tools/system-info.lisp#L80)
- `(same-thing-p tab a b)` function, [85](../../../tools/system-info.lisp#L85)
- `(draw-things f s)` function, [86](../../../tools/system-info.lisp#L86)
- `(draw-one f s)` function, [108](../../../tools/system-info.lisp#L108): what's been chosen

## What's done in it. After any command all of it is looked at again; and every second, while it's in front

- `(com-show-tab (x 'tab-name :prompt "which" :gesture (:select :documentation "Show these" :echo nil)))` command, [127](../../../tools/system-info.lisp#L127)
- `(com-choose-thing (x 'thing :gesture (:select :documentation "Tell about this" :echo nil)))` command, [128](../../../tools/system-info.lisp#L128)
- `(choose-thing f x)` function, [129](../../../tools/system-info.lisp#L129)
- `(com-sort-by (x 'heading :gesture (:select :documentation "Sort by this; once more, the other way round" :echo nil)))` command, [130](../../../tools/system-info.lisp#L130): of numbers, the largest first
- `(com-do-deed (x 'deed :gesture (:select :documentation "Do this" :echo nil)))` command, [134](../../../tools/system-info.lisp#L134)
- `(look f)` function, [140](../../../tools/system-info.lisp#L140): if it can't be shown now, then in a second
- `(com-end-process (process 'clim::process :gesture (nil :documentation "End this process")))` command, [141](../../../tools/system-info.lisp#L141)
- `(com-end-connection (connection 'connection :gesture (nil :documentation "End this connection")))` command, [142](../../../tools/system-info.lisp#L142)
- `(com-select-window (window 'window :gesture (nil :documentation "Bring this window to the front")))` command, [143](../../../tools/system-info.lisp#L143)
- `(accept (type clim::process) stream (view t) &key)` presentation method, exported, [144](../../../tools/system-info.lisp#L144)
- `(run-frame-top-level (f system-info))` :before method, exported, [145](../../../tools/system-info.lisp#L145)
- `(show-thing x)` function, exported, [147](../../../tools/system-info.lisp#L147): from any program: System Info comes to the front, and tells about X

## The tabs of the system's own

- `(windows)` function, [151](../../../tools/system-info.lisp#L151)
- `(process-of-window f)` function, [152](../../../tools/system-info.lisp#L152)
- `(title-of f)` function, [153](../../../tools/system-info.lisp#L153)
- `(bring-up f)` function, [154](../../../tools/system-info.lisp#L154)
- `(process-deeds p)` function, [155](../../../tools/system-info.lisp#L155)
- `(window-size-text f)` function, [166](../../../tools/system-info.lisp#L166)
- `(connection-name c)` function, [167](../../../tools/system-info.lisp#L167)
- `(age-text since)` function, [169](../../../tools/system-info.lisp#L169)
- `(com-end-program (program 'clim::running-program :gesture (nil :documentation "End this program")))` command, [175](../../../tools/system-info.lisp#L175)
- `(connection-kind c)` function, [182](../../../tools/system-info.lisp#L182)
