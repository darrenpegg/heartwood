---
title: clim/formatting.lisp
about: Borders, lists in words, indented and filled text: chapters 19 and 20 of the CLIM 2 specification, from which this was written.
kind: reference
package: CLIM
files: clim/formatting.lisp
---

# clim/formatting.lisp

Written by the system from the source; don't change it here.

Borders, lists in words, indented and filled text: chapters 19 and 20 of the CLIM 2 specification, from which this was written.
What's in a border stands on the line as text does, on its first line's baseline. Indenting and filling are states of the window, not streams round it: so all that takes a window works inside them. While text's filled, the word being written waits till it's known whether it fits on the line

## Borders

- `*border-types*` variable, [7](../../../clim/formatting.lisp#L7): at first `nil`
- `(define-border-type shape arglist &body body)` macro, exported, [8](../../../clim/formatting.lisp#L8)
- `(:rectangle &key stream left top right bottom)` border type, [12](../../../clim/formatting.lisp#L12)
- `(:drop-shadow &key stream left top right bottom)` border type, [13](../../../clim/formatting.lisp#L13)
- `(:oval &key stream left top right bottom)` border type, [15](../../../clim/formatting.lisp#L15): round ends, outside the output
- `(:underline &key stream record)` border type, [17](../../../clim/formatting.lisp#L17)
- `(stand-on-line s r baseline)` function, [19](../../../clim/formatting.lisp#L19): the record's put at the cursor, that place in it on the line's baseline. How far it went to the right, and where its right edge is
- `(invoke-surrounding-output-with-border stream continuation &key (shape :rectangle) (move-cursor t))` function, [26](../../../clim/formatting.lisp#L26)
- `(surrounding-output-with-border (&optional (stream t) &rest options &key shape move-cursor) &body body)` macro, exported, [38](../../../clim/formatting.lisp#L38)

## A list in words

- `(format-textual-list sequence printer &key (stream *standard-output*) (separator ", ") conjunction)` function, exported, [41](../../../clim/formatting.lisp#L41)

## Further in

- `(lines-begin s)` function, [50](../../../clim/formatting.lisp#L50)
- `(invoke-indenting-output stream indentation continuation move-cursor)` function, [51](../../../clim/formatting.lisp#L51)
- `(indenting-output (stream indentation &key (move-cursor t)) &body body)` macro, exported, [58](../../../clim/formatting.lisp#L58)

## Filled

- `(invoke-filling-output stream continuation &key (fill-width '(80 :character)) (break-characters '(#\Space)) after-line-break after-line-break-initially)` function, [61](../../../clim/formatting.lisp#L61)
- `(filling-output (stream &rest options &key fill-width break-characters after-line-break after-line-break-initially) &body body)` macro, exported, [67](../../../clim/formatting.lisp#L67)
- `(put-word (s standard-extended-output-stream) &optional ended)` method, [68](../../../clim/formatting.lisp#L68): what's waited goes on this line or the next. ENDED: a word ends there
- `(put-prefix s f)` function, [79](../../../clim/formatting.lisp#L79)
- `(write-words (s standard-extended-output-stream) string start end)` method, [80](../../../clim/formatting.lisp#L80): no newlines in it
- `(line-ended (s standard-extended-output-stream))` method, [88](../../../clim/formatting.lisp#L88): by a newline that was written
