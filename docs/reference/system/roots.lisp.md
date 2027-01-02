---
title: system/roots.lisp
about: Roots: folders of the user's own beside Heartwood's sources, any number of them, each laid out as those are: apps/, assets/fonts/, assets/skins/, assets/languages/, docs/, tests/, and whatever its programs share.
kind: reference
package: KERNEL
files: system/roots.lisp
---

# system/roots.lisp

Written by the system from the source; don't change it here.

Roots: folders of the user's own beside Heartwood's sources, any number of them, each laid out as those are: apps/, assets/fonts/, assets/skins/, assets/languages/, docs/, tests/, and whatever its programs share. What's in one is found by where it lies. A file root.lisp says what folders can't. Here's only which there are; tools/roots.lisp loads their programs. docs/roots.md. Ours

- `own-root` structure, [5](../../../system/roots.lisp#L5): with folder, on, name, version, heartwood, needs, files, trouble. FOLDER: ends with a slash. ON: whether it's used. HEARTWOOD: the version it wants. NEEDS: names of others. FILES: what's loaded before its apps. TROUBLE: why it can't be used, or NIL
- `*user-roots*` global, exported, [6](../../../system/roots.lisp#L6): at first `nil`. the user's, in their order
- `*when-roots-change*` global, [7](../../../system/roots.lisp#L7): at first `nil`. functions of nothing
- `(full-folder s)` function, exported, [8](../../../system/roots.lisp#L8): as it's typed: ~/mobile
- `(short-folder s)` function, exported, [10](../../../system/roots.lisp#L10): as it's shown
- `(root-name-p x)` function, [12](../../../system/roots.lisp#L12)
- `(read-root folder on)` function, [13](../../../system/roots.lisp#L13): only read: nothing's run by looking at it
- `(dates-of files)` function, [29](../../../system/roots.lisp#L29): ((file . when it was written) ...), kept when they're loaded
- `(files-changed-p dates)` function, [30](../../../system/roots.lisp#L30): has one been written since? Not if it's gone: there'd be nothing to load
- `(roots-value-p x)` function, [31](../../../system/roots.lisp#L31): ((folder on) ...)
- `(take-roots value)` function, [32](../../../system/roots.lisp#L32)
- `(usable-roots)` function, exported, [35](../../../system/roots.lisp#L35)
- `(asset-folders)` function, exported, [36](../../../system/roots.lisp#L36): where fonts/, skins/ and languages/ are; the user's settings last
- `(shown-roots value s)` function, [38](../../../system/roots.lisp#L38)
- `(read-roots)` function, [39](../../../system/roots.lisp#L39): as the system starts, before the skins: a root may bring the one that's worn
- `(roots-at-first)` function, [43](../../../system/roots.lisp#L43): before anything's been chosen: heartwood in the home folder, if that's a root. Not in a test, whose settings aren't the user's
