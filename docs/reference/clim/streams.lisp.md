---
title: clim/streams.lisp
about: Streams that are windows: chapters 15 and 16.4 of the CLIM 2 specification, from which this was written, with the window functions of 28.
kind: reference
package: CLIM
files: clim/streams.lisp
---

# clim/streams.lisp

Written by the system from the source; don't change it here.

Streams that are windows: chapters 15 and 16.4 of the CLIM 2 specification, from which this was written, with the window functions of 28.
What's printed on one is laid out in lines and remembered in records, so that it can be drawn again. A stream scrolls by moving its region in its own coordinates: the region is always what's to be seen, its viewport. Coordinates are units, and may be halves of them, where the specification has whole numbers.
Records are put in their parents when they're begun, not when they're done, so that a window uncovered while something's printing shows all there is so far.
Lisp's own functions (WRITE-CHAR, PRINT, FORMAT ...) take one as they do any stream: each has a stream of Lisp's behind it that writes on it, and knows its owner

- `(extended-output-stream)` protocol class, exported, [8](../../../clim/streams.lisp#L8)
- `(output-recording-stream)` protocol class, exported, [8](../../../clim/streams.lisp#L8)
- `standard-output-stream` class, exported, [9](../../../clim/streams.lisp#L9): ; with behind
- `standard-extended-output-stream` class, exported, [10](../../../clim/streams.lisp#L10): of `extended-output-stream standard-output-stream`; with cursor, vertical-spacing, margin, end-of-line-action, end-of-page-action, default-view, x, y, ascent, descent, shown, indentation, filling, origin. ASCENT and DESCENT: the line's so far, or NIL, if there's nothing on it. SHOWN: when the screen last was. INDENTATION: where lines begin; FILLING: see formatting.lisp; ORIGIN: where a table that's being laid out will begin
- `standard-output-recording-stream` class, exported, [13](../../../clim/streams.lisp#L13): of `output-recording-stream`; with history, current, recording, drawing, text, line. TEXT: the open text record. LINE: those done on this line
- `stream-output-history-mixin` class, exported, [14](../../../clim/streams.lisp#L14)
- `standard-tree-output-history` class, exported, [14](../../../clim/streams.lisp#L14): of `stream-output-history-mixin standard-tree-output-record`
- `(extended-input-stream)` protocol class, exported, [15](../../../clim/streams.lisp#L15)
- `standard-input-stream` class, exported, [15](../../../clim/streams.lisp#L15)
- `standard-extended-input-stream` class, exported, [15](../../../clim/streams.lisp#L15): of `extended-input-stream standard-input-stream`; with highlighted. HIGHLIGHTED: the presentation that is
- `window-stream` class, exported, [16](../../../clim/streams.lisp#L16): of `standard-extended-input-stream standard-output-recording-stream standard-extended-output-stream immediate-repainting-mixin standard-sheet-input-mixin permanent-medium-sheet-output-mixin sheet-multiple-child-mixin basic-sheet`; with letters. LETTERS: how large they were when what's in it was laid out
- `filling` structure, [18](../../../clim/streams.lisp#L18): with limit, breaks, after, due, word, width, glued, empty. WORD: pieces of the word that's waiting, (string style ink clip), the last first. DUE: AFTER is to come at the beginning of this line. GLUED: what's there ends within a word. EMPTY: nothing's on the line

## The stream of Lisp's behind it

- `(kernel:behind x)` generic function, [21](../../../clim/streams.lisp#L21)
- `(kernel:behind (s standard-output-stream))` method, [22](../../../clim/streams.lisp#L22)
- `(owner-of s)` function, [26](../../../clim/streams.lisp#L26)
- `(define-for-owners &rest l)` macro, [27](../../../clim/streams.lisp#L27): what's asked of the stream behind is asked of the window. Each: a function's name, and its other arguments

## Where the text goes next

- `(cursor)` protocol class, exported, [31](../../../clim/streams.lisp#L31)
- `standard-text-cursor` class, exported, [32](../../../clim/streams.lisp#L32): of `cursor`; with sheet, x, y, visibility
- `(cursor-position cursor)` generic function, exported, [33](../../../clim/streams.lisp#L33)
- `(cursor-box c)` function, [34](../../../clim/streams.lisp#L34)
- `(display-cursor cursor state)` generic function, exported, [35](../../../clim/streams.lisp#L35)
- `(set-cursor-position cursor x y)` generic function, exported, [37](../../../clim/streams.lisp#L37): held: another process may draw the window again meanwhile
- `(setf (cursor-visibility cursor) visibility)` generic function, [39](../../../clim/streams.lisp#L39)
- `(initialize-instance (s standard-extended-output-stream) &key &allow-other-keys)` :after method, standard, [40](../../../clim/streams.lisp#L40)
- `(setf (stream-text-cursor stream) cursor)` generic function, [41](../../../clim/streams.lisp#L41)
- `(put-cursor s x y)` function, [42](../../../clim/streams.lisp#L42)
- `(put-word stream &optional ended)` generic function, [43](../../../clim/streams.lisp#L43)
- `(write-words stream string start end)` generic function, [43](../../../clim/streams.lisp#L43)
- `(line-ended stream)` generic function, [43](../../../clim/streams.lisp#L43): in formatting.lisp
- `(stream-cursor-position stream)` generic function, exported, [44](../../../clim/streams.lisp#L44)
- `(set-stream-cursor-position stream x y)` generic function, exported, [45](../../../clim/streams.lisp#L45)
- `(stream-increment-cursor-position stream dx dy)` generic function, exported, [47](../../../clim/streams.lisp#L47)
- `(new-line-state s)` function, [48](../../../clim/streams.lisp#L48)
- `(line-height-now s)` function, [49](../../../clim/streams.lisp#L49)

## Text's sizes

- `(window-edge window)` generic function, [52](../../../clim/streams.lisp#L52): how much there's to be round what's in it
- `(style-now s text-style)` function, [53](../../../clim/streams.lisp#L53)
- `(stream-character-width stream character &key text-style)` generic function, exported, [54](../../../clim/streams.lisp#L54)
- `(stream-string-width stream string &key start end text-style)` generic function, exported, [55](../../../clim/streams.lisp#L55)
- `(stream-line-height stream &key text-style)` generic function, exported, [56](../../../clim/streams.lisp#L56)
- `(stream-baseline stream)` generic function, exported, [57](../../../clim/streams.lisp#L57)
- `(stream-text-margin stream)` generic function, exported, [58](../../../clim/streams.lisp#L58)
- `(setf (stream-text-margin stream) margin)` generic function, [58](../../../clim/streams.lisp#L58)
- `(with-end-of-line-action (stream action) &body body)` macro, exported, [59](../../../clim/streams.lisp#L59)
- `(with-end-of-page-action (stream action) &body body)` macro, exported, [60](../../../clim/streams.lisp#L60)

## Writing

- `(stream-write-char stream character)` generic function, exported, [63](../../../clim/streams.lisp#L63)
- `(stream-write-string stream string &optional start end)` generic function, exported, [64](../../../clim/streams.lisp#L64)
- `(stream-advance-to-column-at s x)` function, [75](../../../clim/streams.lisp#L75)
- `(next-line s)` function, [76](../../../clim/streams.lisp#L76)
- `(show-now-and-then s)` function, [79](../../../clim/streams.lisp#L79)
- `(note-output-shown stream)` generic function, [80](../../../clim/streams.lisp#L80)
- `(write-piece s string start end)` function, [81](../../../clim/streams.lisp#L81): no newlines in it
- `(put-text s m string start end width style)` function, [87](../../../clim/streams.lisp#L87): at the cursor: it fits
- `(lower-line stream by)` generic function, [96](../../../clim/streams.lisp#L96): what's been written on this line goes down to make room: the open record does when it's told its baseline
- `(line-box stream)` generic function, [97](../../../clim/streams.lisp#L97)
- `(stream-terpri stream)` generic function, exported, [98](../../../clim/streams.lisp#L98)
- `(stream-start-line-p stream)` generic function, exported, [98](../../../clim/streams.lisp#L98)
- `(stream-fresh-line stream)` generic function, exported, [98](../../../clim/streams.lisp#L98)
- `(stream-line-column stream)` generic function, exported, [99](../../../clim/streams.lisp#L99)
- `(stream-advance-to-column stream column)` generic function, exported, [99](../../../clim/streams.lisp#L99)
- `(stream-finish-output stream)` generic function, exported, [100](../../../clim/streams.lisp#L100)
- `(stream-force-output stream)` generic function, exported, [100](../../../clim/streams.lisp#L100)
- `(stream-clear-output stream)` generic function, exported, [100](../../../clim/streams.lisp#L100)
- `(beep &optional sheet)` generic function, exported, [101](../../../clim/streams.lisp#L101)
- `(medium-buffering-output-p medium)` generic function, exported, [102](../../../clim/streams.lisp#L102)
- `(setf (medium-buffering-output-p medium) buffer-p)` generic function, [102](../../../clim/streams.lisp#L102): it always is
- `(with-output-buffered (medium &optional (buffer-p t)) &body body)` macro, exported, [103](../../../clim/streams.lisp#L103)

## What's to be seen of it

- `(window-viewport window)` generic function, exported, [106](../../../clim/streams.lisp#L106)
- `(window-viewport-position window)` generic function, exported, [106](../../../clim/streams.lisp#L106)
- `(note-window-scrolled window)` generic function, [107](../../../clim/streams.lisp#L107): for what shows how far it is
- `(set-window-viewport-position window x y)` generic function, exported, [108](../../../clim/streams.lisp#L108)
- `(copy-area-in m x y w h dx dy)` function, [126](../../../clim/streams.lisp#L126): what's to be at X, Y was DX, DY nearer, where the window was before
- `(keep-in-view s)` function, [129](../../../clim/streams.lisp#L129): the cursor's line
- `(window-clear window)` generic function, exported, [137](../../../clim/streams.lisp#L137)
- `(forget-marked window)` generic function, [138](../../../clim/streams.lisp#L138): its text's gone: marking.lisp
- `(stream-clear s)` function, [139](../../../clim/streams.lisp#L139)
- `(window-refresh window)` generic function, exported, [140](../../../clim/streams.lisp#L140)
- `(window-erase-viewport window)` generic function, exported, [141](../../../clim/streams.lisp#L141)

## Drawing again what's been recorded

- `(redraw-highlight window)` generic function, [144](../../../clim/streams.lisp#L144): see presentations.lisp
- `(fill-behind window medium x1 y1 x2 y2)` generic function, [145](../../../clim/streams.lisp#L145): the ground of at least that part
- `(highlight-box window record)` generic function, [146](../../../clim/streams.lisp#L146)
- `(draw-behind window medium)` generic function, [147](../../../clim/streams.lisp#L147): what's under all that's written there; it's clipped to what's wanted
- `(draw-marked window medium)` generic function, [148](../../../clim/streams.lisp#L148): what's marked in it: marking.lisp
- `(redraw-part s x1 y1 x2 y2)` function, [149](../../../clim/streams.lisp#L149): of a window, in its coordinates: from nothing. A little more, up to whole pixels and one beyond, as an edge isn't sharp
- `(repaint-sheet (s window-stream) region)` method, exported, [164](../../../clim/streams.lisp#L164)
- `(replay-output-record record stream &optional region x-offset y-offset)` generic function, exported, [165](../../../clim/streams.lisp#L165)
- `(replay record stream &optional region)` function, exported, [169](../../../clim/streams.lisp#L169)
- `(stream-replay stream &optional region)` generic function, exported, [170](../../../clim/streams.lisp#L170)
- `(erase-output-record record stream &optional errorp)` generic function, exported, [171](../../../clim/streams.lisp#L171)
- `(highlight-output-record record stream state)` generic function, exported, [175](../../../clim/streams.lisp#L175)

## Recording

- `(stream-current-output-record stream)` generic function, exported, [182](../../../clim/streams.lisp#L182)
- `(setf (stream-current-output-record stream) record)` generic function, [182](../../../clim/streams.lisp#L182)
- `(setf (stream-recording-p stream) recording-p)` generic function, [183](../../../clim/streams.lisp#L183)
- `(stream-add-output-record stream record)` generic function, exported, [184](../../../clim/streams.lisp#L184)
- `(stream-text-output-record stream text-style)` generic function, exported, [185](../../../clim/streams.lisp#L185)
- `(stream-close-text-output-record stream)` generic function, exported, [190](../../../clim/streams.lisp#L190)
- `(stream-add-string-output stream string start end text-style width height baseline)` generic function, exported, [193](../../../clim/streams.lisp#L193)
- `(stream-add-character-output stream character text-style width height baseline)` generic function, exported, [195](../../../clim/streams.lisp#L195)
- `(lower-line (s standard-output-recording-stream) by)` method, [196](../../../clim/streams.lisp#L196)
- `(line-box (s standard-output-recording-stream))` :around method, [197](../../../clim/streams.lisp#L197)
- `(define-recorded-drawing &rest l)` macro, [198](../../../clim/streams.lisp#L198)
- `(medium-draw-point* medium-draw-points* coords)` recorded drawing, exported, [201](../../../clim/streams.lisp#L201)
- `(invoke-with-output-recording-options stream continuation record draw)` generic function, exported, [204](../../../clim/streams.lisp#L204)
- `(with-output-recording-options (stream &key (record nil recordp) (draw nil drawp)) &body body)` macro, exported, [207](../../../clim/streams.lisp#L207)
- `(invoke-with-new-output-record stream continuation record-type &rest init-args)` generic function, exported, [209](../../../clim/streams.lisp#L209)
- `(invoke-with-output-to-output-record stream continuation record-type &rest init-args)` generic function, exported, [214](../../../clim/streams.lisp#L214)
- `(recording-form function stream type record init-args body)` function, [224](../../../clim/streams.lisp#L224)
- `(with-new-output-record (stream &optional record-type record &rest init-args) &body body)` macro, exported, [226](../../../clim/streams.lisp#L226)
- `(with-output-to-output-record (stream &optional record-type record &rest init-args) &body body)` macro, exported, [227](../../../clim/streams.lisp#L227)
- `(invoke-with-room-for-graphics stream continuation &key move-cursor height record-type)` generic function, exported, [228](../../../clim/streams.lisp#L228): ours
- `(with-room-for-graphics (&optional (stream t) &rest options &key move-cursor height record-type) &body body)` macro, exported, [236](../../../clim/streams.lisp#L236)
- `(medium-of (s kernel::stream))` method, [238](../../../clim/streams.lisp#L238)
- `(sheet-medium (s kernel::stream))` method, exported, [238](../../../clim/streams.lisp#L238)
- `(stream-cursor-position set-stream-cursor-position x y)` for owners, exported, [239](../../../clim/streams.lisp#L239)
