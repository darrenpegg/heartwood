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

- `(note-value variable block step)` function, [115](../../../../ebony/middle/middle.lisp#L115)
- `(value-in variable block)` function, [118](../../../../ebony/middle/middle.lisp#L118)
- `(new-parameter block)` function, [126](../../../../ebony/middle/middle.lisp#L126)
- `(fill-parameter step variable)` function, [128](../../../../ebony/middle/middle.lisp#L128)
- `(set-parameter step args)` function, [129](../../../../ebony/middle/middle.lisp#L129)
- `(needless step)` function, [133](../../../../ebony/middle/middle.lisp#L133): a parameter that's always the same other step is that one

## Nodes to steps. WANTED: :value, a step; a number, that many values, a list of steps; :list, a step that's the list of all the values; :effect, nothing;

:return, the function's values. NIL when control doesn't come back

- `(lower node wanted)` function, [142](../../../../ebony/middle/middle.lisp#L142)
- `(lower-all nodes)` function, [180](../../../../ebony/middle/middle.lisp#L180)
- `(give-value-p wanted)` function, [182](../../../../ebony/middle/middle.lisp#L182)
- `(deliver step wanted)` function, [183](../../../../ebony/middle/middle.lisp#L183)
- `(deliver-values steps wanted)` function, [184](../../../../ebony/middle/middle.lisp#L184)
- `(give-more step count)` function, [191](../../../../ebony/middle/middle.lisp#L191): its values, the first being STEP
- `(lower-operate node wanted)` function, [195](../../../../ebony/middle/middle.lisp#L195)
- `(lower-call op nodes data wanted)` function, [201](../../../../ebony/middle/middle.lisp#L201)
- `(deliver-list step)` function, [212](../../../../ebony/middle/middle.lisp#L212): give back the values in a list, once everything's closed
- `(lower-first node wanted)` function, [215](../../../../ebony/middle/middle.lisp#L215)
- `(declared step bits)` function, [219](../../../../ebony/middle/middle.lisp#L219)
- `(refine step bits)` function, [220](../../../../ebony/middle/middle.lisp#L220)

## Variables: this function's own, or in its environment; in a box, in a slot of its own, followed by block, or never changed

- `(own-p variable)` function, [224](../../../../ebony/middle/middle.lisp#L224)
- `(raw-variable variable)` function, [225](../../../../ebony/middle/middle.lisp#L225): what a closure's environment has for it: its value, or its box
- `(variable-step variable)` function, [228](../../../../ebony/middle/middle.lisp#L228)
- `(set-variable variable step)` function, [234](../../../../ebony/middle/middle.lisp#L234)
- `(give-variable variable step)` function, [238](../../../../ebony/middle/middle.lisp#L238)
- `(close-over function)` function, [246](../../../../ebony/middle/middle.lisp#L246)
- `(lower-let node wanted)` function, [250](../../../../ebony/middle/middle.lisp#L250)
- `(lower-in-turn pairs body wanted)` function, [255](../../../../ebony/middle/middle.lisp#L255)
- `(lower-bound variables steps body wanted)` function, [261](../../../../ebony/middle/middle.lisp#L261)
- `(bind variable step)` function, [263](../../../../ebony/middle/middle.lisp#L263)
- `(unbound value context)` function, [265](../../../../ebony/middle/middle.lisp#L265)
- `(leave-to context)` function, [266](../../../../ebony/middle/middle.lisp#L266): undo what's open here and isn't there

CATCH: thrown to, control comes to a block of its own, with the value on the stack

- `(lower-catch node wanted)` function, [274](../../../../ebony/middle/middle.lisp#L274)
- `(open-with body other value how)` function, [296](../../../../ebony/middle/middle.lisp#L296)
- `(lower-protect node wanted)` function, [301](../../../../ebony/middle/middle.lisp#L301): what's to be done after is a closure: called here when the body's done, or by a throw that goes past
- `(finish join coming wanted)` function, [308](../../../../ebony/middle/middle.lisp#L308)

Is it sure to give one value? What's thrown keeps all of its values, so the rest go as a list of them

- `(gives-one-p node)` function, [310](../../../../ebony/middle/middle.lisp#L310)
- `(lower-throw node)` function, [320](../../../../ebony/middle/middle.lisp#L320)

where several ways meet with a value each. COMING: ((block . step) ...), the last first, as the block's BEFORE has them

- `(meet join coming)` function, [330](../../../../ebony/middle/middle.lisp#L330)
- `(meet-one join coming)` function, [337](../../../../ebony/middle/middle.lisp#L337)

What a test says of a variable: ((variable . step before) ...) is undone when the test's IF is over

- `(lower-if node wanted)` function, [343](../../../../ebony/middle/middle.lisp#L343)
- `(suppose known)` function, [356](../../../../ebony/middle/middle.lisp#L356): KNOWN: ((variable . bits) ...)
- `(lower-test node true false)` function, [361](../../../../ebony/middle/middle.lisp#L361): gives what's known of variables if it's true, and if it's false
- `(lower-or node wanted)` function, [391](../../../../ebony/middle/middle.lisp#L391)
- `(leave-by exit step)` function, [402](../../../../ebony/middle/middle.lisp#L402)
- `(lower-block node wanted)` function, [403](../../../../ebony/middle/middle.lisp#L403)
- `(lower-tagbody node wanted)` function, [408](../../../../ebony/middle/middle.lisp#L408)

## A function

- `(build function)` function, [422](../../../../ebony/middle/middle.lisp#L422)

With &REST there's one way in, with NIL for what didn't come, and a count of what did

- `(choose-optionals optional given before count)` function, [439](../../../../ebony/middle/middle.lisp#L439)

Without, the function is entered at a block for each count: it gives what's missing from there on

- `(only-read-p variable node)` function, [452](../../../../ebony/middle/middle.lisp#L452): does NODE, a default, do no more than read it?
- `(enter-by-count optional given late)` function, [457](../../../../ebony/middle/middle.lisp#L457): LATE: the arguments before them that are in boxes, or slots of their own, and what came

## After it's built

- `(mark-reached block)` function, [493](../../../../ebony/middle/middle.lisp#L493)
- `(drop-unreached function)` function, [496](../../../../ebony/middle/middle.lisp#L496)
- `(settle-parameters)` function, [506](../../../../ebony/middle/middle.lisp#L506): those that turned out to be always the same step; one may make another so
- `(infer function)` function, [509](../../../../ebony/middle/middle.lisp#L509): types again from nothing, for a function with loops: each value starts as none, and grows
- `(improve function)` function, [520](../../../../ebony/middle/middle.lisp#L520): what the types say can be simpler; then the :REFINE steps have done their work
- `(replace-step step by)` function, [534](../../../../ebony/middle/middle.lisp#L534)
- `(cut from to)` function, [535](../../../../ebony/middle/middle.lisp#L535): the edge between them is never taken
- `(sweep function)` function, [541](../../../../ebony/middle/middle.lisp#L541): only steps used, or that do something, stay; USES are counted
- `(needed-p step)` function, [559](../../../../ebony/middle/middle.lisp#L559): is it there for more than its value? Reading what's unbound, and wrong arguments, are errors that must still happen
- `(summarize function)` function, [562](../../../../ebony/middle/middle.lisp#L562)
- `(middle name lambda)` function, [577](../../../../ebony/middle/middle.lisp#L577): (arguments . body), to a function of steps
- `(middle-of function)` function, [579](../../../../ebony/middle/middle.lisp#L579)

## To look at

- `(type-names bits)` function, [601](../../../../ebony/middle/middle.lisp#L601)
- `(show function)` function, [608](../../../../ebony/middle/middle.lisp#L608)
