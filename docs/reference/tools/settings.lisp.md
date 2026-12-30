---
title: tools/settings.lisp
about: The Settings activity: all that may be chosen, by sections, as ADD-SETTING (system/settings.lisp) told of it.
kind: reference
package: SETTINGS
files: tools/settings.lisp
---

# tools/settings.lisp

Written by the system from the source; don't change it here.

The Settings activity: all that may be chosen, by sections, as ADD-SETTING (system/settings.lisp) told of it. A choice counts at once, and is kept for the next time. Ours

- `*first-sections*` variable, [6](../../../tools/settings.lisp#L6): at first `'("General" "Appearance")`. those of the system's; others follow as they come
- `(sections)` function, [7](../../../tools/settings.lisp#L7)
- `(settings-panel)` application frame, [8](../../../tools/settings.lisp#L8)
- `(initialize-instance (f settings-panel) &key &allow-other-keys)` :after method, standard, [12](../../../tools/settings.lisp#L12)
- `(section)` presentation type, [16](../../../tools/settings.lisp#L16)
- `(present x (type section) s (view t) &key)` presentation method, exported, [16](../../../tools/settings.lisp#L16)
- `(setting)` presentation type, [17](../../../tools/settings.lisp#L17)
- `(presentation-typep x (type setting))` presentation method, exported, [17](../../../tools/settings.lisp#L17)
- `(present x (type setting) s (view t) &key)` presentation method, exported, [17](../../../tools/settings.lisp#L17)
- `(accept (type setting) stream (view t) &key)` presentation method, exported, [18](../../../tools/settings.lisp#L18)
- `(accept (type section) stream (view t) &key)` presentation method, exported, [19](../../../tools/settings.lisp#L19)
- `(choice)` presentation type, [20](../../../tools/settings.lisp#L20): (setting value label)
- `(long-choice)` presentation type, [21](../../../tools/settings.lisp#L21)
- `(presentation-typep x (type long-choice))` presentation method, exported, [21](../../../tools/settings.lisp#L21): of so many that they're in a menu
- `*most-at-once*` parameter, [22](../../../tools/settings.lisp#L22): at first `12`
- `(present x (type long-choice) s (view t) &key)` presentation method, exported, [23](../../../tools/settings.lisp#L23)
- `(amount)` presentation type, [24](../../../tools/settings.lisp#L24): (setting left width)
- `(presentation-typep x (type section))` presentation method, exported, [25](../../../tools/settings.lisp#L25)
- `(presentation-typep x (type choice))` presentation method, exported, [25](../../../tools/settings.lisp#L25)
- `(presentation-typep x (type amount))` presentation method, exported, [25](../../../tools/settings.lisp#L25)
- `(present x (type choice) s (view t) &key)` presentation method, exported, [26](../../../tools/settings.lisp#L26): the mark says it too, for who can't tell colors apart
- `(draw-shelf f s)` function, [29](../../../tools/settings.lisp#L29)
- `(stream-set-column s x)` function, [31](../../../tools/settings.lisp#L31)
- `(all-choices x)` function, [32](../../../tools/settings.lisp#L32)
- `(draw-choices f s)` function, [33](../../../tools/settings.lisp#L33)
- `(draw-amount x s)` function, [50](../../../tools/settings.lisp#L50): a bar, that's pointed at where it should reach
- `(draw-roles s)` function, [56](../../../tools/settings.lisp#L56): what the skin has for words that say something
- `(show-skin name s)` function, [59](../../../tools/settings.lisp#L59): a sample, whichever's worn
- `(com-show-section (x 'section :prompt "which" :gesture (:select :documentation "Show these settings" :echo nil)))` command, [68](../../../tools/settings.lisp#L68)
- `(com-take-choice (x 'choice :gesture (:select :documentation "Choose this" :echo nil)))` command, [69](../../../tools/settings.lisp#L69)
- `(com-take-one (x 'long-choice :gesture (:select :documentation "Show what there is to choose from" :echo nil)))` command, [70](../../../tools/settings.lisp#L70)
- `(com-set-amount (x 'amount) (at 'real))` command, [72](../../../tools/settings.lisp#L72)
- `(amount-pointed-at amount com-set-amount settings-panel :gesture :select :documentation "This much" :echo nil)` command, [74](../../../tools/settings.lisp#L74)
- `(com-change-setting (x 'setting :prompt "which" :gesture (:select :documentation "Change this" :echo nil)))` command, [75](../../../tools/settings.lisp#L75)
- `(com-as-at-first (x 'setting :prompt "which"))` command, [80](../../../tools/settings.lisp#L80)
