---
title: tools/editor/editor.lisp
about: The editor: a text's window, a line that says what's in it, and one below where things are said and asked.
kind: reference
package: EDITOR
files: tools/editor/editor.lisp
---

# tools/editor/editor.lisp

Written by the system from the source; don't change it here.

The editor: a text's window, a line that says what's in it, and one below where things are said and asked. It has a process of its own, that reads keys and does what they mean

- `line-pane` class, [5](../../../../tools/editor/editor.lisp#L5): of `clim::clim-stream-pane`. as high as one line
- `(compose-space (s line-pane))` method, exported, [6](../../../../tools/editor/editor.lisp#L6)
- `(editor)` application frame, [7](../../../../tools/editor/editor.lisp#L7): FIRST: a command to be done as it starts
- `(initialize-instance (f editor) &key &allow-other-keys)` :after method, standard, [12](../../../../tools/editor/editor.lisp#L12)
- `*typein*` variable, [15](../../../../tools/editor/editor.lisp#L15): at first `nil`
- `*status*` variable, [15](../../../../tools/editor/editor.lisp#L15): at first `nil`
- `*said*` variable, [15](../../../../tools/editor/editor.lisp#L15): at first `nil`
- `*state*` variable, [15](../../../../tools/editor/editor.lisp#L15): at first `nil`
- `*typed*` variable, [15](../../../../tools/editor/editor.lisp#L15): at first `0`
- `*shifted*` variable, [15](../../../../tools/editor/editor.lisp#L15): at first `nil`

## Saying and asking

- `(say text &rest arguments)` function, [18](../../../../tools/editor/editor.lisp#L18)
- `(ask type prompt &rest options)` function, [21](../../../../tools/editor/editor.lisp#L21)
- `(show-status)` function, [25](../../../../tools/editor/editor.lisp#L25)
- `(show-all)` function, [31](../../../../tools/editor/editor.lisp#L31)
- `(next-gesture)` function, [32](../../../../tools/editor/editor.lisp#L32)

## Which command

- `(gesture-key g)` function, [35](../../../../tools/editor/editor.lisp#L35)
- `(commands-for typed)` function, [36](../../../../tools/editor/editor.lisp#L36)
- `(digit-of g u)` function, [37](../../../../tools/editor/editor.lisp#L37)
- `(without-shift g)` function, [38](../../../../tools/editor/editor.lisp#L38)
- `(typed-text typed)` function, [39](../../../../tools/editor/editor.lisp#L39)
- `(read-key g)` function, [40](../../../../tools/editor/editor.lisp#L40): the command that's typed, beginning with G; or a character, or a button's event; NIL, it's none. And how it's called
- `(do-command c)` function, [51](../../../../tools/editor/editor.lisp#L51): as if its key had been typed
- `command-by-name` key command, [58](../../../../tools/editor/editor.lisp#L58): `((#\x :meta) (#\P :super :shift))`: A command by its name: Tab completes it, Control-? shows them

## The mouse

- `*pressed*` variable, [61](../../../../tools/editor/editor.lisp#L61): at first `nil`. (time place), for the second of two
- `(pressed e)` function, [62](../../../../tools/editor/editor.lisp#L62)
- `(drag-from p)` function, [70](../../../../tools/editor/editor.lisp#L70)
- `(mark-form-at p)` function, [75](../../../../tools/editor/editor.lisp#L75): the one that begins or ends there, or is around
- `(token-start b p)` function, [78](../../../../tools/editor/editor.lisp#L78)
- `(mark-word-at p)` function, [79](../../../../tools/editor/editor.lisp#L79)
- `(text-menu p)` function, [80](../../../../tools/editor/editor.lisp#L80)

## Itself

- `(editor-top-level f)` function, [87](../../../../tools/editor/editor.lisp#L87)

## From elsewhere

- `(edit-in-window command)` function, [105](../../../../tools/editor/editor.lisp#L105): in the editor there is, or a new one: if this process is an editor's own, stopped in the debugger, that one can't
- `(com-edit-file (file 'pathname :prompt "file" :gesture (:edit :documentation "Edit this file")))` command, [110](../../../../tools/editor/editor.lisp#L110)
- `(com-edit-definition (name 'string :prompt "of"))` command, [111](../../../../tools/editor/editor.lisp#L111)
- `(edit-function call)` function, [112](../../../../tools/editor/editor.lisp#L112): of the debugger's
- `(name-to-find name)` function, [114](../../../../tools/editor/editor.lisp#L114): of a function's name the symbol that's defined, or NIL
- `(edit-symbol name)` function, [116](../../../../tools/editor/editor.lisp#L116)
- `(defined-name x)` function, [117](../../../../tools/editor/editor.lisp#L117): the symbol to look for: of a symbol, a function or a class
- `(com-edit-object (object 'clim::expression :gesture (:edit :documentation "Edit its definition" :tester ((object) (defined-name object)))))` command, [118](../../../../tools/editor/editor.lisp#L118)
- `(edit-part clim::part com-edit-object clim::inspector :gesture :edit :tester ((object) (and (kernel:part-there object) (defined-name (kernel:part-value object)))) :documentation "Edit its definition" :pointer-documentation "Edit its definition" :echo nil)` command, [120](../../../../tools/editor/editor.lisp#L120)
- `(a-file-p x)` function, [121](../../../../tools/editor/editor.lisp#L121)
- `(edit-file-in-part clim::part com-edit-file clim::inspector :gesture :select :priority 1 :tester ((object) (and (clim::before-typing-p) (kernel:part-there object) (a-file-p (kernel:part-value object)))) :documentation "Edit this file" :pointer-documentation ...` command, [122](../../../../tools/editor/editor.lisp#L122)
- `(edit-described-file clim::described com-edit-file clim::system-commands :gesture :select :priority 2 :tester ((object) (and (clim::before-typing-p) (a-file-p object))) :documentation "Edit this file" :pointer-documentation "Edit this file" :echo nil)` command, [123](../../../../tools/editor/editor.lisp#L123)
- `(com-edit-function)` command, [124](../../../../tools/editor/editor.lisp#L124)
- `(com-edit-call (call 'clim::call :gesture (:edit :documentation "Edit its definition")))` command, [125](../../../../tools/editor/editor.lisp#L125)
- `(open-at-line file line)` function, [126](../../../../tools/editor/editor.lisp#L126)
- `(edit-new-text name text)` function, [127](../../../../tools/editor/editor.lisp#L127)
- `(would-lose (f editor))` method, [128](../../../../tools/editor/editor.lisp#L128)
