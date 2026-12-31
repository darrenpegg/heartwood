---
title: system/debugger.lisp
about: The debugger: an error says what's wrong, which call it was in and what its variables held, and what can be done about it.
kind: reference
package: CLIM
files: system/debugger.lisp
---

# system/debugger.lisp

Written by the system from the source; don't change it here.

The debugger: an error says what's wrong, which call it was in and what its variables held, and what can be done about it. All of it can be pointed at. Forms typed are evaluated with
those variables. It talks in the window that's being typed to if that's free, or else in one of its own

- `debugging` structure, [6](../../../system/debugger.lisp#L6): with condition, calls, restarts, at, level, all. AT: which of the calls is looked at. ALL: with the system's own
- `*debugging*` variable, [7](../../../system/debugger.lisp#L7): at first `nil`
- `(debugging-call d)` function, [8](../../../system/debugger.lisp#L8)

## What's shown

- `(call)` presentation type, [11](../../../system/debugger.lisp#L11)
- `(way-on)` presentation type, [11](../../../system/debugger.lisp#L11)
- `(presentation-typep x (type call))` presentation method, exported, [12](../../../system/debugger.lisp#L12): those of an error that's over can't be left any more
- `(presentation-typep x (type way-on))` presentation method, exported, [13](../../../system/debugger.lisp#L13)
- `(present x (type way-on) stream (view t) &key)` presentation method, exported, [14](../../../system/debugger.lisp#L14)
- `(present c (type call) stream (view t) &key)` presentation method, exported, [15](../../../system/debugger.lisp#L15)
- `(nth-typed stream list what)` function, [16](../../../system/debugger.lisp#L16)
- `(accept (type call) stream (view t) &key)` presentation method, exported, [17](../../../system/debugger.lisp#L17)
- `(accept (type way-on) stream (view t) &key)` presentation method, exported, [18](../../../system/debugger.lisp#L18)
- `(briefly &body body)` macro, [20](../../../system/debugger.lisp#L20)
- `(printed x)` function, [21](../../../system/debugger.lisp#L21)
- `(condition-text c)` function, [22](../../../system/debugger.lisp#L22)
- `(way-text r)` function, [23](../../../system/debugger.lisp#L23)
- `(name-text name)` function, [24](../../../system/debugger.lisp#L24): of a function, as its programmer knows it
- `(call-title c)` function, [26](../../../system/debugger.lisp#L26)
- `(show-value x s)` function, [30](../../../system/debugger.lisp#L30)
- `(in-a-row (s) &body cells)` macro, [31](../../../system/debugger.lisp#L31)
- `(show-call c s)` function, [32](../../../system/debugger.lisp#L32)
- `(indented-table s rows)` function, [37](../../../system/debugger.lisp#L37)
- `*way-letters*` parameter, [38](../../../system/debugger.lisp#L38): at first `"abdefgijklorstuxyz"`. without those the host may take for itself, and Command-C and Command-V
- `(way-key n)` function, [39](../../../system/debugger.lisp#L39)
- `(show-ways d s)` function, [40](../../../system/debugger.lisp#L40)
- `(show-debugging d s)` function, [43](../../../system/debugger.lisp#L43)
- `(show-calls d s)` function, [48](../../../system/debugger.lisp#L48)

## Its commands

- `debugger-commands` command, [53](../../../system/debugger.lisp#L53)
- `(debugged)` function, [54](../../../system/debugger.lisp#L54)
- `(com-show-backtrace)` command, [55](../../../system/debugger.lisp#L55)
- `(com-show-all-calls)` command, [56](../../../system/debugger.lisp#L56): the system's own too
- `(com-show-call (call 'call :gesture (:select :documentation "Look at this call")))` command, [58](../../../system/debugger.lisp#L58)
- `(move-to-call by)` function, [59](../../../system/debugger.lisp#L59)
- `(com-next-call)` command, [60](../../../system/debugger.lisp#L60)
- `(com-previous-call)` command, [61](../../../system/debugger.lisp#L61)
- `(com-show-error)` command, [62](../../../system/debugger.lisp#L62)
- `(com-go-on (way 'way-on :gesture (:select :documentation "Do this")))` command, [63](../../../system/debugger.lisp#L63)
- `(com-return-from-call (call 'call :gesture (nil :documentation "Return a value from this call")) (value 'form :prompt "value"))` command, [64](../../../system/debugger.lisp#L64)
- `(com-call-again (call 'call :gesture (nil :documentation "Make this call again")))` command, [65](../../../system/debugger.lisp#L65)
- `(in-call d form)` function, [66](../../../system/debugger.lisp#L66)

## Where it's to talk

- `(systems-own-p c)` function, [69](../../../system/debugger.lisp#L69): is it part of the system? Then what called it is more likely where the mistake is
- `(holding-sheets-p)` function, [71](../../../system/debugger.lisp#L71)
- `(free-window f)` function, [72](../../../system/debugger.lisp#L72): the window this process is typed to, if nothing's in the middle of using it
- `(debugger-window)` application frame, [75](../../../system/debugger.lisp#L75)
- `(debugger-window-top-level f)` function, [76](../../../system/debugger.lisp#L76)

## Itself

- `(debug-condition c)` function, [80](../../../system/debugger.lisp#L80): never comes back: it's left by a way to go on
- `(tell-and-abort c)` function, [88](../../../system/debugger.lisp#L88): there's nowhere to talk
- `(debug-in s d f said)` function, [91](../../../system/debugger.lisp#L91): the frame has the debugger's commands meanwhile, beside its own
- `(debug-loop s d f said)` function, [96](../../../system/debugger.lisp#L96)
- `(read-in-debugger d s)` function, [110](../../../system/debugger.lisp#L110): a command, a form, or the key of a way to go on
- `(debugger-hook c hook)` function, [114](../../../system/debugger.lisp#L114)

## A process that's busy, looked at where it is: it goes on when that's chosen

- `(stop-and-look p)` function, [118](../../../system/debugger.lisp#L118): in the middle of changing what's on the screen it can't talk: then it's asked again soon
- `(com-debug-process (process 'process :gesture (nil :documentation "Stop it, and look where it is")))` command, [120](../../../system/debugger.lisp#L120)
