---
title: ebony/middle/middle.lisp
about: The middle form: nodes to blocks of steps, each step's value given once.
kind: reference
package: EBONY
files: ebony/middle/middle.lisp
---

# ebony/middle/middle.lisp

Written by the system from the source; don't change it here.

The middle form: nodes to blocks of steps, each step's value given once. A variable never assigned is its step; the others are followed block by block
(after Braun and others, "Simple and Efficient Construction of Static Single Assignment Form", 2013). A block's parameter is a step whose arguments are
its values, one for each block of BEFORE. A step's type is worked out as it's made, from its arguments'; only a function with loops needs INFER after.

- `*constants*` variable, [7](../../../../ebony/middle/middle.lisp#L7): ((value . step) ...)
- `*loops*` variable, [8](../../../../ebony/middle/middle.lisp#L8): true once a block is gone back to
- `*parameters*` variable, [9](../../../../ebony/middle/middle.lisp#L9): every parameter made
- `*context*` variable, [10](../../../../ebony/middle/middle.lisp#L10): the bindings and catches open here, the innermost first: (:bind), (:catch), (:protect closure)
- `*scope*` variable, [11](../../../../ebony/middle/middle.lisp#L11): at first `nil`. the variables bound here, the innermost first, if they're to be kept for the debugger
- `*surroundings*` variable, [12](../../../../ebony/middle/middle.lisp#L12): the step that's this function's environment, if it's a closure
- `(s-now step)` function, [14](../../../../ebony/middle/middle.lisp#L14): what stands for it now: a step replaced has the other in DEAD

What the debugger calls a step: a list of names, or (name boxed place) for one in a box, or in a closure's surroundings at a place

- `(add-names step names)` function, [18](../../../../ebony/middle/middle.lisp#L18)
- `(name-step step variable)` function, [19](../../../../ebony/middle/middle.lisp#L19)
- `(keep-scope)` function, [20](../../../../ebony/middle/middle.lisp#L20): what's bound here lives to this block's end

## Making steps

- `(set-type step)` function, [26](../../../../ebony/middle/middle.lisp#L26): by its operator; gives true if it changed
- `(joined-type step)` function, [43](../../../../ebony/middle/middle.lisp#L43)
- `(use step by)` function, [54](../../../../ebony/middle/middle.lisp#L54)
- `(constant value)` function, [55](../../../../ebony/middle/middle.lisp#L55)
- `(constant-p step)` function, [62](../../../../ebony/middle/middle.lisp#L62)
- `(emit op args &optional data (effects 0))` function, [63](../../../../ebony/middle/middle.lisp#L63)
- `(operate op args)` function, [69](../../../../ebony/middle/middle.lisp#L69)
- `(fold-constants fold args)` function, [78](../../../../ebony/middle/middle.lisp#L78): NIL if working it out signals an error: that's for when it runs

## Blocks

- `(go-to block)` function, [81](../../../../ebony/middle/middle.lisp#L81): the end of this one
- `(go-if step true false)` function, [85](../../../../ebony/middle/middle.lisp#L85)

Leave the function. KIND :return, one value; :values, a list of steps; :call, whatever the call's values are. What's open here (bindings, catches, protections) is closed first.
Bindings and catches can be closed with a call's values in their registers; a protection runs code of its own, so then the values wait in a list

- `(give-back kind value)` function, [96](../../../../ebony/middle/middle.lisp#L96)
- `(protected-p)` function, [104](../../../../ebony/middle/middle.lisp#L104)
- `(begin block)` function, [105](../../../../ebony/middle/middle.lisp#L105): all that come to it are known
- `(enter block)` function, [106](../../../../ebony/middle/middle.lisp#L106)
- `(seal block)` function, [109](../../../../ebony/middle/middle.lisp#L109): a block gone back to: now all that come to it are known

## Variables that are assigned

- `*variables-placed*` variable, [115](../../../../ebony/middle/middle.lisp#L115): at first `0`. how many variables have one
- `(place-of variable)` function, [116](../../../../ebony/middle/middle.lisp#L116)
- `(note-value variable block step)` function, [117](../../../../ebony/middle/middle.lisp#L117): kept with the block: few are asked for in one, but a long function has very many blocks
- `(value-noted variable block)` function, [127](../../../../ebony/middle/middle.lisp#L127): or NIL
- `(value-in variable block)` function, [130](../../../../ebony/middle/middle.lisp#L130)
- `(new-parameter block)` function, [138](../../../../ebony/middle/middle.lisp#L138)
- `(fill-parameter step variable)` function, [140](../../../../ebony/middle/middle.lisp#L140)
- `(set-parameter step args)` function, [141](../../../../ebony/middle/middle.lisp#L141)
- `(needless step)` function, [145](../../../../ebony/middle/middle.lisp#L145): a parameter that's always the same other step is that one

## Nodes to steps. WANTED: :value, a step; a number, that many values, a list of steps; :list, a step that's the list of all the values; :effect, nothing;

:return, the function's values. NIL when control doesn't come back

- `(lower node wanted)` function, [154](../../../../ebony/middle/middle.lisp#L154)
- `(lower-all nodes)` function, [192](../../../../ebony/middle/middle.lisp#L192)
- `(give-value-p wanted)` function, [194](../../../../ebony/middle/middle.lisp#L194)
- `(deliver step wanted)` function, [195](../../../../ebony/middle/middle.lisp#L195)
- `(deliver-values steps wanted)` function, [196](../../../../ebony/middle/middle.lisp#L196)
- `(give-more step count)` function, [203](../../../../ebony/middle/middle.lisp#L203): its values, the first being STEP
- `(lower-operate node wanted)` function, [207](../../../../ebony/middle/middle.lisp#L207)
- `(lower-call op nodes data wanted)` function, [213](../../../../ebony/middle/middle.lisp#L213)
- `(deliver-list step)` function, [224](../../../../ebony/middle/middle.lisp#L224): give back the values in a list, once everything's closed
- `(lower-first node wanted)` function, [227](../../../../ebony/middle/middle.lisp#L227)
- `(declared step bits)` function, [231](../../../../ebony/middle/middle.lisp#L231)
- `(refine step bits)` function, [232](../../../../ebony/middle/middle.lisp#L232)

## Variables: this function's own, or in its environment; in a box, in a slot of its own, followed by block, or never changed

- `(own-p variable)` function, [236](../../../../ebony/middle/middle.lisp#L236)
- `(raw-variable variable)` function, [237](../../../../ebony/middle/middle.lisp#L237): what a closure's environment has for it: its value, or its box
- `(variable-step variable)` function, [240](../../../../ebony/middle/middle.lisp#L240)
- `(set-variable variable step)` function, [246](../../../../ebony/middle/middle.lisp#L246)
- `(give-variable variable step)` function, [250](../../../../ebony/middle/middle.lisp#L250)
- `(close-over function)` function, [258](../../../../ebony/middle/middle.lisp#L258)
- `(lower-let node wanted)` function, [262](../../../../ebony/middle/middle.lisp#L262)
- `(lower-in-turn pairs body wanted)` function, [267](../../../../ebony/middle/middle.lisp#L267)
- `(lower-bound variables steps body wanted)` function, [273](../../../../ebony/middle/middle.lisp#L273)
- `(bind variable step)` function, [275](../../../../ebony/middle/middle.lisp#L275)
- `(unbound value context)` function, [277](../../../../ebony/middle/middle.lisp#L277)
- `(leave-to context)` function, [278](../../../../ebony/middle/middle.lisp#L278): undo what's open here and isn't there

CATCH: thrown to, control comes to a block of its own, with the value on the stack

- `(lower-catch node wanted)` function, [286](../../../../ebony/middle/middle.lisp#L286)
- `(open-with body other value how)` function, [308](../../../../ebony/middle/middle.lisp#L308)
- `(lower-protect node wanted)` function, [313](../../../../ebony/middle/middle.lisp#L313): what's to be done after is a closure: called here when the body's done, or by a throw that goes past
- `(finish join coming wanted)` function, [320](../../../../ebony/middle/middle.lisp#L320)

Is it sure to give one value? What's thrown keeps all of its values, so the rest go as a list of them

- `(gives-one-p node)` function, [322](../../../../ebony/middle/middle.lisp#L322)
- `(lower-throw node)` function, [332](../../../../ebony/middle/middle.lisp#L332)

where several ways meet with a value each. COMING: ((block . step) ...), the last first, as the block's BEFORE has them

- `(meet join coming)` function, [342](../../../../ebony/middle/middle.lisp#L342)
- `(meet-one join coming)` function, [349](../../../../ebony/middle/middle.lisp#L349)

What a test says of a variable: ((variable . step before) ...) is undone when the test's IF is over

- `(lower-if node wanted)` function, [355](../../../../ebony/middle/middle.lisp#L355)
- `(suppose known)` function, [368](../../../../ebony/middle/middle.lisp#L368): KNOWN: ((variable . bits) ...)
- `(lower-test node true false)` function, [373](../../../../ebony/middle/middle.lisp#L373): gives what's known of variables if it's true, and if it's false
- `(lower-or node wanted)` function, [403](../../../../ebony/middle/middle.lisp#L403)
- `(leave-by exit step)` function, [414](../../../../ebony/middle/middle.lisp#L414)
- `(lower-block node wanted)` function, [415](../../../../ebony/middle/middle.lisp#L415)
- `(lower-tagbody node wanted)` function, [420](../../../../ebony/middle/middle.lisp#L420)

## A function

- `(build function)` function, [434](../../../../ebony/middle/middle.lisp#L434)

With &REST there's one way in, with NIL for what didn't come, and a count of what did

- `(choose-optionals optional given before count)` function, [451](../../../../ebony/middle/middle.lisp#L451)

Without, the function is entered at a block for each count: it gives what's missing from there on

- `(only-read-p variable node)` function, [464](../../../../ebony/middle/middle.lisp#L464): does NODE, a default, do no more than read it?
- `(enter-by-count optional given late)` function, [469](../../../../ebony/middle/middle.lisp#L469): LATE: the arguments before them that are in boxes, or slots of their own, and what came

## After it's built

- `(mark-reached block)` function, [505](../../../../ebony/middle/middle.lisp#L505)
- `(drop-unreached function)` function, [508](../../../../ebony/middle/middle.lisp#L508)
- `(settle-parameters)` function, [518](../../../../ebony/middle/middle.lisp#L518): those that turned out to be always the same step; one may make another so
- `(infer function)` function, [521](../../../../ebony/middle/middle.lisp#L521): types again from nothing, for a function with loops: each value starts as none, and grows
- `(improve function)` function, [532](../../../../ebony/middle/middle.lisp#L532): what the types say can be simpler; then the :REFINE steps have done their work
- `(replace-step step by)` function, [546](../../../../ebony/middle/middle.lisp#L546)
- `(cut from to)` function, [547](../../../../ebony/middle/middle.lisp#L547): the edge between them is never taken
- `(sweep function)` function, [553](../../../../ebony/middle/middle.lisp#L553): only steps used, or that do something, stay; USES are counted
- `(needed-p step)` function, [571](../../../../ebony/middle/middle.lisp#L571): is it there for more than its value? Reading what's unbound, and wrong arguments, are errors that must still happen
- `(summarize function)` function, [574](../../../../ebony/middle/middle.lisp#L574)
- `(middle name lambda)` function, [589](../../../../ebony/middle/middle.lisp#L589): (arguments . body), to a function of steps
- `(middle-of function)` function, [591](../../../../ebony/middle/middle.lisp#L591)

## To look at

- `(type-names bits)` function, [613](../../../../ebony/middle/middle.lisp#L613)
- `(show function)` function, [620](../../../../ebony/middle/middle.lisp#L620)
