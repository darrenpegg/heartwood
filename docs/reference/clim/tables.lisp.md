---
title: clim/tables.lisp
about: Tables and lists of items: chapter 17 of the CLIM 2 specification, from which this was written.
kind: reference
package: CLIM
files: clim/tables.lisp
---

# clim/tables.lisp

Written by the system from the source; don't change it here.

Tables and lists of items: chapter 17 of the CLIM 2 specification, from which this was written.
Each cell is recorded on a plane of its own, from 0, 0; when all are there they're measured, moved to where they go, and the whole is put at the cursor and drawn. Everything's placed on whole pixels, so that text in a cell looks as it does anywhere else.
After a table the cursor is behind its last cell and on that cell's baseline, so what follows is on the last row's line, and the next line is below the table

- `(table-output-record output-record)` protocol class, exported, [7](../../../clim/tables.lisp#L7)
- `(row-output-record output-record)` protocol class, exported, [7](../../../clim/tables.lisp#L7)
- `(column-output-record output-record)` protocol class, exported, [7](../../../clim/tables.lisp#L7)
- `(cell-output-record output-record)` protocol class, exported, [8](../../../clim/tables.lisp#L8)
- `(item-list-output-record output-record)` protocol class, exported, [8](../../../clim/tables.lisp#L8)
- `laid-out` class, [9](../../../clim/tables.lisp#L9): ; with x-spacing, y-spacing, equalize, last. LAST: where the cursor goes, and that line's ascent and descent
- `standard-table-output-record` class, exported, [10](../../../clim/tables.lisp#L10): of `laid-out standard-sequence-output-record table-output-record`; with multiple, multiple-spacing, layout. LAYOUT: the rows, their tops, heights and baselines, and how wide it all is
- `standard-row-output-record` class, exported, [11](../../../clim/tables.lisp#L11): of `standard-sequence-output-record row-output-record`
- `standard-column-output-record` class, exported, [11](../../../clim/tables.lisp#L11): of `standard-sequence-output-record column-output-record`
- `standard-cell-output-record` class, exported, [12](../../../clim/tables.lisp#L12): of `standard-sequence-output-record cell-output-record`; with align-x, align-y, min-width, min-height
- `standard-item-list-output-record` class, exported, [13](../../../clim/tables.lisp#L13): of `laid-out standard-sequence-output-record item-list-output-record`; with initial-spacing, n-rows, n-columns, max-width, max-height, stream-width, stream-height

## Sizes

- `(window-of s)` function, [17](../../../clim/tables.lisp#L17)
- `(up-to-pixel n s)` function, [18](../../../clim/tables.lisp#L18)
- `(space-of x s way)` function, [19](../../../clim/tables.lisp#L19): X as :X-SPACING and :Y-SPACING are given; WAY :X or :Y
- `(first-baseline r)` function, [26](../../../clim/tables.lisp#L26): of the first text in it, in its stream's coordinates; NIL if there's none
- `measured` structure, [28](../../../clim/tables.lisp#L28): with cell, w, h, up, wide, high. UP: from its top to its baseline, if it's to be on the row's. WIDE, HIGH: what it takes up
- `(measure-cell c s)` function, [29](../../../clim/tables.lisp#L29)
- `(lay-out rows x-gap y-gap equal s &key (left 0) fill)` function, [33](../../../clim/tables.lisp#L33): ROWS: lists of MEASURED, or NIL for no cell. FILL: so wide, by larger gaps. The columns' widths, the rows' tops, heights and baselines, and the width of it all

## What's in a table

- `(map-over-inner function record inner outer)` function, [52](../../../clim/tables.lisp#L52): those of class INNER in it, whatever else is round them; none of class OUTER may be on the way
- `(map-over-table-elements function table-record type)` generic function, exported, [54](../../../clim/tables.lisp#L54)
- `(map-over-row-cells function row-record)` generic function, exported, [56](../../../clim/tables.lisp#L56)
- `(map-over-column-cells function column-record)` generic function, [57](../../../clim/tables.lisp#L57)
- `(map-over-item-list-cells function item-list-record)` generic function, exported, [58](../../../clim/tables.lisp#L58)
- `(those-of (map &rest arguments))` macro, [59](../../../clim/tables.lisp#L59)
- `(inside-of s class allowed)` function, [60](../../../clim/tables.lisp#L60): the record begun now goes in one of ALLOWED, or it's a mistake
- `(adjust-table-cells table-record stream)` generic function, exported, [63](../../../clim/tables.lisp#L63)
- `(adjust-multiple-columns table-record stream)` generic function, exported, [72](../../../clim/tables.lisp#L72)

## Lists of items

- `(columns-that-fit sizes n x-gap width equal)` function, [86](../../../clim/tables.lisp#L86): the most columns of SIZES, one below the other, for which it's no wider than that
- `(adjust-item-list-cells item-list-record stream)` generic function, exported, [92](../../../clim/tables.lisp#L92)

## Asking for them

- `(follow s x y up down)` function, [107](../../../clim/tables.lisp#L107): the cursor there, on a line that has something so high on it already
- `(place-record s r x y)` function, [111](../../../clim/tables.lisp#L111): what was recorded from 0, 0: there, in the window's record, and drawn
- `(invoke-laid-out s continuation type move-cursor adjust init-args)` function, [113](../../../clim/tables.lisp#L113)
- `(invoke-formatting-table s continuation &rest options &key (move-cursor t) (record-type 'standard-table-output-record) &allow-other-keys)` function, [119](../../../clim/tables.lisp#L119)
- `(invoke-formatting-item-list s continuation &rest options &key (move-cursor t) (record-type 'standard-item-list-output-record) &allow-other-keys)` function, [121](../../../clim/tables.lisp#L121)
- `(without-options l &rest names)` function, [123](../../../clim/tables.lisp#L123)
- `(invoke-formatting-line s continuation record-type name)` function, [124](../../../clim/tables.lisp#L124)
- `(invoke-formatting-cell s continuation &rest options &key (record-type 'standard-cell-output-record) &allow-other-keys)` function, [125](../../../clim/tables.lisp#L125)
- `(continuation-form body)` function, [129](../../../clim/tables.lisp#L129)
- `(formatting-table (&optional (stream t) &rest options &key x-spacing y-spacing multiple-columns multiple-columns-x-spacing equalize-column-widths move-cursor record-type) &body body)` macro, exported, [130](../../../clim/tables.lisp#L130)
- `(formatting-row (&optional (stream t) &key (record-type ''standard-row-output-record)) &body body)` macro, exported, [132](../../../clim/tables.lisp#L132)
- `(formatting-column (&optional (stream t) &key (record-type ''standard-column-output-record)) &body body)` macro, exported, [133](../../../clim/tables.lisp#L133)
- `(formatting-cell (&optional (stream t) &rest options &key align-x align-y min-width min-height record-type) &body body)` macro, exported, [134](../../../clim/tables.lisp#L134)
- `(formatting-item-list (&optional (stream t) &rest options &key x-spacing y-spacing equalize-column-widths n-columns n-rows stream-width stream-height max-width max-height initial-spacing move-cursor record-type) &body body)` macro, exported, [135](../../../clim/tables.lisp#L135)
- `(format-items items &rest options &key (stream *standard-output*) printer presentation-type (cell-align-x :left) (cell-align-y :baseline) &allow-other-keys)` function, exported, [137](../../../clim/tables.lisp#L137)
