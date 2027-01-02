---
title: graphics/shaping.lisp
about: From a text's characters to a font's glyphs, where that isn't one for one: Arabic letters that join, marks that sit on letters, ligatures, and pairs that are moved closer together.
kind: reference
package: KERNEL
files: graphics/shaping.lisp
---

# graphics/shaping.lisp

Written by the system from the source; don't change it here.

From a text's characters to a font's glyphs, where that isn't one for one: Arabic letters that join, marks that sit on letters, ligatures, and pairs that are moved closer together. Written from the OpenType specification (GSUB, GPOS, GDEF, kern, and the common formats of layout tables). Ours.
It's in units of the font and knows nothing of sizes or screens. What a character is comes from UNICODE.

- `sign` structure, [6](../../../graphics/shaping.lisp#L6): with glyph, place, code, form, wide, x, y, whole, part, parts, on, lean

PLACE: which character of the text it's from. CODE: that character, or NIL for a glyph that was made. FORM: which form an Arabic letter has here. WIDE: how far the next one is. X, Y: how far off its own place it's drawn. WHOLE: which ligature it's of, or on, PART: which of its PARTS. ON: the sign that it sits on. LEAN: the sign whose height it follows

- `shapes` structure, [8](../../../graphics/shaping.lisp#L8): with classes, marks, sets, substitutions, positions, kern, plans. where a font has its tables: GDEF's three, then the others; NIL: it hasn't. PLANS: by script
- `plan` structure, [9](../../../graphics/shaping.lisp#L9): with stages, positions, kern. STAGES: lists of (lookup form . beginnings), one after another
- `(font-table v name)` function, [11](../../../graphics/shaping.lisp#L11)
- `(read-shapes v)` function, [12](../../../graphics/shaping.lisp#L12)

## What the tables are made of

- `(covered v at g)` function, [17](../../../graphics/shaping.lisp#L17): where G is in a coverage table, or NIL
- `(class-in v at g)` function, [22](../../../graphics/shaping.lisp#L22)
- `(glyph-kind v shapes g code)` function, [26](../../../graphics/shaping.lisp#L26): 1 a letter, 2 a ligature, 3 a mark, 4 a part; 0 unknown
- `(mark-p v shapes s)` function, [28](../../../graphics/shaping.lisp#L28)
- `(passed-p v shapes s flags set)` function, [29](../../../graphics/shaping.lisp#L29): whether a lookup takes no notice of it

## A text being shaped: a vector of signs that grows and shrinks

- `work` structure, [37](../../../graphics/shaping.lisp#L37): with bytes, shapes, signs, count, table, back, wholes, deep, choice. TABLE: GSUB's or GPOS's place. BACK: it runs from right to left
- `(at-sign w i)` function, [38](../../../graphics/shaping.lisp#L38)
- `(replace-signs w from to new)` function, [39](../../../graphics/shaping.lisp#L39): NEW: a list
- `(next-sign w i step flags set)` function, [44](../../../graphics/shaping.lisp#L44): the next one that isn't passed over, or NIL
- `(may-begin-p begins g)` function, [47](../../../graphics/shaping.lisp#L47)
- `(beginnings v at extension)` function, [48](../../../graphics/shaping.lisp#L48): which glyphs a lookup may begin with, as 2048 octets: some others look the same, and are asked in vain. Most lookups have nothing for most texts, and this is how that's seen at once
- `(run-stage w stage)` function, [56](../../../graphics/shaping.lisp#L56): STAGE: ((lookup form . beginnings) ...)
- `(run-lookup w number form begins)` function, [58](../../../graphics/shaping.lisp#L58): from one end of the text to the other
- `(lookup-type v at extension)` function, [64](../../../graphics/shaping.lisp#L64)
- `(apply-lookup w at i flags set)` function, [65](../../../graphics/shaping.lisp#L65): at one place; where to go on, or NIL if nothing in it fits

## GSUB

- `(put-one w sub i)` function, [75](../../../graphics/shaping.lisp#L75)
- `(put-several w sub i)` function, [78](../../../graphics/shaping.lisp#L78)
- `(put-first w sub i)` function, [82](../../../graphics/shaping.lisp#L82): of several to choose from
- `(put-ligature w sub i flags set)` function, [84](../../../graphics/shaping.lisp#L84)
- `(put-from-end w sub i flags set)` function, [99](../../../graphics/shaping.lisp#L99)

## Lookups that depend on what's around, for both tables: other lookups are done at places of what's found

- `(in-context w sub i flags set chained)` function, [107](../../../graphics/shaping.lisp#L107)
- `(do-within w places records n)` function, [132](../../../graphics/shaping.lisp#L132)

## GPOS

- `(add-value v at format s)` function, [149](../../../graphics/shaping.lisp#L149): how long it was
- `(value-size format)` function, [151](../../../graphics/shaping.lisp#L151)
- `(place-one w sub i)` function, [152](../../../graphics/shaping.lisp#L152)
- `(place-pair w sub i flags set)` function, [154](../../../graphics/shaping.lisp#L154)
- `(anchor v at)` function, [162](../../../graphics/shaping.lisp#L162)
- `(put-on v s base mark-anchor base-anchor)` function, [163](../../../graphics/shaping.lisp#L163): S's anchor comes to lie on BASE's
- `(mark-and-class v sub c)` function, [165](../../../graphics/shaping.lisp#L165): its anchor, and its class
- `(letter-before w i)` function, [166](../../../graphics/shaping.lisp#L166)
- `(place-on-letter w sub i)` function, [167](../../../graphics/shaping.lisp#L167)
- `(place-on-ligature w sub i)` function, [170](../../../graphics/shaping.lisp#L170)
- `(place-on-mark w sub i flags set)` function, [176](../../../graphics/shaping.lisp#L176)
- `(place-joined w sub i flags set)` function, [180](../../../graphics/shaping.lisp#L180): letters whose ends meet, also when they're of different heights
- `(kern-pairs w at)` function, [190](../../../graphics/shaping.lisp#L190): the older table, for fonts that have no pairs in GPOS

## Which lookups, for a script

- `(tag-is v at name)` function, [201](../../../graphics/shaping.lisp#L201)
- `(lookups-of v shapes table tags names &optional language)` function, [202](../../../graphics/shaping.lisp#L202): for the first of the scripts TAGS that TABLE has: ((lookup form . beginnings) ...) for the features NAMES, each a name or (name . form), in the table's order. LANGUAGE: a tag of four letters, if the script has ways of its own for it
- `*script-tags*` parameter, [210](../../../graphics/shaping.lisp#L210)
- `(joins-p script)` function, [211](../../../graphics/shaping.lisp#L211)
- `(as-asked names features)` function, [212](../../../graphics/shaping.lisp#L212): a stage's features without those that are switched off
- `(plan-for v shapes script close &optional features language)` function, [214](../../../graphics/shaping.lisp#L214): two threads at once make it twice, and no harm's done
- `(joining-beside text at step)` function, [226](../../../graphics/shaping.lisp#L226): T if the letter beside the place AT joins this way: the text may be shaped in parts, as when some of a word is bold
- `(give-forms w &optional joined-before joined-after)` function, [228](../../../graphics/shaping.lisp#L228): Arabic letters: which of their neighbors each one joins. Marks are looked through. JOINED-: one outside of the text would join it there
- `(hidden-p code)` function, [237](../../../graphics/shaping.lisp#L237)

Before the font is asked: a letter with its marks becomes one glyph if the font has it, or the marks come in the order that fonts expect of them. For Arabic the doubling mark is first (Unicode Technical Report 53); in Hebrew the dots that belong to the letter itself come before its vowels

- `(mark-order code)` function, [239](../../../graphics/shaping.lisp#L239)
- `(signs-of face text start end back)` function, [240](../../../graphics/shaping.lisp#L240): the signs to begin with, the last one first
- `(face-shapes-of face)` function, [257](../../../graphics/shaping.lisp#L257)
- `(font-has-p face script tag)` function, [258](../../../graphics/shaping.lisp#L258)
- `(shape-text face text &key (start 0) (end (length text)) (script :latin) back (close t) features language)` function, [260](../../../graphics/shaping.lisp#L260)
