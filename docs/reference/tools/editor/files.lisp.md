---
title: tools/editor/files.lisp
about: Texts and files; evaluating what's written; finding where something's defined
kind: reference
package: EDITOR
files: tools/editor/files.lisp
---

# tools/editor/files.lisp

Written by the system from the source; don't change it here.

Texts and files; evaluating what's written; finding where something's defined

## The texts there are: an editor's own, as only its process may touch them. The last used first

- `*editor*` variable, [6](../../../../tools/editor/files.lisp#L6): at first `nil`. the frame
- `(texts)` function, [7](../../../../tools/editor/files.lisp#L7)
- `(setf (texts) l)` function, [7](../../../../tools/editor/files.lisp#L7)
- `(use-buffer b)` function, [8](../../../../tools/editor/files.lisp#L8)
- `(name-for name)` function, [9](../../../../tools/editor/files.lisp#L9)
- `(fill-text b string)` function, [10](../../../../tools/editor/files.lisp#L10)
- `(show-lines name lines)` function, [11](../../../../tools/editor/files.lisp#L11): in a text of that name
- `(lisp-name-p name)` function, [13](../../../../tools/editor/files.lisp#L13)
- `(modeline-package b)` function, [14](../../../../tools/editor/files.lisp#L14)
- `(package-here p)` function, [15](../../../../tools/editor/files.lisp#L15)

## Files

- `(open-file name)` function, [18](../../../../tools/editor/files.lisp#L18): the text of that file; it's read, if it isn't here yet
- `(unsaved-name path)` function, [24](../../../../tools/editor/files.lisp#L24)
- `(read-in b)` function, [25](../../../../tools/editor/files.lisp#L25)
- `(sure text &rest arguments)` function, [31](../../../../tools/editor/files.lisp#L31)
- `(write-out b path)` function, [32](../../../../tools/editor/files.lisp#L32)
- `(file-name)` presentation type, [37](../../../../tools/editor/files.lisp#L37)
- `(accept (type file-name) stream (view t) &key)` presentation method, exported, [38](../../../../tools/editor/files.lisp#L38)
- `(folder-of-text)` function, [45](../../../../tools/editor/files.lisp#L45)
- `(ask-file what)` function, [46](../../../../tools/editor/files.lisp#L46)
- `find-file` key command, [47](../../../../tools/editor/files.lisp#L47): `(((#\x :control) (#\f :control)))`: Opens a file, or a new one, by its name
- `(choose-here &rest options)` function, [48](../../../../tools/editor/files.lisp#L48)
- `choose-a-file` key command, [49](../../../../tools/editor/files.lisp#L49): `((#\o :super))`: Opens a file that's chosen in a window
- `save-elsewhere` key command, [50](../../../../tools/editor/files.lisp#L50): `((#\S :super :shift))`: Saves this text in a file that's chosen in a window
- `save-file` key command, [51](../../../../tools/editor/files.lisp#L51): `(((#\x :control) (#\s :control)) (#\s :super))`: Saves this text in its file
- `write-file` key command, [52](../../../../tools/editor/files.lisp#L52): `(((#\x :control) (#\w :control)))`: Saves this text in another file, by its name
- `(write-to path)` function, [53](../../../../tools/editor/files.lisp#L53)
- `revert-text` key command, [54](../../../../tools/editor/files.lisp#L54): `()`: Reads the file again, as it is on disk
- `(work-in-p b)` function, [55](../../../../tools/editor/files.lisp#L55)
- `save-all` key command, [56](../../../../tools/editor/files.lisp#L56): `(((#\x :control) (#\s)))`: Saves all texts that have files
- `(keep-unsaved)` function, [57](../../../../tools/editor/files.lisp#L57): as the system's left: what's not been saved is put beside its file. Another process does it, but nothing's changed any more by then that matters
- `(unsaved-texts &optional (frames (frame-manager-frames (find-frame-manager))))` function, [61](../../../../tools/editor/files.lisp#L61): as one's asked whether to leave

## Going from one text to another

- `switch-text` key command, [66](../../../../tools/editor/files.lisp#L66): `(((#\x :control) (#\b)) (#\b :super))`: To another text; just Return, the last one
- `show-texts` key command, [67](../../../../tools/editor/files.lisp#L67): `(((#\x :control) (#\b :control)) (#\B :super :shift))`: A menu of the texts there are
- `close-text` key command, [68](../../../../tools/editor/files.lisp#L68): `(((#\x :control) (#\k)) (#\w :super))`: Closes this text
- `new-text` key command, [69](../../../../tools/editor/files.lisp#L69): `((#\n :super))`: A new text, without a file yet
- `leave-editor` key command, [70](../../../../tools/editor/files.lisp#L70): `(((#\x :control) (#\c :control)))`: Leaves the editor

## Evaluating

- `(evaluate-part from to)` function, [73](../../../../tools/editor/files.lisp#L73): and what's printed is shown
- `evaluate-definition` key command, [81](../../../../tools/editor/files.lisp#L81): `((#\c :control :shift) (#\e :super) (#\x :control :meta))`: Evaluates this definition, or the region
- `evaluate-text` key command, [82](../../../../tools/editor/files.lisp#L82): `((#\E :super :shift))`: Evaluates all of this text
- `evaluate-before` key command, [83](../../../../tools/editor/files.lisp#L83): `(((#\x :control) (#\e :control)))`: Evaluates the form before this place
- `evaluate-form` key command, [84](../../../../tools/editor/files.lisp#L84): `((#\: :meta) (:escape :meta))`: Evaluates a form that's asked for

## Where something's defined: looked for in the texts there are and in the system's sources

- `*sources*` variable, [87](../../../../tools/editor/files.lisp#L87): at first `nil`. their folder; NIL: HEARTWOOD_SOURCE says, or it's asked for
- `(sources-in folder)` function, [88](../../../../tools/editor/files.lisp#L88)
- `(source-folder)` function, [89](../../../../tools/editor/files.lisp#L89)
- `(source-files &optional (folder (source-folder)))` function, [90](../../../../tools/editor/files.lisp#L90): all that are in the world, as bootstrap/files.lisp has them
- `(defines-p s at end)` function, [92](../../../../tools/editor/files.lisp#L92): does the name from AT to END stand where a definition has it?
- `(definitions-in string name &optional by)` function, [97](../../../../tools/editor/files.lisp#L97): (line . index) for each; BY: only those made by that, as "(defstruct "
- `(plain-name s)` function, [102](../../../../tools/editor/files.lisp#L102)
- `(package-in string)` function, [103](../../../../tools/editor/files.lisp#L103)
- `(definitions-of name package &optional by)` function, [104](../../../../tools/editor/files.lisp#L104): (file or text, line . index) for each; those in files of PACKAGE first

which files a package has, and a part of the system: for the inspector

- `(sources-known)` function, [110](../../../../tools/editor/files.lisp#L110): their folder, or NIL. Nobody's asked
- `*packages-of-files*` variable, [111](../../../../tools/editor/files.lisp#L111): at first `(make-hash-table :test 'equal)`. file -> (date . package): so that each is read once, and again when it's changed
- `(package-of-file file)` function, [112](../../../../tools/editor/files.lisp#L112)
- `(all-sources)` function, [115](../../../../tools/editor/files.lisp#L115): the world's, and those of the applications that are in folders
- `(lisp-file-there-p f)` function, [117](../../../../tools/editor/files.lisp#L117)
- `(package-sources p)` function, [118](../../../../tools/editor/files.lisp#L118)
- `(files-in folder)` function, [119](../../../../tools/editor/files.lisp#L119): all, those of the folders in it too
- `(files-under l)` function, [121](../../../../tools/editor/files.lisp#L121): of a folder with no Lisp, as hal/, all there is; what isn't there stays as it is
- `*found*` variable, [125](../../../../tools/editor/files.lisp#L125): at first `nil`. those not gone to yet
- `(go-to-found)` function, [126](../../../../tools/editor/files.lisp#L126)
- `(home-of name)` function, [127](../../../../tools/editor/files.lisp#L127)
- `(structures-of name package)` function, [128](../../../../tools/editor/files.lisp#L128): where the structure's defined whose accessor, predicate, maker or copier has that name
- `(made-by-structures name package)` function, [132](../../../../tools/editor/files.lisp#L132): by a maker's own name, that DEFSTRUCT was given
- `(edit-definition-of name &optional (package (home-of name)))` function, [137](../../../../tools/editor/files.lisp#L137)
- `edit-definition` key command, [138](../../../../tools/editor/files.lisp#L138): `((#\. :meta))`: To where a name is defined
- `next-definition` key command, [139](../../../../tools/editor/files.lisp#L139): `((#\, :meta))`: To the next place where it is
