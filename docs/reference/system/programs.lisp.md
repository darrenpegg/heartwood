---
title: system/programs.lisp
about: Other programs of this machine, run from here: git, make, ffmpeg.
kind: reference
package: PROGRAMS
files: system/programs.lisp
---

# system/programs.lisp

Written by the system from the source; don't change it here.

Other programs of this machine, run from here: git, make, ffmpeg. The machine layer starts them, and keeps the register of them (hal/program.txt). No shell's between: a command is a list, and what's in it reaches the program as it is. Ours
(programs:run-program '("git" "status") :folder "~/heartwood")     what it wrote, a text; what it ended with, 0 if all's well
(programs:run-program '("make") :output #'write-string)             as it comes
(programs:run-program '("sort") :input "b
a")

- `(program-trouble error)` condition, exported, [11](../../../system/programs.lisp#L11)
- `(cannot-start program-trouble)` condition, exported, [12](../../../system/programs.lisp#L12)
- `(too-long program-trouble)` condition, exported, [13](../../../system/programs.lisp#L13)
- `(program-stopped program-trouble)` condition, exported, [14](../../../system/programs.lisp#L14)
- `(failed program-trouble)` condition, exported, [15](../../../system/programs.lisp#L15): only signalled if RUN-PROGRAM is asked to CHECK
- `(program-wrong kind text &rest l)` function, [16](../../../system/programs.lisp#L16)

## Letters. A piece of what a program writes may end within one: what's left over waits for the next

- `(text-from-octets v from to)` function, [19](../../../system/programs.lisp#L19): a letter that isn't UTF-8 is �. Gives the text, and up to where it goes
- `(without-codes)` function, exported, [33](../../../system/programs.lisp#L33): a function of a text that gives it without what's meant for a terminal: colors, titles, lines written over. It remembers where it was, for the next piece

## A command as it's typed, and as a list. Quotes and \\ are as a shell has them; nothing else is: no \* and no \|

- `(split-command line)` function, exported, [47](../../../system/programs.lisp#L47)
- `(join-command l)` function, exported, [61](../../../system/programs.lisp#L61): what SPLIT-COMMAND would take apart like that

## One that's been started from here. Only the process that started it takes what it writes

- `program` structure, exported, [67](../../../system/programs.lisp#L67): with number, command, code, to-send, sent, ending, left, open, quiet, octets
- `(print-program p s depth)` function, [69](../../../system/programs.lisp#L69)
- `(strings-for-c l)` function, [71](../../../system/programs.lisp#L71)
- `(start-program command &key folder input environment (errors :with))` function, exported, [72](../../../system/programs.lisp#L72)
- `(send p what)` function, exported, [80](../../../system/programs.lisp#L80): it goes as NEXT-OUTPUT is called: a program that isn't listened to may not listen either
- `(send-end p)` function, exported, [82](../../../system/programs.lisp#L82)
- `(send-some p)` function, [83](../../../system/programs.lisp#L83)
- `(take-some p i octets)` function, [88](../../../system/programs.lisp#L88): of its output, 0, or its errors, 1: a text or octets, or NIL
- `(next-output p &key (seconds 0.05) octets)` function, exported, [95](../../../system/programs.lisp#L95)
- `(interrupt p)` function, exported, [108](../../../system/programs.lisp#L108)
- `(end p &key now)` function, exported, [109](../../../system/programs.lisp#L109)
- `(close-program p)` function, exported, [110](../../../system/programs.lisp#L110): it's to end, if it hasn't

## All at once

- `(run-program command &key folder input environment output (errors :with) octets check stop seconds)` function, exported, [113](../../../system/programs.lisp#L113)
- `(pieces-together l octets)` function, [126](../../../system/programs.lisp#L126): the last one first

## Which there are, whoever started them. As they were when they were asked for

- `running` structure, exported, [130](../../../system/programs.lisp#L130): with number, process, id, since, sent, got, code, command, folder. SINCE: a universal time. CODE: NIL while it runs
- `(print-running r s depth)` function, [131](../../../system/programs.lisp#L131)
- `(code-of n)` function, [132](../../../system/programs.lisp#L132)
- `(running-numbered i)` function, [133](../../../system/programs.lisp#L133)
- `(all-running)` function, exported, [139](../../../system/programs.lisp#L139)
- `(same-running-p a b)` function, [140](../../../system/programs.lisp#L140)
- `(tell-running r how)` function, [141](../../../system/programs.lisp#L141): not another one that has its place by now
- `(interrupt-running r)` function, exported, [142](../../../system/programs.lisp#L142)
- `(end-running r)` function, exported, [143](../../../system/programs.lisp#L143)
