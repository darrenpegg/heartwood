---
title: tools/editor/lisp.lisp
about: What the editor knows of Lisp: what's a comment or a string, which parenthesis belongs to which, where forms and definitions begin and end, how far a line is to be indented.
kind: reference
package: EDITOR
files: tools/editor/lisp.lisp
---

# tools/editor/lisp.lisp

Written by the system from the source; don't change it here.

What the editor knows of Lisp: what's a comment or a string, which parenthesis belongs to which, where forms and definitions begin and end, how far a line is to be indented. From the reader's rules in the standard (chapter 2)

## Each character's kind: 0 code, 1 a comment's, 2 a string's, 3 quoted by \\ or #\\, which are of it too. A line begins in code, 0; in a string, -1; or in so many comments of the #\| kind

- `(look-over string state kinds)` function, [6](../../../../tools/editor/lisp.lisp#L6): KINDS: what's to be filled, or NIL. Gives how the next line begins
- `(bar-after string i n)` function, [17](../../../../tools/editor/lisp.lisp#L17): where \|a symbol's name\| ends, if that's in this line
- `(state-at x n)` function, [18](../../../../tools/editor/lisp.lisp#L18): how line N begins
- `(line-kinds x n)` function, [23](../../../../tools/editor/lisp.lisp#L23)

## Parentheses. \*KINDS\*: the line looked at last, as those near each other are asked for one after another

- `(in-line (x p string kinds) &body body)` macro, [26](../../../../tools/editor/lisp.lisp#L26)
- `(code-char-at x p)` function, [27](../../../../tools/editor/lisp.lisp#L27)
- `(closing x p &optional limit)` function, [28](../../../../tools/editor/lisp.lisp#L28): where the one that closes the ( at P is; NIL: nowhere, or beyond the line LIMIT
- `(opening x p &optional (limit 0))` function, [32](../../../../tools/editor/lisp.lisp#L32): where the one that's closed at P is
- `(open-around x p &optional (limit 0))` function, [36](../../../../tools/editor/lisp.lisp#L36): the ( that P is within; NIL: none

## Forms

- `(blank-p c)` function, [42](../../../../tools/editor/lisp.lisp#L42)
- `(past-blanks x p)` function, [43](../../../../tools/editor/lisp.lisp#L43): and comments; NIL: there's nothing more
- `(forward-form x p)` function, [46](../../../../tools/editor/lisp.lisp#L46): where the one after P ends; NIL: there's none
- `(string-end x p)` function, [54](../../../../tools/editor/lisp.lisp#L54): of the one that begins there
- `(backward-form x p)` function, [57](../../../../tools/editor/lisp.lisp#L57): where the one before P begins
- `(begins-definition-p x n)` function, [61](../../../../tools/editor/lisp.lisp#L61): a parenthesis at the margin
- `(form-start-near x p)` function, [62](../../../../tools/editor/lisp.lisp#L62)
- `(form-around x p)` function, [63](../../../../tools/editor/lisp.lisp#L63): where the definition P is in begins and ends, or the one it's just after on its line; or the next, if it's between two
- `(opening-of-last x end)` function, [71](../../../../tools/editor/lisp.lisp#L71)

## What's written there

- `(token-at x p)` function, [74](../../../../tools/editor/lisp.lisp#L74): the name P is in, or just after
- `(part-text x from to)` function, [77](../../../../tools/editor/lisp.lisp#L77)
- `(defined-by x p)` function, [78](../../../../tools/editor/lisp.lisp#L78): the name the definition that begins at P gives something, as it's written; NIL, it's none
- `(package-at x p)` function, [82](../../../../tools/editor/lisp.lisp#L82): as the last IN-PACKAGE before it says; NIL: none does, or there's no such package

## How far in a line is to be

- `*bodies*` variable, [87](../../../../tools/editor/lisp.lisp#L87): what comes before a body; that is two in
- `(body-after name)` function, [88](../../../../tools/editor/lisp.lisp#L88): how many forms come before its body; NIL: it has none
- `(column-of string index)` function, [91](../../../../tools/editor/lisp.lisp#L91): where it's shown, tabs being every eight
- `(index-at string column)` function, [93](../../../../tools/editor/lisp.lisp#L93): the character that's there, or the end
- `(indentation-of x n)` function, [95](../../../../tools/editor/lisp.lisp#L95): in columns; NIL: it's in a string or a comment, and stays as it is
- `(quoted-p x open)` function, [104](../../../../tools/editor/lisp.lisp#L104): it's data, not a call
- `(indent-line x n)` function, [105](../../../../tools/editor/lisp.lisp#L105): gives how many characters more it has now
