---
title: tools/roots.lisp
about: The programs in the user's roots: loaded in the order they need each other, first what a root's apps share, then the apps.
kind: reference
package: APPS
files: tools/roots.lisp
---

# tools/roots.lisp

Written by the system from the source; don't change it here.

The programs in the user's roots: loaded in the order they need each other, first what a root's apps share, then the apps. New roots, and the commands for them, in Applications. docs/roots.md. Ours

- `(define-root name &key version heartwood needs files)` macro, exported, [5](../../../tools/roots.lisp#L5): what root.lisp has. HEARTWOOD: the oldest version it runs on. NEEDS: names of other roots. FILES: what its apps share, in the order they're loaded. Loading root.lisp by hand loads those
- `(user-root name)` function, [7](../../../tools/roots.lisp#L7)
- `(numbers-in version)` function, [8](../../../tools/roots.lisp#L8)
- `(older-version-p a b)` function, [9](../../../tools/roots.lisp#L9)
- `(heartwood-version)` function, [10](../../../tools/roots.lisp#L10)
- `*root-trouble*` variable, [11](../../../tools/roots.lisp#L11): at first `nil`. ((name . why) ...): those whose programs aren't loaded
- `(root-wrong r)` function, [12](../../../tools/roots.lisp#L12)
- `(roots-in-order)` function, [13](../../../tools/roots.lisp#L13): each after those it needs. Second, ((root . why) ...) for those that can't be
- `(load-shared r)` function, [24](../../../tools/roots.lisp#L24): what's wrong, or NIL
- `(load-root r)` function, [27](../../../tools/roots.lisp#L27): what its apps share, and then its apps. Gives what's wrong with the first, or NIL
- `(load-apps)` function, exported, [32](../../../tools/roots.lisp#L32): all there are, Heartwood's first

## Which there are

- `(change-roots l)` function, [40](../../../tools/roots.lisp#L40)
- `(roots-kept)` function, [41](../../../tools/roots.lisp#L41)
- `(entry-of-root r)` function, [42](../../../tools/roots.lisp#L42)
- `(add-user-root folder)` function, [43](../../../tools/roots.lisp#L43): one that's there already, whether it has a root.lisp or not
- `(new-user-root folder &optional kind)` function, [50](../../../tools/roots.lisp#L50): made from a template, apps if none's said, and added. What's in the folder already stays
- `(check-root r)` function, exported, [57](../../../tools/roots.lisp#L57): what its apps share, its tests, and each app. A list of texts, NIL if nothing's wrong

## In Applications

- `*begun*` variable, [72](../../../tools/roots.lisp#L72)
- `*not-looked-into*` variable, [73](../../../tools/roots.lisp#L73): of the home folder: a Mac asks its user before some of these are looked into
- `(roots-near)` function, [74](../../../tools/roots.lisp#L74): folders with a root.lisp that aren't among the roots, beside Heartwood's own, beside one that is, or in the home folder
- `(show-roots s)` function, [82](../../../tools/roots.lisp#L82)
- `(trying-roots &body body)` macro, [99](../../../tools/roots.lisp#L99)
- `(loads-now r)` function, [100](../../../tools/roots.lisp#L100)
- `(load-apps-of-one r)` function, [101](../../../tools/roots.lisp#L101)
- `(com-new-application (title 'string :prompt "title") (about 'string :prompt "what it's for") (kind 'app-kind :prompt "kind" :default (let ((l (app-templates (current-root)))) (template-name (or (find-if #'template-root l) (find "window" l :key #'template-name ...` command, [109](../../../tools/roots.lisp#L109)
- `(com-check-root (r 'user-root :prompt "root" :gesture (nil :documentation "Run its tests, and check all its applications")))` command, [111](../../../tools/roots.lisp#L111)
- `(com-remove-root (r 'user-root :prompt "root" :gesture (nil :documentation "Take it from the list; its files stay")))` command, [114](../../../tools/roots.lisp#L114)
- `(com-switch-root (r 'user-root :prompt "root" :gesture (:select :documentation "Switch it on or off")))` command, [116](../../../tools/roots.lisp#L116)
- `(com-load-root (r 'user-root :prompt "root" :gesture (nil :documentation "Load its programs again")))` command, [119](../../../tools/roots.lisp#L119)
- `(change-roots-again)` function, [121](../../../tools/roots.lisp#L121): root.lisp may say something else by now
