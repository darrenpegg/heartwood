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
- `(root-file-of r)` function, [24](../../../tools/roots.lisp#L24)
- `(load-shared r)` function, [25](../../../tools/roots.lisp#L25): what's wrong, or NIL
- `(load-root r)` function, [29](../../../tools/roots.lisp#L29): what its apps share, and then its apps. Gives what's wrong with the first, or NIL
- `(load-apps)` function, exported, [34](../../../tools/roots.lisp#L34): all there are, Heartwood's first

## Which there are

- `(change-roots l)` function, [43](../../../tools/roots.lisp#L43)
- `(roots-kept)` function, [44](../../../tools/roots.lisp#L44)
- `(entry-of-root r)` function, [45](../../../tools/roots.lisp#L45)
- `(add-user-root folder)` function, [46](../../../tools/roots.lisp#L46): one that's there already, whether it has a root.lisp or not
- `(new-user-root folder &optional kind)` function, [53](../../../tools/roots.lisp#L53): made from a template, apps if none's said, and added. What's in the folder already stays
- `(check-root r)` function, exported, [60](../../../tools/roots.lisp#L60): what its apps share, its tests, and each app. A list of texts, NIL if nothing's wrong

## In Applications

- `*begun*` variable, [75](../../../tools/roots.lisp#L75)
- `*not-looked-into*` variable, [76](../../../tools/roots.lisp#L76): of the home folder: a Mac asks its user before some of these are looked into
- `(roots-near)` function, [77](../../../tools/roots.lisp#L77): folders with a root.lisp that aren't among the roots, beside Heartwood's own, beside one that is, or in the home folder
- `(show-roots s)` function, [85](../../../tools/roots.lisp#L85)
- `(show-begun s names)` function, [99](../../../tools/roots.lisp#L99)

## Files that have been written since they were loaded

- `(providers-of r)` function, [105](../../../tools/roots.lisp#L105)
- `(changed-apps r)` function, [106](../../../tools/roots.lisp#L106)
- `(news-of-root r)` function, [107](../../../tools/roots.lisp#L107): :ALL: what its apps share has changed, so that all of it is to be loaded again. Or the names of apps, and the providers, that have; NIL if nothing has
- `(news-of-app x)` function, [109](../../../tools/roots.lisp#L109): what to update for it, or NIL
- `(all-changed)` function, [111](../../../tools/roots.lisp#L111): folders
- `(show-update s what)` function, [113](../../../tools/roots.lisp#L113)
- `(provider-again p)` function, [114](../../../tools/roots.lisp#L114): what's wrong, or NIL
- `(root-again r)` function, [115](../../../tools/roots.lisp#L115): from its files as they are now. A list of (what . wrong), WRONG being NIL if nothing is
- `(trying-roots &body body)` macro, [123](../../../tools/roots.lisp#L123)
- `(loads-now r)` function, [124](../../../tools/roots.lisp#L124)
- `(load-apps-of-one r)` function, [125](../../../tools/roots.lisp#L125)
- `(com-new-application (title 'string :prompt "title") (about 'string :prompt "what it's for") (kind 'app-kind :prompt "kind" :default (let ((l (app-templates (current-root)))) (template-name (or (find-if #'template-root l) (find "window" l :key #'template-name ...` command, [133](../../../tools/roots.lisp#L133)
- `(com-check-root (r 'user-root :prompt "root" :gesture (nil :documentation "Run its tests, and check all its applications")))` command, [135](../../../tools/roots.lisp#L135)
- `(com-remove-root (r 'user-root :prompt "root" :gesture (nil :documentation "Take it from the list; its files stay")))` command, [138](../../../tools/roots.lisp#L138)
- `(com-switch-root (r 'user-root :prompt "root" :gesture (:select :documentation "Switch it on or off")))` command, [140](../../../tools/roots.lisp#L140)
- `(com-load-root (r 'user-root :prompt "root" :gesture (nil :documentation "Load its programs again")))` command, [143](../../../tools/roots.lisp#L143)
- `(com-update (x 'out-of-date :gesture (:select :documentation "Its files have changed: load them again" :echo nil)))` command, [145](../../../tools/roots.lisp#L145)
- `(change-roots-again)` function, [150](../../../tools/roots.lisp#L150): root.lisp may say something else by now
