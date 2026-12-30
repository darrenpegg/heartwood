---
title: tools/editor/text.lisp
about: The editor's texts.
kind: reference
package: EDITOR
files: tools/editor/text.lisp
---

# tools/editor/text.lisp

Written by the system from the source; don't change it here.

The editor's texts. Its commands and keys are those people know from the editors of the EMACS family, as its published manuals tell of them; the code is ours, from nothing else.
A text is a vector of lines, each a string that's never changed, only replaced. A place in it is (line . index), both from 0; it's never changed either. A mark is a place that moves along as the text changes.
All changes go through CHANGE, which also notes what it takes to undo them

- `text` structure, [8](../../../../tools/editor/text.lisp#L8): with name, lines, count, file, date, package, lisp, undo, redo, saved, open, marks, states, known, locked, tick. STATES: how each line begins, KNOWN for so many. LOCKED: why it can't be changed. TICK: goes up with each change
- `(print-text x s d)` function, [12](../../../../tools/editor/text.lisp#L12)
- `mark` structure, [13](../../../../tools/editor/text.lisp#L13): with line, index
- `(editor-refusal simple-error)` condition, [14](../../../../tools/editor/text.lisp#L14): said to the user, nothing being broken
- `(refuse string &rest arguments)` function, [15](../../../../tools/editor/text.lisp#L15)

## Places

- `(line x n)` function, [18](../../../../tools/editor/text.lisp#L18)
- `(line-size x n)` function, [18](../../../../tools/editor/text.lisp#L18)
- `(place line index)` function, [19](../../../../tools/editor/text.lisp#L19)
- `(before-p a b)` function, [20](../../../../tools/editor/text.lisp#L20)
- `(at-or-before-p a b)` function, [21](../../../../tools/editor/text.lisp#L21)
- `(in-order a b)` function, [22](../../../../tools/editor/text.lisp#L22)
- `(text-start x)` function, [23](../../../../tools/editor/text.lisp#L23)
- `(text-end x)` function, [23](../../../../tools/editor/text.lisp#L23)
- `(within x p)` function, [24](../../../../tools/editor/text.lisp#L24): the nearest there is
- `(char-at x p)` function, [25](../../../../tools/editor/text.lisp#L25): NIL: at the end
- `(next-place x p)` function, [26](../../../../tools/editor/text.lisp#L26)
- `(last-place x p)` function, [27](../../../../tools/editor/text.lisp#L27)
- `(char-before x p)` function, [28](../../../../tools/editor/text.lisp#L28)
- `(moved x p n)` function, [29](../../../../tools/editor/text.lisp#L29): so many characters on, or back
- `(new-mark x p)` function, [34](../../../../tools/editor/text.lisp#L34)
- `(drop-mark x m)` function, [34](../../../../tools/editor/text.lisp#L34)
- `(mark-place m)` function, [35](../../../../tools/editor/text.lisp#L35)
- `(set-mark m p)` function, [35](../../../../tools/editor/text.lisp#L35)

## Strings and lines

- `(split-lines string)` function, [38](../../../../tools/editor/text.lisp#L38)
- `(part-of x from to)` function, [40](../../../../tools/editor/text.lisp#L40): as a string
- `(whole-text x)` function, [49](../../../../tools/editor/text.lisp#L49)
- `(joined a a-end b b-start)` function, [50](../../../../tools/editor/text.lisp#L50)

## The one way to change it

- `(put-lines x first last new)` function, [53](../../../../tools/editor/text.lisp#L53): the lines from FIRST up to LAST are now those of the list NEW
- `(move-marks x from to end)` function, [60](../../../../tools/editor/text.lisp#L60): what was between FROM and TO ends at END now. A mark there goes to where it began; one after it stays with what it was at
- `(put-instead x from to new)` function, [64](../../../../tools/editor/text.lisp#L64): gives where NEW ends
- `(change x from to new)` function, [70](../../../../tools/editor/text.lisp#L70): instead of what's between FROM and TO, in that order, the string NEW: gives where that ends
- `(insert x p string)` function, [75](../../../../tools/editor/text.lisp#L75)
- `(remove-part x from to)` function, [75](../../../../tools/editor/text.lisp#L75)
- `(changed-p x)` function, [76](../../../../tools/editor/text.lisp#L76)
- `(note-saved x)` function, [76](../../../../tools/editor/text.lisp#L76)
- `(end-group x)` function, [77](../../../../tools/editor/text.lisp#L77): what's changed next is undone by itself
- `(step-back x group)` function, [78](../../../../tools/editor/text.lisp#L78): undoes a group; gives what would do it again, and where the last was
- `(undo x)` function, [80](../../../../tools/editor/text.lisp#L80): gives where that was; NIL, there's nothing to undo
- `(redo x)` function, [83](../../../../tools/editor/text.lisp#L83): the same list as it was, so that what was saved is known again

## Finding

- `(find-in x string from &key back end fold)` function, [87](../../../../tools/editor/text.lisp#L87): the next place it begins at, from FROM on, or before it; FOLD: capitals or not is the same. END: no further than that
- `(string-ends string p)` function, [97](../../../../tools/editor/text.lisp#L97): where it does, if it begins at P
