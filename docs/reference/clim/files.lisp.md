---
title: clim/files.lisp
about: Choosing a file or a folder in a window: CHOOSE-FILE and CHOOSE-FOLDER, and what brings them up wherever a PATHNAME or a FOLDER is asked for.
kind: reference
package: CLIM
files: clim/files.lisp
---

# clim/files.lisp

Written by the system from the source; don't change it here.

Choosing a file or a folder in a window: CHOOSE-FILE and CHOOSE-FOLDER, and what brings them up wherever a PATHNAME or a FOLDER is asked for. CLIM 2 has nothing of the kind; ours.
At the left are places to start from, at the right what's in the folder, and below a line to type in: a part of a name shows only those that have it, a name that ends with a slash goes there, Tab completes. Kinds of file are ticked, as many as wanted; none ticked shows all.
It's in the middle of the screen, over everything, till it's answered. All that's shown is drawn anew after each step

- `(folder)` presentation type, [7](../../../clim/files.lisp#L7): its name, as it was typed: KERNEL:FULL-FOLDER makes it whole. TO-WRITE: it's to be made
- `(presentation-typep x (type folder))` presentation method, exported, [8](../../../clim/files.lisp#L8)
- `(present x (type folder) s (view t) &key)` presentation method, exported, [8](../../../clim/files.lisp#L8)
- `(accept (type folder) stream (view t) &key)` presentation method, exported, [9](../../../clim/files.lisp#L9)
- `(folder-of-pathname pathname folder global-command-table :gesture :select :tester ((object) (kernel:folder-p (namestring object))) :documentation "This folder")` presentation translator, [10](../../../clim/files.lisp#L10)

## What's being chosen

- `file-window` class, [13](../../../clim/files.lisp#L13): of `question-window`; with chooser
- `chooser` structure, [14](../../../clim/files.lisp#L14): with window, folder, names, text, marked, top, kinds, given-kinds, on, what, to-write, hidden, naming, trouble, prompt, wide, high. NAMES: all that's in FOLDER, folders with a slash. MARKED: the name that Return means. TOP: how many are above those that are seen. KINDS: (label ending ...) for each; ON: the labels of those ticked. NAMING: a new folder's name is being typed
- `*last-folder*` variable, [15](../../../clim/files.lisp#L15): at first `nil`. where something was chosen last
- `*more-places*` variable, [16](../../../clim/files.lisp#L16): at first `nil`
- `(ending-of name)` function, [18](../../../clim/files.lisp#L18)
- `(tidy-kinds l)` function, [19](../../../clim/files.lisp#L19)
- `(kinds-in names on)` function, [20](../../../clim/files.lisp#L20): where the program names none: the endings that are most in this folder
- `(fits-kinds-p c name)` function, [25](../../../clim/files.lisp#L25)
- `(name-before-p a b)` function, [26](../../../clim/files.lisp#L26): part-2 before part-10
- `(shown-names c)` function, [35](../../../clim/files.lisp#L35): folders first
- `(go-to-folder c folder)` function, [39](../../../clim/files.lisp#L39): T if it can be looked into. On Windows / has the drives in it
- `(folder-above folder)` function, [43](../../../clim/files.lisp#L43)
- `(places-to-start)` function, [44](../../../clim/files.lisp#L44)
- `(where-to-start default)` function, [51](../../../clim/files.lisp#L51)

## What it looks like

- `(file-part)` presentation type, [56](../../../clim/files.lisp#L56): what can be clicked on: (deed argument)
- `(presentation-typep x (type file-part))` presentation method, exported, [57](../../../clim/files.lisp#L57)
- `(file-part-help x s)` function, [58](../../../clim/files.lisp#L58)
- `(take-file-part file-part file-part global-command-table :gesture :select :menu nil :tester-definitive t :pointer-documentation ((object &key stream) (file-part-help object stream)))` presentation translator, [61](../../../clim/files.lisp#L61)
- `+places-wide+` constant, [63](../../../clim/files.lisp#L63): at first `150`
- `(row-high s)` function, [64](../../../clim/files.lisp#L64)
- `(cut-to s text wide)` function, [65](../../../clim/files.lisp#L65): as much of it as there's room for
- `(file-button s x y text part main)` function, [67](../../../clim/files.lisp#L67): returns where it ends
- `(date-of-file name)` function, [72](../../../clim/files.lisp#L72)
- `(rows-seen c)` function, [73](../../../clim/files.lisp#L73)
- `(drawn-path c s x y)` function, [74](../../../clim/files.lisp#L74): each folder on the way can be clicked on
- `(last-part-of folder)` function, [79](../../../clim/files.lisp#L79)
- `(draw-file-window c s)` function, [80](../../../clim/files.lisp#L80)
- `(show-file-window c)` function, [112](../../../clim/files.lisp#L112)

## What's done with it. Each returns the name that's chosen, or NIL: it goes on

- `(wrong-file c text &rest l)` function, [118](../../../clim/files.lisp#L118)
- `(name-typed c)` function, [119](../../../clim/files.lisp#L119): whole: from the folder that's shown, unless it says otherwise
- `(a-folder-p name)` function, [121](../../../clim/files.lisp#L121)
- `(with-slash name)` function, [122](../../../clim/files.lisp#L122)
- `(make-new-folder c)` function, [123](../../../clim/files.lisp#L123)
- `(choose-now c)` function, [126](../../../clim/files.lisp#L126)
- `(mark-by c by)` function, [137](../../../clim/files.lisp#L137): the arrow keys
- `(complete-file c)` function, [140](../../../clim/files.lisp#L140)
- `(type-in c text)` function, [143](../../../clim/files.lisp#L143)
- `(file-deed c part)` function, [146](../../../clim/files.lisp#L146)
- `(file-key c g)` function, [154](../../../clim/files.lisp#L154): what a key means, or NIL
- `(dispatch-event (s file-window) (e pointer-scroll-event))` method, exported, [159](../../../clim/files.lisp#L159)
- `(handle-event (s file-window) (e pointer-scroll-event))` method, exported, [160](../../../clim/files.lisp#L160)
- `(run-chooser c)` function, [161](../../../clim/files.lisp#L161)
- `(choose-file &key prompt default to-write kinds)` function, [176](../../../clim/files.lisp#L176)
- `(choose-folder &key prompt default to-write)` function, [179](../../../clim/files.lisp#L179)
- `(begin-choosing c default)` function, [181](../../../clim/files.lisp#L181)

## Wherever one's asked for

- `(path-type-p type)` function, [186](../../../clim/files.lisp#L186)
- `(choose-for type &key prompt default)` function, [187](../../../clim/files.lisp#L187): an object of that type, or NIL
- `(choose-from-window blank-area pathname global-command-table :gesture :select :menu nil :tester ((object &key context-type) (declare (ignore object)) (eq (type-name-of context-type) 'pathname)) :tester-definitive t :documentation "Choose a file")` presentation translator, [190](../../../clim/files.lisp#L190)
- `(choose-folder-from-window blank-area folder global-command-table :gesture :select :menu nil :tester ((object &key context-type) (declare (ignore object)) (eq (type-name-of context-type) 'folder)) :tester-definitive t :documentation "Choose a folder")` presentation translator, [191](../../../clim/files.lisp#L191)
