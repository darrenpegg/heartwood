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
- `(wider-low n)` function, [47](../../../../ebony/middle/middle.lisp#L47)
- `(wider-high n)` function, [48](../../../../ebony/middle/middle.lisp#L48)
- `(range-of step)` function, [49](../../../../ebony/middle/middle.lisp#L49): the least and most it can be, or NIL
- `(refined-type step bits)` function, [51](../../../../ebony/middle/middle.lisp#L51)

A, of which it's known that it's HOW (:\< :\<= :> :>= := :U\<) B. Only whole numbers' ranges say something. :U\<: as numbers from 0 up, of 64 bits

- `(compared-type a b how)` function, [58](../../../../ebony/middle/middle.lisp#L58)
- `(joined-type step)` function, [70](../../../../ebony/middle/middle.lisp#L70)
- `(use step by)` function, [82](../../../../ebony/middle/middle.lisp#L82)
- `(constant value)` function, [83](../../../../ebony/middle/middle.lisp#L83)
- `(constant-p step)` function, [90](../../../../ebony/middle/middle.lisp#L90)
- `(emit op args &optional data (effects 0))` function, [91](../../../../ebony/middle/middle.lisp#L91)
- `(operate op args)` function, [97](../../../../ebony/middle/middle.lisp#L97)
- `(fold-constants fold args)` function, [106](../../../../ebony/middle/middle.lisp#L106): NIL if working it out signals an error: that's for when it runs

## Blocks

- `(go-to block)` function, [109](../../../../ebony/middle/middle.lisp#L109): the end of this one
- `(go-if step true false)` function, [113](../../../../ebony/middle/middle.lisp#L113)

Leave the function. KIND :return, one value; :values, a list of steps; :call, whatever the call's values are. What's open here (bindings, catches, protections) is closed first.
Bindings and catches can be closed with a call's values in their registers; a protection runs code of its own, so then the values wait in a list

- `(give-back kind value)` function, [124](../../../../ebony/middle/middle.lisp#L124)
- `(protected-p)` function, [132](../../../../ebony/middle/middle.lisp#L132)
- `(begin block)` function, [133](../../../../ebony/middle/middle.lisp#L133): all that come to it are known
- `(enter block)` function, [134](../../../../ebony/middle/middle.lisp#L134)
- `(seal block)` function, [137](../../../../ebony/middle/middle.lisp#L137): a block gone back to: now all that come to it are known

## Variables that are assigned

- `*variables-placed*` variable, [143](../../../../ebony/middle/middle.lisp#L143): at first `0`. how many variables have one
- `(place-of variable)` function, [144](../../../../ebony/middle/middle.lisp#L144)
- `(note-value variable block step)` function, [145](../../../../ebony/middle/middle.lisp#L145): kept with the block: few are asked for in one, but a long function has very many blocks
- `(value-noted variable block)` function, [155](../../../../ebony/middle/middle.lisp#L155): or NIL
- `(value-in variable block)` function, [158](../../../../ebony/middle/middle.lisp#L158)
- `(new-parameter block)` function, [166](../../../../ebony/middle/middle.lisp#L166)
- `(fill-parameter step variable)` function, [168](../../../../ebony/middle/middle.lisp#L168)
- `(set-parameter step args)` function, [169](../../../../ebony/middle/middle.lisp#L169)
- `(needless step)` function, [173](../../../../ebony/middle/middle.lisp#L173): a parameter that's always the same other step is that one

## Nodes to steps. WANTED: :value, a step; a number, that many values, a list of steps; :list, a step that's the list of all the values; :effect, nothing;

:return, the function's values. NIL when control doesn't come back

- `(lower node wanted)` function, [182](../../../../ebony/middle/middle.lisp#L182)
- `(lower-all nodes)` function, [220](../../../../ebony/middle/middle.lisp#L220)
- `(give-value-p wanted)` function, [222](../../../../ebony/middle/middle.lisp#L222)
- `(deliver step wanted)` function, [223](../../../../ebony/middle/middle.lisp#L223)
- `(deliver-values steps wanted)` function, [224](../../../../ebony/middle/middle.lisp#L224)
- `(give-more step count)` function, [231](../../../../ebony/middle/middle.lisp#L231): its values, the first being STEP
- `(lower-operate node wanted)` function, [235](../../../../ebony/middle/middle.lisp#L235)
- `(lower-call op nodes data wanted)` function, [243](../../../../ebony/middle/middle.lisp#L243)
- `(deliver-list step)` function, [254](../../../../ebony/middle/middle.lisp#L254): give back the values in a list, once everything's closed
- `(lower-first node wanted)` function, [257](../../../../ebony/middle/middle.lisp#L257)
- `(declared step bits &optional range)` function, [261](../../../../ebony/middle/middle.lisp#L261): what's declared is looked at once, where it's given; in the kernel it's believed
- `(in-range-p step low high)` function, [268](../../../../ebony/middle/middle.lisp#L268)
- `(refine step bits)` function, [269](../../../../ebony/middle/middle.lisp#L269)

## Variables: this function's own, or in its environment; in a box, in a slot of its own, followed by block, or never changed

- `(own-p variable)` function, [273](../../../../ebony/middle/middle.lisp#L273)
- `(raw-variable variable)` function, [274](../../../../ebony/middle/middle.lisp#L274): what a closure's environment has for it: its value, or its box
- `(variable-step variable)` function, [277](../../../../ebony/middle/middle.lisp#L277)
- `(set-variable variable step)` function, [283](../../../../ebony/middle/middle.lisp#L283)
- `(as-declared variable step)` function, [287](../../../../ebony/middle/middle.lisp#L287)
- `(told-p variable)` function, [288](../../../../ebony/middle/middle.lisp#L288): is its type declared?
- `(give-variable variable step)` function, [289](../../../../ebony/middle/middle.lisp#L289)
- `(close-over function)` function, [297](../../../../ebony/middle/middle.lisp#L297)
- `(lower-let node wanted)` function, [301](../../../../ebony/middle/middle.lisp#L301)
- `(lower-in-turn pairs body wanted)` function, [306](../../../../ebony/middle/middle.lisp#L306)
- `(lower-bound variables steps body wanted)` function, [312](../../../../ebony/middle/middle.lisp#L312)
- `(bind variable step)` function, [314](../../../../ebony/middle/middle.lisp#L314)
- `(unbound value context)` function, [316](../../../../ebony/middle/middle.lisp#L316)
- `(leave-to context)` function, [317](../../../../ebony/middle/middle.lisp#L317): undo what's open here and isn't there

CATCH: thrown to, control comes to a block of its own, with the value on the stack

- `(lower-catch node wanted)` function, [325](../../../../ebony/middle/middle.lisp#L325)
- `(open-with body other value how)` function, [347](../../../../ebony/middle/middle.lisp#L347)
- `(lower-protect node wanted)` function, [352](../../../../ebony/middle/middle.lisp#L352): what's to be done after is a closure: called here when the body's done, or by a throw that goes past
- `(finish join coming wanted)` function, [359](../../../../ebony/middle/middle.lisp#L359)

Is it sure to give one value? What's thrown keeps all of its values, so the rest go as a list of them

- `(gives-one-p node)` function, [361](../../../../ebony/middle/middle.lisp#L361)
- `(lower-throw node)` function, [371](../../../../ebony/middle/middle.lisp#L371)

where several ways meet with a value each. COMING: ((block . step) ...), the last first, as the block's BEFORE has them

- `(meet join coming)` function, [381](../../../../ebony/middle/middle.lisp#L381)
- `(meet-one join coming)` function, [388](../../../../ebony/middle/middle.lisp#L388)

What a test says of a variable: ((variable . step before) ...) is undone when the test's IF is over

- `(lower-if node wanted)` function, [394](../../../../ebony/middle/middle.lisp#L394)
- `(unrefined step)` function, [407](../../../../ebony/middle/middle.lisp#L407)
- `(suppose known)` function, [408](../../../../ebony/middle/middle.lisp#L408): KNOWN: ((variable step . bits) ...), or (variable step how . other step) for what comparing it told. STEP: what it was then; one that's assigned may be something else by now
- `(refine-by step how other)` function, [414](../../../../ebony/middle/middle.lisp#L414)

What a comparison that came out true, or false, says of its first argument, and of its second

- `*comparisons*` parameter, [418](../../../../ebony/middle/middle.lisp#L418)
- `(learn node step)` function, [419](../../../../ebony/middle/middle.lisp#L419): gives two lists, as SUPPOSE takes them
- `(lower-test node true false)` function, [433](../../../../ebony/middle/middle.lisp#L433): gives what's known of variables if it's true, and if it's false
- `(lower-or node wanted)` function, [457](../../../../ebony/middle/middle.lisp#L457)
- `(leave-by exit step)` function, [468](../../../../ebony/middle/middle.lisp#L468)
- `(lower-block node wanted)` function, [469](../../../../ebony/middle/middle.lisp#L469)
- `(lower-tagbody node wanted)` function, [474](../../../../ebony/middle/middle.lisp#L474)

## A function

- `(build function)` function, [488](../../../../ebony/middle/middle.lisp#L488)

With &REST there's one way in, with NIL for what didn't come, and a count of what did

- `(choose-optionals optional given before count)` function, [505](../../../../ebony/middle/middle.lisp#L505)

Without, the function is entered at a block for each count: it gives what's missing from there on

- `(only-read-p variable node)` function, [518](../../../../ebony/middle/middle.lisp#L518): does NODE, a default, do no more than read it?
- `(by-way-p variable)` function, [523](../../../../ebony/middle/middle.lisp#L523): is its value a step, another by each way in?
- `(enter-by-count optional given late)` function, [524](../../../../ebony/middle/middle.lisp#L524): LATE: the arguments before them that are in boxes, slots of their own or of a declared type, and what came

## After it's built

- `(mark-reached block)` function, [560](../../../../ebony/middle/middle.lisp#L560)
- `(drop-unreached function)` function, [563](../../../../ebony/middle/middle.lisp#L563)
- `(settle-parameters)` function, [573](../../../../ebony/middle/middle.lisp#L573): those that turned out to be always the same step; one may make another so
- `(infer function)` function, [576](../../../../ebony/middle/middle.lisp#L576): types again from nothing, for a function with loops: each value starts as none, and grows
- `(note-narrow function)` function, [588](../../../../ebony/middle/middle.lisp#L588): before the :REFINE steps go: what each operator's arguments are known to be there, for the code that's made
- `(known-already-p step)` function, [592](../../../../ebony/middle/middle.lisp#L592): something looked at that can't be otherwise
- `(improve function)` function, [596](../../../../ebony/middle/middle.lisp#L596): what the types say can be simpler; then the :REFINE steps have done their work
- `(whole-p step)` function, [612](../../../../ebony/middle/middle.lisp#L612)
- `(replace-step step by)` function, [613](../../../../ebony/middle/middle.lisp#L613)
- `(cut from to)` function, [614](../../../../ebony/middle/middle.lisp#L614): the edge between them is never taken
- `(sweep function)` function, [620](../../../../ebony/middle/middle.lisp#L620): only steps used, or that do something, stay; USES are counted
- `(needed-p step)` function, [639](../../../../ebony/middle/middle.lisp#L639): is it there for more than its value? Reading what's unbound, and wrong arguments, are errors that must still happen
- `(summarize function)` function, [642](../../../../ebony/middle/middle.lisp#L642)
- `(middle name lambda)` function, [657](../../../../ebony/middle/middle.lisp#L657): (arguments . body), to a function of steps
- `(middle-of function)` function, [659](../../../../ebony/middle/middle.lisp#L659)

## To look at

- `(type-names bits)` function, [681](../../../../ebony/middle/middle.lisp#L681)
- `(show function)` function, [688](../../../../ebony/middle/middle.lisp#L688)
