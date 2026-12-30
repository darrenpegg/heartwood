---
title: tools/pages/translated.lisp
about: Pages in the language that's been chosen.
kind: reference
package: PAGES
files: tools/pages/translated.lisp
---

# tools/pages/translated.lisp

Written by the system from the source; don't change it here.

Pages in the language that's been chosen. A page is taken apart into passages: headings, paragraphs, items, cells of tables; programs stay as they are. Those that aren't known yet are translated while the page is being read, from where it's being read on, and stay English until then. Ours.
What's been translated is kept for each page, languages/FRENCH.pages/NAME beside the settings, a line for each passage, (English translation): so it's done once, a passage that's changed in the English page is the only one that's done again, and it can be corrected by hand. The same folder beside the world would hold those that come with the system, and goes second

- `(another-language-p)` function, [9](../../../../tools/pages/translated.lisp#L9)
- `(known-now)` function, [10](../../../../tools/pages/translated.lisp#L10)
- `(passage-files language name)` function, [11](../../../../tools/pages/translated.lisp#L11): the user's last
- `(with-passages known l names)` function, [12](../../../../tools/pages/translated.lisp#L12)
- `(know-page name)` function, [13](../../../../tools/pages/translated.lisp#L13): reads what's been kept of it
- `(passage-now text)` function, [18](../../../../tools/pages/translated.lisp#L18)

## Is it a translation? Programs' names, and where links lead, have to be what they were

- `(marks-of s)` function, [21](../../../../tools/pages/translated.lisp#L21): what's within \`...\`, where links lead, and the text without them
- `(words-in-p s)` function, [30](../../../../tools/pages/translated.lisp#L30): is there anything to translate?
- `(passage-fits-p text new)` function, [31](../../../../tools/pages/translated.lisp#L31)
- `(times-of x s)` function, [35](../../../../tools/pages/translated.lisp#L35)

## A page's passages

- `(walk-page p function)` function, [38](../../../../tools/pages/translated.lisp#L38): gives the page's text, with what FUNCTION gives for each passage. It's called with the passage and the place it's at, the nearest heading's or name's
- `(with-bars s)` function, [60](../../../../tools/pages/translated.lisp#L60): a bar within a cell isn't its end, except in a program, where it stays
- `(definition-line r said)` function, [62](../../../../tools/pages/translated.lisp#L62): - \`name\`, what it is, \[line](...): what's said of it
- `(kinds-now s)` function, [66](../../../../tools/pages/translated.lisp#L66): function, exported
- `(title-now p)` function, [67](../../../../tools/pages/translated.lisp#L67)
- `(about-now p)` function, [68](../../../../tools/pages/translated.lisp#L68)
- `(text-now p)` function, [69](../../../../tools/pages/translated.lisp#L69)
- `(passages-of p)` function, [70](../../../../tools/pages/translated.lisp#L70): (text . place)
- `(kept-p p)` function, [71](../../../../tools/pages/translated.lisp#L71)

## Having them translated

- `(want-page p place)` function, [74](../../../../tools/pages/translated.lisp#L74): what's missing, from PLACE on first, then what's before it. Gives how many are known, and how many there are
- `(passages-came language l)` function, [80](../../../../tools/pages/translated.lisp#L80): (text translation): keeps those that fit, and gives them
- `(keep-passages language name l)` function, [89](../../../../tools/pages/translated.lisp#L89)
- `(passage-known-p text)` function, [94](../../../../tools/pages/translated.lisp#L94)
