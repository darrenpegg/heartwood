---
title: apps/chat/models.lisp
about: A language model as a type of CLIM's, so that whatever asks for one gets those there are now.
kind: reference
package: CHAT
files: apps/chat/models.lisp
---

# apps/chat/models.lisp

Written by the system from the source; don't change it here.

A language model as a type of CLIM's, so that whatever asks for one gets those there are now. (accept 'chat:language-model): any that can be talked to, here or at Anthropic. (accept 'chat:local-model): only those of this machine; each of these is one of those too. Names are completed, Help lists them, and one that's shown anywhere can be clicked on. For a setting: CHAT:MODEL-CHOICES. Ours

- `*here*` variable, [5](../../../../apps/chat/models.lisp#L5): at first `nil`
- `*there*` variable, [5](../../../../apps/chat/models.lisp#L5): at first `nil`. (time models trouble), as they were last looked for
- `*looking*` variable, [6](../../../../apps/chat/models.lisp#L6): at first `(kernel:make-lock "which models there are")`
- `(forget-models)` function, [7](../../../../apps/chat/models.lisp#L7)
- `(lately x seconds look)` function, [8](../../../../apps/chat/models.lisp#L8): X, or if it's older than that what LOOK gives now
- `(current-models &key (where :anywhere) runs)` function, exported, [10](../../../../apps/chat/models.lisp#L10): WHERE: or :HERE, or :THERE. RUNS: only those that can be talked to. And what's wrong, if Claude's couldn't be listed
- `(language-model)` presentation type, exported, [17](../../../../apps/chat/models.lisp#L17)
- `(local-model)` presentation type, exported, [17](../../../../apps/chat/models.lisp#L17)
- `(presentation-typep x (type language-model))` presentation method, exported, [18](../../../../apps/chat/models.lisp#L18)
- `(presentation-typep x (type local-model))` presentation method, exported, [18](../../../../apps/chat/models.lisp#L18)
- `(present e (type language-model) s (view t) &key)` presentation method, exported, [19](../../../../apps/chat/models.lisp#L19)
- `(model-named-here stream where)` function, [20](../../../../apps/chat/models.lisp#L20)
- `(accept (type language-model) stream (view t) &key)` presentation method, exported, [21](../../../../apps/chat/models.lisp#L21)
- `(accept (type local-model) stream (view t) &key)` presentation method, exported, [21](../../../../apps/chat/models.lisp#L21)
- `(its-type e)` function, [22](../../../../apps/chat/models.lisp#L22)
- `(choose-model &key (where :anywhere) (documentation "Talk to this one") window)` function, exported, [23](../../../../apps/chat/models.lisp#L23): from a menu; those that can't be run are there, but can't be chosen
- `(model-choices none &key (where :anywhere))` function, exported, [25](../../../../apps/chat/models.lisp#L25): for a setting whose value is a model's name: :CHOICES #'(LAMBDA () (MODEL-CHOICES "None")), with :TYPE 'STRING, so that one that's gone for now stays chosen. NONE: what "" is called
- `(model-named name &optional (l (current-models :runs t)))` function, exported, [27](../../../../apps/chat/models.lisp#L27): by its whole name, or else by a part of it

## Shown, in any window

- `(show-models s &key (where :anywhere))` function, [31](../../../../apps/chat/models.lisp#L31)
- `(com-show-models)` command, [42](../../../../apps/chat/models.lisp#L42)
