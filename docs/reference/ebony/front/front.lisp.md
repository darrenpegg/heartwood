---
title: ebony/front/front.lisp
about: The front end: a function's source, walked once, to nodes.
kind: reference
package: EBONY
files: ebony/front/front.lisp
---

# ebony/front/front.lisp

Written by the system from the source; don't change it here.

The front end: a function's source, walked once, to nodes. A node is (kind . parts); a special form's walker, and a macro of ours, is on its symbol.
The walk notes of each variable whether it's assigned, and whether a closure captures it: known before any step is made.
(:constant value) (:variable variable) (:set variable node) (:global symbol) (:set-global symbol node) (:let ((variable node) ...) node)
(:let\* ...) (:or node node) (:declared type node) (:if test then else) (:progn node ...) (:operate operator node ...) (:call name node ...) (:funcall node node ...) (:function name)
(:block exit node) (:return exit node) (:tagbody (exit . node) ...) (:go exit)
(:values node ...) (:bind-values (variable ...) node node) (:list node), all its values (:first node node ...), all of the first's values
(:apply node node ...) (:catch node node) (:protect node node) (:closure function)

- `*variables*` variable, [11](../../../../ebony/front/front.lisp#L11): ((name . variable) ...), the innermost first
- `*functions*` variable, [12](../../../../ebony/front/front.lisp#L12): ((name :macro expander) or (name :local variable) ...)
- `*blocks*` variable, [13](../../../../ebony/front/front.lisp#L13): ((name . exit) ...)
- `*tags*` variable, [14](../../../../ebony/front/front.lisp#L14)

The macros' &ENVIRONMENT: what's defined around the form, for EXPAND-ONCE and others that look for a local macro or function of a name before a global one

- `(environment)` function, [16](../../../../ebony/front/front.lisp#L16)
- `*region*` variable, [17](../../../../ebony/front/front.lisp#L17): at first `nil`. the CATCH or UNWIND-PROTECT we're in, in this function

A BLOCK or tag left from inside a closure needs a CATCH around it, which is only known once the closure's been seen: then the walk is begun again, knowing

- `*caught*` variable, [19](../../../../ebony/front/front.lisp#L19): those that do, by number in the order they're met
- `*places*` variable, [20](../../../../ebony/front/front.lisp#L20): how many have been met

a place control goes: a BLOCK's end or a tag. LABEL is its block in the middle form

- `exit` structure, [23](../../../../ebony/front/front.lisp#L23): with name, used, label, wants, variable, function, number, tag, value, context. the back end's: the bindings and catches around it
- `(function-for kind name)` function, [28](../../../../ebony/front/front.lisp#L28)
- `(define-form name (form) &body body)` macro, [29](../../../../ebony/front/front.lisp#L29): FORM's arguments, to a node
- `(define-rewrite name (form) &body body)` macro, [32](../../../../ebony/front/front.lisp#L32): FORM's arguments, to another form
- `(walk form)` function, [36](../../../../ebony/front/front.lisp#L36)

a structure's slot: SLOT-PLACE of its accessor is (structure offset). Read here if the object is of just that kind; the accessor itself is called for one that includes it, or that's wrong

- `(slot-form place object accessor)` function, [55](../../../../ebony/front/front.lisp#L55)

(MAKE-ship :key value ...): STRUCTURE-MAKER is (its function of all slots, (keyword default) for each). In line if the keywords are known, and what isn't given has a constant for its default

- `(maker-form maker arguments)` function, [58](../../../../ebony/front/front.lisp#L58)
- `(call-plainly form)` form, [63](../../../../ebony/front/front.lisp#L63)
- `(expand-once form &optional environment)` function, [64](../../../../ebony/front/front.lisp#L64): the form, and whether it was a macro's
- `(walk-all forms)` function, [69](../../../../ebony/front/front.lisp#L69)
- `(walk-body forms)` function, [70](../../../../ebony/front/front.lisp#L70)
- `(walk-operator operator name arguments)` function, [72](../../../../ebony/front/front.lisp#L72)
- `(walk-symbol name &aux constant value)` function, [76](../../../../ebony/front/front.lisp#L76)
- `(note-use variable)` function, [84](../../../../ebony/front/front.lisp#L84): a closure has it in its environment, and so do the closures around that one
- `(note-set variable)` function, [88](../../../../ebony/front/front.lisp#L88)
- `*some-not-inline*` variable, [92](../../../../ebony/front/front.lisp#L92): at first `nil`. some function was declared NOTINLINE. Which, and where, is among the variables: ((:NOTINLINE name))
- `*trust*` variable, [93](../../../../ebony/front/front.lisp#L93): at first `nil`. true for the kernel's files: a declared type is believed, not looked at. Elsewhere SINGLE-FLOAT, DOUBLE-FLOAT, FIXNUM and integers up to 64 bits count: it's looked at once, as a variable's given its value, and arithmetic is then done in place

Declarations. Gives the forms after them, and ((name special type range) ...) for the variables they speak of

- `(split-declarations body)` function, [96](../../../../ebony/front/front.lisp#L96)
- `(counted bits)` function, [110](../../../../ebony/front/front.lisp#L110)
- `(type-range type)` function, [111](../../../../ebony/front/front.lisp#L111): (low . high) of a declared type of whole numbers, if that's inside 64 bits; or NIL. In the kernel, where nothing's looked at, always that
- `(type-bits type)` function, [118](../../../../ebony/front/front.lisp#L118): a declared type's bits: more than it is, never less
- `(bind-variable name said)` function, [128](../../../../ebony/front/front.lisp#L128): a new variable, not yet seen by anything
- `(not-inline-p name)` function, [135](../../../../ebony/front/front.lisp#L135)
- `(with-specials said)` function, [136](../../../../ebony/front/front.lisp#L136): those declared special that aren't bound here are so in the body too
- `(walk-let bindings body in-turn)` function, [143](../../../../ebony/front/front.lisp#L143)
- `(walk-lambda-call lambda arguments)` function, [159](../../../../ebony/front/front.lisp#L159)
- `(quote form)` form, standard, [165](../../../../ebony/front/front.lisp#L165): in a file a constant may be a form for the loader to evaluate, even if nothing uses what it gives
- `(load-time-value form)` rewrite, standard, [167](../../../../ebony/front/front.lisp#L167): worked out as it's compiled: only for what's the same in the world
- `(layout-constant form)` form, [168](../../../../ebony/front/front.lisp#L168)
- `(progn form)` form, standard, [169](../../../../ebony/front/front.lisp#L169)
- `(if form)` form, standard, [170](../../../../ebony/front/front.lisp#L170)
- `(symbol-macrolet form)` form, standard, [172](../../../../ebony/front/front.lisp#L172): ((name form) ...): each name stands for its form
- `(let form)` form, standard, [178](../../../../ebony/front/front.lisp#L178)
- `(let* form)` form, standard, [179](../../../../ebony/front/front.lisp#L179)
- `(let-each form)` form, [180](../../../../ebony/front/front.lisp#L180)
- `(lambda form)` rewrite, standard, [181](../../../../ebony/front/front.lisp#L181)
- `(named-lambda form)` rewrite, [182](../../../../ebony/front/front.lisp#L182)
- `(setq form)` form, standard, [183](../../../../ebony/front/front.lisp#L183)
- `(block form)` form, standard, [193](../../../../ebony/front/front.lisp#L193)
- `(hidden-variable)` function, [202](../../../../ebony/front/front.lisp#L202)
- `(reached-from-closure exit)` function, [203](../../../../ebony/front/front.lisp#L203): the CATCH it needs is there, or the walk begins again
- `(return-from form)` form, standard, [206](../../../../ebony/front/front.lisp#L206)
- `(tagbody form)` form, standard, [212](../../../../ebony/front/front.lisp#L212)
- `(tag-p item)` function, [223](../../../../ebony/front/front.lisp#L223)
- `(thrown-tagbody form)` form, [224](../../../../ebony/front/front.lisp#L224)
- `(walk-tagbody form number tag choices)` function, [226](../../../../ebony/front/front.lisp#L226)
- `(go form)` form, standard, [239](../../../../ebony/front/front.lisp#L239)
- `(the form)` form, standard, [245](../../../../ebony/front/front.lisp#L245)
- `(locally form)` form, standard, [248](../../../../ebony/front/front.lisp#L248)
- `(function form)` form, standard, [249](../../../../ebony/front/front.lisp#L249)
- `(walk-inner name lambda)` function, [255](../../../../ebony/front/front.lisp#L255): a function inside this one: it sees all that's around it
- `(held-by variable function)` function, [260](../../../../ebony/front/front.lisp#L260)
- `(flet form)` form, standard, [261](../../../../ebony/front/front.lisp#L261)
- `(labels form)` form, standard, [270](../../../../ebony/front/front.lisp#L270): each is there, empty, before any is made

For a function that mostly goes on to another with all it was given, as a generic one does: its &REST is named KERNEL::%LATER. Then no list is made; (KERNEL::%REST-NOW) makes it, and (KERNEL::%GO-ON function) leaves for another with every argument as it came

- `(%rest-now form)` form, [279](../../../../ebony/front/front.lisp#L279)
- `(%arg form)` form, [280](../../../../ebony/front/front.lisp#L280): the argument of that number, of a function with &REST or &KEY; it must have come
- `(%arg-count form)` form, [281](../../../../ebony/front/front.lisp#L281)
- `(%go-on form)` form, [282](../../../../ebony/front/front.lisp#L282)
- `(apply form)` form, standard, [283](../../../../ebony/front/front.lisp#L283)
- `(%hal form)` form, [284](../../../../ebony/front/front.lisp#L284): (%HAL constant argument ...): a function of the machine layer's, by number
- `(values form)` form, standard, [285](../../../../ebony/front/front.lisp#L285)
- `(multiple-value-list form)` form, standard, [286](../../../../ebony/front/front.lisp#L286)
- `(multiple-value-prog1 form)` form, standard, [287](../../../../ebony/front/front.lisp#L287)
- `(multiple-value-call form)` form, standard, [288](../../../../ebony/front/front.lisp#L288)
- `(multiple-value-bind form)` form, standard, [290](../../../../ebony/front/front.lisp#L290)
- `(multiple-value-setq form)` rewrite, standard, [296](../../../../ebony/front/front.lisp#L296)
- `(catch form)` form, standard, [299](../../../../ebony/front/front.lisp#L299)
- `(throw form)` form, standard, [300](../../../../ebony/front/front.lisp#L300)
- `(unwind-protect form)` form, standard, [301](../../../../ebony/front/front.lisp#L301)
- `(eval-when form)` form, standard, [303](../../../../ebony/front/front.lisp#L303)
- `(funcall form)` form, standard, [304](../../../../ebony/front/front.lisp#L304)
- `(macrolet form)` form, standard, [310](../../../../ebony/front/front.lisp#L310)
- `(macro-expander definition)` function, [314](../../../../ebony/front/front.lisp#L314)
- `(make-function lambda)` function, [315](../../../../ebony/front/front.lisp#L315): by the Lisp we run in

(name arguments . body) of a macro to a function of the form and the environment: the arguments may be lists of arguments, to any depth

- `(macro-lambda name arguments body)` function, [317](../../../../ebony/front/front.lisp#L317)
- `(taken-apart arguments form name)` function, [325](../../../../ebony/front/front.lisp#L325): bindings for a LET\*

Common Lisp's own macros, ours: what they come to is the same whatever Lisp we run in

- `(cond clauses)` rewrite, standard, [347](../../../../ebony/front/front.lisp#L347)
- `(when form)` rewrite, standard, [353](../../../../ebony/front/front.lisp#L353)
- `(unless form)` rewrite, standard, [354](../../../../ebony/front/front.lisp#L354)
- `(and forms)` rewrite, standard, [355](../../../../ebony/front/front.lisp#L355)
- `(or forms)` form, standard, [356](../../../../ebony/front/front.lisp#L356)
- `(walk-or forms)` function, [359](../../../../ebony/front/front.lisp#L359)
- `(not form)` rewrite, standard, [360](../../../../ebony/front/front.lisp#L360)
- `(null form)` rewrite, standard, [361](../../../../ebony/front/front.lisp#L361)
- `(return form)` rewrite, standard, [362](../../../../ebony/front/front.lisp#L362)
- `(prog1 form)` rewrite, standard, [363](../../../../ebony/front/front.lisp#L363)
- `(prog2 form)` rewrite, standard, [364](../../../../ebony/front/front.lisp#L364)
- `(psetq form)` rewrite, standard, [365](../../../../ebony/front/front.lisp#L365)
- `(do form)` rewrite, standard, [369](../../../../ebony/front/front.lisp#L369)
- `(do* form)` rewrite, standard, [370](../../../../ebony/front/front.lisp#L370)
- `(rewrite-do-forms form let set)` function, [371](../../../../ebony/front/front.lisp#L371)
- `(dotimes form)` rewrite, standard, [384](../../../../ebony/front/front.lisp#L384)
- `(dolist form)` rewrite, standard, [387](../../../../ebony/front/front.lisp#L387)
- `(loop forms)` rewrite, standard, [401](../../../../ebony/front/front.lisp#L401)
- `(prog form)` rewrite, standard, [402](../../../../ebony/front/front.lisp#L402)
- `(prog* form)` rewrite, standard, [403](../../../../ebony/front/front.lisp#L403)
- `(ecase form)` rewrite, standard, [404](../../../../ebony/front/front.lisp#L404)

Places. A place is read by a form; how to store there is found by its first symbol: ours below, a DEFSETF or DEFINE-SETF-EXPANDER of someone's, what it's a macro for, or the function (SETF name)

- `(setf form)` rewrite, standard, [408](../../../../ebony/front/front.lisp#L408)
- `*storers*` variable, [415](../../../../ebony/front/front.lisp#L415)
- `(place-parts place)` function, [416](../../../../ebony/front/front.lisp#L416): variables, their values, the new value's variables, the form to store it, the form to read it
- `(plain-place place)` function, [431](../../../../ebony/front/front.lisp#L431)
- `(change-place place change)` function, [434](../../../../ebony/front/front.lisp#L434): CHANGE: a function of the form that reads the place, to the new value's form
- `(incf form)` rewrite, standard, [438](../../../../ebony/front/front.lisp#L438)
- `(decf form)` rewrite, standard, [439](../../../../ebony/front/front.lisp#L439)
- `(push form)` rewrite, standard, [440](../../../../ebony/front/front.lisp#L440)
- `(pushnew form)` rewrite, standard, [441](../../../../ebony/front/front.lisp#L441)
- `(pop form)` rewrite, standard, [442](../../../../ebony/front/front.lisp#L442)
- `(case form)` rewrite, standard, [446](../../../../ebony/front/front.lisp#L446)
- `(walk-function name lambda)` function, [457](../../../../ebony/front/front.lisp#L457): (arguments . body), to a function whose BODY is a node. Walked again if a closure leaves a BLOCK we took for a plain one
- `(block-name name)` function, [463](../../../../ebony/front/front.lisp#L463): (SETF f) has a block F
- `(walk-lambda name block lambda parent)` function, [464](../../../../ebony/front/front.lisp#L464): BLOCK is the name of the one around the body, or :NONE: a RETURN in a plain LAMBDA leaves what's around that

Keywords are looked for among the arguments where they are: no list is made of them, except to say what's wrong

- `(keys-found found first others body)` function, [520](../../../../ebony/front/front.lisp#L520)
- `(key-of item)` function, [531](../../../../ebony/front/front.lisp#L531)
