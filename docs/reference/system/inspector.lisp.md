---
title: system/inspector.lisp
about: The inspector: an object, what it's made of, and by pointing, what that is made of in turn.
kind: reference
package: CLIM
files: system/inspector.lisp
---

# system/inspector.lisp

Written by the system from the source; don't change it here.

The inspector: an object, what it's made of, and by pointing, what that is made of in turn. A part can be given another value. What's been looked at stays beside it, to go back to.
What's typed is a command or a form; in a form \* is the object that's shown, and \*\* what the last one gave

- `sight` structure, [6](../../../system/inspector.lisp#L6): with object, from, place. FROM: the first of its row of parts that's shown. PLACE: how far down it was
- `*row*` variable, [7](../../../system/inspector.lisp#L7): at first `100`. how many of them at a time
- `(inspector)` application frame, [8](../../../system/inspector.lisp#L8): VIEW: what's looked at. BEFORE, AFTER: sights, the nearest first
- `(initialize-instance (f inspector) &key (object nil given) &allow-other-keys)` :after method, standard, [12](../../../system/inspector.lisp#L12)

## What's shown

- `(part)` presentation type, [16](../../../system/inspector.lisp#L16)
- `(presentation-typep x (type part))` presentation method, exported, [16](../../../system/inspector.lisp#L16)
- `(sight)` presentation type, [17](../../../system/inspector.lisp#L17)
- `(presentation-typep x (type sight))` presentation method, exported, [17](../../../system/inspector.lisp#L17)
- `(present p (type part) s (view t) &key)` presentation method, exported, [18](../../../system/inspector.lisp#L18)
- `(present v (type sight) s (view t) &key)` presentation method, exported, [19](../../../system/inspector.lisp#L19): one line for each
- `(label-now p)` function, [20](../../../system/inspector.lisp#L20)
- `(shortened text n)` function, [21](../../../system/inspector.lisp#L21)
- `(parts-shown f)` function, [22](../../../system/inspector.lisp#L22)
- `(accept (type part) stream (view t) &key)` presentation method, exported, [23](../../../system/inspector.lisp#L23)
- `(show-parts parts s)` function, [25](../../../system/inspector.lisp#L25)
- `(show-inspected f s)` function, [32](../../../system/inspector.lisp#L32)
- `(show-looked f s)` function, [43](../../../system/inspector.lisp#L43)

## Its commands

- `:inspect` gesture name, [49](../../../system/inspector.lisp#L49)
- `(inspecting)` function, [50](../../../system/inspector.lisp#L50)
- `(leave-view f)` function, [51](../../../system/inspector.lisp#L51)
- `(look-at f x)` function, [52](../../../system/inspector.lisp#L52)
- `(inspect-in-window x)` function, [53](../../../system/inspector.lisp#L53): in the inspector there is, or a new one
- `(com-inspect-value (form 'form :prompt "what a form gives"))` command, [59](../../../system/inspector.lisp#L59)
- `(com-inspect (object 'expression :gesture (:inspect :documentation "Inspect this")))` command, [60](../../../system/inspector.lisp#L60)
- `(com-inspect-part (p 'part))` command, [61](../../../system/inspector.lisp#L61)
- `(before-typing-p)` function, [62](../../../system/inspector.lisp#L62)
- `(look-into-part part com-inspect-part inspector :gesture :select :tester ((object) (and (before-typing-p) (kernel:part-there object))) :documentation "Look into this" :pointer-documentation "Look into this" :echo nil)` command, [63](../../../system/inspector.lisp#L63)
- `(value-of-part part expression inspector :gesture :select :tester ((object) (and (not (before-typing-p)) (kernel:part-there object))) :documentation "This value")` presentation translator, [64](../../../system/inspector.lisp#L64)
- `(form-of-part part form inspector :gesture :select :tester ((object) (and (not (before-typing-p)) (kernel:part-there object))) :documentation "This value")` presentation translator, [65](../../../system/inspector.lisp#L65)
- `(com-describe-part (p 'part :gesture (:describe :documentation "Describe this")))` command, [66](../../../system/inspector.lisp#L66)
- `(com-set-part (p 'part :prompt "part" :gesture (:edit :documentation "Give it another value" :priority 1 :tester ((object) (kernel::part-put object)))) (value 'form :prompt "new value"))` command, [67](../../../system/inspector.lisp#L67)
- `(com-look-back-at (v 'sight :gesture (:select :documentation "Look at this again" :echo nil)))` command, [68](../../../system/inspector.lisp#L68)
- `(go-back f)` function, [69](../../../system/inspector.lisp#L69)
- `(go-forward f)` function, [70](../../../system/inspector.lisp#L70)
- `(com-go-back)` command, [71](../../../system/inspector.lisp#L71)
- `(com-go-forward)` command, [72](../../../system/inspector.lisp#L72)
- `(other-parts by)` function, [73](../../../system/inspector.lisp#L73)
- `(com-next-parts)` command, [75](../../../system/inspector.lisp#L75)
- `(com-previous-parts)` command, [76](../../../system/inspector.lisp#L76)
- `(com-look-again)` command, [77](../../../system/inspector.lisp#L77): as after every command
- `*inspector-keys*` parameter, [78](../../../system/inspector.lisp#L78)

## Itself

- `(evaluate-here f form)` function, [81](../../../system/inspector.lisp#L81)
- `(show-view f)` function, [82](../../../system/inspector.lisp#L82): after every command and form: any of them may have changed it
- `(inspector-top-level f)` function, [87](../../../system/inspector.lisp#L87)
