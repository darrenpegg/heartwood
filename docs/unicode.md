---
title: Texts of all languages
about: What Unicode knows of a character, where a line may break, what a reader sees as one character, normal forms, and domains with letters of any language.
kind: part
order: 60
package: UNICODE
files: formats/text/unicode.lisp, formats/text/tables.lisp, formats/text/normal.lisp, formats/text/breaks.lisp, formats/text/domains.lisp, formats/text/make-tables.lisp
tests: tests/text.sh
needs: lisp.md
see: languages.md
---

# Texts of all languages

The package `UNICODE` has Unicode 18's tables and the rules that go with them. It's plain Common Lisp and uses nothing else of the system.

## Where a line may break

```lisp
(unicode:line-breaks "ab cd")          ; => #(0 0 0 1 0 2)
```

One number for each place, from before the first character to after the last: 0, not here; 1, it may; 2, it must. English breaks after spaces and hyphens, Japanese and Chinese nearly everywhere but not before a `。`, numbers and prices stay whole. Two more arguments say which part of the text is asked about. Thai, Lao and Khmer need a dictionary to break between words, which isn't here: they're kept whole.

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

Putting text that runs from right to left in order (the bidirectional algorithm), breaks between words, the forms that also make ½ into 1/2 (NFKC), and sorting. Common Lisp's own `char-upcase` and `alpha-char-p` don't use these tables yet.

## A new version of Unicode

`formats/text/make-tables.lisp` makes `tables.lisp` from Unicode's own files; it says at its top which. The data is under the [Unicode License](https://www.unicode.org/license.txt), which is beside it in `UNICODE-LICENSE`.
