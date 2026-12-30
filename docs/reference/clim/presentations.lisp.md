---
title: clim/presentations.lisp
about: Presentations: output that knows what it stands for, so that it can be pointed at when that's asked for.
kind: reference
package: CLIM
files: clim/presentations.lisp
---

# clim/presentations.lisp

Written by the system from the source; don't change it here.

Presentations: output that knows what it stands for, so that it can be pointed at when that's asked for. Sections 23.2, 23.4, 23.5 and 23.7 of the CLIM 2 specification, from which this was written

- `(presentation output-record)` protocol class, exported, [5](../../../clim/presentations.lisp#L5)
- `standard-presentation` class, exported, [6](../../../clim/presentations.lisp#L6): of `presentation standard-sequence-output-record`; with object, type, view, single-box, modifier
- `(print-object (p standard-presentation) s)` method, standard, [8](../../../clim/presentations.lisp#L8)
- `*null-presentation*` variable, exported, [10](../../../clim/presentations.lisp#L10)

## Output that's a presentation

- `*inferiors-too*` variable, [13](../../../clim/presentations.lisp#L13): at first `t`. is what's in this one sensitive as well?
- `(invoke-with-output-as-presentation stream continuation object type &key modifier single-box allow-sensitive-inferiors record-type)` generic function, [14](../../../clim/presentations.lisp#L14)
- `(with-output-as-presentation (stream object type &rest options &key modifier single-box allow-sensitive-inferiors record-type) &body body)` macro, exported, [21](../../../clim/presentations.lisp#L21)
- `(present object &optional (type (presentation-type-of object)) &rest options &key (stream *standard-output*) (for-context-type nil) &allow-other-keys)` function, exported, [23](../../../clim/presentations.lisp#L23)
- `(stream-present stream object type &key view modifier acceptably for-context-type single-box allow-sensitive-inferiors sensitive record-type)` generic function, exported, [25](../../../clim/presentations.lisp#L25)
- `(present-to-string object &optional (type (presentation-type-of object)) &key (view +textual-view+) acceptably (for-context-type type) string index)` function, exported, [29](../../../clim/presentations.lisp#L29)

## Where the pointer is: which presentations are there, the innermost first

- `(on-output-p record x y)` function, [34](../../../clim/presentations.lisp#L34): is something drawn there? By the rectangles of what's in it
- `(pointed-at-p p x y)` function, [36](../../../clim/presentations.lisp#L36)
- `(presentation-refined-position-test type record x y)` default presentation method, exported, [37](../../../clim/presentations.lisp#L37)
- `(presentations-at window x y)` generic function, [38](../../../clim/presentations.lisp#L38)
- `(presentation-at window x y type)` function, [40](../../../clim/presentations.lisp#L40)
- `highlight-presentation` presentation method, exported, [41](../../../clim/presentations.lisp#L41)
- `(highlight-presentation type record stream state)` default presentation method, exported, [42](../../../clim/presentations.lisp#L42)
- `(redraw-highlight (s window-stream))` method, [45](../../../clim/presentations.lisp#L45)
- `(light-presentation window presentation state)` generic function, [46](../../../clim/presentations.lisp#L46)
- `(unhighlight-highlighted-presentation stream &optional prefer-pointer-window)` function, exported, [47](../../../clim/presentations.lisp#L47)
- `(set-highlighted-presentation stream presentation &optional prefer-pointer-window)` function, exported, [48](../../../clim/presentations.lisp#L48)

## Command tables, as far as translators need them: more in commands.lisp

- `(command-table)` protocol class, exported, [54](../../../clim/presentations.lisp#L54)
- `standard-command-table` class, exported, [55](../../../clim/presentations.lisp#L55): of `command-table`; with name, inherit-from, translators, commands, menu, keystrokes. TRANSLATORS: the oldest first. The rest: see commands.lisp
- `(print-object (c standard-command-table) s)` method, standard, [56](../../../clim/presentations.lisp#L56)
- `(command-table-error error)` condition, exported, [57](../../../clim/presentations.lisp#L57)
- `(command-table-not-found command-table-error)` condition, exported, [57](../../../clim/presentations.lisp#L57)
- `(command-table-already-exists command-table-error)` condition, exported, [57](../../../clim/presentations.lisp#L57)
- `*command-tables*` variable, [58](../../../clim/presentations.lisp#L58): at first `nil`. (name . table)
- `(find-command-table name &key (errorp t))` function, exported, [59](../../../clim/presentations.lisp#L59)
- `(make-command-table name &key inherit-from inherit-menu (errorp t))` function, exported, [60](../../../clim/presentations.lisp#L60)
- `(do-command-table-inheritance (command-table-var command-table) &body body)` macro, exported, [64](../../../clim/presentations.lisp#L64)
- `(tables-under table)` function, [65](../../../clim/presentations.lisp#L65): itself, and those it inherits from, each once
- `(application-frame)` protocol class, exported, [67](../../../clim/presentations.lisp#L67)
- `*application-frame*` variable, exported, [67](../../../clim/presentations.lisp#L67): at first `nil`
- `*pointer-documentation-output*` variable, exported, [67](../../../clim/presentations.lisp#L67): at first `nil`. more in frames.lisp
- `(frame-command-table frame)` generic function, exported, [68](../../../clim/presentations.lisp#L68)
- `(frame-top-level-sheet frame)` generic function, exported, [68](../../../clim/presentations.lisp#L68)

## Translators: from what's pointed at to what's asked for

- `translator` structure, [71](../../../clim/presentations.lisp#L71): with name, from-type, to-type, gesture, tester, definitive, documentation, pointer-documentation, menu, priority, function, action, table. ACTION: it does something, and what's asked for is still waited for
- `(add-translator table x)` function, [72](../../../clim/presentations.lisp#L72)
- `(translator-lambda-list l)` function, [76](../../../clim/presentations.lisp#L76)
- `(translator-part x)` function, [77](../../../clim/presentations.lisp#L77)
- `(translator-form name from-type to-type table lambda-list body action &key (gesture :select) (tester nil testerp) tester-definitive documentation (pointer-documentation documentation) (menu t) priority)` function, [78](../../../clim/presentations.lisp#L78)
- `(define-presentation-translator name (from-type to-type command-table &rest options) arglist &body body)` macro, exported, [80](../../../clim/presentations.lisp#L80)
- `(define-presentation-action name (from-type to-type command-table &rest options) arglist &body body)` macro, exported, [81](../../../clim/presentations.lisp#L81)
- `(without-parameters type)` function, [82](../../../clim/presentations.lisp#L82)
- `(goes-before-p a b)` function, [83](../../../clim/presentations.lisp#L83): translator A, whatever the order they're in
- `(in-order l key)` function, [87](../../../clim/presentations.lisp#L87)
- `*translators-found*` variable, [88](../../../clim/presentations.lisp#L88): at first `(make-hash-table :test 'equal)`
- `*translators-as-of*` variable, [88](../../../clim/presentations.lisp#L88): at first `nil`. of when TYPES-CHANGED was that
- `(find-presentation-translators from-type to-type command-table)` function, exported, [89](../../../clim/presentations.lisp#L89)
- `(gesture-fits-p x event modifier-state)` function, [98](../../../clim/presentations.lisp#L98)
- `(ask-translator function presentation context-type frame event window x y)` function, [99](../../../clim/presentations.lisp#L99)
- `(call-presentation-translator translator presentation context-type frame event window x y)` function, exported, [100](../../../clim/presentations.lisp#L100)
- `(test-presentation-translator translator presentation context-type frame window x y &key event (modifier-state 0) for-menu)` function, exported, [101](../../../clim/presentations.lisp#L101)
- `(same-place-p a b)` function, [105](../../../clim/presentations.lisp#L105)
- `(and-those-around p)` function, [106](../../../clim/presentations.lisp#L106): of just the same size: no one can point at one of them and not at the others
- `(modifiers-now window)` function, [107](../../../clim/presentations.lisp#L107)
- `(find-applicable-translators presentation input-context frame window x y &key event (modifier-state nil) for-menu fastp)` function, exported, [108](../../../clim/presentations.lisp#L108)
- `(presentation-matches-context-type presentation context-type frame window x y &key event (modifier-state 0))` function, exported, [114](../../../clim/presentations.lisp#L114)
- `(find-innermost-applicable-presentation input-context window x y &key (frame *application-frame*) modifier-state event)` function, exported, [115](../../../clim/presentations.lisp#L115)
- `(document-presentation-translator translator presentation context-type frame event window x y &key (stream *standard-output*) (documentation-type :normal))` function, exported, [117](../../../clim/presentations.lisp#L117)
- `(itself t nil global-command-table :tester ((object &key presentation context-type) (and (presentation-subtypep (without-parameters (presentation-type presentation)) (without-parameters context-type)) (or (null (type-parameters context-type)) ...` presentation translator, [119](../../../clim/presentations.lisp#L119): what's asked for, as it is

## Asking for something of a type

- `*input-context*` variable, exported, [123](../../../clim/presentations.lisp#L123): at first `nil`. (type tag) for each, the innermost first
- `*lit*` variable, [124](../../../clim/presentations.lisp#L124): at first `nil`. the outermost has a list here, of the window with a presentation highlighted
- `(invoke-with-input-context type override form cases)` function, [125](../../../clim/presentations.lisp#L125)
- `(with-input-context (type &key override) (&optional (object-var (gensym)) (type-var (gensym)) (event-var (gensym)) (options-var (gensym))) form &body pointer-cases)` macro, exported, [133](../../../clim/presentations.lisp#L133)
- `(throw-highlighted-presentation presentation input-context button-press-event)` function, exported, [135](../../../clim/presentations.lisp#L135)
- `(context-press stream event)` function, [142](../../../clim/presentations.lisp#L142)
- `(frame-input-context-button-press-handler frame stream button-press-event)` generic function, exported, [143](../../../clim/presentations.lisp#L143)
- `(document-what-is-lit stream presentation)` generic function, [143](../../../clim/presentations.lisp#L143): in frames.lisp
- `(press-in-context stream event)` function, [144](../../../clim/presentations.lisp#L144)
- `(pointer-window stream)` function, [145](../../../clim/presentations.lisp#L145): the one the pointer's in, if what's done in it comes here
- `(context-wait stream)` function, [146](../../../clim/presentations.lisp#L146)
- `(highlight-applicable-presentation frame stream input-context &optional (prefer-pointer-window t))` function, exported, [147](../../../clim/presentations.lisp#L147)
