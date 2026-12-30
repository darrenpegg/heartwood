---
title: clim/editing.lisp
about: The input editor: sections 24.1 to 24.3 of the CLIM 2 specification, from which this was written.
kind: reference
package: CLIM
files: clim/editing.lisp
---

# clim/editing.lisp

Written by the system from the source; don't change it here.

The input editor: sections 24.1 to 24.3 of the CLIM 2 specification, from which this was written.
What's typed goes into a buffer, and what's reading it is run again from the start when something before its end changes. In the buffer are characters, prompts (noise strings) and things pointed at that couldn't be typed (accept results). What's to be seen of it is worked out only when there's nothing left to do but wait for the next key: so running the reader again draws nothing twice.
Text to be read from a string is in the same buffer, with no window behind it

- `(input-editing-stream)` protocol class, exported, [7](../../../clim/editing.lisp#L7)
- `standard-input-editing-stream` class, exported, [8](../../../clim/editing.lisp#L8): of `input-editing-stream standard-output-stream`; with window, buffer, insertion, scan, rescanning, queued, passes, ending, activation, activated, changed, number, last, this, yanked, start-x, start-y, end-x, end-y, record, note-record, note, shown, prompt. SHOWN: the text on the window now. NOTE: what's said below it. PROMPT: shows the prompt again
- `noise` structure, [12](../../../clim/editing.lisp#L12): with text
- `accept-result` structure, [12](../../../clim/editing.lisp#L12): with object, type
- `(delegate class reader &rest l)` macro, [13](../../../clim/editing.lisp#L13): what's asked of a CLASS is asked of what READER gives
- `(stream-write-string (e standard-input-editing-stream) string &optional (start 0) end)` method, exported, [20](../../../clim/editing.lisp#L20)
- `(stream-default-view (e standard-input-editing-stream))` method, exported, [21](../../../clim/editing.lisp#L21)

## Which gestures end what's typed

- `*activation-gestures*` variable, exported, [24](../../../clim/editing.lisp#L24): at first `nil`
- `*standard-activation-gestures*` variable, exported, [24](../../../clim/editing.lisp#L24): at first `'(#\Newline)`
- `*delimiter-gestures*` variable, exported, [24](../../../clim/editing.lisp#L24): at first `nil`
- `*completion-gestures*` variable, exported, [24](../../../clim/editing.lisp#L24): at first `'(:complete)`
- `*help-gestures*` variable, exported, [24](../../../clim/editing.lisp#L24): at first `'(:help)`
- `*possibilities-gestures*` variable, exported, [24](../../../clim/editing.lisp#L24): at first `'(:possibilities)`
- `*ended-by*` variable, [25](../../../clim/editing.lisp#L25): at first `nil`. the gesture that ended the last thing typed
- `(as-gestures x)` function, [26](../../../clim/editing.lisp#L26)
- `(with-activation-gestures (gestures &key override) &body body)` macro, exported, [27](../../../clim/editing.lisp#L27)
- `(with-delimiter-gestures (gestures &key override) &body body)` macro, exported, [28](../../../clim/editing.lisp#L28)
- `(activation-gesture-p gesture)` function, exported, [29](../../../clim/editing.lisp#L29)
- `(delimiter-gesture-p gesture)` function, exported, [29](../../../clim/editing.lisp#L29)

## The buffer

- `(buffer-end e)` function, [32](../../../clim/editing.lisp#L32)
- `(setf (stream-insertion-pointer stream) pointer)` generic function, [33](../../../clim/editing.lisp#L33)
- `(setf (stream-scan-pointer stream) pointer)` generic function, [34](../../../clim/editing.lisp#L34)
- `(change-buffer e start end new)` function, [35](../../../clim/editing.lisp#L35): NEW, a string or a list of gestures, is there now instead; the pointers after it stay with what they were at, and what's put in just where one is comes after it
- `(insert-gestures e new)` function, [39](../../../clim/editing.lisp#L39)
- `(delete-gestures e start end)` function, [40](../../../clim/editing.lisp#L40)
- `(reset-scan-pointer stream &optional scan-pointer)` generic function, exported, [41](../../../clim/editing.lisp#L41)
- `(immediate-rescan stream)` generic function, exported, [45](../../../clim/editing.lisp#L45)
- `(queue-rescan stream)` generic function, exported, [46](../../../clim/editing.lisp#L46)
- `(rescan-if-necessary stream)` generic function, exported, [47](../../../clim/editing.lisp#L47)
- `(stream-rescanning-p s)` method, exported, [48](../../../clim/editing.lisp#L48)
- `(put-noise e string)` function, [49](../../../clim/editing.lisp#L49): a prompt, where it's being read

## Reading from it

- `(simple-parse-error parse-error)` condition, exported, [53](../../../clim/editing.lisp#L53)
- `(simple-parse-error format-string &rest format-arguments)` function, exported, [54](../../../clim/editing.lisp#L54)
- `(input-not-of-required-type parse-error)` condition, exported, [55](../../../clim/editing.lisp#L55)
- `(input-not-of-required-type object type)` function, exported, [56](../../../clim/editing.lisp#L56)
- `(stream-read-gesture (e standard-input-editing-stream) &rest options &key timeout peek-p input-wait-test input-wait-handler pointer-button-press-handler)` method, exported, [57](../../../clim/editing.lisp#L57)
- `(stream-unread-gesture (e standard-input-editing-stream) g)` method, exported, [75](../../../clim/editing.lisp#L75)
- `(stream-input-wait (e standard-input-editing-stream) &rest options &key &allow-other-keys)` method, exported, [77](../../../clim/editing.lisp#L77)
- `(replace-input stream new-input &key start end buffer-start rescan)` generic function, exported, [78](../../../clim/editing.lisp#L78): what's reading has asked for it, and knows: so it's only run again if it says so
- `(presentation-replace-input stream object type view &key buffer-start rescan query-identifier for-context-type)` generic function, exported, [83](../../../clim/editing.lisp#L83): is it what's read when that's typed?

## What's to be seen

- `(gesture-text g)` function, [90](../../../clim/editing.lisp#L90)
- `(write-gestures e start end)` function, [91](../../../clim/editing.lisp#L91)
- `(write-gestures-on w b start end)` function, [92](../../../clim/editing.lisp#L92)
- `(take-away e slot)` function, [96](../../../clim/editing.lisp#L96)
- `(erase-input-buffer stream &optional start-position)` generic function, exported, [97](../../../clim/editing.lisp#L97)
- `(redraw-input-buffer stream &optional start-position)` generic function, exported, [98](../../../clim/editing.lisp#L98)
- `(into-record (e slot) &body body)` macro, [99](../../../clim/editing.lisp#L99): what's written goes into that one
- `(leave-input e)` function, [103](../../../clim/editing.lisp#L103): what's been typed is done with, or goes on below: it can be written again without E
- `(show-input e)` function, [106](../../../clim/editing.lisp#L106)

## Commands: what keys do besides being typed. N is how often, or how many

- `*editing-commands*` variable, [119](../../../clim/editing.lisp#L119): at first `nil`. (key modifiers function), the first that fits
- `*kill-ring*` variable, [120](../../../clim/editing.lisp#L120): at first `nil`. what's been taken out, the last first
- `(define-editing-command name keys (e n) &body body)` macro, [121](../../../clim/editing.lisp#L121)
- `(char-near e i)` function, [122](../../../clim/editing.lisp#L122): something pointed at is like a letter; a prompt isn't there
- `(moved-by e at n)` function, [123](../../../clim/editing.lisp#L123): so many gestures on, or back, prompts not counted
- `(word-by e at n)` function, [125](../../../clim/editing.lisp#L125)
- `(line-start e at)` function, [128](../../../clim/editing.lisp#L128)
- `(line-end e at)` function, [128](../../../clim/editing.lisp#L128)
- `(at-point (var e) form)` macro, [129](../../../clim/editing.lisp#L129)
- `(kill e start end)` function, [130](../../../clim/editing.lisp#L130)
- `(forward-character (#\f :control) (:right))` command, [131](../../../clim/editing.lisp#L131)
- `(backward-character (#\b :control) (:left))` command, [131](../../../clim/editing.lisp#L131)
- `(forward-a-word (#\f :meta) (:right :meta))` command, [132](../../../clim/editing.lisp#L132)
- `(backward-a-word (#\b :meta) (:left :meta))` command, [132](../../../clim/editing.lisp#L132)
- `(to-line-start (#\a :control) (:home) (:left :super))` command, [133](../../../clim/editing.lisp#L133)
- `(to-line-end (#\e :control) (:end) (:right :super))` command, [133](../../../clim/editing.lisp#L133)
- `(to-start (#\< :meta) (:up :super))` command, [134](../../../clim/editing.lisp#L134)
- `(to-end (#\> :meta) (:down :super))` command, [134](../../../clim/editing.lisp#L134)
- `(next-line-down (#\n :control) (:down))` command, [135](../../../clim/editing.lisp#L135)
- `(previous-line-up (#\p :control) (:up))` command, [136](../../../clim/editing.lisp#L136): where there's no line above, what was typed before
- `(delete-character (#\d :control) (:delete))` command, [137](../../../clim/editing.lisp#L137)
- `(rub-out (:backspace) (:backspace :shift))` command, [137](../../../clim/editing.lisp#L137)
- `(delete-a-word (#\d :meta) (:delete :meta))` command, [138](../../../clim/editing.lisp#L138)
- `(rub-out-a-word (:backspace :meta))` command, [138](../../../clim/editing.lisp#L138)
- `(kill-line (#\k :control))` command, [139](../../../clim/editing.lisp#L139)
- `(clear-all (#\u :control) (:backspace :super))` command, [139](../../../clim/editing.lisp#L139)
- `(open-line (#\o :control))` command, [140](../../../clim/editing.lisp#L140)
- `(another-line (#\Newline :shift) (#\Newline :meta))` command, [141](../../../clim/editing.lisp#L141): where Return alone ends it
- `(paste (#\v :super))` command, [142](../../../clim/editing.lisp#L142): for windows that take it whole: see PASTES-ITSELF-P
- `(swap-characters (#\t :control))` command, [143](../../../clim/editing.lisp#L143)
- `(swap-words (#\t :meta))` command, [144](../../../clim/editing.lisp#L144)
- `(yank e what kind)` function, [146](../../../clim/editing.lisp#L146)
- `(yank-killed (#\y :control))` command, [147](../../../clim/editing.lisp#L147)
- `(yank-next (#\y :meta))` command, [148](../../../clim/editing.lisp#L148)
- `(history-now e)` function, [150](../../../clim/editing.lisp#L150): of what the outermost asks for
- `(history-gestures e)` function, [151](../../../clim/editing.lisp#L151)
- `(yank-history (#\y :control :meta))` command, [152](../../../clim/editing.lisp#L152)
- `(from-history e by)` function, [153](../../../clim/editing.lisp#L153): the whole of it, instead of what's here
- `(scroll-page e by)` function, [156](../../../clim/editing.lisp#L156)
- `(page-on (#\v :control) (:page-down))` command, [157](../../../clim/editing.lisp#L157)
- `(page-back (#\v :meta) (:page-up))` command, [157](../../../clim/editing.lisp#L157)
- `(digit-of g)` function, [158](../../../clim/editing.lisp#L158)
- `(stream-process-gesture stream gesture type)` generic function, exported, [159](../../../clim/editing.lisp#L159)

## A place to type in

- `*prompt-again*` variable, [168](../../../clim/editing.lisp#L168): at first `nil`. shows what stands before it, after something was written in between
- `(complain e c)` function, [169](../../../clim/editing.lisp#L169): it couldn't be read: say why, and wait till it's changed
- `*editing*` variable, [173](../../../clim/editing.lisp#L173): at first `nil`. the innermost of them
- `(invoke-with-input-editing stream continuation &key input-sensitizer initial-contents)` generic function, [174](../../../clim/editing.lisp#L174)
- `(here-now e)` function, [185](../../../clim/editing.lisp#L185)
- `(with-input-editing (&optional (stream t) &rest options &key input-sensitizer initial-contents) &body body)` macro, exported, [186](../../../clim/editing.lisp#L186)
- `(invoke-with-input-editor-typeout stream continuation)` generic function, [187](../../../clim/editing.lisp#L187)
- `(with-input-editor-typeout (&optional (stream t)) &body body)` macro, exported, [193](../../../clim/editing.lisp#L193)
