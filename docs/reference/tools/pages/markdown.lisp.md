---
title: tools/pages/markdown.lisp
about: Markdown in windows: what a model writes, as it comes, and pages that are all there.
kind: reference
package: PAGES
files: tools/pages/markdown.lisp
---

# tools/pages/markdown.lisp

Written by the system from the source; don't change it here.

Markdown in windows: what a model writes, as it comes, and pages that are all there. Words whole, lines broken between them, headings, bold and leaning words, lists, quotes, tables, links, and programs with what may be done with one below it. From CommonMark's description of the language, spec.commonmark.org, as far as it's needed; tables are GitHub's. Ours

- `code` structure, exported, [8](../../../../tools/pages/markdown.lisp#L8): with language, text
- `(print-code c s d)` function, [8](../../../../tools/pages/markdown.lisp#L8)
- `link` structure, exported, [9](../../../../tools/pages/markdown.lisp#L9): with target, text, from. TARGET as it's written; FROM: the page it's on
- `+in+` constant, exported, [10](../../../../tools/pages/markdown.lisp#L10): at first `14`. how far from the edge it's written
- `pen` structure, exported, [11](../../../../tools/pages/markdown.lisp#L11): with window, style, ink, joins, offers, known, page, left, right, measured, gap, word, bold, leaning, plain, start, line, fence, code, heading, indent, open, rows, quote, fresh, places, item. how what's said is written, in one go
- `(pen-style-now p)` function, exported, [15](../../../../tools/pages/markdown.lisp#L15)
- `(width-of p text style)` function, [18](../../../../tools/pages/markdown.lisp#L18)
- `(at-x p)` function, [19](../../../../tools/pages/markdown.lisp#L19)
- `(edge-of p)` function, [20](../../../../tools/pages/markdown.lisp#L20)
- `(write-styled p text style)` function, exported, [21](../../../../tools/pages/markdown.lisp#L21)
- `(to-column p x)` function, exported, [22](../../../../tools/pages/markdown.lisp#L22)
- `(new-line p)` function, [23](../../../../tools/pages/markdown.lisp#L23)
- `(put-word p)` function, exported, [24](../../../../tools/pages/markdown.lisp#L24): what's together goes on one line, if it can
- `*not-first*` parameter, [29](../../../../tools/pages/markdown.lisp#L29): what a line doesn't begin with in Chinese and Japanese: ends of sentences and brackets, small letters
- `*not-last*` parameter, [30](../../../../tools/pages/markdown.lisp#L30): nor end with: brackets that open
- `(may-break-p a b)` function, [31](../../../../tools/pages/markdown.lisp#L31): there are no blanks between words there: a line may end between any two letters
- `(put-letter p c)` function, exported, [32](../../../../tools/pages/markdown.lisp#L32)
- `(put-blank p)` function, exported, [35](../../../../tools/pages/markdown.lisp#L35)
- `(space p &optional (n 8))` function, standard, [36](../../../../tools/pages/markdown.lisp#L36)

## Links: as many words together as go on a line are one thing to point at

- `(words-of s)` function, [39](../../../../tools/pages/markdown.lisp#L39)
- `(put-link p text target)` function, [40](../../../../tools/pages/markdown.lisp#L40)
- `(link-at s i)` function, [53](../../../../tools/pages/markdown.lisp#L53): \[text](target) at I: the text, the target, and where it ends. Brackets within the text have to match

## A line's beginning says what it is; until that's certain it's kept. WHOLE: the line's all there

- `(digits-end s)` function, [60](../../../../tools/pages/markdown.lisp#L60)
- `(made-of s letters)` function, [61](../../../../tools/pages/markdown.lisp#L61)
- `(begins s x)` function, [62](../../../../tools/pages/markdown.lisp#L62)
- `(line-kind r whole joins)` function, [63](../../../../tools/pages/markdown.lisp#L63): NIL: it can't be said yet
- `(decide-line p s whole)` function, [68](../../../../tools/pages/markdown.lisp#L68): gives what's to be written of it, or NIL: wait; :DONE: that was it
- `(close-paragraph p)` function, [84](../../../../tools/pages/markdown.lisp#L84)
- `(end-quote p)` function, [85](../../../../tools/pages/markdown.lisp#L85)
- `(rule s left)` function, [86](../../../../tools/pages/markdown.lisp#L86)
- `(anchor-of text)` function, [87](../../../../tools/pages/markdown.lisp#L87): as GitHub names a heading's place
- `(heading-parts text)` function, [88](../../../../tools/pages/markdown.lisp#L88): what's shown, and its place's name: what it was in English, if it's translated and so ends with {#name}
- `(note-named p name)` function, [90](../../../../tools/pages/markdown.lisp#L90)
- `(first-name text)` function, [91](../../../../tools/pages/markdown.lisp#L91): what a call, as it's written, calls
- `(put-inline p text whole)` function, [92](../../../../tools/pages/markdown.lisp#L92): gives what's to be looked at again with what follows
- `(end-line p)` function, [115](../../../../tools/pages/markdown.lisp#L115)
- `(begin-line s)` function, exported, [118](../../../../tools/pages/markdown.lisp#L118): where only the edge's been gone to, nothing's written
- `(new-line-after p)` function, exported, [119](../../../../tools/pages/markdown.lisp#L119)

## Tables: as wide as they need to be, or as there's room, lines broken in the widest columns

- `(row-cells row)` function, [122](../../../../tools/pages/markdown.lisp#L122)
- `(separating-p cells)` function, [124](../../../../tools/pages/markdown.lisp#L124)
- `(cell-pen p bold &rest more)` function, [125](../../../../tools/pages/markdown.lisp#L125)
- `(fitting widths room)` function, [126](../../../../tools/pages/markdown.lisp#L126): less for the widest, till they fit
- `(draw-table p)` function, [128](../../../../tools/pages/markdown.lisp#L128)

## Programs

- `*code-style*` parameter, exported, [142](../../../../tools/pages/markdown.lisp#L142): at first `(make-text-style :fix :roman :normal)`
- `(code-line p s)` function, exported, [143](../../../../tools/pages/markdown.lisp#L143)
- `(code)` presentation type, exported, [144](../../../../tools/pages/markdown.lisp#L144)
- `(code-part)` presentation type, exported, [144](../../../../tools/pages/markdown.lisp#L144): (what . code)
- `(link)` presentation type, exported, [145](../../../../tools/pages/markdown.lisp#L145)
- `(presentation-typep x (type link))` presentation method, exported, [145](../../../../tools/pages/markdown.lisp#L145)
- `(present x (type link) s (view t) &key)` presentation method, exported, [145](../../../../tools/pages/markdown.lisp#L145)
- `(presentation-typep x (type code))` presentation method, exported, [146](../../../../tools/pages/markdown.lisp#L146)
- `(presentation-typep x (type code-part))` presentation method, exported, [146](../../../../tools/pages/markdown.lisp#L146)
- `(present c (type code) s (view t) &key)` presentation method, exported, [147](../../../../tools/pages/markdown.lisp#L147)
- `(present x (type code-part) s (view t) &key)` presentation method, exported, [148](../../../../tools/pages/markdown.lisp#L148)
- `(lisp-p c)` function, exported, [149](../../../../tools/pages/markdown.lisp#L149)
- `(usual-offers c)` function, [150](../../../../tools/pages/markdown.lisp#L150)
- `(end-code p)` function, [151](../../../../tools/pages/markdown.lisp#L151)

## All of it

- `(put-markdown p text &optional whole)` function, exported, [157](../../../../tools/pages/markdown.lisp#L157): WHOLE: that was the last of it
