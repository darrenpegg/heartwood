---
title: tools/editor/window.lisp
about: The window a text's shown in.
kind: reference
package: EDITOR
files: tools/editor/window.lisp
---

# tools/editor/window.lisp

Written by the system from the source; don't change it here.

The window a text's shown in. What's to be seen is worked out as rows; only those that aren't there already are drawn. The process that reads the host's events draws from the rows there are, and never looks at the text

- `buffer` structure, [5](../../../../tools/editor/window.lisp#L5): with point, mark, active, top, top-row, column, aside. POINT, MARK: marks. ACTIVE: is there a region? :SHIFT, one that ends with the next move. TOP: a mark in the first line that's shown, and TOP-ROW which of its rows. COLUMN: the one that going up and down keeps to
- `(make-buffer name &optional (lisp t))` function, [6](../../../../tools/editor/window.lisp#L6)
- `(point b)` function, [7](../../../../tools/editor/window.lisp#L7)
- `(setf (point b) p)` function, [7](../../../../tools/editor/window.lisp#L7)
- `(region b)` function, [8](../../../../tools/editor/window.lisp#L8): where it begins and ends
- `text-pane` class, [10](../../../../tools/editor/window.lisp#L10): of `clim::clim-stream-pane`; with buffer, rows, extent, lit. ROWS: those that are shown, a vector. EXTENT: what the scroll bar says
- `(pastes-itself-p (s text-pane))` method, [11](../../../../tools/editor/window.lisp#L11)
- `(copies-itself-p (s text-pane))` method, [11](../../../../tools/editor/window.lisp#L11)
- `(handles-its-events-p (s text-pane))` method, [11](../../../../tools/editor/window.lisp#L11)
- `(handles-its-keys-p (s text-pane))` method, [11](../../../../tools/editor/window.lisp#L11): while something else is typed to, it still scrolls
- `(row-height s)` function, [12](../../../../tools/editor/window.lisp#L12)
- `(column-width s)` function, [12](../../../../tools/editor/window.lisp#L12)
- `(inside s)` function, [13](../../../../tools/editor/window.lisp#L13)
- `(pane-columns s)` function, [14](../../../../tools/editor/window.lisp#L14): one's left for the mark that a line goes on
- `(pane-rows s)` function, [15](../../../../tools/editor/window.lisp#L15)

## Rows: a line that's too long goes on in the next

- `(shown-size string)` function, [18](../../../../tools/editor/window.lisp#L18)
- `(rows-in b n columns)` function, [19](../../../../tools/editor/window.lisp#L19)
- `(row-of b p columns)` function, [20](../../../../tools/editor/window.lisp#L20): of its line; and the column in it
- `(rows-on b n row by columns)` function, [21](../../../../tools/editor/window.lisp#L21): the line and the row that's so many on from there, or back
- `(rows-between b from-line from-row p columns most)` function, [26](../../../../tools/editor/window.lisp#L26): how many rows P is on from there; NIL, if it's before that, or further than MOST
- `(keep-in-window b s)` function, [30](../../../../tools/editor/window.lisp#L30): the point: a little way it's scrolled to, else the point's put in the middle
- `(shown-line string kinds)` function, [38](../../../../tools/editor/window.lisp#L38): with its tabs as blanks, and what's to be seen in place of characters that can't be; and the kinds, as they go with those
- `row` structure, [42](../../../../tools/editor/window.lisp#L42): with string, from, to, runs, lit, boxes, cursor, on. FROM, TO: the part of STRING that's in it. RUNS: (start end face), columns of the row. LIT: (start end) in the region. BOXES: columns with a parenthesis that's shown. CURSOR: its column. ON: does the line go on?
- `(with-keywords string kinds lisp)` function, [43](../../../../tools/editor/window.lisp#L43): the same, with 4 for :THIS where it's code
- `(line-rows b n columns region-from region-to pair)` function, [47](../../../../tools/editor/window.lisp#L47): all of them
- `(pair-shown b)` function, [58](../../../../tools/editor/window.lisp#L58): the parentheses to be shown: the one just before the point, or at it, and its other
- `(rows-to-show b s)` function, [62](../../../../tools/editor/window.lisp#L62)
- `(same-row-p a b)` function, [67](../../../../tools/editor/window.lisp#L67)

## Drawing

- `*region-ink*` variable, [70](../../../../tools/editor/window.lisp#L70): at first `(clim::role :chosen)`
- `*comment-ink*` variable, [70](../../../../tools/editor/window.lisp#L70): at first `(clim::role :comment)`
- `(draw-row s r i)` function, [71](../../../../tools/editor/window.lisp#L71)
- `(without-records (s) &body body)` macro, [83](../../../../tools/editor/window.lisp#L83)
- `(repaint-sheet (s text-pane) region)` method, exported, [84](../../../../tools/editor/window.lisp#L84)
- `(show-text s)` function, [87](../../../../tools/editor/window.lisp#L87): as it is now; done by the process whose text it is
- `(light s on)` function, [95](../../../../tools/editor/window.lisp#L95): is it typed to?

## Scrolling, by the bar and the wheel: asked for in the process that reads the events, done by the text's own

- `scroll-request` class, [98](../../../../tools/editor/window.lisp#L98): of `clim::window-event`; with by, to. BY: rows. TO: a line
- `size-change` class, [99](../../../../tools/editor/window.lisp#L99): of `clim::window-event`
- `(scroll-state (s text-pane) way)` method, [100](../../../../tools/editor/window.lisp#L100)
- `(line-of (s text-pane) way)` method, [101](../../../../tools/editor/window.lisp#L101)
- `(scroll-extent (s text-pane) x y)` method, exported, [102](../../../../tools/editor/window.lisp#L102)
- `(scroll-rows b s by)` function, [106](../../../../tools/editor/window.lisp#L106): the point goes along, if it would be out of sight
- `(handle-event (s text-pane) (e scroll-request))` method, exported, [111](../../../../tools/editor/window.lisp#L111)
- `(handle-event (s text-pane) (e size-change))` method, exported, [113](../../../../tools/editor/window.lisp#L113)
- `(note-sheet-region-changed (s text-pane))` :after method, exported, [114](../../../../tools/editor/window.lisp#L114)

## The pointer

- `(place-under s x y)` function, [117](../../../../tools/editor/window.lisp#L117): the place nearest
- `(pointer-help (s text-pane) x y)` method, [122](../../../../tools/editor/window.lisp#L122)
- `(queue-event (s text-pane) (e pointer-motion-event))` :before method, exported, [123](../../../../tools/editor/window.lisp#L123)
