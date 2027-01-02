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
- `*inline-calls*` variable, [17](../../../../ebony/front/front.lisp#L17): at first `nil`. small functions put into their callers (inline.lisp): NIL, as it's no gain yet for programs as they are. Then #'F may have to be one that stays when F is compiled again (lisp/evaluate.lisp)
- `*passes-down*` parameter, [18](../../../../ebony/front/front.lisp#L18): what's given these isn't kept by them
- `*region*` variable, [19](../../../../ebony/front/front.lisp#L19): at first `nil`. the CATCH or UNWIND-PROTECT we're in, in this function

A BLOCK or tag left from inside a closure needs a CATCH around it, which is only known once the closure's been seen: then the walk is begun again, knowing

- `*caught*` variable, [21](../../../../ebony/front/front.lisp#L21): those that do, by number in the order they're met
- `*places*` variable, [22](../../../../ebony/front/front.lisp#L22): how many have been met

a place control goes: a BLOCK's end or a tag. LABEL is its block in the middle form

- `exit` structure, [25](../../../../ebony/front/front.lisp#L25): with name, used, label, wants, variable, function, number, tag, value, context. the back end's: the bindings and catches around it
- `(function-for kind name)` function, [30](../../../../ebony/front/front.lisp#L30)
- `(define-form name (form) &body body)` macro, [31](../../../../ebony/front/front.lisp#L31): FORM's arguments, to a node
- `(define-rewrite name (form) &body body)` macro, [34](../../../../ebony/front/front.lisp#L34): FORM's arguments, to another form
- `(walk form)` function, [38](../../../../ebony/front/front.lisp#L38)

a structure's slot: SLOT-PLACE of its accessor is (structure offset). Read here if the object is of just that kind; the accessor itself is called for one that includes it, or that's wrong

- `(slot-form place object accessor)` function, [59](../../../../ebony/front/front.lisp#L59)

(MAKE-ship :key value ...): STRUCTURE-MAKER is (its function of all slots, (keyword default) for each). In line if the keywords are known, and what isn't given has a constant for its default

- `(maker-form maker arguments)` function, [62](../../../../ebony/front/front.lisp#L62)
- `(vector form)` rewrite, standard, [67](../../../../ebony/front/front.lisp#L67): (VECTOR a b ..) of a few things: made and filled here, without a list of them. They're all known before there's a vector, as nothing may be made while it's half full
- `(call-plainly form)` form, [72](../../../../ebony/front/front.lisp#L72)
- `(call-rarely form)` form, [73](../../../../ebony/front/front.lisp#L73): the same, where it's the long way round for what's nearly always done in place
- `(expand-once form &optional environment)` function, [74](../../../../ebony/front/front.lisp#L74): the form, and whether it was a macro's
- `(walk-passed form)` function, [79](../../../../ebony/front/front.lisp#L79): #'F there is just what F has now.
- `(walk-all forms)` function, [80](../../../../ebony/front/front.lisp#L80)
- `(walk-body forms)` function, [81](../../../../ebony/front/front.lisp#L81)
- `(walk-operator operator name arguments)` function, [83](../../../../ebony/front/front.lisp#L83)
- `(walk-symbol name &aux constant value)` function, [87](../../../../ebony/front/front.lisp#L87)
- `(note-use variable)` function, [95](../../../../ebony/front/front.lisp#L95): a closure has it in its environment, and so do the closures around that one
- `(note-set variable)` function, [99](../../../../ebony/front/front.lisp#L99)
- `*some-not-inline*` variable, [103](../../../../ebony/front/front.lisp#L103): at first `nil`. some function was declared NOTINLINE. Which, and where, is among the variables: ((:NOTINLINE name))
- `*trust*` variable, [104](../../../../ebony/front/front.lisp#L104): at first `nil`. true for the kernel's files: a declared type is believed, not looked at. Elsewhere SINGLE-FLOAT, DOUBLE-FLOAT, FIXNUM and integers up to 64 bits count: it's looked at once, as a variable's given its value, and arithmetic is then done in place

Declarations. Gives the forms after them, and ((name special type range) ...) for the variables they speak of

- `(split-declarations body)` function, [107](../../../../ebony/front/front.lisp#L107)
- `(type-elements type)` function, [121](../../../../ebony/front/front.lisp#L121): of an array declared to be of numbers of one kind: its kind, as its header has it; or NIL
- `(elements-of form)` function, [126](../../../../ebony/front/front.lisp#L126)
- `(element-in-place kind a i)` function, [127](../../../../ebony/front/front.lisp#L127): is it such a vector, and I inside it?

How long something is, is a number that's small enough for a loop to count to without looking whether it's a fixnum; and it's known already for an array that's declared

- `(length-form kind form)` function, [129](../../../../ebony/front/front.lisp#L129)
- `(element-offset kind i)` function, [132](../../../../ebony/front/front.lisp#L132)
- `(element-form kind array index)` function, [133](../../../../ebony/front/front.lisp#L133): an array of another sort goes the long way; an element that's not of the declared type is an error
- `(store-form kind new a i)` function, [136](../../../../ebony/front/front.lisp#L136): all three are variables
- `(counted bits)` function, [141](../../../../ebony/front/front.lisp#L141)
- `(type-range type)` function, [142](../../../../ebony/front/front.lisp#L142): (low . high) of a declared type of whole numbers, if that's inside 64 bits; or NIL. In the kernel, where nothing's looked at, always that
- `(type-bits type)` function, [149](../../../../ebony/front/front.lisp#L149): a declared type's bits: more than it is, never less
- `(bind-variable name said)` function, [159](../../../../ebony/front/front.lisp#L159): a new variable, not yet seen by anything
- `(not-inline-p name)` function, [166](../../../../ebony/front/front.lisp#L166)
- `(with-specials said)` function, [167](../../../../ebony/front/front.lisp#L167): those declared special that aren't bound here are so in the body too
- `(walk-let bindings body in-turn)` function, [174](../../../../ebony/front/front.lisp#L174)
- `(walk-lambda-call lambda arguments)` function, [190](../../../../ebony/front/front.lisp#L190)
- `(quote form)` form, standard, [196](../../../../ebony/front/front.lisp#L196): in a file a constant may be a form for the loader to evaluate, even if nothing uses what it gives
- `(load-time-value form)` rewrite, standard, [198](../../../../ebony/front/front.lisp#L198): worked out as it's compiled: only for what's the same in the world
- `(layout-constant form)` form, [199](../../../../ebony/front/front.lisp#L199)
- `(progn form)` form, standard, [200](../../../../ebony/front/front.lisp#L200)
- `(if form)` form, standard, [201](../../../../ebony/front/front.lisp#L201)
- `(symbol-macrolet form)` form, standard, [203](../../../../ebony/front/front.lisp#L203): ((name form) ...): each name stands for its form
- `(let form)` form, standard, [209](../../../../ebony/front/front.lisp#L209)
- `(let* form)` form, standard, [210](../../../../ebony/front/front.lisp#L210)
- `(let-each form)` form, [211](../../../../ebony/front/front.lisp#L211)
- `(lambda form)` rewrite, standard, [212](../../../../ebony/front/front.lisp#L212)
- `(named-lambda form)` rewrite, [213](../../../../ebony/front/front.lisp#L213)
- `(setq form)` form, standard, [214](../../../../ebony/front/front.lisp#L214)
- `(block form)` form, standard, [224](../../../../ebony/front/front.lisp#L224)
- `(hidden-variable)` function, [233](../../../../ebony/front/front.lisp#L233)
- `(reached-from-closure exit)` function, [234](../../../../ebony/front/front.lisp#L234): the CATCH it needs is there, or the walk begins again
- `(return-from form)` form, standard, [237](../../../../ebony/front/front.lisp#L237)
- `(tagbody form)` form, standard, [243](../../../../ebony/front/front.lisp#L243)
- `(tag-p item)` function, [254](../../../../ebony/front/front.lisp#L254)
- `(thrown-tagbody form)` form, [255](../../../../ebony/front/front.lisp#L255)
- `(walk-tagbody form number tag choices)` function, [257](../../../../ebony/front/front.lisp#L257)
- `(go form)` form, standard, [270](../../../../ebony/front/front.lisp#L270)
- `(the form)` form, standard, [276](../../../../ebony/front/front.lisp#L276)
- `(locally form)` form, standard, [279](../../../../ebony/front/front.lisp#L279)
- `(function form)` form, standard, [280](../../../../ebony/front/front.lisp#L280)
- `(walk-inner name lambda)` function, [288](../../../../ebony/front/front.lisp#L288): a function inside this one: it sees all that's around it
- `(held-by variable function)` function, [293](../../../../ebony/front/front.lisp#L293)
- `(flet form)` form, standard, [294](../../../../ebony/front/front.lisp#L294)
- `(labels form)` form, standard, [303](../../../../ebony/front/front.lisp#L303): each is there, empty, before any is made

For a function that mostly goes on to another with all it was given, as a generic one does: its &REST is named KERNEL::%LATER. Then no list is made; (KERNEL::%REST-NOW) makes it, and (KERNEL::%GO-ON function) leaves for another with every argument as it came

- `(%rest-now form)` form, [312](../../../../ebony/front/front.lisp#L312)
- `(%arg form)` form, [313](../../../../ebony/front/front.lisp#L313): the argument of that number, of a function with &REST or &KEY; it must have come
- `(%arg-count form)` form, [314](../../../../ebony/front/front.lisp#L314)
- `(%go-on form)` form, [315](../../../../ebony/front/front.lisp#L315)
- `(apply form)` form, standard, [316](../../../../ebony/front/front.lisp#L316)
- `(%hal form)` form, [317](../../../../ebony/front/front.lisp#L317): (%HAL constant argument ...): a function of the machine layer's, by number
- `(values form)` form, standard, [318](../../../../ebony/front/front.lisp#L318)
- `(multiple-value-list form)` form, standard, [319](../../../../ebony/front/front.lisp#L319)
- `(multiple-value-prog1 form)` form, standard, [320](../../../../ebony/front/front.lisp#L320)
- `(multiple-value-call form)` form, standard, [321](../../../../ebony/front/front.lisp#L321)
- `(multiple-value-bind form)` form, standard, [323](../../../../ebony/front/front.lisp#L323)
- `(multiple-value-setq form)` rewrite, standard, [329](../../../../ebony/front/front.lisp#L329)
- `(catch form)` form, standard, [332](../../../../ebony/front/front.lisp#L332)
- `(throw form)` form, standard, [333](../../../../ebony/front/front.lisp#L333)
- `(unwind-protect form)` form, standard, [334](../../../../ebony/front/front.lisp#L334)
- `(eval-when form)` form, standard, [336](../../../../ebony/front/front.lisp#L336)
- `(funcall form)` form, standard, [337](../../../../ebony/front/front.lisp#L337)
- `(macrolet form)` form, standard, [343](../../../../ebony/front/front.lisp#L343)
- `(macro-expander definition)` function, [347](../../../../ebony/front/front.lisp#L347)
- `(make-function lambda)` function, [348](../../../../ebony/front/front.lisp#L348): by the Lisp we run in

(name arguments . body) of a macro to a function of the form and the environment: the arguments may be lists of arguments, to any depth

- `(macro-lambda name arguments body)` function, [350](../../../../ebony/front/front.lisp#L350)
- `(taken-apart arguments form name)` function, [358](../../../../ebony/front/front.lisp#L358): bindings for a LET\*

Common Lisp's own macros, ours: what they come to is the same whatever Lisp we run in

- `(cond clauses)` rewrite, standard, [380](../../../../ebony/front/front.lisp#L380)
- `(when form)` rewrite, standard, [386](../../../../ebony/front/front.lisp#L386)
- `(unless form)` rewrite, standard, [387](../../../../ebony/front/front.lisp#L387)
- `(and forms)` rewrite, standard, [388](../../../../ebony/front/front.lisp#L388)
- `(or forms)` form, standard, [389](../../../../ebony/front/front.lisp#L389)
- `(walk-or forms)` function, [392](../../../../ebony/front/front.lisp#L392)
- `(not form)` rewrite, standard, [393](../../../../ebony/front/front.lisp#L393)
- `(null form)` rewrite, standard, [394](../../../../ebony/front/front.lisp#L394)
- `(compared-codes test form)` function, [395](../../../../ebony/front/front.lisp#L395): CHAR= and its like, of two or three: their codes, each looked at
- `(by-constant name form)` function, [400](../../../../ebony/front/front.lisp#L400): FLOOR and its like by a whole number that's known, of a fixnum
- `(floor form)` rewrite, standard, [414](../../../../ebony/front/front.lisp#L414)
- `(truncate form)` rewrite, standard, [414](../../../../ebony/front/front.lisp#L414)
- `(mod form)` rewrite, standard, [414](../../../../ebony/front/front.lisp#L414)
- `(rem form)` rewrite, standard, [414](../../../../ebony/front/front.lisp#L414)
- `(char= form)` rewrite, standard, [415](../../../../ebony/front/front.lisp#L415)
- `(char< form)` rewrite, standard, [415](../../../../ebony/front/front.lisp#L415)
- `(char> form)` rewrite, standard, [415](../../../../ebony/front/front.lisp#L415)
- `(char<= form)` rewrite, standard, [416](../../../../ebony/front/front.lisp#L416)
- `(char>= form)` rewrite, standard, [416](../../../../ebony/front/front.lisp#L416)
- `(return form)` rewrite, standard, [417](../../../../ebony/front/front.lisp#L417)
- `(prog1 form)` rewrite, standard, [418](../../../../ebony/front/front.lisp#L418)
- `(prog2 form)` rewrite, standard, [419](../../../../ebony/front/front.lisp#L419)
- `(psetq form)` rewrite, standard, [420](../../../../ebony/front/front.lisp#L420)
- `(do form)` rewrite, standard, [424](../../../../ebony/front/front.lisp#L424)
- `(do* form)` rewrite, standard, [425](../../../../ebony/front/front.lisp#L425)
- `(rewrite-do-forms form let set)` function, [426](../../../../ebony/front/front.lisp#L426)
- `(dotimes form)` rewrite, standard, [439](../../../../ebony/front/front.lisp#L439)
- `(dolist form)` rewrite, standard, [442](../../../../ebony/front/front.lisp#L442)
- `(loop forms)` rewrite, standard, [456](../../../../ebony/front/front.lisp#L456)
- `(prog form)` rewrite, standard, [457](../../../../ebony/front/front.lisp#L457)
- `(prog* form)` rewrite, standard, [458](../../../../ebony/front/front.lisp#L458)
- `(ecase form)` rewrite, standard, [459](../../../../ebony/front/front.lisp#L459)

Places. A place is read by a form; how to store there is found by its first symbol: ours below, a DEFSETF or DEFINE-SETF-EXPANDER of someone's, what it's a macro for, or the function (SETF name)

- `(setf form)` rewrite, standard, [463](../../../../ebony/front/front.lisp#L463)
- `*storers*` variable, [470](../../../../ebony/front/front.lisp#L470)
- `(place-parts place)` function, [471](../../../../ebony/front/front.lisp#L471): variables, their values, the new value's variables, the form to store it, the form to read it
- `(plain-place place)` function, [488](../../../../ebony/front/front.lisp#L488)
- `(change-place place change)` function, [491](../../../../ebony/front/front.lisp#L491): CHANGE: a function of the form that reads the place, to the new value's form
- `(incf form)` rewrite, standard, [495](../../../../ebony/front/front.lisp#L495)
- `(decf form)` rewrite, standard, [496](../../../../ebony/front/front.lisp#L496)
- `(push form)` rewrite, standard, [497](../../../../ebony/front/front.lisp#L497)
- `(pushnew form)` rewrite, standard, [498](../../../../ebony/front/front.lisp#L498)
- `(pop form)` rewrite, standard, [499](../../../../ebony/front/front.lisp#L499)
- `(case form)` rewrite, standard, [503](../../../../ebony/front/front.lisp#L503)
- `(walk-function name lambda)` function, [514](../../../../ebony/front/front.lisp#L514): (arguments . body), to a function whose BODY is a node. Walked again if a closure leaves a BLOCK we took for a plain one
- `(block-name name)` function, [520](../../../../ebony/front/front.lisp#L520): (SETF f) has a block F
- `(walk-lambda name block lambda parent)` function, [521](../../../../ebony/front/front.lisp#L521): BLOCK is the name of the one around the body, or :NONE: a RETURN in a plain LAMBDA leaves what's around that

Keywords are looked for among the arguments where they are: no list is made of them, except to say what's wrong

- `(keys-found found first others body)` function, [577](../../../../ebony/front/front.lisp#L577)
- `(key-of item)` function, [588](../../../../ebony/front/front.lisp#L588)
