---
title: system/listener.lisp
about: The Lisp Listener: commands and Lisp forms are typed to it, or pointed at, and what comes of them is shown.
kind: reference
package: CLIM
files: system/listener.lisp
---

# system/listener.lisp

Written by the system from the source; don't change it here.

The Lisp Listener: commands and Lisp forms are typed to it, or pointed at, and what comes of them is shown. A word is a command's name; anything else, or what follows a comma, is Lisp

## The commands every activity may have

- `system-commands` command, [6](../../../system/listener.lisp#L6)
- `(values-shown values)` function, [7](../../../system/listener.lisp#L7)
- `(com-show-herald)` command, [8](../../../system/listener.lisp#L8)
- `(com-clear-output)` command, [9](../../../system/listener.lisp#L9)
- `(com-help)` command, [10](../../../system/listener.lisp#L10)
- `(command-by-its-name command-name com-of-name system-commands :gesture :select :pointer-documentation ((object &key stream) (format stream "~A" (command-line-name-for-command object (frame-command-table *application-frame*) :errorp :create))))` command, [15](../../../system/listener.lisp#L15)
- `(com-of-name (name 'command-name))` command, [16](../../../system/listener.lisp#L16)
- `(com-show-processes)` command, [17](../../../system/listener.lisp#L17)
- `(show-processes s)` function, [18](../../../system/listener.lisp#L18)
- `(process)` presentation type, [22](../../../system/listener.lisp#L22)
- `(presentation-typep p (type process))` presentation method, exported, [22](../../../system/listener.lisp#L22)
- `(present p (type process) s (view t) &key)` presentation method, exported, [22](../../../system/listener.lisp#L22)
- `(com-stop-process (process 'process :gesture (nil :documentation "Stop this process")))` command, [23](../../../system/listener.lisp#L23)
- `(com-load-file (file '((pathname) :kinds (("Lisp" "lisp" "lsp" "cl"))) :prompt "file"))` command, [24](../../../system/listener.lisp#L24)
- `(com-show-file (file 'pathname :prompt "file" :gesture (:select :documentation "Show this file")))` command, [25](../../../system/listener.lisp#L25)
- `(current-folder)` function, [27](../../../system/listener.lisp#L27): Set Folder says which
- `(folder-from-here s)` function, [28](../../../system/listener.lisp#L28)
- `(com-show-directory (folder 'folder :prompt "folder" :default "."))` command, [29](../../../system/listener.lisp#L29)
- `(com-set-package (name 'string :prompt "package"))` command, [32](../../../system/listener.lisp#L32)
- `(com-select-activity (name (member-alist ,(mapcar #'(lambda (a) (list (second a) (third a))) *activities*)) :prompt "activity"))` command, [33](../../../system/listener.lisp#L33)
- `(com-quit-heartwood)` command, [34](../../../system/listener.lisp#L34)
- `(com-describe (object 'expression :gesture (:describe :documentation "Describe this")))` command, [35](../../../system/listener.lisp#L35)
- `*evaluate*` variable, [36](../../../system/listener.lisp#L36): at first `'eval`. how a command does that with a form: in the debugger, with a call's variables
- `(com-describe-value (form 'form :prompt "what a form gives"))` command, [37](../../../system/listener.lisp#L37)
- `(typed-object form)` function, [38](../../../system/listener.lisp#L38): a symbol without a value is meant itself
- `(in-role (stream role) &body body)` macro, [39](../../../system/listener.lisp#L39): what's written in BODY has that ink, if STREAM's a window's
- `(invoke-in-role stream role f)` function, [40](../../../system/listener.lisp#L40)
- `(refuse text &rest arguments)` function, [41](../../../system/listener.lisp#L41): what a command says that can't do anything: nothing's broken, so no debugger

## What's loaded, as objects to look into

- `component` structure, [44](../../../system/listener.lisp#L44): with name, version, packages, sources. SOURCES: files, and folders with a / at the end, among Heartwood's own
- `registered-application` structure, [45](../../../system/listener.lisp#L45): with about, letter, frame-class, windows. WINDOWS: its frames, when it was asked
- `(print-component c s d)` function, [46](../../../system/listener.lisp#L46)
- `(component-text c)` function, [47](../../../system/listener.lisp#L47)
- `(components)` function, [48](../../../system/listener.lisp#L48)
- `*files-under*` variable, [49](../../../system/listener.lisp#L49): at first `nil`. a function of such a list of files and folders: the files, as pathnames, if they're there. The editor sets it
- `*application-sources*` variable, [50](../../../system/listener.lisp#L50): at first `nil`. a function that gives, for each app that's in a folder, its frame class and its files; tools/apps.lisp sets it
- `(registered-applications)` function, [51](../../../system/listener.lisp#L51)
- `(component)` presentation type, [54](../../../system/listener.lisp#L54)
- `(registered-application)` presentation type, [54](../../../system/listener.lisp#L54)
- `(present c (type component) s (view t) &key)` presentation method, exported, [55](../../../system/listener.lisp#L55)
- `(present c (type registered-application) s (view t) &key)` presentation method, exported, [55](../../../system/listener.lisp#L55)
- `(look-into-component component com-inspect system-commands :gesture :select :priority 1 :tester ((object) (progn object (before-typing-p))) :documentation "Inspect this" :pointer-documentation "Inspect this" :echo nil)` command, [56](../../../system/listener.lisp#L56)
- `(open-registered registered-application com-select-activity system-commands :gesture :select :priority 1 :tester ((object) (progn object (before-typing-p))) :documentation "Open this application" :pointer-documentation "Open this application" :echo nil)` command, [57](../../../system/listener.lisp#L57)
- `(instance-parts (c component) from count)` method, [59](../../../system/listener.lisp#L59): each package by itself, and what they export

## What DESCRIBE writes: each value is there to be pointed at, and in a list each thing in it

- `(described)` presentation type, [64](../../../system/listener.lisp#L64)
- `(look-into-described described com-inspect system-commands :gesture :select :priority 1 :tester ((object) (progn object (before-typing-p))) :tester-definitive t :documentation "Inspect this" :pointer-documentation "Inspect this" :echo nil)` command, [65](../../../system/listener.lisp#L65)
- `(write-described x s text)` function, [66](../../../system/listener.lisp#L66)

## How it introduces itself

- `*section*` variable, [77](../../../system/listener.lisp#L77): at first `nil`. the picture, and how large
- `(section-of radius)` function, [78](../../../system/listener.lisp#L78)
- `(show-herald stream)` function, [79](../../../system/listener.lisp#L79)

## Itself

- `(listener)` application frame, [100](../../../system/listener.lisp#L100)
- `*listeners*` variable, [101](../../../system/listener.lisp#L101): at first `0`
- `(initialize-instance (f listener) &key &allow-other-keys)` :after method, standard, [101](../../../system/listener.lisp#L101)
- `(listener-top-level f)` function, [103](../../../system/listener.lisp#L103)
- `(lisp-top-level f greet &key (before nil) (keys nil) (evaluate #'(lambda (x) (setq - x) (eval x))))` function, [104](../../../system/listener.lisp#L104): commands and forms, by turns, in the window of F that's typed to. BEFORE: what's done before each is read. KEYS: gestures that are commands
- `(read-or-key s type prompt keys)` function, [117](../../../system/listener.lisp#L117): what's ACCEPTed, and its type; or, if nothing's been typed yet and one of the gestures KEYS is, its event and :KEY
