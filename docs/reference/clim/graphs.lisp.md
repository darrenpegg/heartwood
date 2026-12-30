---
title: clim/graphs.lisp
about: Graphs: chapter 18 of the CLIM 2 specification, from which this was written.
kind: reference
package: CLIM
files: clim/graphs.lisp
---

# clim/graphs.lisp

Written by the system from the source; don't change it here.

Graphs: chapter 18 of the CLIM 2 specification, from which this was written.
A node's generation is the longest way to it from a root, not counting ways that come back to where they've been. In each generation the nodes stand one after the other; one that brought others stands at the middle of them, and if there's no room for it there, it and all it brought move on

- `(graph-output-record output-record)` protocol class, exported, [6](../../../clim/graphs.lisp#L6)
- `(graph-node-output-record output-record)` protocol class, exported, [6](../../../clim/graphs.lisp#L6)
- `standard-graph-output-record` class, exported, [7](../../../clim/graphs.lisp#L7): of `standard-sequence-output-record graph-output-record`; with orientation, center, cutoff, merge, apart, between, table, roots
- `standard-graph-node-output-record` class, exported, [9](../../../clim/graphs.lisp#L9): of `standard-sequence-output-record graph-node-output-record`; with object, parents, inferiors, generation, brought, at. BROUGHT: those of its children that are placed with it. AT: how far along its generation
- `*graph-types*` variable, [10](../../../clim/graphs.lisp#L10): at first `nil`
- `(define-graph-type graph-type class)` macro, exported, [11](../../../clim/graphs.lisp#L11)
- `:tree` graph type, [12](../../../clim/graphs.lisp#L12)
- `:directed-graph` graph type, [12](../../../clim/graphs.lisp#L12)
- `:digraph` graph type, [12](../../../clim/graphs.lisp#L12)
- `:directed-acyclic-graph` graph type, [12](../../../clim/graphs.lisp#L12)
- `:dag` graph type, [12](../../../clim/graphs.lisp#L12)
- `(generate-graph-nodes graph-record stream root-objects object-printer inferior-producer &key duplicate-key duplicate-test)` generic function, exported, [14](../../../clim/graphs.lisp#L14)
- `(set-generations roots)` function, [29](../../../clim/graphs.lisp#L29)
- `(layout-graph-nodes graph-record stream)` generic function, exported, [38](../../../clim/graphs.lisp#L38)
- `(plain-arc stream from to x1 y1 x2 y2 &rest options)` function, [58](../../../clim/graphs.lisp#L58)
- `(layout-graph-edges graph-record stream arc-drawer arc-drawing-options)` generic function, exported, [59](../../../clim/graphs.lisp#L59)
- `(format-graph-from-roots roots printer inferiors &key (stream *standard-output*) (orientation :horizontal) cutoff-depth merge-duplicates (duplicate-key #'identity) (duplicate-test #'eql) (generation-separation 20) (within-generation-separation 10) ...` function, exported, [71](../../../clim/graphs.lisp#L71)
