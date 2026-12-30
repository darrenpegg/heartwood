---
title: system/settings.lisp
about: Settings: what a user may choose, for the system and every program in it.
kind: reference
package: KERNEL
files: system/settings.lisp
---

# system/settings.lisp

Written by the system from the source; don't change it here.

Settings: what a user may choose, for the system and every program in it. Ours. Whoever has something to be chosen says so once, with ADD-SETTING; the Settings activity (tools/settings.lisp) shows all there are.
Those that aren't as they were at first are kept in one text file, settings, in the folder that the machine layer names, or HEARTWOOD_SETTINGS: a line for each. A hidden window and the terminal have none, unless that says where, so tests neither see nor change a user's

- `setting` structure, [6](../../../system/settings.lisp#L6): with key, label, about, section, type, choices, value, default, apply, show
- `*settings*` global, [8](../../../system/settings.lisp#L8): at first `nil`. in the order they were added
- `*kept*` global, [9](../../../system/settings.lisp#L9): at first `nil`. (key value) for each in the file, also of programs that aren't loaded
- `*settings-lock*` global, [10](../../../system/settings.lisp#L10): at first `(make-lock "settings")`
- `(find-setting key)` function, exported, [11](../../../system/settings.lisp#L11)
- `(setting-named key)` function, [12](../../../system/settings.lisp#L12)
- `(setting-value-now key)` function, exported, [13](../../../system/settings.lisp#L13)
- `(choices-now s)` function, [14](../../../system/settings.lisp#L14)
- `(fits-p s value)` function, [15](../../../system/settings.lisp#L15)
- `(add-setting key default &key label about section type choices apply show)` function, exported, [16](../../../system/settings.lisp#L16): added again, it keeps its value
- `(take-kept key)` function, [20](../../../system/settings.lisp#L20): what the file says of it, if that's a value it may have
- `(change-setting key value)` function, exported, [22](../../../system/settings.lisp#L22): at once, and for the next time

## The file

- `(settings-folder)` function, [29](../../../system/settings.lisp#L29): ends with a slash; NIL: nothing's kept
- `(utf-8-text buffer n)` function, [32](../../../system/settings.lisp#L32)
- `(plain-value-p x)` function, [33](../../../system/settings.lisp#L33)
- `(read-kept file)` function, [34](../../../system/settings.lisp#L34): (key value) for each; and true if there's something in it that isn't one
- `(settings-file)` function, [39](../../../system/settings.lisp#L39)
- `(keep-setting s)` function, [40](../../../system/settings.lisp#L40): what's in the file by now stays: another Heartwood may have written it
- `(read-settings)` function, [49](../../../system/settings.lisp#L49)
