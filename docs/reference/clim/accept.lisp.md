---
title: clim/accept.lisp
about: Asking for an object of a type, typed or pointed at: ACCEPT, sections 23.5 and 24.4 to 24.5 of the CLIM 2 specification, from which this was written, and how each standard type is read
kind: reference
package: CLIM
files: clim/accept.lisp
---

# clim/accept.lisp

Written by the system from the source; don't change it here.

Asking for an object of a type, typed or pointed at: ACCEPT, sections 23.5 and 24.4 to 24.5 of the CLIM 2 specification, from which this was written, and how each standard type is read

## What was given before

- `(presentation-type-history type)` default presentation method, exported, [6](../../../clim/accept.lisp#L6): a symbol that has it, as HISTORY: (object type) for each, the last first
- `(history-of type)` function, [7](../../../clim/accept.lisp#L7)
- `*history-length*` variable, [8](../../../clim/accept.lisp#L8): at first `50`
- `(remember-in-history object type into)` function, [9](../../../clim/accept.lisp#L9)

## Asking

- `*dialog*` variable, [12](../../../clim/accept.lisp#L12): at first `nil`. the dialog whose body's being run: ACCEPT on its window makes a field of it. See dialogs.lisp
- `(dialog-stream-p dialog stream)` generic function, [13](../../../clim/accept.lisp#L13)
- `(accept-in-dialog dialog stream type &key &allow-other-keys)` generic function, [13](../../../clim/accept.lisp#L13)
- `*top*` variable, [14](../../../clim/accept.lisp#L14): at first `nil`. the input editing stream that the outermost ACCEPT-1 has just made
- `(first-part type)` function, [15](../../../clim/accept.lisp#L15)
- `(coming e type view)` function, [16](../../../clim/accept.lisp#L16): the next gesture, not taken. A part of what's asked for may be pointed at too: then it's as if it had been typed
- `*accept-help*` variable, [20](../../../clim/accept.lisp#L20): at first `nil`. (kind mode text), the innermost first
- `(with-accept-help options &body body)` macro, exported, [21](../../../clim/accept.lisp#L21)
- `(prompt-text type prompt prompt-mode display-default default default-type nested)` function, [23](../../../clim/accept.lisp#L23)
- `(without-article text)` function, [30](../../../clim/accept.lisp#L30)
- `(prompt-for-accept stream type view &rest accept-args &key &allow-other-keys)` generic function, exported, [31](../../../clim/accept.lisp#L31)
- `(prompt-for-accept-1 stream type &key (default nil default-given) (default-type type) (prompt t) (display-default (and prompt t)) (prompt-mode :normal) &allow-other-keys)` function, exported, [32](../../../clim/accept.lisp#L32)
- `(accept type &rest options &key (stream *query-io*) (view nil viewp) (default nil defaultp) (default-type nil default-type-p) provide-default (history type) &allow-other-keys)` function, exported, [37](../../../clim/accept.lisp#L37)
- `(stream-accept stream type &key view default default-type provide-default insert-default replace-input history prompt prompt-mode display-default query-identifier activation-gestures additional-activation-gestures delimiter-gestures ...` generic function, exported, [43](../../../clim/accept.lisp#L43): a terminal: a line at a time
- `(accept-1 stream type &rest options &key (view (stream-default-view stream)) (default nil defaultp) (default-type type) provide-default insert-default (replace-input t) (history type) prompt prompt-mode display-default query-identifier (activation-gestures ...` function, exported, [48](../../../clim/accept.lisp#L48): SKIP-SPACES, ours: those before it don't count
- `(presentation-default-preprocessor default type &key (default-type type))` default presentation method, exported, [67](../../../clim/accept.lisp#L67)
- `(accept-from-string type string &key (view +textual-view+) (default nil defaultp) (default-type type) (start 0) end (activation-gestures nil) (delimiter-gestures nil) &allow-other-keys)` function, exported, [68](../../../clim/accept.lisp#L68)
- `(accept-present-default type stream view default default-supplied-p present-p query-identifier)` default presentation method, exported, [72](../../../clim/accept.lisp#L72)

## Help

- `(help-texts kind e action)` function, [75](../../../clim/accept.lisp#L75)
- `(write-help e type action)` function, [76](../../../clim/accept.lisp#L76)

## A word at a time

- `(read-token stream &key (input-wait-handler *input-wait-handler*) (pointer-button-press-handler *pointer-button-press-handler*) click-only)` function, exported, [79](../../../clim/accept.lisp#L79)
- `(help-if-asked-now e g)` function, [89](../../../clim/accept.lisp#L89)
- `(write-token token stream &key acceptably)` function, exported, [90](../../../clim/accept.lisp#L90)

## Completing what's been typed: a part at a time, where PARTIAL delimiters part it

- `(parts-of string delimiters)` function, [93](../../../clim/accept.lisp#L93): each with the delimiter after it, or NIL
- `(fits-parts-p typed name)` function, [95](../../../clim/accept.lisp#L95)
- `(common-start strings)` function, [96](../../../clim/accept.lisp#L96)
- `(completed-parts typed names limited)` function, [97](../../../clim/accept.lisp#L97): as far as all NAMES, in parts, are the same
- `(complete-from-generator string function delimiters &key (action :complete) (predicate #'(lambda (o) (declare (ignore o)) t)))` function, exported, [105](../../../clim/accept.lisp#L105)
- `(complete-from-possibilities string completions delimiters &key (action :complete) (predicate #'(lambda (o) (declare (ignore o)) t)) (name-key #'first) (value-key #'second))` function, exported, [113](../../../clim/accept.lisp#L113)
- `(complete-input stream function &key partial-completers allow-any-input possibility-printer (help-displays-possibilities t) whole-ends)` function, exported, [115](../../../clim/accept.lisp#L115): WHOLE-ENDS, ours: a partial completer ends it, when it's one of them and can't be another
- `(completing-from-suggestions (&optional (stream t) &rest options &key partial-completers allow-any-input possibility-printer) &body body)` macro, exported, [138](../../../clim/accept.lisp#L138)
- `*suggest*` variable, [141](../../../clim/accept.lisp#L141): at first `nil`
- `(suggest completion object)` function, exported, [141](../../../clim/accept.lisp#L141)

## How each type is read

- `(accept type stream view &key)` default presentation method, exported, [144](../../../clim/accept.lisp#L144)
- `(define-token-readers &rest l)` macro, [145](../../../clim/accept.lisp#L145)
- `(trimmed token)` function, [146](../../../clim/accept.lisp#L146)
- `(number-from token base)` function, [147](../../../clim/accept.lisp#L147): or NIL
- `(number-in token base type)` function, [148](../../../clim/accept.lisp#L148)
- `(number real (token) (number-in token base type))` token readers, standard, [149](../../../clim/accept.lisp#L149)
- `(accept (type float) stream view &key)` presentation method, exported, [153](../../../clim/accept.lisp#L153)
- `(accept (type complex) stream view &key)` presentation method, exported, [154](../../../clim/accept.lisp#L154)
- `(one-object text)` function, [155](../../../clim/accept.lisp#L155)
- `(choose stream names objects)` function, [156](../../../clim/accept.lisp#L156)
- `(accept (type null) stream view &key)` presentation method, exported, [157](../../../clim/accept.lisp#L157)
- `(accept (type boolean) stream view &key)` presentation method, exported, [157](../../../clim/accept.lisp#L157)
- `(read-choice stream sequence value-key name-key partial-completers)` function, [158](../../../clim/accept.lisp#L158)
- `(accept (type completion) stream view &key)` presentation method, exported, [159](../../../clim/accept.lisp#L159)
- `(separated stream separator echo-space n read)` function, [160](../../../clim/accept.lisp#L160): what READ gives for each, with its number, until there's no separator
- `(nothing-typed-p stream type view)` function, [166](../../../clim/accept.lisp#L166)
- `(accept (type subset-completion) stream view &key)` presentation method, exported, [167](../../../clim/accept.lisp#L167)
- `(accept (type sequence) stream view &key)` presentation method, exported, [168](../../../clim/accept.lisp#L168)
- `(accept (type sequence-enumerated) stream view &key)` presentation method, exported, [169](../../../clim/accept.lisp#L169)
- `(choices-in type)` function, [170](../../../clim/accept.lisp#L170)
- `(accept (type or) stream view &key)` presentation method, exported, [171](../../../clim/accept.lisp#L171): what can be completed first, then each in its turn
- `(accept (type and) stream view &key)` presentation method, exported, [176](../../../clim/accept.lisp#L176)
- `(read-lisp stream)` function, [177](../../../clim/accept.lisp#L177): until it's whole and something ends it. A line that ends before that is only another line
- `(slot-value-or stream name)` function, [185](../../../clim/accept.lisp#L185)
- `(accept (type expression) stream view &key)` presentation method, exported, [186](../../../clim/accept.lisp#L186)
