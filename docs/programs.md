---
title: Other programs
about: Running this machine's other programs from Heartwood - git, make, ffmpeg - by a command or from Lisp; what they write, how they end, and which are running.
kind: part
order: 49
package: PROGRAMS
files: system/programs.lisp, system/running.lisp
tests: tests/programs.lisp, tests/programs-screen.lisp
needs: lisp.md, processes.md
see: system-info.md, listener.md, chat.md, hal.md
---

# Other programs

In the Listener:

```
Set Folder ~/heartwood
Run Program git status
```

What the program writes is seen as it comes. Control-C ends it. Set Folder says where programs are run from then on, in that Listener; Show Directory without a folder lists that one.

There's no shell between: quotes and `\` work as you're used to, but `*`, `|` and `>` are only letters. For those, run a shell: `Run Program sh -c 'ls *.lisp | wc -l'`.

A program has no terminal. One that fills the screen, such as `vim` or `top`, doesn't work, and one that would ask for a password fails instead of waiting. In the Listener it finds nothing to read.

## From Lisp

```lisp
(programs:run-program '("git" "log" "-3" "--oneline") :folder "~/heartwood")   ; its text, and 0
(programs:run-program '("sort") :input "b c")
(programs:run-program '("make") :output #'write-string)                         ; as it comes
```

A command is a list of texts: the program, and what it's told. Each reaches it as it is, so nothing has to be quoted. `run-program` gives what it wrote, what it ended with (0: all's well; less than 0: a signal ended it), and its errors if they're `:apart`.

| | |
|---|---|
| `:folder` | where it's run |
| `:input` | a text or octets for it to read |
| `:environment` | changes: a list of `(name . value)`; with `nil` for the value, it's taken away |
| `:output` | a function that's given each piece as it comes; the first value is `nil` then |
| `:errors` | `:with` its output, in order; or `:apart` |
| `:octets` | true: octets, not text |
| `:check` | true: a program that doesn't end with 0 is an error, `programs:failed` |
| `:seconds` | how long it may take; then it's ended, and `programs:too-long` is signalled |
| `:stop` | a function that's asked every 50 ms; when it gives true, the program's ended, and `programs:program-stopped` is signalled |

On Windows a program is found with or without its `.exe`, what it writes has its own ends of lines (often two characters), and one made for Git's `sh` isn't interrupted, only ended. `hal/program.txt` has the rest.

One that can't be started signals `programs:cannot-start`. All of these are `programs:program-trouble`.

`(programs:split-command "git commit -m 'a b'")` makes the list from a line, `join-command` a line from the list. `(programs:without-codes)` gives a function that takes colors and the like out of a text, piece by piece.

To talk with one, start it and stay with it:

```lisp
(let ((p (programs:start-program '("bc") :input t)))
  (unwind-protect (progn (programs:send p (format nil "6*7~%")) (programs:next-output p :seconds 2))   ; "42"
    (programs:close-program p)))
```

`next-output` gives a text and `:output` or `:errors`; or `nil` and `:nothing`, or `:ended`. What's sent goes on its way while `next-output` is called.

## Which are running

`(programs:all-running)` lists them: each with its `running-command`, `-folder`, `-process` and since when. `end-running` tells one to end, and if it hasn't after 3 seconds, it has to; `interrupt-running` is what Control-C is in a terminal. [System Info](system-info.md) has a tab for them.

The register is the [machine layer's](hal.md): it writes each program down as it starts it. (Only a C library that a program loads by itself, and that starts its own, isn't in it.) What a process started ends with that process, and everything ends with Heartwood.

A program gets this machine's environment, but not Heartwood's own key for Claude, `ANTHROPIC_API_KEY`, unless you put it in `:environment`.
