---
title: clim/marking.lisp
about: Text marked with the mouse in any window, and copied to the host's clipboard.
kind: reference
package: CLIM
files: clim/marking.lisp
---

# clim/marking.lisp

Written by the system from the source; don't change it here.

Text marked with the mouse in any window, and copied to the host's clipboard. Ours; CLIM 2 has nothing of the kind
A drag with the left button marks from where it began to where it is, line by line as an editor does. Where the press itself does something, as on a link or a command, Shift with it marks instead. Command-C
copies what's marked, or if nothing is, all of the window the mouse is in. It's seen to as the events come, so it works while the window's own process is busy, or stopped

- `piece-of-text` structure, [7](../../../clim/marking.lisp#L7): with string, x1, y1, x2, y2, base, style, at. where a STRING is seen, BASE its baseline. AT: a function from how many characters to how wide they are, or NIL: it's worked out from STYLE
- `marked` structure, [8](../../../clim/marking.lisp#L8): with window, x, y, parts, press. PARTS: for each line, a list of (text from to), from left to right. PRESS: one that's kept back till it's known whether it's a drag
- `*marked*` variable, [9](../../../clim/marking.lisp#L9): at first `nil`. there's one at a time, in all of the screen
- `*beginning*` variable, [10](../../../clim/marking.lisp#L10): at first `nil`. where the button went down: a MARKED that has nothing yet
- `(marks-text-p window)` generic function, [12](../../../clim/marking.lisp#L12): may what's written there be marked so?
- `(copies-itself-p sheet)` generic function, [15](../../../clim/marking.lisp#L15): does it take Command-C for itself?
- `(click-there-p window x y)` generic function, [16](../../../clim/marking.lisp#L16): does a press do something there?
- `(where-written window x y)` generic function, [17](../../../clim/marking.lisp#L17): a place of the window's, as WRITTEN-IN has them
- `(where-seen window x y)` generic function, [18](../../../clim/marking.lisp#L18): and back
- `(mark-ink window)` generic function, [19](../../../clim/marking.lisp#L19)
- `(written-in window y1 y2)` generic function, [20](../../../clim/marking.lisp#L20): all the texts that are partly between Y1 and Y2, or if they're NIL all there are
- `(written-lines window y1 y2)` function, [32](../../../clim/marking.lisp#L32): the same by lines, from the top, each from left to right
- `(line-top line)` function, [37](../../../clim/marking.lisp#L37)
- `(line-bottom line)` function, [37](../../../clim/marking.lisp#L37)
- `(width-of-first window p n)` function, [38](../../../clim/marking.lisp#L38)
- `(character-at window p x)` function, [39](../../../clim/marking.lisp#L39): before which character of it X is, the nearer edge
- `(place-among window lines x y)` function, [44](../../../clim/marking.lisp#L44): (line text character), as three values; after the last line that's the end
- `(parts-between window x1 y1 x2 y2)` generic function, [48](../../../clim/marking.lisp#L48): what's marked by a drag from there to there: for each line a list of (text from to)
- `(parts-between window x1 y1 x2 y2)` method, [49](../../../clim/marking.lisp#L49)
- `(all-parts window)` generic function, [62](../../../clim/marking.lisp#L62)
- `(text-of-parts window lines)` generic function, [63](../../../clim/marking.lisp#L63)
- `(text-of-parts window lines)` method, [64](../../../clim/marking.lisp#L64): what goes to the clipboard: room between two texts is as many spaces as fit in it, and so is what's before the first one of a whole line
- `(redraw-marked window lines)` function, [77](../../../clim/marking.lisp#L77): the part of it that they're in
- `(unmark)` function, [83](../../../clim/marking.lisp#L83)
- `(mark-to m x y)` function, [84](../../../clim/marking.lisp#L84): as the mouse moves
- `(draw-marked (w clim-stream-pane) m)` method, [89](../../../clim/marking.lisp#L89)
- `(forget-marked (w clim-stream-pane))` method, [99](../../../clim/marking.lisp#L99)
- `(note-sheet-degrafted (w clim-stream-pane))` :after method, exported, [100](../../../clim/marking.lisp#L100)
- `(text-there-p w x y)` function, [102](../../../clim/marking.lisp#L102)
- `*kept-back*` variable, [103](../../../clim/marking.lisp#L103): at first `nil`. a press that comes now, though it was kept back
- `(dispatch-event (w clim-stream-pane) (e pointer-button-press-event))` :around method, exported, [104](../../../clim/marking.lisp#L104)
- `(dispatch-event (w clim-stream-pane) (e pointer-motion-event))` :around method, exported, [112](../../../clim/marking.lisp#L112)
- `(dispatch-event (w clim-stream-pane) (e pointer-button-release-event))` :around method, exported, [121](../../../clim/marking.lisp#L121)
- `(copy-text m)` function, [126](../../../clim/marking.lisp#L126): Command-C. NIL: it's for who's typed to
