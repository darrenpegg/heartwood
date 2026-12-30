---
title: apps/chat/tools.lisp
about: What a model may use: functions it asks for by name, with JSON's kinds of arguments, whose answer's a text.
kind: reference
package: CHAT
files: apps/chat/tools.lisp
---

# apps/chat/tools.lisp

Written by the system from the source; don't change it here.

What a model may use: functions it asks for by name, with JSON's kinds of arguments, whose answer's a text. (define-tool "name" "what it does" ((variable "its-name" "string" "what it is" \[:optional t]) ...) \[:asks t] body...). One that ASKS changes something or runs code: the user's shown it first, and says yes or no. Ours

- `tool` structure, [5](../../../../apps/chat/tools.lisp#L5): with name, about, parameters, asks, function
- `*tools*` variable, [5](../../../../apps/chat/tools.lisp#L5): at first `nil`. in the order they were defined
- `(define-tool name about parameters &body body)` macro, [6](../../../../apps/chat/tools.lisp#L6)
- `(add-tool x)` function, [9](../../../../apps/chat/tools.lisp#L9)
- `(argument l name type optional)` function, [10](../../../../apps/chat/tools.lisp#L10)
- `(tool-described x)` function, [15](../../../../apps/chat/tools.lisp#L15): as models are told of it
- `(tools-described)` function, [20](../../../../apps/chat/tools.lisp#L20)
- `*most-told*` parameter, [21](../../../../apps/chat/tools.lisp#L21): at first `12000`. letters of an answer: a model's memory isn't endless
- `(shortened s &optional (most *most-told*))` function, [22](../../../../apps/chat/tools.lisp#L22)

It's done in a process of its own, so that it can be stopped, and what goes wrong in it is told to the model

- `*chat*` variable, [25](../../../../apps/chat/tools.lisp#L25): at first `nil`. whose tool it is: the chat's frame
- `(use-tool x arguments stop)` function, [26](../../../../apps/chat/tools.lisp#L26): gives a text
- `(condition-text c)` function, [29](../../../../apps/chat/tools.lisp#L29)
- `(lisp-answer text)` function, [31](../../../../apps/chat/tools.lisp#L31): all its forms, one after another: what they print, and what the last gives
- `"evaluate_lisp"` tool, [37](../../../../apps/chat/tools.lisp#L37)
- `"read_file"` tool, [38](../../../../apps/chat/tools.lisp#L38)
- `"list_folder"` tool, [40](../../../../apps/chat/tools.lisp#L40)
- `"write_file"` tool, [41](../../../../apps/chat/tools.lisp#L41)
- `(brackets-of file)` function, [43](../../../../apps/chat/tools.lisp#L43): told at once, as that's soonest mended
- `"edit_file"` tool, [44](../../../../apps/chat/tools.lisp#L44)

An app of its own: START-APP makes one that already runs, CHECK-APP says what's missing (tools/apps.lisp). The chat asks once, before the first; within that app's folder the model needn't ask any more, and it isn't done until nothing's missing

- `"start_app"` tool, [50](../../../../apps/chat/tools.lisp#L50)
- `"check_app"` tool, [56](../../../../apps/chat/tools.lisp#L56)
- `"look_at_app"` tool, [59](../../../../apps/chat/tools.lisp#L59)
- `"run_program"` tool, [62](../../../../apps/chat/tools.lisp#L62)
- `"describe_symbol"` tool, [65](../../../../apps/chat/tools.lisp#L65)
- `"find_documentation"` tool, [67](../../../../apps/chat/tools.lisp#L67)
- `"read_documentation"` tool, [69](../../../../apps/chat/tools.lisp#L69)
- `"find_symbols"` tool, [71](../../../../apps/chat/tools.lisp#L71)
