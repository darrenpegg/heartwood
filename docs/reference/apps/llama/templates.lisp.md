---
title: apps/llama/templates.lisp
about: How a model wants a conversation written down: its file says, in Jinja, a small language for templates.
kind: reference
package: LLAMA
files: apps/llama/templates.lisp
---

# apps/llama/templates.lisp

Written by the system from the source; don't change it here.

How a model wants a conversation written down: its file says, in Jinja, a small language for templates. Written from its description (jinja.palletsprojects.com, "Template Designer Documentation"). What templates of chats use of it is here; anything else is an error, never passed over.
A template's made into functions once, then called for each text

## Values: texts, numbers; true, false, none and what isn't there are T, NIL, :NULL and :UNDEFINED; a list's a vector; and a dictionary (:DICT (name . value) ...), in the order it was made in. As system/json.lisp has them, but for :UNDEFINED

- `(dict &rest l)` function, exported, [7](../../../../apps/llama/templates.lisp#L7)
- `(dict-p x)` function, [8](../../../../apps/llama/templates.lisp#L8)
- `(dict-entry d k)` function, [9](../../../../apps/llama/templates.lisp#L9)
- `(part x name)` function, [10](../../../../apps/llama/templates.lisp#L10): x.name, x\["name"], x\[1]
- `(truth x)` function, [14](../../../../apps/llama/templates.lisp#L14)
- `(alike-p a b)` function, [15](../../../../apps/llama/templates.lisp#L15)
- `(plain-json x)` function, [16](../../../../apps/llama/templates.lisp#L16): names are texts, and what isn't there is null, as Python has it
- `(json-of x &optional indent)` function, [18](../../../../apps/llama/templates.lisp#L18): blanks after commas and colons, which is what models have seen
- `(number-text x)` function, [19](../../../../apps/llama/templates.lisp#L19)
- `(text-from x)` function, [20](../../../../apps/llama/templates.lisp#L20)
- `(python-text x)` function, [21](../../../../apps/llama/templates.lisp#L21): what's within a list, or a dictionary

## The template in pieces: (:text string), (:show words) for {{ }}, (:do words) for {% %}. As these templates expect, a line that only holds a {% %} leaves nothing of itself

- `(blank-p c)` function, [26](../../../../apps/llama/templates.lisp#L26)
- `(pieces s)` function, [27](../../../../apps/llama/templates.lisp#L27)
- `(words-of s i n close)` function, [44](../../../../apps/llama/templates.lisp#L44): up to CLOSE: (:name x), (:is value), or a sign, as a text. Gives where it ends, and whether with a -

## Expressions, as functions of where names are looked up: a list of frames, (nil (name . value) ...), the innermost first

- `*words*` variable, [63](../../../../apps/llama/templates.lisp#L63): what's left of a { }
- `(next-is x)` function, [64](../../../../apps/llama/templates.lisp#L64)
- `(skip x)` function, [65](../../../../apps/llama/templates.lisp#L65)
- `(must x)` function, [66](../../../../apps/llama/templates.lisp#L66)
- `(a-name)` function, [67](../../../../apps/llama/templates.lisp#L67)
- `(find-name env name)` function, [68](../../../../apps/llama/templates.lisp#L68)
- `(set-name env name v)` function, [69](../../../../apps/llama/templates.lisp#L69)
- `(fn &body body)` macro, [70](../../../../apps/llama/templates.lisp#L70)
- `(of f)` macro, [70](../../../../apps/llama/templates.lisp#L70)
- `(expression)` function, [71](../../../../apps/llama/templates.lisp#L71): a if b else c
- `(either)` function, [73](../../../../apps/llama/templates.lisp#L73)
- `(both)` function, [74](../../../../apps/llama/templates.lisp#L74)
- `(negated)` function, [75](../../../../apps/llama/templates.lisp#L75)
- `(within-p x l)` function, [76](../../../../apps/llama/templates.lisp#L76)
- `(less-p a b)` function, [77](../../../../apps/llama/templates.lisp#L77)
- `(compared)` function, [78](../../../../apps/llama/templates.lisp#L78)
- `(added a b)` function, [84](../../../../apps/llama/templates.lisp#L84)
- `(sum)` function, [85](../../../../apps/llama/templates.lisp#L85)
- `(joined)` function, [86](../../../../apps/llama/templates.lisp#L86)
- `(product)` function, [87](../../../../apps/llama/templates.lisp#L87)
- `(signed)` function, [89](../../../../apps/llama/templates.lisp#L89)
- `(listed close)` function, [90](../../../../apps/llama/templates.lisp#L90)
- `(primary)` function, [91](../../../../apps/llama/templates.lisp#L91)
- `(arguments)` function, [99](../../../../apps/llama/templates.lisp#L99): after the bracket: functions for those by place, and (name . function) for the others
- `(with-arguments (l named) &body body)` macro, [102](../../../../apps/llama/templates.lisp#L102)
- `(call f l named)` function, [103](../../../../apps/llama/templates.lisp#L103)
- `(after a)` function, [104](../../../../apps/llama/templates.lisp#L104): what's written behind a value: .name \[..] (..)
- `(slice x from to by)` function, [117](../../../../apps/llama/templates.lisp#L117)
- `(trimmed s &key (chars nil) (left t) (right t))` function, [120](../../../../apps/llama/templates.lisp#L120)
- `(split-text s by &optional (most nil))` function, [122](../../../../apps/llama/templates.lisp#L122)
- `(replaced s old new)` function, [125](../../../../apps/llama/templates.lisp#L125)
- `(dict-pairs d)` function, [126](../../../../apps/llama/templates.lisp#L126)
- `(starts-p s x)` function, [127](../../../../apps/llama/templates.lisp#L127)
- `(ends-p s x)` function, [128](../../../../apps/llama/templates.lisp#L128)
- `(ask o name l)` function, [129](../../../../apps/llama/templates.lisp#L129): o.name(...)
- `(capital s)` function, [137](../../../../apps/llama/templates.lisp#L137)
- `(filtered a)` function, [138](../../../../apps/llama/templates.lisp#L138)
- `(is-it name v other)` function, [145](../../../../apps/llama/templates.lisp#L145)
- `(elements v)` function, [150](../../../../apps/llama/templates.lisp#L150)
- `(filter name v l named)` function, [151](../../../../apps/llama/templates.lisp#L151)
- `(test-name s)` function, [163](../../../../apps/llama/templates.lisp#L163)

## What's between the expressions. Functions that write to \*TO\*

- `*to*` variable, [166](../../../../apps/llama/templates.lisp#L166)
- `*pieces*` variable, [166](../../../../apps/llama/templates.lisp#L166)
- `(block-until &rest ends)` function, [167](../../../../apps/llama/templates.lisp#L167): the pieces up to {% one of ENDS %}, which stays: together, one function
- `(ended)` function, [176](../../../../apps/llama/templates.lisp#L176)
- `(in-tag &body body)` macro, [177](../../../../apps/llama/templates.lisp#L177)
- `(targets v names env)` function, [178](../../../../apps/llama/templates.lisp#L178)
- `(name-list)` function, [179](../../../../apps/llama/templates.lisp#L179)
- `(statement name)` function, [180](../../../../apps/llama/templates.lisp#L180)
- `(one-of)` function, [201](../../../../apps/llama/templates.lisp#L201): if ... elif ... else ... endif
- `(date-text form)` function, [205](../../../../apps/llama/templates.lisp#L205): as strftime: the parts templates use
- `*template-functions*` parameter, [213](../../../../apps/llama/templates.lisp#L213)
- `(make-template text)` function, [216](../../../../apps/llama/templates.lisp#L216): a function of ((name . value) ...)
