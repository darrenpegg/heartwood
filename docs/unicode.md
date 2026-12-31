---
title: Texts of all languages
about: What Unicode knows of a character, where lines and words break, texts that run from right to left, sorting, normal forms, letters that join, and domains with letters of any language.
kind: part
order: 60
package: UNICODE
files: formats/text/unicode.lisp, formats/text/tables.lisp, formats/text/normal.lisp, formats/text/breaks.lisp, formats/text/words.lisp, formats/text/dictionary.lisp, formats/text/order.lisp, formats/text/cases.lisp, formats/text/sorting.lisp, formats/text/domains.lisp, formats/text/make-tables.lisp, graphics/shaping.lisp
tests: tests/text.sh, tests/shaping.sh
needs: lisp.md
see: languages.md
---

# Texts of all languages

The package `UNICODE` has Unicode 18's tables and the rules that go with them. It's plain Common Lisp and uses nothing else of the system. Lisp's own `char-upcase`, `alpha-char-p` and the like use the same tables.

## Where a line may break

```lisp
(unicode:line-breaks "ab cd")          ; => #(0 0 0 1 0 2)
```

One number for each place, from before the first character to after the last: 0, not here; 1, it may; 2, it must. English breaks after spaces and hyphens, Japanese and Chinese nearly everywhere but not before a `。`, numbers and prices stay whole. Two more arguments say which part of the text is asked about. Thai, Lao and Khmer need a dictionary to break between words, which isn't here: they're kept whole.

Thai, Lao, Khmer and Burmese have no spaces between words: there the lists in `assets/words` tell where one ends.

## Words

```lisp
(multiple-value-list (unicode:word-at "Hello, you" 8)) ; => (7 10)
```

`word-breaks` gives a bit for each place, 1 where a word, or what's between two, begins or ends; `sentence-breaks` the same of sentences.

## Both ways

Arabic and Hebrew run from right to left, and numbers and English words within them from left to right. A text is kept in the order it's read; `text-levels` says how each character runs, an odd level from right to left, and `visual-runs` in what order the parts of a line are seen. `mirrored` gives what's drawn for a bracket there.

```lisp
(unicode:text-levels (map 'string #'code-char '(97 32 #x5D0 #x5D1))) ; => #(0 0 1 1)
```

## In a reader's order

```lisp
(unicode:sort-texts (list "zebra" "ärlig" "apple"))                 ; => ("apple" "ärlig" "zebra")
(unicode:sort-texts (list "zebra" "ärlig" "apple") :language "sv")  ; => ("apple" "zebra" "ärlig")
```

`:key` gives the text of things that aren't texts. `compare-texts` gives -1, 0 or 1; `sort-key` what to keep if the same text is compared often. Some 25 languages have an order of their own here; Chinese characters come by their codes, not by sound or strokes.

## What a reader sees as one character

A letter with its marks, a flag or a family is one character to a reader, and several to Lisp. A cursor should go over it at once, and nothing should be cut inside it.

```lisp
(let ((n 0)) (unicode:do-characters (from to (coerce (list #\e (code-char #x301) #\x) 'string) n) (incf n))) ; => 2
```

`(next-character TEXT I)` gives where the one that begins at I ends.

## The same text, written differently

é may be one code, or an e and an accent. `composed` gives the shorter form (NFC), which is what to compare and to keep; `decomposed` the longer one (NFD).

```lisp
(length (unicode:composed (coerce (list #\e (code-char #x301)) 'string))) ; => 1
```

`alike` also makes ½ into 1/2 and wide letters into narrow ones, and `same-text-p` compares without minding capitals.

## Letters that join

`kernel::shape-text` gives a word's glyphs in a font, by the font's own tables: Arabic letters take the shape that fits beside their neighbours, marks go where the letter wants them, `fi` may be one, and pairs such as AV move together. The web browser draws all its text so.

## Domains

```lisp
(unicode:domain-to-ascii "Bücher.example")             ; => "xn--bcher-kva.example"
(unicode:domain-to-letters "xn--bcher-kva.example")    ; => "bücher.example"
```

`domain-to-ascii` gives NIL if the name isn't allowed. A name that's shown to a user may have letters that only look like others: be careful with it wherever they decide whom to trust.

## One character

Each takes a character's code: `category` (`:LU` is a capital letter), `combining`, `line-kind`, `width` (in East Asian text), `cluster-kind`, `joining` (Arabic), `direction` and `domain-status`.

```lisp
(unicode:category (char-code #\A))     ; => :LU
(unicode:direction #x5D0)              ; => :R
```

## What isn't there

The scripts of India, Khmer and Burmese: their signs change places when they're drawn, `shape-text` doesn't do that yet, and there are no fonts for them here. CLIM's own windows, the editor's among them, draw one character after another from left to right: nothing's joined or turned round there.

## A new version of Unicode

`formats/text/make-tables.lisp` makes `tables.lisp` from Unicode's own files; it says at its top which. The data is under the [Unicode License](https://www.unicode.org/license.txt), which is beside it in `UNICODE-LICENSE`.
