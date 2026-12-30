---
title: clim/types.lisp
about: Presentation types: sections 23.3, 23.6 and 23.8 of the CLIM 2 specification, from which this was written.
kind: reference
package: CLIM
files: clim/types.lisp
---

# clim/types.lisp

Written by the system from the source; don't change it here.

Presentation types: sections 23.3, 23.6 and 23.8 of the CLIM 2 specification, from which this was written.
Each type has a class of its own behind it, its key's, whose superclasses are those behind the types it inherits from. A presentation method is a method of an ordinary generic function whose first argument is the type's key, so CLOS finds and combines them, for numbers and lists as for the user's own classes. The parameters a method sees are those the type comes to as the type it's written for, worked out only by methods that mention them

- `(view)` protocol class, exported, [6](../../../clim/types.lisp#L6)
- `textual-view` class, exported, [7](../../../clim/types.lisp#L7): of `view`
- `textual-menu-view` class, exported, [7](../../../clim/types.lisp#L7): of `textual-view`
- `textual-dialog-view` class, exported, [7](../../../clim/types.lisp#L7): of `textual-view`
- `gadget-view` class, exported, [7](../../../clim/types.lisp#L7): of `view`
- `gadget-menu-view` class, exported, [7](../../../clim/types.lisp#L7): of `gadget-view`
- `gadget-dialog-view` class, exported, [7](../../../clim/types.lisp#L7): of `gadget-view`
- `pointer-documentation-view` class, exported, [7](../../../clim/types.lisp#L7): of `textual-view`
- `+textual-view+` variable, exported, [8](../../../clim/types.lisp#L8): at first `(make-instance 'textual-view)`
- `+textual-menu-view+` variable, exported, [8](../../../clim/types.lisp#L8): at first `(make-instance 'textual-menu-view)`
- `+textual-dialog-view+` variable, exported, [8](../../../clim/types.lisp#L8): at first `(make-instance 'textual-dialog-view)`
- `+gadget-view+` variable, exported, [8](../../../clim/types.lisp#L8): at first `(make-instance 'gadget-view)`
- `+gadget-menu-view+` variable, exported, [8](../../../clim/types.lisp#L8): at first `(make-instance 'gadget-menu-view)`
- `+gadget-dialog-view+` variable, exported, [8](../../../clim/types.lisp#L8): at first `(make-instance 'gadget-dialog-view)`
- `+pointer-documentation-view+` variable, exported, [8](../../../clim/types.lisp#L8): at first `(make-instance 'pointer-documentation-view)`
- `(stream-default-view (s standard-extended-output-stream))` :around method, exported, [9](../../../clim/types.lisp#L9)
- `(setf (stream-default-view (s kernel::stream)) new)` method, [10](../../../clim/types.lisp#L10)
- `(stream-default-view (s kernel::stream))` method, exported, [11](../../../clim/types.lisp#L11)

## What a type's definition says, for macros. On its name: SHAPE is (parameters options)

- `(note-shape name parameters options)` function, [15](../../../clim/types.lisp#L15)
- `(shape-of name)` function, [16](../../../clim/types.lisp#L16)
- `(starred lambda-list)` function, [17](../../../clim/types.lisp#L17): what isn't given is \*
- `(variables-of lambda-list)` function, [19](../../../clim/types.lisp#L19)
- `(option-parts o)` function, [20](../../../clim/types.lisp#L20): its keyword, variable, default, and variable for whether it's given
- `(option-keys options)` function, [22](../../../clim/types.lisp#L22)
- `(mentioned-p names body)` function, [23](../../../clim/types.lisp#L23)
- `(with-parameters-form name type body all)` function, [24](../../../clim/types.lisp#L24): ALL: even if BODY doesn't seem to use them
- `(with-options-form name type body all)` function, [26](../../../clim/types.lisp#L26)
- `(declarations-of body)` function, [28](../../../clim/types.lisp#L28)
- `(key-name-for name)` function, [29](../../../clim/types.lisp#L29)

## The types there are

- `ptype` structure, [32](../../../clim/types.lisp#L32): with name, key, inherit, above, seen, description, history, of-types, defaults, expansion. INHERIT: gives the types above for a type; ABOVE: what the class behind it was made from; SEEN: the list of the user's class's superclasses then. EXPANSION: an abbreviation's
- `(type-name-of type)` function, [33](../../../clim/types.lisp#L33)
- `(type-parameters type)` function, [34](../../../clim/types.lisp#L34)
- `(type-options type)` function, [35](../../../clim/types.lisp#L35)
- `(name-of-class c)` function, [36](../../../clim/types.lisp#L36)
- `(own-class name)` function, [37](../../../clim/types.lisp#L37): of the user's kind
- `(class-key-supers c)` function, [38](../../../clim/types.lisp#L38)
- `(make-key-class p names)` function, [39](../../../clim/types.lisp#L39): NAMES: the types straight above
- `*classes-as-types*` variable, [44](../../../clim/types.lisp#L44): at first `nil`. for class objects that aren't their names' classes
- `(type-named name &optional (errorp t))` function, [45](../../../clim/types.lisp#L45): its ptype: a class that wasn't defined as a type gets one when it's first asked for
- `(type-key-of type)` function, [52](../../../clim/types.lisp#L52)
- `*types-changed*` variable, [53](../../../clim/types.lisp#L53): at first `0`. goes up when what follows from types has to be worked out again
- `(define-type name inherit description history of-types defaults)` function, [54](../../../clim/types.lisp#L54)
- `(define-abbreviation name expansion description)` function, [60](../../../clim/types.lisp#L60)
- `(split-and type)` function, [61](../../../clim/types.lisp#L61)
- `(define-presentation-type name parameters &key options (inherit-from nil inheritp) description (history t) parameters-are-types)` macro, exported, [62](../../../clim/types.lisp#L62)
- `(define-presentation-type-abbreviation name parameters equivalent-type &key options)` macro, exported, [69](../../../clim/types.lisp#L69)

## Abbreviations

- `(of-types-p type)` function, [74](../../../clim/types.lisp#L74)
- `(expand-presentation-type-abbreviation-1 type &optional env)` function, exported, [75](../../../clim/types.lisp#L75)
- `(expand-presentation-type-abbreviation type &optional env)` function, exported, [84](../../../clim/types.lisp#L84)
- `(make-presentation-type-specifier type-name-and-parameters &rest options)` function, exported, [85](../../../clim/types.lisp#L85)

## A type as those above it

- `(direct-supertypes type)` function, [90](../../../clim/types.lisp#L90)
- `(type-under-p a b)` function, [91](../../../clim/types.lisp#L91): by their names alone
- `(as-supertype type name)` function, [92](../../../clim/types.lisp#L92): what it comes to as a NAME, or NIL
- `(parameters-as type name)` function, [94](../../../clim/types.lisp#L94)
- `(options-as type name)` function, [94](../../../clim/types.lisp#L94)
- `(with-presentation-type-decoded (name-var &optional parameters-var options-var) type &body body)` macro, exported, [95](../../../clim/types.lisp#L95)
- `(presentation-type-name type)` function, exported, [97](../../../clim/types.lisp#L97)
- `(with-presentation-type-parameters (type-name type) &body body)` macro, exported, [98](../../../clim/types.lisp#L98)
- `(with-presentation-type-options (type-name type) &body body)` macro, exported, [99](../../../clim/types.lisp#L99)
- `(map-over-presentation-type-supertypes function type)` function, exported, [100](../../../clim/types.lisp#L100)
- `(type-behind key-class)` function, [101](../../../clim/types.lisp#L101): a list of its name, or NIL
- `(presentation-type-direct-supertypes type)` function, exported, [102](../../../clim/types.lisp#L102)
- `(find-presentation-type-class name &optional (errorp t) environment)` function, exported, [103](../../../clim/types.lisp#L103)
- `(class-presentation-type-name class &optional environment)` function, exported, [104](../../../clim/types.lisp#L104)

## Presentation methods

- `(plain-arguments lambda-list)` function, [108](../../../clim/types.lisp#L108)
- `(note-function name generic lambda-list)` function, [109](../../../clim/types.lisp#L109)
- `(function-facts-of name)` function, [110](../../../clim/types.lisp#L110)
- `(type-place name)` function, [111](../../../clim/types.lisp#L111)
- `(with-any-keys l generic)` function, [112](../../../clim/types.lisp#L112): so that a method takes what it doesn't mention
- `(define-presentation-generic-function generic-function-name presentation-function-name lambda-list &rest options)` macro, exported, [114](../../../clim/types.lisp#L114)
- `(define-presentation-method name &rest rest)` macro, exported, [117](../../../clim/types.lisp#L117)
- `(define-default-presentation-method name &rest rest)` macro, exported, [124](../../../clim/types.lisp#L124)
- `(funcall-presentation-generic-function name &rest arguments)` macro, exported, [125](../../../clim/types.lisp#L125)
- `(apply-presentation-generic-function name &rest arguments)` macro, exported, [127](../../../clim/types.lisp#L127)
- `present-method` presentation generic function, [129](../../../clim/types.lisp#L129)
- `accept-method` presentation generic function, [130](../../../clim/types.lisp#L130)
- `describe-type-method` presentation generic function, [131](../../../clim/types.lisp#L131)
- `specifier-method` presentation generic function, [132](../../../clim/types.lisp#L132)
- `typep-method` presentation generic function, [133](../../../clim/types.lisp#L133)
- `subtypep-method` presentation generic function, [134](../../../clim/types.lisp#L134)
- `accept-present-default-method` presentation generic function, [135](../../../clim/types.lisp#L135)
- `history-method` presentation generic function, [136](../../../clim/types.lisp#L136)
- `preprocessor-method` presentation generic function, [137](../../../clim/types.lisp#L137)
- `position-test-method` presentation generic function, [138](../../../clim/types.lisp#L138)
- `highlight-method` presentation generic function, [139](../../../clim/types.lisp#L139)

## What's of a type, and which is under which

- `(t)` presentation type, standard, [142](../../../clim/types.lisp#L142)
- `(presentation-typep object type)` function, exported, [143](../../../clim/types.lisp#L143)
- `(presentation-typep object type)` default presentation method, exported, [148](../../../clim/types.lisp#L148)
- `(fits-lambda-list-p l given)` function, [149](../../../clim/types.lisp#L149): as far as can be seen without binding anything
- `(presentation-type-specifier-p object)` function, exported, [151](../../../clim/types.lisp#L151)
- `(presentation-type-specifier-p type)` default presentation method, exported, [155](../../../clim/types.lisp#L155)
- `(presentation-subtypep type putative-supertype)` function, exported, [156](../../../clim/types.lisp#L156)
- `(presentation-subtypep type putative-supertype)` default presentation method, exported, [165](../../../clim/types.lisp#L165)
- `(presentation-type-of object)` function, exported, [166](../../../clim/types.lisp#L166)

## Describing them

- `(describe-presentation-type type &optional (stream *standard-output*) (plural-count 1))` function, exported, [171](../../../clim/types.lisp#L171)
- `(pretty-name name)` function, [173](../../../clim/types.lisp#L173)
- `(vowel-p c)` function, [174](../../../clim/types.lisp#L174)
- `(plural-of word)` function, [175](../../../clim/types.lisp#L175)
- `(default-describe-presentation-type description stream plural-count)` function, exported, [178](../../../clim/types.lisp#L178)
- `(describe-presentation-type type stream plural-count)` default presentation method, exported, [181](../../../clim/types.lisp#L181)
- `(describing-more (type stream) &body body)` macro, [182](../../../clim/types.lisp#L182): unless it has a description of its own

## The standard types. How they're read is in accept.lisp

- `(present object type stream view &key acceptably)` default presentation method, exported, [185](../../../clim/types.lisp#L185)
- `(standard-object)` presentation type, standard, [186](../../../clim/types.lisp#L186)
- `(structure-object)` presentation type, standard, [186](../../../clim/types.lisp#L186)
- `(nil)` presentation type, standard, [187](../../../clim/types.lisp#L187)
- `(presentation-typep object (type nil))` presentation method, exported, [187](../../../clim/types.lisp#L187)
- `(expression)` presentation type, exported, [188](../../../clim/types.lisp#L188)
- `(presentation-typep object (type expression))` presentation method, exported, [188](../../../clim/types.lisp#L188)
- `(present object (type expression) stream view &key)` presentation method, exported, [188](../../../clim/types.lisp#L188)
- `describe-presentation-type` presentation method, exported, [188](../../../clim/types.lisp#L188)
- `(form)` presentation type, exported, [189](../../../clim/types.lisp#L189)
- `(define-simple-types &rest l)` macro, [190](../../../clim/types.lisp#L190)
- `(null boolean t (or (eq object t) (null object)) (write-string (if object "Yes" "No") stream) "yes or no")` simple types, standard, [191](../../../clim/types.lisp#L191)
- `(describe-presentation-type (type boolean) stream plural-count)` presentation method, exported, [193](../../../clim/types.lisp#L193)
- `(describe-presentation-type (type null) stream plural-count)` presentation method, exported, [194](../../../clim/types.lisp#L194)
- `(in-range-p x low high)` function, [195](../../../clim/types.lisp#L195)
- `(range-under-p a b c d)` function, [196](../../../clim/types.lisp#L196): from A to B is all from C to D
- `(describe-range low high stream)` function, [199](../../../clim/types.lisp#L199)
- `(define-number-types &rest l)` macro, [202](../../../clim/types.lisp#L202)
- `(real rational real (rationalp object) t "rational number")` number types, standard, [209](../../../clim/types.lisp#L209)
- `(string &optional length)` presentation type, standard, [210](../../../clim/types.lisp#L210)
- `(presentation-typep object (type string))` presentation method, exported, [211](../../../clim/types.lisp#L211)
- `(present object (type string) stream view &key acceptably)` presentation method, exported, [211](../../../clim/types.lisp#L211)
- `(presentation-subtypep (type string) putative-supertype)` presentation method, exported, [212](../../../clim/types.lisp#L212): of another length, or any
- `describe-presentation-type` presentation method, exported, [213](../../../clim/types.lisp#L213)
- `(pathname)` presentation type, standard, [214](../../../clim/types.lisp#L214): TO-WRITE and KINDS, ours: as CHOOSE-FILE has them (files.lisp)
- `(presentation-typep object (type pathname))` presentation method, exported, [215](../../../clim/types.lisp#L215)
- `(present object (type pathname) stream view &key)` presentation method, exported, [215](../../../clim/types.lisp#L215)

## One of some, and several

- `(completion-name x)` function, [218](../../../clim/types.lisp#L218)
- `(no-documentation x)` function, [218](../../../clim/types.lisp#L218)
- `(completion sequence &key (test 'eql) (value-key 'identity))` presentation type, exported, [219](../../../clim/types.lisp#L219)
- `(subset-completion sequence &key (test 'eql) (value-key 'identity))` presentation type, exported, [220](../../../clim/types.lisp#L220)
- `(presentation-typep object (type completion))` presentation method, exported, [221](../../../clim/types.lisp#L221)
- `(presentation-typep object (type subset-completion))` presentation method, exported, [222](../../../clim/types.lisp#L222)
- `(choices-under-p a b)` function, [223](../../../clim/types.lisp#L223)
- `(presentation-subtypep (type completion) putative-supertype)` presentation method, exported, [224](../../../clim/types.lisp#L224)
- `(presentation-subtypep (type subset-completion) putative-supertype)` presentation method, exported, [224](../../../clim/types.lisp#L224)
- `(write-choice object sequence test value-key name-key stream)` function, [225](../../../clim/types.lisp#L225)
- `(present object (type completion) stream view &key)` presentation method, exported, [226](../../../clim/types.lisp#L226)
- `(between separator stream)` function, [227](../../../clim/types.lisp#L227)
- `(present object (type subset-completion) stream view &key)` presentation method, exported, [228](../../../clim/types.lisp#L228)
- `(list-with-or names stream)` function, [229](../../../clim/types.lisp#L229)
- `(describe-presentation-type (type completion) stream plural-count)` presentation method, exported, [230](../../../clim/types.lisp#L230)
- `(describe-presentation-type (type subset-completion) stream plural-count)` presentation method, exported, [231](../../../clim/types.lisp#L231)
- `(alist-value x)` function, [232](../../../clim/types.lisp#L232)
- `(alist-documentation x)` function, [232](../../../clim/types.lisp#L232)
- `(define-choice-abbreviations &rest l)` macro, [233](../../../clim/types.lisp#L233)
- `(completion subset-completion ((separator #\,) (echo-space t)) (subset subset-sequence subset-alist))` choice abbreviations, exported, [236](../../../clim/types.lisp#L236)

## Several of a type, and types made from others

- `(sequence element-type)` presentation type, standard, [239](../../../clim/types.lisp#L239)
- `(sequence-enumerated &rest types)` presentation type, exported, [239](../../../clim/types.lisp#L239)
- `(presentation-typep object (type sequence))` presentation method, exported, [240](../../../clim/types.lisp#L240)
- `(presentation-typep object (type sequence-enumerated))` presentation method, exported, [241](../../../clim/types.lisp#L241)
- `(presentation-subtypep (type sequence) putative-supertype)` presentation method, exported, [242](../../../clim/types.lisp#L242)
- `(presentation-subtypep (type sequence-enumerated) putative-supertype)` presentation method, exported, [243](../../../clim/types.lisp#L243)
- `(present-inside object type stream view acceptably)` function, [244](../../../clim/types.lisp#L244)
- `(present object (type sequence) stream view &key acceptably)` presentation method, exported, [245](../../../clim/types.lisp#L245)
- `(present object (type sequence-enumerated) stream view &key acceptably)` presentation method, exported, [246](../../../clim/types.lisp#L246)
- `(describe-presentation-type (type sequence) stream plural-count)` presentation method, exported, [247](../../../clim/types.lisp#L247)
- `(describe-presentation-type (type sequence-enumerated) stream plural-count)` presentation method, exported, [248](../../../clim/types.lisp#L248)
- `(or &rest types)` presentation type, standard, [249](../../../clim/types.lisp#L249)
- `(and &rest types)` presentation type, standard, [249](../../../clim/types.lisp#L249)
- `(presentation-typep object (type or))` presentation method, exported, [250](../../../clim/types.lisp#L250)
- `(present object (type or) stream view &key acceptably)` presentation method, exported, [251](../../../clim/types.lisp#L251)
- `(describe-presentation-type (type or) stream plural-count)` presentation method, exported, [252](../../../clim/types.lisp#L252)
- `(and-part-p object x)` function, [253](../../../clim/types.lisp#L253)
- `(presentation-typep object (type and))` presentation method, exported, [254](../../../clim/types.lisp#L254)
- `(present object (type and) stream view &key acceptably)` presentation method, exported, [255](../../../clim/types.lisp#L255)
- `(describe-presentation-type (type and) stream plural-count)` presentation method, exported, [256](../../../clim/types.lisp#L256)
- `(token-or-type tokens other)` presentation type abbreviation, exported, [260](../../../clim/types.lisp#L260)
- `(null-or-type other)` presentation type abbreviation, exported, [260](../../../clim/types.lisp#L260)
- `(type-or-string other)` presentation type abbreviation, exported, [260](../../../clim/types.lisp#L260)
