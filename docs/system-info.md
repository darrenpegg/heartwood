---
title: System Info
about: What's running and whose it is: processes, windows, connections and models, with links from each to the others, and how a program adds a tab of its own.
kind: part
order: 72
package: SYSTEM-INFO
files: tools/system-info.lisp, system/connections.lisp
tests: tests/system-info.lisp
needs: processes.md, clim.md
see: http.md, chat.md, writing-apps.md
---

# System Info

F1, then P. It's looked at again every second while it's in front.

| Tab | What's in it |
|---|---|
| Processes | every process: what it's doing, how much of a processor it takes (100 % is one of them, whole), how much it has had in all, and its window |
| Windows | every activity there is: in front, behind or put away, and its process |
| Programs | every [other program](programs.md) that was started from here: its folder, what was sent and received, since when, and its process |
| Connections | every connection to another machine: whether others can read it, how much was sent and received, since when, and its process |
| Models | every [language model](llama.md): its size and kind, where it is, and which chat has it |

Click on a column's name to sort by it, and again for the other way round.

## From one to another

Click on anything and it's told about below: what it is, what it **belongs to**, what belongs to it, and what can be done with it. Each of those can be clicked on. So from a connection you get to the process that has it, from there to the window that process works for, and back.

- A window belongs to its process.
- A process belongs to the one that started it, up to the first that has a window. If that one's over, it belongs to whoever started that.
- A connection belongs to the process that opened it. The [machine layer](hal.md) keeps that register itself, as each is made, so none can be missing.
- A program belongs to the process that started it. That register is the machine layer's too.
- A model belongs to the chats that have it loaded.

## What can be done

| With | |
|---|---|
| a process | **Interrupt**: back to its prompt, or its end if it has none. **End**: it's asked about first. Those without a window are mostly the system's own, and Heartwood may need them |
| a window | **Bring to Front**, **Close** |
| a program | **Interrupt**, as Control-C does in a terminal. **End**: it's told to, and after 3 seconds it has to |
| a connection | **End**: the program that has it is told that it failed |
| a model | **Talk to It**, and **Put Away**, if it's loaded: its memory's given back |

They're commands too: End Process, End Program, End Connection, Select Window, Show Tab. What you type stays as it is while the window is looked at again.

## From a program

`(system-info:show-thing x)` brings it to the front and tells about `x`: a process, a window, a connection, or a thing of any tab.

A program's own things can have a tab. This one has two, and they belong to nothing:

```lisp
(system-info:add-tab "Pumps" :one "pump" :order 50
  :type '(member :north :south)
  :things #'(lambda () '(:north :south))
  :name-of #'string-downcase
  :headings '("Turns")
  :cells #'(lambda (x) (let ((n (if (eq x :north) 900 1200))) (list (list (format nil "~D" n) n))))
  :deeds #'(lambda (x) x (list (list "Stop" #'(lambda (x) x nil) "It stands still" :danger))))
```

| Argument | |
|---|---|
| `:one` | what one of them is, a word |
| `:type` | their presentation type, by which commands and clicks know them |
| `:things` | a function that lists those there are now. It's called every second, so it mustn't wait for anything |
| `:is` | are two the same thing? `eq`, unless you say |
| `:name-of` | what one is called |
| `:headings`, `:cells` | the columns after the name. A cell is a text, a list of a text and a number to sort by, or `(:link thing)` |
| `:owners` | what one belongs to: a list of things of any tab. The way back is found from that |
| `:about` | more of it: a list of `(label text)` |
| `:deeds` | what can be done: a list of `(label function documentation)`, with `:danger` after that if it's to be asked about first |
| `:none` | what's said when there are none |

A tab of the same name takes the old one's place.
