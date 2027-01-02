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
- `(lower-all nodes)` function, [222](../../../../ebony/middle/middle.lisp#L222)
- `(give-value-p wanted)` function, [224](../../../../ebony/middle/middle.lisp#L224)
- `(deliver step wanted)` function, [225](../../../../ebony/middle/middle.lisp#L225)
- `(deliver-values steps wanted)` function, [226](../../../../ebony/middle/middle.lisp#L226)
- `(give-more step count)` function, [233](../../../../ebony/middle/middle.lisp#L233): its values, the first being STEP
- `(lower-operate node wanted)` function, [237](../../../../ebony/middle/middle.lisp#L237)
- `(lower-call op nodes data wanted)` function, [245](../../../../ebony/middle/middle.lisp#L245)
- `(deliver-list step)` function, [256](../../../../ebony/middle/middle.lisp#L256): give back the values in a list, once everything's closed
- `(lower-first node wanted)` function, [259](../../../../ebony/middle/middle.lisp#L259)
- `(declared step bits &optional range)` function, [263](../../../../ebony/middle/middle.lisp#L263): what's declared is looked at once, where it's given; in the kernel it's believed
- `(in-range-p step low high)` function, [270](../../../../ebony/middle/middle.lisp#L270)
- `(refine step bits)` function, [271](../../../../ebony/middle/middle.lisp#L271)

## Variables: this function's own, or in its environment; in a box, in a slot of its own, followed by block, or never changed

- `(own-p variable)` function, [275](../../../../ebony/middle/middle.lisp#L275)
- `(raw-variable variable)` function, [276](../../../../ebony/middle/middle.lisp#L276): what a closure's environment has for it: its value, or its box
- `(variable-step variable)` function, [279](../../../../ebony/middle/middle.lisp#L279)
- `(set-variable variable step)` function, [285](../../../../ebony/middle/middle.lisp#L285)
- `(as-declared variable step)` function, [289](../../../../ebony/middle/middle.lisp#L289)
- `(told-p variable)` function, [290](../../../../ebony/middle/middle.lisp#L290): is its type declared?
- `(give-variable variable step)` function, [291](../../../../ebony/middle/middle.lisp#L291)
- `(close-over function)` function, [299](../../../../ebony/middle/middle.lisp#L299)
- `(lower-let node wanted)` function, [303](../../../../ebony/middle/middle.lisp#L303)
- `(lower-in-turn pairs body wanted)` function, [308](../../../../ebony/middle/middle.lisp#L308)
- `(lower-bound variables steps body wanted)` function, [314](../../../../ebony/middle/middle.lisp#L314)
- `(bind variable step)` function, [316](../../../../ebony/middle/middle.lisp#L316)
- `(unbound value context)` function, [318](../../../../ebony/middle/middle.lisp#L318)
- `(leave-to context)` function, [319](../../../../ebony/middle/middle.lisp#L319): undo what's open here and isn't there

CATCH: thrown to, control comes to a block of its own, with the value on the stack

- `(lower-catch node wanted)` function, [327](../../../../ebony/middle/middle.lisp#L327)
- `(open-with body other value how)` function, [349](../../../../ebony/middle/middle.lisp#L349)
- `(lower-protect node wanted)` function, [354](../../../../ebony/middle/middle.lisp#L354): what's to be done after is a closure: called here when the body's done, or by a throw that goes past
- `(finish join coming wanted)` function, [361](../../../../ebony/middle/middle.lisp#L361)

Is it sure to give one value? What's thrown keeps all of its values, so the rest go as a list of them

- `(gives-one-p node)` function, [363](../../../../ebony/middle/middle.lisp#L363)
- `(lower-throw node)` function, [373](../../../../ebony/middle/middle.lisp#L373)

where several ways meet with a value each. COMING: ((block . step) ...), the last first, as the block's BEFORE has them

- `(meet join coming)` function, [383](../../../../ebony/middle/middle.lisp#L383)
- `(meet-one join coming)` function, [390](../../../../ebony/middle/middle.lisp#L390)

What a test says of a variable: ((variable . step before) ...) is undone when the test's IF is over

- `(lower-if node wanted)` function, [396](../../../../ebony/middle/middle.lisp#L396)
- `(unrefined step)` function, [409](../../../../ebony/middle/middle.lisp#L409)
- `(suppose known)` function, [410](../../../../ebony/middle/middle.lisp#L410): KNOWN: ((variable step . bits) ...), or (variable step how . other step) for what comparing it told. STEP: what it was then; one that's assigned may be something else by now
- `(refine-by step how other)` function, [416](../../../../ebony/middle/middle.lisp#L416)

What a comparison that came out true, or false, says of its first argument, and of its second

- `*comparisons*` parameter, [420](../../../../ebony/middle/middle.lisp#L420)
- `(learn node step)` function, [421](../../../../ebony/middle/middle.lisp#L421): gives two lists, as SUPPOSE takes them
- `(lower-test node true false)` function, [435](../../../../ebony/middle/middle.lisp#L435): gives what's known of variables if it's true, and if it's false
- `(lower-or node wanted)` function, [459](../../../../ebony/middle/middle.lisp#L459)
- `(leave-by exit step)` function, [470](../../../../ebony/middle/middle.lisp#L470)
- `(lower-block node wanted)` function, [471](../../../../ebony/middle/middle.lisp#L471)
- `(lower-tagbody node wanted)` function, [476](../../../../ebony/middle/middle.lisp#L476)

## A function

- `(build function)` function, [490](../../../../ebony/middle/middle.lisp#L490)

With &REST there's one way in, with NIL for what didn't come, and a count of what did

- `(choose-optionals optional given before count)` function, [507](../../../../ebony/middle/middle.lisp#L507)

Without, the function is entered at a block for each count: it gives what's missing from there on

- `(only-read-p variable node)` function, [520](../../../../ebony/middle/middle.lisp#L520): does NODE, a default, do no more than read it?
- `(by-way-p variable)` function, [525](../../../../ebony/middle/middle.lisp#L525): is its value a step, another by each way in?
- `(enter-by-count optional given late)` function, [526](../../../../ebony/middle/middle.lisp#L526): LATE: the arguments before them that are in boxes, slots of their own or of a declared type, and what came

## After it's built

- `(mark-reached block)` function, [562](../../../../ebony/middle/middle.lisp#L562)
- `(drop-unreached function)` function, [565](../../../../ebony/middle/middle.lisp#L565)
- `(settle-parameters)` function, [575](../../../../ebony/middle/middle.lisp#L575): those that turned out to be always the same step; one may make another so

What \< or > has compared is a real number in all that comes after it on every way there, since it's an error otherwise: in a loop's body, the limit it's counted to. That's worth knowing where it meets a double, as the two then
make a double and not perhaps a complex number. Only then is anything done here

- `(learn-what-is-real function)` function, [580](../../../../ebony/middle/middle.lisp#L580): gives whether anything was
- `(real-after function b s a)` function, [595](../../../../ebony/middle/middle.lisp#L595): A is real in the blocks that are only come to through B, where S compares it
- `(infer function)` function, [605](../../../../ebony/middle/middle.lisp#L605): types again from nothing, for a function with loops: each value starts as none, and grows
- `(note-narrow function)` function, [617](../../../../ebony/middle/middle.lisp#L617): before the :REFINE steps go: what each operator's arguments are known to be there, for the code that's made
- `(known-already-p step)` function, [621](../../../../ebony/middle/middle.lisp#L621): something looked at that can't be otherwise
- `(improve function)` function, [625](../../../../ebony/middle/middle.lisp#L625): what the types say can be simpler; then the :REFINE steps have done their work
- `(whole-p step)` function, [641](../../../../ebony/middle/middle.lisp#L641)
- `(replace-step step by)` function, [642](../../../../ebony/middle/middle.lisp#L642)
- `(cut from to)` function, [643](../../../../ebony/middle/middle.lisp#L643): the edge between them is never taken
- `(sweep function)` function, [649](../../../../ebony/middle/middle.lisp#L649): only steps used, or that do something, stay; USES are counted
- `(needed-p step)` function, [668](../../../../ebony/middle/middle.lisp#L668): is it there for more than its value? Reading what's unbound, and wrong arguments, are errors that must still happen

What kind of vector something is, and how long, never changes. So each %SIZED is asked once, right where the thing itself is made, if it's asked more than once or from inside a loop that the thing isn't made in. And how far
into it an element is, 11 + i \* 2^k, is left to the instruction that reads or stores it. Gives true if there's something for SWEEP

- `(share-sizes function)` function, [673](../../../../ebony/middle/middle.lisp#L673)
- `(integers-to-doubles b s)` function, [693](../../../../ebony/middle/middle.lisp#L693): with a double, a real number of any kind or size is made a double first: then the rest is done on doubles held as they are
- `(put-after-maker a s)` function, [700](../../../../ebony/middle/middle.lisp#L700): S, a step, moved to just after A is made; or NIL if that can't be
- `(scale-offset s)` function, [710](../../../../ebony/middle/middle.lisp#L710): its last argument, if that's C + X \* 2^K, becomes X, and (C . K) what goes with it
- `(summarize function)` function, [720](../../../../ebony/middle/middle.lisp#L720)
- `(middle name lambda)` function, [735](../../../../ebony/middle/middle.lisp#L735): (arguments . body), to a function of steps
- `(infer-all function)` function, [737](../../../../ebony/middle/middle.lisp#L737)
- `(middle-of function)` function, [745](../../../../ebony/middle/middle.lisp#L745)

## To look at

- `(type-names bits)` function, [761](../../../../ebony/middle/middle.lisp#L761)
- `(show function)` function, [768](../../../../ebony/middle/middle.lisp#L768)
