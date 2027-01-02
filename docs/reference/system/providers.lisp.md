---
title: system/providers.lisp
about: Providers: what Heartwood and the roots can do beside apps, each of a kind: reading pictures of a sort, reaching a database.
kind: reference
package: KERNEL
files: system/providers.lisp
---

# system/providers.lisp

Written by the system from the source; don't change it here.

Providers: what Heartwood and the roots can do beside apps, each of a kind: reading pictures of a sort, reaching a database. A root's lies in providers/KIND/NAME/, and its provider.lisp is only read; the program's loaded when somebody first uses it. tools/providers.lisp shows them. docs/providers.md. Ours

- `provider` structure, exported, [5](../../../system/providers.lisp#L5): with kind, name, root, folder, title, version, about, can, files, notes, trouble, functions, loaded, dates. ROOT, FOLDER: NIL for Heartwood's own. CAN: keywords. NOTES: a plist of what else is said, which the kind knows. TROUBLE: why it can't be used, or NIL. FUNCTIONS: a plist, there once it's loaded. DATES: of its files as they were loaded
- `provider-kind-of` structure, [7](../../../system/providers.lisp#L7): with name, title, about, needs. NEEDS: which functions every provider of the kind has to give
- `*provider-kinds*` global, [8](../../../system/providers.lisp#L8): at first `nil`
- `*own-providers*` global, [9](../../../system/providers.lisp#L9): at first `nil`. Heartwood's: there from the start
- `*roots-providers*` global, [10](../../../system/providers.lisp#L10): at first `:unread`. the roots', as they were last read
- `*providers-lock*` global, [11](../../../system/providers.lisp#L11): at first `(make-lock "Providers")`
- `*provider-file-loader*` global, [12](../../../system/providers.lisp#L12): gives NIL, or what's wrong. tools/providers.lisp has a better one
- `(add-provider-kind name title about &rest needs)` function, exported, [13](../../../system/providers.lisp#L13)
- `(provider-kinds)` function, exported, [14](../../../system/providers.lisp#L14): also those that only a root knows of
- `(take-notes p plist)` function, [15](../../../system/providers.lisp#L15): what provider.lisp says
- `(add-provider kind name functions &rest notes)` function, exported, [23](../../../system/providers.lisp#L23): one of Heartwood's own
- `(read-provider kind name root folder)` function, [24](../../../system/providers.lisp#L24)
- `(folders-in folder)` function, [31](../../../system/providers.lisp#L31)
- `(read-providers)` function, [32](../../../system/providers.lisp#L32): looks into the folders again. One whose program is loaded stays as it is
- `(forget-providers)` function, [43](../../../system/providers.lisp#L43): the roots have changed
- `(roots-providers)` function, [45](../../../system/providers.lisp#L45)
- `(providers &optional kind)` function, exported, [46](../../../system/providers.lisp#L46): Heartwood's first, then the roots' in their order
- `(find-provider kind name)` function, exported, [47](../../../system/providers.lisp#L47): or NIL
- `*providing*` variable, [48](../../../system/providers.lisp#L48): at first `nil`. the one that's being loaded
- `(provide-functions &rest functions)` function, exported, [49](../../../system/providers.lisp#L49): what a provider's program says: (kernel:provide-functions :read #'read-it ...)
- `(load-provider p &optional again)` function, exported, [51](../../../system/providers.lisp#L51): its program, if it isn't there yet. AGAIN: anyway, from its files as they are now. Gives P; what's wrong is an error, and is kept
- `(provider-changed-p p)` function, [61](../../../system/providers.lisp#L61): its files aren't what's loaded any more
- `(provider-function p name)` function, exported, [62](../../../system/providers.lisp#L62): or NIL: it can't do that
