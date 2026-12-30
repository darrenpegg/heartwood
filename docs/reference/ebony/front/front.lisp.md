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
- `*trust*` variable, [93](../../../../ebony/front/front.lisp#L93): at first `nil`. true for the kernel's files: a declared type is believed, not looked at. Elsewhere only SINGLE-FLOAT counts: it's looked at once, and arithmetic is then done in place

Declarations. Gives the forms after them, and ((name special type) ...) for the variables they speak of

- `(split-declarations body)` function, [96](../../../../ebony/front/front.lisp#L96)
- `(counted bits)` function, [110](../../../../ebony/front/front.lisp#L110)
- `(type-bits type)` function, [111](../../../../ebony/front/front.lisp#L111): a declared type's bits: more than it is, never less
- `(bind-variable name said)` function, [121](../../../../ebony/front/front.lisp#L121): a new variable, not yet seen by anything
- `(not-inline-p name)` function, [128](../../../../ebony/front/front.lisp#L128)
- `(with-specials said)` function, [129](../../../../ebony/front/front.lisp#L129): those declared special that aren't bound here are so in the body too
- `(walk-let bindings body in-turn)` function, [136](../../../../ebony/front/front.lisp#L136)
- `(walk-lambda-call lambda arguments)` function, [152](../../../../ebony/front/front.lisp#L152)
- `(quote form)` form, standard, [158](../../../../ebony/front/front.lisp#L158): in a file a constant may be a form for the loader to evaluate, even if nothing uses what it gives
- `(load-time-value form)` rewrite, standard, [160](../../../../ebony/front/front.lisp#L160): worked out as it's compiled: only for what's the same in the world
- `(layout-constant form)` form, [161](../../../../ebony/front/front.lisp#L161)
- `(progn form)` form, standard, [162](../../../../ebony/front/front.lisp#L162)
- `(if form)` form, standard, [163](../../../../ebony/front/front.lisp#L163)
- `(symbol-macrolet form)` form, standard, [165](../../../../ebony/front/front.lisp#L165): ((name form) ...): each name stands for its form
- `(let form)` form, standard, [171](../../../../ebony/front/front.lisp#L171)
- `(let* form)` form, standard, [172](../../../../ebony/front/front.lisp#L172)
- `(let-each form)` form, [173](../../../../ebony/front/front.lisp#L173)
- `(lambda form)` rewrite, standard, [174](../../../../ebony/front/front.lisp#L174)
- `(named-lambda form)` rewrite, [175](../../../../ebony/front/front.lisp#L175)
- `(setq form)` form, standard, [176](../../../../ebony/front/front.lisp#L176)
- `(block form)` form, standard, [186](../../../../ebony/front/front.lisp#L186)
- `(hidden-variable)` function, [195](../../../../ebony/front/front.lisp#L195)
- `(reached-from-closure exit)` function, [196](../../../../ebony/front/front.lisp#L196): the CATCH it needs is there, or the walk begins again
- `(return-from form)` form, standard, [199](../../../../ebony/front/front.lisp#L199)
- `(tagbody form)` form, standard, [205](../../../../ebony/front/front.lisp#L205)
- `(tag-p item)` function, [216](../../../../ebony/front/front.lisp#L216)
- `(thrown-tagbody form)` form, [217](../../../../ebony/front/front.lisp#L217)
- `(walk-tagbody form number tag choices)` function, [219](../../../../ebony/front/front.lisp#L219)
- `(go form)` form, standard, [232](../../../../ebony/front/front.lisp#L232)
- `(the form)` form, standard, [238](../../../../ebony/front/front.lisp#L238)
- `(locally form)` form, standard, [241](../../../../ebony/front/front.lisp#L241)
- `(function form)` form, standard, [242](../../../../ebony/front/front.lisp#L242)
- `(walk-inner name lambda)` function, [248](../../../../ebony/front/front.lisp#L248): a function inside this one: it sees all that's around it
- `(held-by variable function)` function, [253](../../../../ebony/front/front.lisp#L253)
- `(flet form)` form, standard, [254](../../../../ebony/front/front.lisp#L254)
- `(labels form)` form, standard, [263](../../../../ebony/front/front.lisp#L263): each is there, empty, before any is made

For a function that mostly goes on to another with all it was given, as a generic one does: its &REST is named KERNEL::%LATER. Then no list is made; (KERNEL::%REST-NOW) makes it, and (KERNEL::%GO-ON function) leaves for another with every argument as it came

- `(%rest-now form)` form, [272](../../../../ebony/front/front.lisp#L272)
- `(%arg form)` form, [273](../../../../ebony/front/front.lisp#L273): the argument of that number, of a function with &REST or &KEY; it must have come
- `(%arg-count form)` form, [274](../../../../ebony/front/front.lisp#L274)
- `(%go-on form)` form, [275](../../../../ebony/front/front.lisp#L275)
- `(apply form)` form, standard, [276](../../../../ebony/front/front.lisp#L276)
- `(%hal form)` form, [277](../../../../ebony/front/front.lisp#L277): (%HAL constant argument ...): a function of the machine layer's, by number
- `(values form)` form, standard, [278](../../../../ebony/front/front.lisp#L278)
- `(multiple-value-list form)` form, standard, [279](../../../../ebony/front/front.lisp#L279)
- `(multiple-value-prog1 form)` form, standard, [280](../../../../ebony/front/front.lisp#L280)
- `(multiple-value-call form)` form, standard, [281](../../../../ebony/front/front.lisp#L281)
- `(multiple-value-bind form)` form, standard, [283](../../../../ebony/front/front.lisp#L283)
- `(multiple-value-setq form)` rewrite, standard, [289](../../../../ebony/front/front.lisp#L289)
- `(catch form)` form, standard, [292](../../../../ebony/front/front.lisp#L292)
- `(throw form)` form, standard, [293](../../../../ebony/front/front.lisp#L293)
- `(unwind-protect form)` form, standard, [294](../../../../ebony/front/front.lisp#L294)
- `(eval-when form)` form, standard, [296](../../../../ebony/front/front.lisp#L296)
- `(funcall form)` form, standard, [297](../../../../ebony/front/front.lisp#L297)
- `(macrolet form)` form, standard, [303](../../../../ebony/front/front.lisp#L303)
- `(macro-expander definition)` function, [307](../../../../ebony/front/front.lisp#L307)
- `(make-function lambda)` function, [308](../../../../ebony/front/front.lisp#L308): by the Lisp we run in

(name arguments . body) of a macro to a function of the form and the environment: the arguments may be lists of arguments, to any depth

- `(macro-lambda name arguments body)` function, [310](../../../../ebony/front/front.lisp#L310)
- `(taken-apart arguments form name)` function, [318](../../../../ebony/front/front.lisp#L318): bindings for a LET\*

Common Lisp's own macros, ours: what they come to is the same whatever Lisp we run in

- `(cond clauses)` rewrite, standard, [340](../../../../ebony/front/front.lisp#L340)
- `(when form)` rewrite, standard, [346](../../../../ebony/front/front.lisp#L346)
- `(unless form)` rewrite, standard, [347](../../../../ebony/front/front.lisp#L347)
- `(and forms)` rewrite, standard, [348](../../../../ebony/front/front.lisp#L348)
- `(or forms)` form, standard, [349](../../../../ebony/front/front.lisp#L349)
- `(walk-or forms)` function, [352](../../../../ebony/front/front.lisp#L352)
- `(not form)` rewrite, standard, [353](../../../../ebony/front/front.lisp#L353)
- `(null form)` rewrite, standard, [354](../../../../ebony/front/front.lisp#L354)
- `(return form)` rewrite, standard, [355](../../../../ebony/front/front.lisp#L355)
- `(prog1 form)` rewrite, standard, [356](../../../../ebony/front/front.lisp#L356)
- `(prog2 form)` rewrite, standard, [357](../../../../ebony/front/front.lisp#L357)
- `(psetq form)` rewrite, standard, [358](../../../../ebony/front/front.lisp#L358)
- `(do form)` rewrite, standard, [362](../../../../ebony/front/front.lisp#L362)
- `(do* form)` rewrite, standard, [363](../../../../ebony/front/front.lisp#L363)
- `(rewrite-do-forms form let set)` function, [364](../../../../ebony/front/front.lisp#L364)
- `(dotimes form)` rewrite, standard, [377](../../../../ebony/front/front.lisp#L377)
- `(dolist form)` rewrite, standard, [380](../../../../ebony/front/front.lisp#L380)
- `(loop forms)` rewrite, standard, [394](../../../../ebony/front/front.lisp#L394)
- `(prog form)` rewrite, standard, [395](../../../../ebony/front/front.lisp#L395)
- `(prog* form)` rewrite, standard, [396](../../../../ebony/front/front.lisp#L396)
- `(ecase form)` rewrite, standard, [397](../../../../ebony/front/front.lisp#L397)

Places. A place is read by a form; how to store there is found by its first symbol: ours below, a DEFSETF or DEFINE-SETF-EXPANDER of someone's, what it's a macro for, or the function (SETF name)

- `(setf form)` rewrite, standard, [401](../../../../ebony/front/front.lisp#L401)
- `*storers*` variable, [408](../../../../ebony/front/front.lisp#L408)
- `(place-parts place)` function, [409](../../../../ebony/front/front.lisp#L409): variables, their values, the new value's variables, the form to store it, the form to read it
- `(plain-place place)` function, [424](../../../../ebony/front/front.lisp#L424)
- `(change-place place change)` function, [427](../../../../ebony/front/front.lisp#L427): CHANGE: a function of the form that reads the place, to the new value's form
- `(incf form)` rewrite, standard, [431](../../../../ebony/front/front.lisp#L431)
- `(decf form)` rewrite, standard, [432](../../../../ebony/front/front.lisp#L432)
- `(push form)` rewrite, standard, [433](../../../../ebony/front/front.lisp#L433)
- `(pushnew form)` rewrite, standard, [434](../../../../ebony/front/front.lisp#L434)
- `(pop form)` rewrite, standard, [435](../../../../ebony/front/front.lisp#L435)
- `(case form)` rewrite, standard, [439](../../../../ebony/front/front.lisp#L439)
- `(walk-function name lambda)` function, [450](../../../../ebony/front/front.lisp#L450): (arguments . body), to a function whose BODY is a node. Walked again if a closure leaves a BLOCK we took for a plain one
- `(block-name name)` function, [456](../../../../ebony/front/front.lisp#L456): (SETF f) has a block F
- `(walk-lambda name block lambda parent)` function, [457](../../../../ebony/front/front.lisp#L457): BLOCK is the name of the one around the body, or :NONE: a RETURN in a plain LAMBDA leaves what's around that

Keywords are looked for among the arguments where they are: no list is made of them, except to say what's wrong

- `(keys-found found first others body)` function, [513](../../../../ebony/front/front.lisp#L513)
- `(key-of item)` function, [524](../../../../ebony/front/front.lisp#L524)
