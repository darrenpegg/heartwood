---
title: clim/dialogs.lisp
about: Dialogs: chapter 26 of the CLIM 2 specification, from which this was written, and the pane that holds one that's always there.
kind: reference
package: CLIM
files: clim/dialogs.lisp
---

# clim/dialogs.lisp

Written by the system from the source; don't change it here.

Dialogs: chapter 26 of the CLIM 2 specification, from which this was written, and the pane that holds one that's always there.
The body of a dialog is run to see what it asks for, without anything being asked: each ACCEPT in it is a field, that shows what it has. Then something's pointed at or typed, that field gets its new value, and the body's run again, so whatever depends on it follows. What it draws is recorded first and then shown at once in place of what was there.
A field is known from one run to the next by its query identifier, or else by its prompt

- `:next-field` gesture name, [7](../../../clim/dialogs.lisp#L7)
- `:previous-field` gesture name, [7](../../../clim/dialogs.lisp#L7)
- `:end-dialog` gesture name, [7](../../../clim/dialogs.lisp#L7)
- `:end-dialog` gesture name, [7](../../../clim/dialogs.lisp#L7)
- `:leave-dialog` gesture name, [7](../../../clim/dialogs.lisp#L7)
- `(dialog-part)` presentation type, [8](../../../clim/dialogs.lisp#L8): what can be pointed at in one: a list (kind dialog . more)
- `(presentation-typep object (type dialog-part))` presentation method, exported, [9](../../../clim/dialogs.lisp#L9)
- `query` class, [10](../../../clim/dialogs.lisp#L10): ; with id, type, object, of, default, defaultp, default-type, changed, record, note, gadget, view, history, run. OF: the type of OBJECT. CHANGED: it's what the user gave. NOTE: what was wrong with what was typed. RUN: the last one that asked for it
- `(accept-values)` application frame, exported, [12](../../../clim/dialogs.lisp#L12): QUERIES, in the order they were asked for. RECORD: all that's shown. ANSWER: the values of the body when it was last run
- `dialog-pane` class, [15](../../../clim/dialogs.lisp#L15): of `clim-stream-pane`
- `(own-size-p (d accept-values))` method, [16](../../../clim/dialogs.lisp#L16)
- `(dialog-stream-p (d accept-values) stream)` method, [17](../../../clim/dialogs.lisp#L17)
- `(query-with d id)` function, [18](../../../clim/dialogs.lisp#L18)

## The fields

- `(one-of-p type)` function, [21](../../../clim/dialogs.lisp#L21): are all there are to choose from few enough to show?
- `(type-test type)` function, [22](../../../clim/dialogs.lisp#L22)
- `(choices-of type)` function, [23](../../../clim/dialogs.lisp#L23): (name value) for each; and whether several may be chosen
- `(same-value-p type a b)` function, [26](../../../clim/dialogs.lisp#L26)
- `(chosen-p q value several)` function, [27](../../../clim/dialogs.lisp#L27)
- `(give q object of)` function, [28](../../../clim/dialogs.lisp#L28)
- `(toggled q value)` function, [29](../../../clim/dialogs.lisp#L29): in the order they're shown
- `(query-for d id type default defaultp default-type view history)` function, [30](../../../clim/dialogs.lisp#L30)
- `(accept-in-dialog (d accept-values) stream type &rest options &key view (default nil defaultp) (default-type type) (prompt t) (prompt-mode :normal) (query-identifier nil idp) history &allow-other-keys)` method, [37](../../../clim/dialogs.lisp#L37)
- `(show-field dialog query stream view)` generic function, [44](../../../clim/dialogs.lisp#L44)
- `(show-choice s part on name)` function, [45](../../../clim/dialogs.lisp#L45): the one that's chosen is bold
- `(dialog-width d)` function, [47](../../../clim/dialogs.lisp#L47)
- `(show-field d q s view)` method, [48](../../../clim/dialogs.lisp#L48): there has to be something to point at

## Fields that are gadgets

- `(limits-of type)` function, [64](../../../clim/dialogs.lisp#L64)
- `(tell-dialog d what)` function, [65](../../../clim/dialogs.lisp#L65): what a gadget's callback does: it's called while the dialog waits
- `(text-of q)` function, [66](../../../clim/dialogs.lisp#L66)
- `(make-field-gadget d q)` function, [67](../../../clim/dialogs.lisp#L67)
- `(gadget-shows q)` function, [76](../../../clim/dialogs.lisp#L76): what the field has now
- `(show-field d q s (view gadget-view))` method, [81](../../../clim/dialogs.lisp#L81)
- `(read-text-fields d)` function, [82](../../../clim/dialogs.lisp#L82): what was typed in them counts, Return or not. NIL if something can't be read
- `(read-text q text)` function, [86](../../../clim/dialogs.lisp#L86)

## Buttons that do something

- `(show-button d s id label part &rest options)` function, [89](../../../clim/dialogs.lisp#L89): the same gadget from one run to the next
- `(invoke-accept-values-command-button stream continuation view prompt &key documentation query-identifier cache-value cache-test resynchronize)` generic function, exported, [91](../../../clim/dialogs.lisp#L91)
- `(accept-values-command-button (&optional (stream t) &rest options &key documentation query-identifier cache-value cache-test resynchronize) prompt &body body)` macro, exported, [98](../../../clim/dialogs.lisp#L98)
- `(accept-values-resynchronize stream)` generic function, exported, [102](../../../clim/dialogs.lisp#L102)
- `*exit-boxes*` variable, [104](../../../clim/dialogs.lisp#L104)
- `(display-exit-boxes frame stream view)` generic function, exported, [105](../../../clim/dialogs.lisp#L105): a text that starts with a space follows the name of the key that does it

## What the buttons of the mouse do there

- `(part-help part s)` function, [117](../../../clim/dialogs.lisp#L117)
- `(take-dialog-part dialog-part dialog-part global-command-table :gesture :select :menu nil :tester-definitive t :tester ((object) (member (first object) '(:replace :browse :choose :toggle :exit :abort :do))) :pointer-documentation ((object &key stream) ...` presentation translator, [118](../../../clim/dialogs.lisp#L118)
- `(edit-dialog-part dialog-part dialog-part global-command-table :gesture :describe :menu nil :tester ((object) (eq (first object) :replace)) :tester-definitive t :pointer-documentation ((object &key stream) (part-help '(:edit) stream)))` presentation translator, [119](../../../clim/dialogs.lisp#L119)

## Running the body, and showing what it drew

- `(forget-dialog-record d)` function, [122](../../../clim/dialogs.lisp#L122)
- `(run-body d)` function, [123](../../../clim/dialogs.lisp#L123): its record, not shown yet
- `(show-dialog d &optional changed)` function, [134](../../../clim/dialogs.lisp#L134): run it as often as it wants, then what's new is shown in place of what was. CHANGED: it's run once more, so that it's told of the new value and then asks with that as its default. Else a program that puts back the old one wouldn't be noticed
- `(region-union-box box r)` function, [144](../../../clim/dialogs.lisp#L144)
- `(fit-dialog d)` function, [145](../../../clim/dialogs.lisp#L145): its window's as large as what's in it has been

## Waiting for what's done next

- `(fields-typed-to d)` function, [154](../../../clim/dialogs.lisp#L154)
- `(next-field d q by)` function, [155](../../../clim/dialogs.lisp#L155)
- `(next-part d)` function, [156](../../../clim/dialogs.lisp#L156): what was pointed at, or what a key asked for
- `(typed-into e)` function, [165](../../../clim/dialogs.lisp#L165)
- `(edit-field d q editp)` function, [166](../../../clim/dialogs.lisp#L166): its new value's typed, or pointed at, where the old one was. Returns what's to be done next, if that's known
- `(do-part d part)` function, [189](../../../clim/dialogs.lisp#L189): returns what's to be done next
- `(one-step d part)` function, [197](../../../clim/dialogs.lisp#L197)
- `(run-dialog d first)` function, [198](../../../clim/dialogs.lisp#L198)

## A dialog, in a window that's there or in one of its own

- `(invoke-accepting-values stream body &key own-window exit-boxes initially-select-query-identifier resynchronize-every-pass label x-position y-position frame-class)` generic function, [208](../../../clim/dialogs.lisp#L208)
- `(pass-on-keys from to)` function, [221](../../../clim/dialogs.lisp#L221): what was typed ahead, before it was gone, is for what's behind it
- `(settle-gadgets d)` function, [223](../../../clim/dialogs.lisp#L223): a dialog that's done with stays to be seen, but there's nothing more to do in it
- `(accepting-values (&optional (stream t) &rest options &key own-window exit-boxes initially-select-query-identifier resynchronize-every-pass label x-position y-position frame-class) &body body)` macro, exported, [225](../../../clim/dialogs.lisp#L225)

## One that's always there, in a pane of its own: what its display function accepts from it are its fields

- `accept-values-pane` class, [230](../../../clim/dialogs.lisp#L230): of `application-pane`; with dialog
- `(redisplay-frame-pane f (p accept-values-pane) &key force-p)` :around method, exported, [231](../../../clim/dialogs.lisp#L231)
- `(change-in-pane dialog-part command global-command-table :gesture :select :menu nil :tester ((object) (typep (dialog-window (second object)) 'accept-values-pane)) :tester-definitive t :pointer-documentation ((object &key stream) (part-help object stream)))` presentation action, [235](../../../clim/dialogs.lisp#L235)
- `(edit-in-pane dialog-part command global-command-table :gesture :describe :menu nil :tester ((object) (and (eq (first object) :replace) (typep (dialog-window (second object)) 'accept-values-pane))) :tester-definitive t :pointer-documentation ((object &key ...` presentation action, [236](../../../clim/dialogs.lisp#L236)
- `(change-in-pane part)` function, [237](../../../clim/dialogs.lisp#L237)
