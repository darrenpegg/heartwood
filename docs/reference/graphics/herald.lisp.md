---
title: graphics/herald.lisp
about: What's on the screen as the system starts: a tree's section, drawn ring by ring, and what's running on what
kind: reference
package: KERNEL
files: graphics/herald.lisp
---

# graphics/herald.lisp

Written by the system from the source; don't change it here.

What's on the screen as the system starts: a tree's section, drawn ring by ring, and what's running on what

- `*built*` global, [5](../../../graphics/herald.lisp#L5): when: the builder sets it
- `*parts*` global, [6](../../../graphics/herald.lisp#L6): the components in this world, in the order they came: the name, the version, and by keywords the names of its packages and where its sources are
- `(note-part name version &key packages sources)` function, exported, [8](../../../graphics/herald.lisp#L8): whoever defines one says so here
- `(parts-in-lines l most)` function, [9](../../../graphics/herald.lisp#L9): "Kernel 0.1, Ebony 1.0" and so on, in lines of at most MOST characters
- `(root-near n guess)` function, [11](../../../graphics/herald.lisp#L11): Newton's, from its neighbor's root
- `(ring-color r all)` function, [12](../../../graphics/herald.lisp#L12): R, in 256ths of a pixel, of ALL: the heartwood dark, the sapwood light, bark around it
- `(section-picture radius around)` function, [16](../../../graphics/herald.lisp#L16): a log's end. The rings aren't quite round: a few slow waves, for which there's room left at the edge, by the angle's cosine and sine
- `(draw-section cx cy radius)` function, [31](../../../graphics/herald.lisp#L31)
- `(machine-text which)` function, exported, [32](../../../graphics/herald.lisp#L32)
- `(machine-number which)` function, exported, [33](../../../graphics/herald.lisp#L33)
- `(count-functions)` function, [34](../../../graphics/herald.lisp#L34)
- `(herald)` function, [35](../../../graphics/herald.lisp#L35)
- `(start-screen)` function, [50](../../../graphics/herald.lisp#L50)
