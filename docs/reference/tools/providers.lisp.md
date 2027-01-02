---
title: tools/providers.lisp
about: Providers in Applications: a choice at the top, a list for each kind, and their programs loaded, edited and checked.
kind: reference
package: APPS
files: tools/providers.lisp
---

# tools/providers.lisp

Written by the system from the source; don't change it here.

Providers in Applications: a choice at the top, a list for each kind, and their programs loaded, edited and checked. Also which there are of Heartwood's own, and how a picture of another kind finds who reads it. docs/providers.md. Ours

- `(name-kind name &key label about needs)` function, [5](../../../tools/providers.lisp#L5): the words are there so that they're found for the translations

Pictures of other kinds: provider.lisp says how such a file begins, :begins ((PLACE . OCTETS or text) ...), and all of these have to be there

- `(begins-so-p octets l)` function, [13](../../../tools/providers.lisp#L13)
- `(other-picture octets)` function, [14](../../../tools/providers.lisp#L14)

Checked with their root

- `(check-provider p)` function, [21](../../../tools/providers.lisp#L21): a list of texts: its program loads, and its test.lisp is right
- `(check-providers root)` function, [24](../../../tools/providers.lisp#L24)

In Applications

- `(title-of-kind name)` function, [30](../../../tools/providers.lisp#L30)
- `(show-kinds f s)` function, [31](../../../tools/providers.lisp#L31): what may be chosen: applications, and each kind that there's something of
- `(show-providers kind s)` function, [37](../../../tools/providers.lisp#L37)
- `(com-show-kind (k 'provider-kind :prompt "kind" :gesture (:select :documentation "Show these")))` command, [49](../../../tools/providers.lisp#L49)
- `(com-load-provider (p 'listed-provider :gesture (:select :documentation "Load it, and see whether it's right")))` command, [51](../../../tools/providers.lisp#L51)
- `(com-check-provider (p 'listed-provider :gesture (nil :documentation "Load it, and run its tests")))` command, [54](../../../tools/providers.lisp#L54)
- `(com-edit-provider (p 'listed-provider :gesture (nil :documentation "Edit its program")))` command, [57](../../../tools/providers.lisp#L57)
