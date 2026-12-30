---
title: Listener, debugger and inspector
about: Where commands and forms are typed; what's shown when something goes wrong, and how to go on; and looking into any object.
kind: part
order: 50
package: CLIM
files: system/listener.lisp, system/debugger.lisp, system/inspector.lisp, system/calls.lisp, system/parts.lisp
tests: tests/calls.lisp, tests/parts.lisp
needs: clim.md
see: using.md, editor.md, reference/commands.md
---

# Listener, debugger and inspector

## Listener

F1, L. A word is a command; what begins with a parenthesis, or follows a comma, is a form, and is evaluated. `*`, `**` and `***` are what the last ones gave. Everything printed as a value can be clicked, to go into the next form. [Every command](reference/commands.md) is on a list; `Help` shows those here.

`Show Processes`, `Show Directory`, [`Run Program`](programs.md), `Show File`, `Edit Definition`, `Describe`, `Inspect` and `Show Documentation` are the ones used most. What `Describe` writes can be clicked on: Left on any value looks into it, and so does Left on one of the things in a list.

## Debugger

An error nobody handles stops its process, and only that. The debugger says what's wrong, which call it happened in, and what the variables held. Then:

- **Click on a way to go on**, or press its key, which is shown beside it.
- `Show Backtrace`: the calls. Click on one to look at it; `Next Call` and `Previous Call` go up and down.
- **Type a form:** it's evaluated with that call's variables.
- `Return From Call` gives a value in a call's place; `Call Again` makes it again, after the function has been mended with `Edit Function`.

What was typed or loaded shows every variable. Functions of the system are compiled for speed and may not: see [Ebony](ebony.md).

`Debug Process`, or Control-Option-C, stops a process that's running, to look where it is.

In the terminal the debugger reads `:b` for the calls, a number for a way to go on, and forms.

## Inspector

F1, I, `Inspect`, or Shift-Left on any value. It shows what the object's made of; click on a part to look into that. A part can be given another value. A package shows the symbols it exports in a row, or says there are none, and has the rest under Internal symbols. A part that's listed on the startup screen shows what its packages export. Its Sources are the files it's written in: Left on one opens it in the editor. Option-Left on a symbol, a function or a class, anywhere it's shown, goes to its definition. What's been looked at stays beside it, to go back to. In a form typed there `*` is the object.

## For programs

| Form | What it gives |
|---|---|
| `(kernel:calls-now)` | the calls that go on, to look at |
| `(kernel:object-parts x)` | what an object's made of |

`tests/calls.lisp` and `tests/parts.lisp` show how they're used.
