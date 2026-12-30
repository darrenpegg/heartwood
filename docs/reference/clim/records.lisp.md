---
title: clim/records.lisp
about: Output records: chapter 16.2 and 16.3 of the CLIM 2 specification, from which this was written.
kind: reference
package: CLIM
files: clim/records.lisp
---

# clim/records.lisp

Written by the system from the source; don't change it here.

Output records: chapter 16.2 and 16.3 of the CLIM 2 specification, from which this was written.
What's been drawn, remembered as things in a tree, each with the rectangle it takes up in its stream's coordinates. A record's children are kept in the order they came; over them stand rectangles around every 16, around every 16 of those, and so on. So finding what's at a place, or in one, looks at few of them, and what's found comes in the right order by itself. Both of the specification's kinds of record are this one

- `(output-record bounding-rectangle)` protocol class, exported, [6](../../../clim/records.lisp#L6)
- `(displayed-output-record bounding-rectangle)` protocol class, exported, [6](../../../clim/records.lisp#L6)
- `(graphics-displayed-output-record displayed-output-record)` protocol class, exported, [7](../../../clim/records.lisp#L7)
- `(text-displayed-output-record displayed-output-record)` protocol class, exported, [7](../../../clim/records.lisp#L7)
- `(setf* (name &rest arguments) values)` macro, exported, [8](../../../clim/records.lisp#L8): (setf\* (output-record-position r) (values x y))
- `recorded` class, exported, [10](../../../clim/records.lisp#L10): ; with x1, y1, x2, y2, parent, place. X2 is NIL while there's nothing in it. PLACE: which of its parent's children
- `(initialize-instance (r recorded) &key parent &allow-other-keys)` :after method, standard, [11](../../../clim/records.lisp#L11)
- `(bounding-rectangle* (r recorded))` method, exported, [12](../../../clim/records.lisp#L12)
- `(print-object (r recorded) s)` method, standard, [13](../../../clim/records.lisp#L13)
- `compound-record` class, [14](../../../clim/records.lisp#L14): of `recorded output-record`; with children, end, live, levels. CHILDREN: NIL where one was taken out. LEVELS: vectors of rectangles, four numbers each, the first over the children
- `(initialize-instance (r compound-record) &key size &allow-other-keys)` :after method, standard, [15](../../../clim/records.lisp#L15)
- `standard-sequence-output-record` class, exported, [16](../../../clim/records.lisp#L16): of `compound-record`
- `standard-tree-output-record` class, exported, [16](../../../clim/records.lisp#L16): of `compound-record`

## The rectangles over the children

- `(grown-by (a b c d) x1 y1 x2 y2)` macro, [19](../../../clim/records.lisp#L19)
- `(around-group r level g)` function, [20](../../../clim/records.lisp#L20): of 16 children, or 16 rectangles of the level below: C is NIL if there's nothing
- `(set-group r level g)` function, [26](../../../clim/records.lisp#L26)
- `(enough-levels r)` function, [27](../../../clim/records.lisp#L27): for the children there are
- `(own-rectangle r)` function, [35](../../../clim/records.lisp#L35): again, from what's under it: has it changed?
- `(child-changed r i)` function, [39](../../../clim/records.lisp#L39)
- `(all-again r)` function, [40](../../../clim/records.lisp#L40): the children in a new vector, close together, and all rectangles

## Telling the parents

- `(telling-parent (record) &body body)` macro, [46](../../../clim/records.lisp#L46): whatever BODY does to its rectangle
- `(recompute-extent-for-changed-child record child old-min-x old-min-y old-max-x old-max-y)` generic function, exported, [49](../../../clim/records.lisp#L49)
- `(recompute-extent-for-new-child record child)` generic function, exported, [52](../../../clim/records.lisp#L52)
- `(tree-recompute-extent record)` generic function, exported, [53](../../../clim/records.lisp#L53)

## Children

- `*gadget-records*` variable, [56](../../../clim/records.lisp#L56): at first `nil`
- `(place-gadget record)` generic function, [56](../../../clim/records.lisp#L56): those that have a gadget in them: it goes where its record goes, and when that does. See gadgets.lisp
- `*gadgets-wait*` variable, [57](../../../clim/records.lisp#L57): at first `nil`. they're all placed when what they're in is done
- `(place-gadgets)` function, [58](../../../clim/records.lisp#L58)
- `(output-record-children record)` generic function, exported, [59](../../../clim/records.lisp#L59)
- `(add-output-record child record)` generic function, exported, [60](../../../clim/records.lisp#L60)
- `(delete-output-record child record &optional errorp)` generic function, exported, [66](../../../clim/records.lisp#L66)
- `(clear-output-record record)` generic function, exported, [75](../../../clim/records.lisp#L75)
- `(map-children-near function r a b c d backwards)` function, [77](../../../clim/records.lisp#L77): those whose rectangles meet it, the first drawn first, or last
- `(map-over-output-records-containing-position function record x y &optional x-offset y-offset)` generic function, exported, [85](../../../clim/records.lisp#L85)
- `(map-over-output-records-overlapping-region function record region &optional x-offset y-offset)` generic function, exported, [87](../../../clim/records.lisp#L87)

## Where one is

- `(output-record-position record)` generic function, exported, [95](../../../clim/records.lisp#L95)
- `(shift-record record dx dy)` generic function, [96](../../../clim/records.lisp#L96): it and all in it
- `(set-output-record-position record x y)` generic function, exported, [100](../../../clim/records.lisp#L100)
- `(output-record-start-cursor-position record)` generic function, exported, [101](../../../clim/records.lisp#L101)
- `(output-record-end-cursor-position record)` generic function, exported, [101](../../../clim/records.lisp#L101)
- `(set-output-record-start-cursor-position record x y)` generic function, [102](../../../clim/records.lisp#L102)
- `(set-output-record-end-cursor-position record x y)` generic function, [102](../../../clim/records.lisp#L102)
- `(output-record-hit-detection-rectangle* record)` generic function, exported, [103](../../../clim/records.lisp#L103)
- `(output-record-refined-sensitivity-test record x y)` generic function, exported, [103](../../../clim/records.lisp#L103)

## Drawing with a state of one's own, whatever options are in force

- `(with-drawing-state (m &rest parts) &body body)` macro, [106](../../../clim/records.lisp#L106): PARTS: slots and what they're to be
- `(replay-on record medium x1 y1 x2 y2)` generic function, [112](../../../clim/records.lisp#L112): draws what of it, or in it, is near there

## One drawing: a function of the medium's, what it was given, and the options then in force

- `drawn-record` class, [116](../../../clim/records.lisp#L116): of `recorded graphics-displayed-output-record`; with function, arguments, ink, transformation, clip, line-style, text-style. the clipping in the stream's coordinates
- `(shift-record (r drawn-record) dx dy)` :after method, [118](../../../clim/records.lisp#L118)
- `(replay-on (r drawn-record) m a b c d)` method, [119](../../../clim/records.lisp#L119)
- `(record-drawing m function arguments)` function, [120](../../../clim/records.lisp#L120): a new record, with M's options as they are; NIL if nothing can be seen of it
- `(half-line m)` function, [125](../../../clim/records.lisp#L125)
- `(outline-bounds l h closed style)` function, [126](../../../clim/records.lisp#L126): of a line of half that thickness along these corners, with its caps and points
- `(drawing-bounds m function arguments)` function, [138](../../../clim/records.lisp#L138): the rectangle it takes up in the stream's coordinates

## Text from a stream: at most a line of it

- `run` structure, [158](../../../clim/records.lisp#L158): with x, characters, style, ink, clip, width. X from the record's left
- `text-record` class, exported, [159](../../../clim/records.lisp#L159): of `recorded text-displayed-output-record`; with runs, baseline, descent, start-x, start-y, end-x, end-y, port. the last run first. The baseline from its top
- `(shift-record (r text-record) dx dy)` :after method, [160](../../../clim/records.lisp#L160)
- `said-record` class, [162](../../../clim/records.lisp#L162): of `standard-sequence-output-record`; with again, from-x, from-y, to-x, to-y. what can be written again: see said.lisp. AGAIN: a function that does. From where the cursor was to where it was then
- `(shift-record (r said-record) dx dy)` :after method, [163](../../../clim/records.lisp#L163)
- `(output-record-start-cursor-position (r text-record))` method, exported, [164](../../../clim/records.lisp#L164)
- `(output-record-end-cursor-position (r text-record))` method, exported, [164](../../../clim/records.lisp#L164)
- `(set-output-record-start-cursor-position (r text-record) x y)` method, [165](../../../clim/records.lisp#L165)
- `(set-output-record-end-cursor-position (r text-record) x y)` method, [165](../../../clim/records.lisp#L165)
- `*text-ink*` variable, [166](../../../clim/records.lisp#L166): at first `+foreground-ink+`
- `*text-clip*` variable, [166](../../../clim/records.lisp#L166): at first `+everywhere+`. what the text added is drawn with
- `(add-string-output-to-text-record text-record string start end text-style width height baseline)` generic function, exported, [167](../../../clim/records.lisp#L167)
- `(add-character-output-to-text-record text-record character text-style width height baseline)` generic function, exported, [177](../../../clim/records.lisp#L177)
- `(text-displayed-output-record-string text-record)` generic function, exported, [178](../../../clim/records.lisp#L178)
- `(replay-on (r text-record) m a b c d)` method, [179](../../../clim/records.lisp#L179)

## A record as a design

- `record-design` class, [186](../../../clim/records.lisp#L186): of `design`; with record, transformation
- `(make-design-from-output-record record)` generic function, exported, [187](../../../clim/records.lisp#L187)
- `(transform-region (m transformation) (d record-design))` method, exported, [188](../../../clim/records.lisp#L188)
- `(draw-design-now sheet (d record-design))` method, [189](../../../clim/records.lisp#L189)
