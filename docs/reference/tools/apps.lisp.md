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

- `(define-app title &key version letter about package frame files icon)` macro, exported, [36](../../../tools/apps.lisp#L36): the first form of app.lisp. FILES: their names, in the order they're loaded. PACKAGE, FRAME: where its window's defined, and as what. LETTER: the one it would like, after F1. ICON: an SVG file among its own. Loading app.lisp, as by hand, loads them all
- `(load-from-folder title folder)` function, [38](../../../tools/apps.lisp#L38)
- `(about-app name)` function, [39](../../../tools/apps.lisp#L39): (:title ... :version ...), only read: nothing's run by looking at it
- `(fact about key)` function, [45](../../../tools/apps.lisp#L45): as a text, but the files, a list of them
- `(files-of name about)` function, [47](../../../tools/apps.lisp#L47)
- `(class-of-app about)` function, [48](../../../tools/apps.lisp#L48)
- `(apps-of base)` function, [49](../../../tools/apps.lisp#L49): the names of the folders
- `(called short root)` function, [51](../../../tools/apps.lisp#L51)
- `(apps-there)` function, exported, [52](../../../tools/apps.lisp#L52): names
- `(free-letter wanted title class)` function, [53](../../../tools/apps.lisp#L53): for Select: the one it wants, or another of its name's, or any; NIL if all are taken
- `(make-activity about &optional name)` function, [56](../../../tools/apps.lisp#L56): gives its letter
- `(letter-now name)` function, [58](../../../tools/apps.lisp#L58)

## Loading one, with what goes wrong told so that it can be found

- `(condition-text c)` function, [61](../../../tools/apps.lisp#L61)
- `(form-text form)` function, [62](../../../tools/apps.lisp#L62)
- `(file-name path)` function, [63](../../../tools/apps.lisp#L63)
- `(begins-at-margin-p x n)` function, [64](../../../tools/apps.lisp#L64)

Where what's wrong is, so that it can be pointed at: \*WRONG-AT\*, (file . line), as it's found, and then kept by the text that tells of it

- `*wrong-at*` variable, [66](../../../tools/apps.lisp#L66): at first `nil`
- `*wrong-places*` variable, [66](../../../tools/apps.lisp#L66): at first `nil`
- `(note-wrong text)` function, [67](../../../tools/apps.lisp#L67)
- `(wrong-place text)` function, [68](../../../tools/apps.lisp#L68)
- `(definition-at-p s j)` function, [69](../../../tools/apps.lisp#L69)
- `(brackets-wrong file)` function, [70](../../../tools/apps.lisp#L70): what, or NIL. All that's opened is closed, or not: that's counted. Where one's missing is a guess: a definition begins at the margin, so one that isn't closed before the next is the place. In a PROGN or a list others may begin at the margin
- `(named-in name package)` function, [88](../../../tools/apps.lisp#L88): the first symbol of PACKAGE in a function's name, which may be a list
- `(where-now package)` function, [90](../../../tools/apps.lisp#L90): for an error that's just happened: ", in f, called by g", those of PACKAGE's functions that were at work; or ""
- `(line-of-octet file at)` function, [93](../../../tools/apps.lisp#L93): the line, from 1, of the first form after that place
- `(load-telling file)` function, [99](../../../tools/apps.lisp#L99): NIL, or what's wrong
- `(not-defined named packages)` function, [104](../../../tools/apps.lisp#L104): what's used and isn't there
- `*own-packages*` variable, [106](../../../tools/apps.lisp#L106): at first `nil`. ((app . package) ...): those that loading an app made
- `(begin-anew name about)` function, [107](../../../tools/apps.lisp#L107): as if it had never been loaded, so that nothing's left of how it was, such as a function that's no longer in its files. Windows of it that are open stay as they are. Gives what's wrong, or NIL
- `(load-files name about)` function, [111](../../../tools/apps.lisp#L111): gives what's wrong, a list of texts
- `(where-written name files)` function, [115](../../../tools/apps.lisp#L115): (file . line) of the first place that has that word, or NIL
- `(load-them name about)` function, [126](../../../tools/apps.lisp#L126)
- `(load-app name)` function, exported, [132](../../../tools/apps.lisp#L132): and it's an activity; gives the letter
- `*not-loaded*` variable, [134](../../../tools/apps.lisp#L134): at first `nil`. ((name . why) ...)
- `(load-one name)` function, [135](../../../tools/apps.lisp#L135): what's wrong, or NIL
- `(as-it-starts)` function, [137](../../../tools/apps.lisp#L137): one that's wrong, or never ends, holds up nothing

## An app's own tests: test.lisp, in its package

- `*looked*` variable, [141](../../../tools/apps.lisp#L141): at first `0`
- `*failed*` variable, [141](../../../tools/apps.lisp#L141): at first `nil`
- `(expect what form &optional (expected t) &key (test '#'equalp))` macro, exported, [142](../../../tools/apps.lisp#L142): WHAT: a text that says what's looked at. Without EXPECTED, FORM should give T
- `(expect-now what form function expected test)` function, [143](../../../tools/apps.lisp#L143)
- `(short x)` function, [144](../../../tools/apps.lisp#L144)

## Does it have all its parts, and do they work?

- `*unwritten*` parameter, [147](../../../tools/apps.lisp#L147): at first `"TO BE WRITTEN"`. marks what START-APP couldn't know
- `(done-within seconds what function &optional (place ""))` function, [148](../../../tools/apps.lisp#L148): in a process of its own; what's wrong, a list of texts. PLACE: the name of the package whose functions are named if there's an error
- `(all-planes f)` function, [151](../../../tools/apps.lisp#L151)
- `(window-wrong about &optional look)` function, [152](../../../tools/apps.lisp#L152): its window's opened, but not shown, until it waits for a command. LOOK: what's done with it then, if nothing's wrong
- `(said-in-window record)` function, [164](../../../tools/apps.lisp#L164): what's written in a window, from the top
- `(coarsely pane x y across)` function, [167](../../../tools/apps.lisp#L167): what a plane-pane's painter gives there, in letters: how bright it is; and how many colors
- `(all-windows f)` function, [172](../../../tools/apps.lisp#L172)
- `(look-at-app name &key x y across)` function, exported, [173](../../../tools/apps.lisp#L173): what its window shows, as a text, for one who can't see it: what's written there, and a plane-pane's picture in letters, at X, Y, ACROSS wide if they're given
- `(tests-wrong name)` function, [183](../../../tools/apps.lisp#L183)
- `(test-file-wrong file)` function, [184](../../../tools/apps.lisp#L184): a list of texts
- `(parts-missing name about)` function, [187](../../../tools/apps.lisp#L187)
- `(check-app name)` function, exported, [194](../../../tools/apps.lisp#L194): what's missing or wrong, a list of texts, NIL if nothing is; and the letter that selects it

## A new one: it runs from the first, and what's in it is there to be changed

- `(write-text file text)` function, [202](../../../tools/apps.lisp#L202)
- `(start-app name title about &key letter kind)` function, exported, [203](../../../tools/apps.lisp#L203): gives its files. KIND: a template's name, such as window, with text and commands; or picture, painted by the GPU, with zoom. Without one, the first that its root brings, or window

## The list of them all: Applications in the system's menu

- `listed` structure, [212](../../../tools/apps.lisp#L212): with name, title, version, about, letter, class, folder, wrong, root. NAME, FOLDER: NIL for those in the world. WRONG: why it isn't loaded
- `(root-of name)` function, [213](../../../tools/apps.lisp#L213)
- `(all-listed)` function, [214](../../../tools/apps.lisp#L214)
- `(present-trouble text s shown)` function, [225](../../../tools/apps.lisp#L225): to be pointed at, if it's known where it is
- `(initialize-instance (f applications) &key &allow-other-keys)` :after method, standard, [229](../../../tools/apps.lisp#L229)
- `(frame-standard-output (f applications))` method, exported, [230](../../../tools/apps.lisp#L230): what's said about a command goes below it: the list is shown anew at once
- `*other-lists*` variable, [232](../../../tools/apps.lisp#L232): at first `nil`. a function of the window and its list: it writes what may be chosen at the top, and gives true if it has shown one of its own. tools/providers.lisp
- `(display-applications f s)` function, [233](../../../tools/apps.lisp#L233)
- `(display-apps s)` function, [234](../../../tools/apps.lisp#L234)
- `(com-open-application (x 'listed :prompt "application" :gesture (:select :documentation "Open this application")))` command, [245](../../../tools/apps.lisp#L245)
- `(com-edit-mistake (x 'trouble :gesture (:select :documentation "Edit it, at this line" :echo nil)))` command, [247](../../../tools/apps.lisp#L247)
- `(com-edit-application (x 'listed :prompt "application" :gesture (nil :documentation "Edit its program")))` command, [249](../../../tools/apps.lisp#L249)
- `(com-load-application (x 'listed :prompt "application" :gesture (nil :documentation "Load it from its files again")))` command, [252](../../../tools/apps.lisp#L252)
- `(com-show-again)` command, [255](../../../tools/apps.lisp#L255): the list's displayed anew after any command
- `*listed-as*` variable, [256](../../../tools/apps.lisp#L256): at first `nil`
- `(list-changed)` function, [257](../../../tools/apps.lisp#L257): whoever shows it shows it again: the list, and the Listener's first words
