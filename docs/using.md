---
title: Living in it
about: The screen, the mouse's three buttons, the keys, and the activities.
kind: guide
order: 3
needs: starting.md
see: listener.md, editor.md, examiner.md, reference/commands.md
---

# Living in it

## The screen

One activity has the screen, in a border, with its name below. At the bottom two white lines on black say what the mouse's buttons do just where the pointer is, and what Shift, Control and the others would add. Under them: the time, who you are, the package, and what the activity's process is doing.

F1 is Select. After it a letter brings an activity to the front, or starts one:

Where a file or folder's asked for, a name can always be typed. Return without one brings a window to choose in, and so does a click on a command that needs one.

| In that window | |
|---|---|
| typing | shows only names with that in them; a slash goes into the folder; Tab completes |
| click | marks a file, and a second click takes it; a folder's gone into |
| arrows, Return | mark, and take |
| Backspace, with nothing typed, or Command-Up | the folder above |
| the ticks | which kinds of files are shown, as many as you like |
| Escape | leaves it |

| Letter | Activity |
|---|---|
| C | [Chat](chat.md): language models |
| D | [Document Examiner](examiner.md): these pages |
| E | [Editor](editor.md) |
| G | [Git](git.md): what has changed in your programs, commits, history, branches |
| I | [Inspector](listener.md): what an object's made of |
| L | [Lisp Listener](listener.md): commands and forms |
| P | [System Info](system-info.md): processes, windows, connections, models, and what belongs to what |
| , | [Settings](settings.md): also Command-, |
| S | [Shapes](scenes.md): a small program with a 3D view |

With Shift held for the letter there's a new one, even if there's one already.

## The mouse

What's on the screen is still the thing it stands for: a file's name can be opened, a value taken into the next form, a call looked into.

| Button | Usually |
|---|---|
| Left | what one most likely wants: choose it, look at it, put it in what's being typed |
| Middle | tells about it |
| Right | a menu of all that can be done with it; where there's nothing, the system's menu |
| Shift-Right | the system's menu, anywhere |
| Shift-Left | inspect it |
| Option-Left | edit it |

Scroll bars are at the left. The wheel works too, also while a program's busy.

## The keys

Command, Option and Control are what Lisp calls Super, Meta and Control.

| Key | What it does |
|---|---|
| Tab or Escape | completes a word: a command's, a file's, a page's |
| Control-/ | says what's wanted here |
| Control-? | shows what's possible here |
| Control-C | stops what the activity's doing, and goes back to its prompt |
| Control-Option-C | stops it to look where it is, in the debugger; it can go on afterwards |
| Command-, | the settings |
| Command-V | puts in the host's clipboard |
| Command-C | copies the marked text, or if nothing's marked, all the text of the window the mouse is in |
| Shift-Return | a new line within what's being typed |

Commands are typed by the beginnings of their words: `sh proc` is Show Processes. A line that begins with a parenthesis, or a comma, is Lisp.
