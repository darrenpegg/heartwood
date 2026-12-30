---
title: system/running.lisp
about: Other programs, by commands: Run Program, and whatever it writes is seen as it comes.
kind: reference
package: CLIM
files: system/running.lisp
---

# system/running.lisp

Written by the system from the source; don't change it here.

Other programs, by commands: Run Program, and whatever it writes is seen as it comes. The Listener has a folder of its own that they're run in. Ours

- `(command-line)` presentation type, [6](../../../system/running.lisp#L6): a list of texts. Everything up to Return is it, spaces too
- `(presentation-typep x (type command-line))` presentation method, exported, [7](../../../system/running.lisp#L7)
- `(present x (type command-line) s (view t) &key)` presentation method, exported, [8](../../../system/running.lisp#L8)
- `(read-whole-line stream)` function, [9](../../../system/running.lisp#L9): everything up to Return
- `(accept (type command-line) stream (view t) &key)` presentation method, exported, [13](../../../system/running.lisp#L13)
- `(whole-line)` presentation type, [15](../../../system/running.lisp#L15): with its spaces, but not empty
- `(presentation-typep x (type whole-line))` presentation method, exported, [16](../../../system/running.lisp#L16)
- `(present x (type whole-line) s (view t) &key)` presentation method, exported, [16](../../../system/running.lisp#L16)
- `(accept (type whole-line) stream (view t) &key)` presentation method, exported, [17](../../../system/running.lisp#L17)
- `(running-program)` presentation type, [18](../../../system/running.lisp#L18)
- `(presentation-typep x (type running-program))` presentation method, exported, [19](../../../system/running.lisp#L19)
- `(present x (type running-program) s (view t) &key)` presentation method, exported, [20](../../../system/running.lisp#L20)
- `(accept (type running-program) stream (view t) &key)` presentation method, exported, [21](../../../system/running.lisp#L21)
- `(running-name r)` function, [22](../../../system/running.lisp#L22)
- `(com-set-folder (folder 'folder :prompt "folder" :default "~"))` command, [24](../../../system/running.lisp#L24): for Run Program and Show Directory, here
- `(com-run-program (what 'command-line :prompt "program and what it's told"))` command, [26](../../../system/running.lisp#L26)
- `(run-and-show command folder s)` function, [27](../../../system/running.lisp#L27): gives what it ended with. Control-C ends it
