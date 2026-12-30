---
title: tools/editor/commands.lisp
about: What the editor can do, and the keys for it: those of the EMACS family, and those of a Mac beside them.
kind: reference
package: EDITOR
files: tools/editor/commands.lisp
---

# tools/editor/commands.lisp

Written by the system from the source; don't change it here.

What the editor can do, and the keys for it: those of the EMACS family, and those of a Mac beside them. A command is a function of nothing: \*BUFFER\* is the text, \*PANE\* its window, \*NUMBER\* what was typed before it, or NIL.
Each is a command of CLIM's too, so that it can be typed by its name

- `*buffer*` variable, [6](../../../../tools/editor/commands.lisp#L6): at first `nil`
- `*killing*` variable, [6](../../../../tools/editor/commands.lisp#L6): at first `nil`
- `*was-killing*` variable, [6](../../../../tools/editor/commands.lisp#L6): at first `nil`
- `*pane*` variable, [6](../../../../tools/editor/commands.lisp#L6): at first `nil`
- `*number*` variable, [6](../../../../tools/editor/commands.lisp#L6): at first `nil`
- `*last*` variable, [6](../../../../tools/editor/commands.lisp#L6): at first `nil`
- `*this*` variable, [6](../../../../tools/editor/commands.lisp#L6): at first `nil`
- `*gesture*` variable, [6](../../../../tools/editor/commands.lisp#L6): at first `nil`. LAST, THIS: commands' names. GESTURE: what was pressed
- `*keys*` variable, [7](../../../../tools/editor/commands.lisp#L7): at first `nil`. ((gesture ...) command) for each; a gesture is (key . modifiers)
- `*moving-commands*` variable, [8](../../../../tools/editor/commands.lisp#L8): at first `nil`. those that only move, which a region may go along with
- `editor-commands` command, [9](../../../../tools/editor/commands.lisp#L9)
- `(again)` function, [10](../../../../tools/editor/commands.lisp#L10)
- `(set-key gestures command)` function, [11](../../../../tools/editor/commands.lisp#L11)
- `(define-key-command name keys what &body body)` macro, [12](../../../../tools/editor/commands.lisp#L12): KEYS: each a list of gestures, one after another: (#\\s :control) is Control-S. WHAT: in words. (:MOVE name), it only moves
- `(full-gesture k)` function, [15](../../../../tools/editor/commands.lisp#L15)
- `(fits-key-p gesture what)` function, [16](../../../../tools/editor/commands.lisp#L16)
- `(key-text g)` function, [17](../../../../tools/editor/commands.lisp#L17)
- `(keys-text command)` function, [18](../../../../tools/editor/commands.lisp#L18)
- `(first-key command)` function, [20](../../../../tools/editor/commands.lisp#L20)

## Moving

- `(go-to p)` function, [23](../../../../tools/editor/commands.lisp#L23)
- `(here)` function, [23](../../../../tools/editor/commands.lisp#L23)
- `(word-char-p c)` function, [24](../../../../tools/editor/commands.lisp#L24)
- `(word-on b p n)` function, [25](../../../../tools/editor/commands.lisp#L25)
- `forward-character` key command, [29](../../../../tools/editor/commands.lisp#L29): `((#\f :control) (:right))`: On one character
- `backward-character` key command, [30](../../../../tools/editor/commands.lisp#L30): `((#\b :control) (:left))`: Back one character
- `forward-word` key command, [31](../../../../tools/editor/commands.lisp#L31): `((#\f :meta) (:right :meta))`: On a word
- `backward-word` key command, [32](../../../../tools/editor/commands.lisp#L32): `((#\b :meta) (:left :meta))`: Back a word
- `beginning-of-line` key command, [33](../../../../tools/editor/commands.lisp#L33): `((#\a :control) (:home) (:left :super))`: To the beginning of the line
- `end-of-line` key command, [34](../../../../tools/editor/commands.lisp#L34): `((#\e :control) (:end) (:right :super))`: To the end of the line
- `back-to-indentation` key command, [35](../../../../tools/editor/commands.lisp#L35): `((#\m :meta))`: To the first character of the line
- `beginning-of-buffer` key command, [36](../../../../tools/editor/commands.lisp#L36): `((#\< :meta) (:up :super))`: To the beginning
- `end-of-buffer` key command, [37](../../../../tools/editor/commands.lisp#L37): `((#\> :meta) (:down :super))`: To the end
- `(by-rows n)` function, [38](../../../../tools/editor/commands.lisp#L38): up and down as it's shown, in the same column
- `next-line` key command, [43](../../../../tools/editor/commands.lisp#L43): `((#\n :control) (:down))`: Down a line
- `previous-line` key command, [44](../../../../tools/editor/commands.lisp#L44): `((#\p :control) (:up))`: Up a line
- `(by-screens n)` function, [45](../../../../tools/editor/commands.lisp#L45)
- `next-screen` key command, [46](../../../../tools/editor/commands.lisp#L46): `((#\v :control) (:page-down))`: On a screenful
- `previous-screen` key command, [47](../../../../tools/editor/commands.lisp#L47): `((#\v :meta) (:page-up))`: Back a screenful
- `recenter` key command, [48](../../../../tools/editor/commands.lisp#L48): `((#\l :control))`: This line to the middle; once more, to the top
- `goto-line` key command, [50](../../../../tools/editor/commands.lisp#L50): `((#\g :control) ((#\x :control) (#\l)) (#\l :super))`: To the line with a number
- `(or-refuse p)` function, [51](../../../../tools/editor/commands.lisp#L51)
- `forward-expression` key command, [52](../../../../tools/editor/commands.lisp#L52): `((#\f :control :meta) (:right :control :meta))`: On a form
- `backward-expression` key command, [53](../../../../tools/editor/commands.lisp#L53): `((#\b :control :meta) (:left :control :meta))`: Back a form
- `up-list` key command, [54](../../../../tools/editor/commands.lisp#L54): `((#\u :control :meta) (:up :control :meta))`: Out of the form this is in
- `down-list` key command, [55](../../../../tools/editor/commands.lisp#L55): `((#\d :control :meta) (:down :control :meta))`: Into the next form
- `(definition-from n by)` function, [56](../../../../tools/editor/commands.lisp#L56)
- `beginning-of-definition` key command, [57](../../../../tools/editor/commands.lisp#L57): `((#\a :control :meta) (:home :control :meta))`: To the beginning of this definition, or the one before
- `end-of-definition` key command, [58](../../../../tools/editor/commands.lisp#L58): `((#\e :control :meta) (:end :control :meta))`: To the next definition

## The region

- `set-mark-here` key command, [61](../../../../tools/editor/commands.lisp#L61): `((#\Space :control) (#\@ :control))`: A region begins here
- `swap-point-and-mark` key command, [62](../../../../tools/editor/commands.lisp#L62): `(((#\x :control) (#\x :control)))`: To the other end of the region
- `mark-all` key command, [63](../../../../tools/editor/commands.lisp#L63): `(((#\x :control) (#\h)) (#\a :super))`: All of it's the region
- `mark-definition` key command, [64](../../../../tools/editor/commands.lisp#L64): `((#\h :control :meta))`: This definition's the region
- `mark-expression` key command, [65](../../../../tools/editor/commands.lisp#L65): `((#\@ :control :meta) (#\Space :control :meta))`: The next form's the region
- `(mark-part from to)` function, [66](../../../../tools/editor/commands.lisp#L66)
- `(note-place)` function, [67](../../../../tools/editor/commands.lisp#L67): before going far: Control-X twice comes back
- `(needs-region)` function, [68](../../../../tools/editor/commands.lisp#L68)

## Changing

- `(put-text string)` function, [71](../../../../tools/editor/commands.lisp#L71)
- `(delete-region)` function, [72](../../../../tools/editor/commands.lisp#L72)
- `(self-insert c)` function, [73](../../../../tools/editor/commands.lisp#L73): what's typed one after another is undone together, up to twenty
- `(show-other-if-far)` function, [75](../../../../tools/editor/commands.lisp#L75)
- `new-line` key command, [76](../../../../tools/editor/commands.lisp#L76): `((:return))`: A new line, indented
- `open-line` key command, [77](../../../../tools/editor/commands.lisp#L77): `((#\o :control))`: A new line after this place
- `(indent-here)` function, [78](../../../../tools/editor/commands.lisp#L78)
- `indent-this` key command, [79](../../../../tools/editor/commands.lisp#L79): `((:tab))`: Indents this line, or those of the region
- `indent-region` key command, [81](../../../../tools/editor/commands.lisp#L81): `((#\\ :control :meta))`: Indents all lines of the region
- `indent-expression` key command, [82](../../../../tools/editor/commands.lisp#L82): `((#\q :control :meta))`: Indents all of the next form
- `delete-backward` key command, [83](../../../../tools/editor/commands.lisp#L83): `((:backspace))`: Deletes the character before
- `delete-forward` key command, [84](../../../../tools/editor/commands.lisp#L84): `((#\d :control) (:delete))`: Deletes this character
- `delete-blanks` key command, [85](../../../../tools/editor/commands.lisp#L85): `((#\\ :meta))`: Deletes the blanks here
- `just-one-blank` key command, [86](../../../../tools/editor/commands.lisp#L86): `((#\Space :meta))`: One blank here, instead of several
- `(one-blank new)` function, [87](../../../../tools/editor/commands.lisp#L87)
- `join-lines` key command, [88](../../../../tools/editor/commands.lisp#L88): `((#\^ :meta))`: Joins this line to the one before
- `swap-characters` key command, [89](../../../../tools/editor/commands.lisp#L89): `((#\t :control))`: Swaps the characters round this place
- `(swap-by on back)` function, [90](../../../../tools/editor/commands.lisp#L90)
- `swap-words` key command, [91](../../../../tools/editor/commands.lisp#L91): `((#\t :meta))`: Swaps the words round this place
- `swap-expressions` key command, [92](../../../../tools/editor/commands.lisp#L92): `((#\t :control :meta))`: Swaps the forms round this place
- `(change-word function)` function, [93](../../../../tools/editor/commands.lisp#L93)
- `upcase-word` key command, [94](../../../../tools/editor/commands.lisp#L94): `((#\u :meta))`: This word in capitals
- `downcase-word` key command, [94](../../../../tools/editor/commands.lisp#L94): `((#\l :meta))`: This word in small letters
- `capitalize-word` key command, [94](../../../../tools/editor/commands.lisp#L94): `((#\c :meta))`: This word with a capital
- `comment-lines` key command, [95](../../../../tools/editor/commands.lisp#L95): `((#\; :meta) (#\/ :super))`: Makes the region's lines, or this one, comments; or takes that away again
- `undo-change` key command, [99](../../../../tools/editor/commands.lisp#L99): `((#\/ :control) (#\_ :control) (#\z :super) ((#\x :control) (#\u)))`: Undoes the last change
- `redo-change` key command, [100](../../../../tools/editor/commands.lisp#L100): `((#\Z :super :shift) (#\/ :control :meta))`: Does again what was undone

## Taking out and putting in: what's taken out is kept, for the Listener too

- `(keep-killed string before)` function, [103](../../../../tools/editor/commands.lisp#L103): BEFORE: it stood before what was taken out last
- `(kill-part from to)` function, [107](../../../../tools/editor/commands.lisp#L107)
- `kill-line` key command, [108](../../../../tools/editor/commands.lisp#L108): `((#\k :control))`: Takes out the rest of the line
- `kill-word` key command, [109](../../../../tools/editor/commands.lisp#L109): `((#\d :meta) (:delete :meta))`: Takes out the word
- `backward-kill-word` key command, [110](../../../../tools/editor/commands.lisp#L110): `((:backspace :meta))`: Takes out the word before
- `kill-expression` key command, [111](../../../../tools/editor/commands.lisp#L111): `((#\k :control :meta))`: Takes out the next form
- `backward-kill-expression` key command, [112](../../../../tools/editor/commands.lisp#L112): `((:backspace :control :meta))`: Takes out the form before
- `kill-region` key command, [113](../../../../tools/editor/commands.lisp#L113): `((#\w :control))`: Takes out the region
- `save-region` key command, [114](../../../../tools/editor/commands.lisp#L114): `((#\w :meta))`: Keeps the region, as if it were taken out
- `yank` key command, [115](../../../../tools/editor/commands.lisp#L115): `((#\y :control))`: Puts in what was taken out last
- `(yank-now l)` function, [116](../../../../tools/editor/commands.lisp#L116)
- `yank-pop` key command, [117](../../../../tools/editor/commands.lisp#L117): `((#\y :meta))`: Instead of that, what was taken out before it
- `copy` key command, [119](../../../../tools/editor/commands.lisp#L119): `((#\c :super))`: Copies the region to the host's clipboard
- `cut` key command, [120](../../../../tools/editor/commands.lisp#L120): `((#\x :super))`: Moves the region to the host's clipboard
- `paste` key command, [121](../../../../tools/editor/commands.lisp#L121): `((#\v :super))`: Puts in what's in the host's clipboard

## Finding and replacing

- `*sought*` variable, [124](../../../../tools/editor/commands.lisp#L124): at first `""`
- `(folds-p s)` function, [124](../../../../tools/editor/commands.lisp#L124): capitals count if there are any in what's sought
- `(search-along back)` function, [125](../../../../tools/editor/commands.lisp#L125): finds what's typed so far, with each character
- `search-forward` key command, [137](../../../../tools/editor/commands.lisp#L137): `((#\s :control) (#\f :super))`: Finds what's typed, further on
- `search-backward` key command, [138](../../../../tools/editor/commands.lisp#L138): `((#\r :control))`: Finds what's typed, before this
- `replace-each` key command, [139](../../../../tools/editor/commands.lisp#L139): `((#\% :meta) (#\r :super))`: Replaces some words by others, asking each time

## Help

- `show-keys` key command, [154](../../../../tools/editor/commands.lisp#L154): `((#\/ :meta) (:help) ((#\x :control) (#\?)))`: Every key, and what it does
- `(do-commands f)` function, [156](../../../../tools/editor/commands.lisp#L156)
- `(command-words command)` function, [157](../../../../tools/editor/commands.lisp#L157)
- `what-key` key command, [158](../../../../tools/editor/commands.lisp#L158): `((#\h :control))`: Says what a key does
