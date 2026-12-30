---
title: system/secrets.lisp
about: Secrets, such as keys for services: kept where this system keeps such things (hal/net.txt, 86; on a Mac the Keychain), never in a file of ours.
kind: reference
package: KERNEL
files: system/secrets.lisp
---

# system/secrets.lisp

Written by the system from the source; don't change it here.

Secrets, such as keys for services: kept where this system keeps such things (hal/net.txt, 86; on a Mac the Keychain), never in a file of ours. Ours
(setf (secret "anthropic") (make-secret "...")), (secret "anthropic"), (reveal secret): only what sends it does that
A secret is an object of its own, so it isn't printed by accident: not by the listener, the inspector's lists, the debugger or a log. It's no wall: whoever can evaluate Lisp here can reveal it

- `secret-text` structure, [6](../../../system/secrets.lisp#L6): with inside
- `*own-secrets*` variable, [7](../../../system/secrets.lisp#L7): at first `nil`. (name . secret): where nothing's kept, as in tests, they last as long as Heartwood runs
- `(make-secret text)` function, exported, [8](../../../system/secrets.lisp#L8): in a function, where the inspector doesn't show it
- `(reveal secret)` function, exported, [9](../../../system/secrets.lisp#L9)
- `(secrets-kept-p)` function, [10](../../../system/secrets.lisp#L10)
- `(secret name)` function, exported, [11](../../../system/secrets.lisp#L11): NIL: there's none
- `(set-secret name new)` function, exported, [14](../../../system/secrets.lisp#L14): NIL: it's forgotten
- `secret` setf, exported, [19](../../../system/secrets.lisp#L19)
