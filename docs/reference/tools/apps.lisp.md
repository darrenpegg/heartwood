---
title: tools/apps.lisp
about: Apps: programs that aren't in the world, each a folder in apps/ with an app.lisp that says what it is.
kind: reference
package: APPS
files: tools/apps.lisp
---

# tools/apps.lisp

Written by the system from the source; don't change it here.

Apps: programs that aren't in the world, each a folder in apps/ with an app.lisp that says what it is. START-APP makes one that runs, with all its parts; CHECK-APP says what it hasn't got yet, or what's wrong with it; and all there are are loaded as Heartwood starts, and are activities like any other. docs/apps.md. Ours

- `(put-together &rest l)` function, [6](../../../tools/apps.lisp#L6)
- `(sources)` function, [7](../../../tools/apps.lisp#L7): their folder, or NIL. Nobody's asked

An app's name is its folder's: contacts. It's looked for in Heartwood's apps/ and then in the user's roots; where there's one of that name before it, it's called with its root, mobile/contacts

- `(base-folders)` function, [9](../../../tools/apps.lisp#L9): ((name . folder) ...)
- `(current-root)` function, [10](../../../tools/apps.lisp#L10): the folder that new apps go to: as the settings say, or else the user's first root, or Heartwood's own
- `(app-in base name)` function, [12](../../../tools/apps.lisp#L12)
- `(is-in-p base name)` function, [13](../../../tools/apps.lisp#L13)
- `(with-its-root name)` function, [14](../../../tools/apps.lisp#L14): mobile/contacts: the root's folder, and contacts; or NIL
- `(folder-of name)` function, [16](../../../tools/apps.lisp#L16): of one there is, or where it would be made
- `(short-name name)` function, [18](../../../tools/apps.lisp#L18)
- `(there-p file)` function, [19](../../../tools/apps.lisp#L19)
- `(good-name-p name)` function, [20](../../../tools/apps.lisp#L20)
- `(name-from text)` function, [21](../../../tools/apps.lisp#L21): "Mandelbrot Set" is mandelbrot-set
- `(app-place file)` function, exported, [24](../../../tools/apps.lisp#L24): a file's name as a tool gives it: apps/NAME/FILE is in that app's folder, whichever root has it; docs/ is in the sources
- `(within-app-p file name)` function, [32](../../../tools/apps.lisp#L32): is it one of that app's own files?

## What an app says of itself

- `(define-app title &key version letter about package frame files)` macro, exported, [36](../../../tools/apps.lisp#L36): the first form of app.lisp. FILES: their names, in the order they're loaded. PACKAGE, FRAME: where its window's defined, and as what. LETTER: the one it would like, after F1. Loading app.lisp, as by hand, loads them all
- `(load-from-folder title folder)` function, [38](../../../tools/apps.lisp#L38)
- `(about-app name)` function, [39](../../../tools/apps.lisp#L39): (:title ... :version ...), only read: nothing's run by looking at it
- `(fact about key)` function, [45](../../../tools/apps.lisp#L45): as a text, but the files, a list of them
- `(files-of name about)` function, [47](../../../tools/apps.lisp#L47)
- `(class-of-app about)` function, [48](../../../tools/apps.lisp#L48)
- `(apps-of base)` function, [49](../../../tools/apps.lisp#L49): the names of the folders
- `(called short root)` function, [51](../../../tools/apps.lisp#L51)
- `(apps-there)` function, exported, [52](../../../tools/apps.lisp#L52): names
- `(free-letter wanted title class)` function, [53](../../../tools/apps.lisp#L53): for Select: the one it wants, or another of its name's, or any; NIL if all are taken
- `(make-activity about)` function, [56](../../../tools/apps.lisp#L56): gives its letter
- `(letter-now name)` function, [58](../../../tools/apps.lisp#L58)

## Loading one, with what goes wrong told so that it can be found

- `(condition-text c)` function, [61](../../../tools/apps.lisp#L61)
- `(form-text form)` function, [62](../../../tools/apps.lisp#L62)
- `(file-name path)` function, [63](../../../tools/apps.lisp#L63)
- `(extra-closing x from next)` function, [64](../../../tools/apps.lisp#L64): the line of a ) between FROM and the line NEXT that closes nothing, or NIL
- `(begins-at-margin-p x n)` function, [67](../../../tools/apps.lisp#L67)
- `(brackets-wrong file)` function, [68](../../../tools/apps.lisp#L68): what, or NIL. A definition begins at the margin, so one that isn't closed before the next is where the mistake is
- `(named-in name package)` function, [77](../../../tools/apps.lisp#L77): the first symbol of PACKAGE in a function's name, which may be a list
- `(where-now package)` function, [79](../../../tools/apps.lisp#L79): for an error that's just happened: ", in f, called by g", those of PACKAGE's functions that were at work; or ""
- `(load-telling file)` function, [82](../../../tools/apps.lisp#L82): NIL, or what's wrong
- `(not-defined named packages)` function, [87](../../../tools/apps.lisp#L87): what's used and isn't there
- `*own-packages*` variable, [89](../../../tools/apps.lisp#L89): at first `nil`. ((app . package) ...): those that loading an app made
- `(begin-anew name about)` function, [90](../../../tools/apps.lisp#L90): as if it had never been loaded, so that nothing's left of how it was, such as a function that's no longer in its files. Windows of it that are open stay as they are. Gives what's wrong, or NIL
- `(load-files name about)` function, [94](../../../tools/apps.lisp#L94): gives what's wrong, a list of texts
- `(load-them name about)` function, [98](../../../tools/apps.lisp#L98)
- `(load-app name)` function, exported, [104](../../../tools/apps.lisp#L104): and it's an activity; gives the letter
- `*not-loaded*` variable, [106](../../../tools/apps.lisp#L106): at first `nil`. ((name . why) ...)
- `(load-one name)` function, [107](../../../tools/apps.lisp#L107): what's wrong, or NIL
- `(as-it-starts)` function, [109](../../../tools/apps.lisp#L109): one that's wrong, or never ends, holds up nothing

## An app's own tests: test.lisp, in its package

- `*looked*` variable, [113](../../../tools/apps.lisp#L113): at first `0`
- `*failed*` variable, [113](../../../tools/apps.lisp#L113): at first `nil`
- `(expect what form &optional (expected t) &key (test '#'equalp))` macro, exported, [114](../../../tools/apps.lisp#L114): WHAT: a text that says what's looked at. Without EXPECTED, FORM should give T
- `(expect-now what form function expected test)` function, [115](../../../tools/apps.lisp#L115)
- `(short x)` function, [116](../../../tools/apps.lisp#L116)

## Does it have all its parts, and do they work?

- `*unwritten*` parameter, [119](../../../tools/apps.lisp#L119): at first `"TO BE WRITTEN"`. marks what START-APP couldn't know
- `(done-within seconds what function &optional (place ""))` function, [120](../../../tools/apps.lisp#L120): in a process of its own; what's wrong, a list of texts. PLACE: the name of the package whose functions are named if there's an error
- `(all-planes f)` function, [123](../../../tools/apps.lisp#L123)
- `(window-wrong about &optional look)` function, [124](../../../tools/apps.lisp#L124): its window's opened, but not shown, until it waits for a command. LOOK: what's done with it then, if nothing's wrong
- `(said-in-window record)` function, [136](../../../tools/apps.lisp#L136): what's written in a window, from the top
- `(coarsely pane x y across)` function, [139](../../../tools/apps.lisp#L139): what a plane-pane's painter gives there, in letters: how bright it is; and how many colors
- `(all-windows f)` function, [144](../../../tools/apps.lisp#L144)
- `(look-at-app name &key x y across)` function, exported, [145](../../../tools/apps.lisp#L145): what its window shows, as a text, for one who can't see it: what's written there, and a plane-pane's picture in letters, at X, Y, ACROSS wide if they're given
- `(tests-wrong name)` function, [155](../../../tools/apps.lisp#L155)
- `(test-file-wrong file)` function, [156](../../../tools/apps.lisp#L156): a list of texts
- `(parts-missing name about)` function, [159](../../../tools/apps.lisp#L159)
- `(check-app name)` function, exported, [166](../../../tools/apps.lisp#L166): what's missing or wrong, a list of texts, NIL if nothing is; and the letter that selects it

## A new one: it runs from the first, and what's in it is there to be changed

- `(write-text file text)` function, [174](../../../tools/apps.lisp#L174)
- `(start-app name title about &key letter kind)` function, exported, [175](../../../tools/apps.lisp#L175): gives its files. KIND: a template's name, such as window, with text and commands; or picture, painted by the GPU, with zoom. Without one, the first that its root brings, or window

## The list of them all: Applications in the system's menu

- `listed` structure, [184](../../../tools/apps.lisp#L184): with name, title, version, about, letter, class, folder, wrong, root. NAME, FOLDER: NIL for those in the world. WRONG: why it isn't loaded
- `(root-of name)` function, [185](../../../tools/apps.lisp#L185)
- `(all-listed)` function, [186](../../../tools/apps.lisp#L186)
- `(initialize-instance (f applications) &key &allow-other-keys)` :after method, standard, [198](../../../tools/apps.lisp#L198)
- `(frame-standard-output (f applications))` method, exported, [199](../../../tools/apps.lisp#L199): what's said about a command goes below it: the list is shown anew at once
- `(display-applications f s)` function, [201](../../../tools/apps.lisp#L201)
- `(com-open-application (x 'listed :prompt "application" :gesture (:select :documentation "Open this application")))` command, [213](../../../tools/apps.lisp#L213)
- `(com-edit-application (x 'listed :prompt "application" :gesture (nil :documentation "Edit its program")))` command, [215](../../../tools/apps.lisp#L215)
- `(com-load-application (x 'listed :prompt "application" :gesture (nil :documentation "Load it from its files again")))` command, [218](../../../tools/apps.lisp#L218)
- `(com-show-again)` command, [221](../../../tools/apps.lisp#L221): the list's displayed anew after any command
- `*listed-as*` variable, [222](../../../tools/apps.lisp#L222): at first `nil`
- `(list-changed)` function, [223](../../../tools/apps.lisp#L223): whoever shows it shows it again: the list, and the Listener's first words
