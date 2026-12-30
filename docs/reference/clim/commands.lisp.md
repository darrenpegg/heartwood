---
title: clim/commands.lisp
about: Commands: chapter 27 of the CLIM 2 specification, from which this was written, with DEFINE-PRESENTATION-TO-COMMAND-TRANSLATOR (23.7).
kind: reference
package: CLIM
files: clim/commands.lisp
---

# clim/commands.lisp

Written by the system from the source; don't change it here.

Commands: chapter 27 of the CLIM 2 specification, from which this was written, with DEFINE-PRESENTATION-TO-COMMAND-TRANSLATOR (23.7).
A command's a list: its name, and what the function of that name gets. How its arguments are asked for is kept on the name's symbol. On a command line each argument's prompt appears, in brackets, when it's its turn: a space goes on to the next, and Return ends it all, if what's left has defaults

- `(command-not-present command-table-error)` condition, exported, [6](../../../clim/commands.lisp#L6)
- `(command-not-accessible command-table-error)` condition, exported, [6](../../../clim/commands.lisp#L6)
- `(command-already-present command-table-error)` condition, exported, [7](../../../clim/commands.lisp#L7)
- `*unsupplied-argument-marker*` variable, exported, [8](../../../clim/commands.lisp#L8): at first `'%unsupplied%`
- `*numeric-argument-marker*` variable, exported, [8](../../../clim/commands.lisp#L8): at first `'%number%`
- `*command-name-delimiters*` variable, exported, [8](../../../clim/commands.lisp#L8): at first `'(#\Space)`
- `*command-argument-delimiters*` variable, exported, [8](../../../clim/commands.lisp#L8): at first `'(#\Space)`
- `*command-dispatchers*` variable, exported, [8](../../../clim/commands.lisp#L8): at first `'(#\:)`
- `*command-prompt*` variable, [9](../../../clim/commands.lisp#L9): at first `nil`. ours: what READ-COMMAND asks with
- `*commands-first*` variable, [10](../../../clim/commands.lisp#L10): at first `nil`. ours: COMMAND-OR-FORM takes a word for a command, and only what can't be one for a form
- `(command-name command)` function, exported, [11](../../../clim/commands.lisp#L11)
- `(command-arguments command)` function, exported, [11](../../../clim/commands.lisp#L11)
- `(partial-command-p command)` function, exported, [12](../../../clim/commands.lisp#L12)
- `(automatic-name name)` function, [13](../../../clim/commands.lisp#L13)

## Which there are, in a table

- `(entry-of name table)` function, [16](../../../clim/commands.lisp#L16): (command name-to-type)
- `(asking-tables (c table inherited) &body body)` macro, [17](../../../clim/commands.lisp#L17)
- `(map-over-command-table-commands function command-table &key (inherited t))` function, exported, [18](../../../clim/commands.lisp#L18)
- `(map-over-command-table-names function command-table &key (inherited t))` function, exported, [19](../../../clim/commands.lisp#L19)
- `(command-present-in-command-table-p name table)` function, exported, [20](../../../clim/commands.lisp#L20)
- `(command-accessible-in-command-table-p name table)` function, exported, [21](../../../clim/commands.lisp#L21)
- `(find-command-from-command-line-name name table &key (errorp t))` function, exported, [22](../../../clim/commands.lisp#L22)
- `(command-line-name-for-command name table &key (errorp t))` function, exported, [23](../../../clim/commands.lisp#L23)
- `(shown-name name table)` function, [24](../../../clim/commands.lisp#L24): in the language that's been chosen
- `(command-names table)` function, [25](../../../clim/commands.lisp#L25): (typed command) for each: as they're shown first, then in English, which is always understood
- `(command-enabled command-name frame)` generic function, exported, [27](../../../clim/commands.lisp#L27)
- `(usable-p name table)` function, [28](../../../clim/commands.lisp#L28)
- `(changed-table)` function, [29](../../../clim/commands.lisp#L29)
- `(add-command-to-command-table command-name command-table &key name menu keystroke (errorp t))` function, exported, [30](../../../clim/commands.lisp#L30)
- `(of-command-p item name)` function, [37](../../../clim/commands.lisp#L37)
- `(remove-command-from-command-table command-name command-table &key (errorp t))` function, exported, [38](../../../clim/commands.lisp#L38)

## Their menus: (name keystroke item) for each. An item: (type value . options)

- `(command-menu-item-type item)` function, exported, [43](../../../clim/commands.lisp#L43)
- `(command-menu-item-value item)` function, exported, [43](../../../clim/commands.lisp#L43)
- `(command-menu-item-options item)` function, exported, [43](../../../clim/commands.lisp#L43)
- `(add-menu-item-to-command-table command-table string type value &key documentation (after ':end) keystroke text-style (errorp t))` function, exported, [44](../../../clim/commands.lisp#L44)
- `(remove-menu-item-from-command-table command-table string &key (errorp t))` function, exported, [52](../../../clim/commands.lisp#L52)
- `(map-over-command-table-menu-items function command-table)` function, exported, [54](../../../clim/commands.lisp#L54)
- `(find-menu-item menu-name command-table &key (errorp t))` function, exported, [55](../../../clim/commands.lisp#L55)
- `(set-command-menu table clauses)` function, [56](../../../clim/commands.lisp#L56)
- `(redefine-command-table name inherit-from menu)` function, [57](../../../clim/commands.lisp#L57): what's in it stays, but for the menu
- `(define-command-table name &key (inherit-from '(global-command-table)) menu)` macro, exported, [59](../../../clim/commands.lisp#L59)

## Their keys: (gesture item menu-name) for each

- `(add-keystroke table gesture item name errorp)` function, [62](../../../clim/commands.lisp#L62)
- `(add-keystroke-to-command-table command-table gesture type value &key documentation (errorp t))` function, exported, [64](../../../clim/commands.lisp#L64)
- `(remove-keystroke-from-command-table command-table gesture &key (errorp t))` function, exported, [65](../../../clim/commands.lisp#L65)
- `(map-over-command-table-keystrokes function command-table)` function, exported, [66](../../../clim/commands.lisp#L66)
- `(find-keystroke-item gesture command-table &key (errorp t))` function, exported, [67](../../../clim/commands.lisp#L67)
- `(lookup-keystroke-item gesture command-table)` function, exported, [69](../../../clim/commands.lisp#L69)
- `(substitute-numeric-argument-marker command numeric-arg)` function, exported, [73](../../../clim/commands.lisp#L73)
- `(command-of-item item gesture &optional (numeric-arg 1))` function, [74](../../../clim/commands.lisp#L74)
- `(lookup-keystroke-command-item gesture command-table &key (numeric-arg 1))` function, exported, [75](../../../clim/commands.lisp#L75)
- `(all-keystrokes table)` function, [76](../../../clim/commands.lisp#L76)
- `(with-command-table-keystrokes (keystroke-var command-table) &body body)` macro, exported, [77](../../../clim/commands.lisp#L77)

## Translators in them

- `(find-presentation-translator translator-name command-table &key (errorp t))` function, exported, [80](../../../clim/commands.lisp#L80)
- `(add-presentation-translator-to-command-table command-table translator-name &key (errorp t))` function, exported, [81](../../../clim/commands.lisp#L81)
- `(remove-presentation-translator-from-command-table command-table translator-name &key (errorp t))` function, exported, [83](../../../clim/commands.lisp#L83)
- `(map-over-command-table-translators function command-table &key (inherited t))` function, exported, [85](../../../clim/commands.lisp#L85)

## A command and what it asks for

- `argument` structure, [88](../../../clim/commands.lisp#L88): with name, keyword, type, options, when, mentioned. KEYWORD: NIL, if it's required. The others are functions of the required arguments before it: its presentation type, what else ACCEPT's told, whether it's there, a default for when it's mentioned
- `(arguments-of name)` function, [89](../../../clim/commands.lisp#L89)
- `(required-of name)` function, [89](../../../clim/commands.lisp#L89)
- `(with-markers command)` function, [90](../../../clim/commands.lisp#L90): (NAME . ARGUMENTS), with the marker for each required one that isn't there
- `(argument-forms arguments)` function, [93](../../../clim/commands.lisp#L93): the lambda list, what makes the ARGUMENTs, and (name type gesture default keyword) for each
- `(define-command name-and-options arguments &body body)` macro, exported, [104](../../../clim/commands.lisp#L104)
- `(define-presentation-to-command-translator name (from-type command-name command-table &key (gesture :select) (tester nil) (documentation nil documentedp) (pointer-documentation nil pointer-p) (menu t) priority (echo t)) arglist &body body)` macro, exported, [119](../../../clim/commands.lisp#L119)

## The types

- `(own-table command-table)` function, [124](../../../clim/commands.lisp#L124)
- `(command &key (command-table nil))` presentation type, exported, [125](../../../clim/commands.lisp#L125)
- `(command-name &key (command-table nil))` presentation type, exported, [125](../../../clim/commands.lisp#L125)
- `(command-or-form &key (command-table nil))` presentation type, exported, [125](../../../clim/commands.lisp#L125)
- `(presentation-typep object (type command-name))` presentation method, exported, [126](../../../clim/commands.lisp#L126)
- `(presentation-typep object (type command))` presentation method, exported, [126](../../../clim/commands.lisp#L126)
- `(presentation-typep object (type command-or-form))` presentation method, exported, [127](../../../clim/commands.lisp#L127)
- `(presentation-subtypep (type command) other)` presentation method, exported, [128](../../../clim/commands.lisp#L128)
- `(presentation-subtypep (type command-name) other)` presentation method, exported, [128](../../../clim/commands.lisp#L128): what's in one table is seen when it's asked for
- `(present object (type command-name) stream (view t) &key)` presentation method, exported, [129](../../../clim/commands.lisp#L129)
- `(present object (type command) stream (view t) &key)` presentation method, exported, [130](../../../clim/commands.lisp#L130)
- `(present object (type command-or-form) stream (view t) &key)` presentation method, exported, [131](../../../clim/commands.lisp#L131)
- `(command-table-complete-input command-table string action &key (frame *application-frame*))` function, exported, [132](../../../clim/commands.lisp#L132)
- `(accept (type command-name) stream (view t) &key)` presentation method, exported, [135](../../../clim/commands.lisp#L135)
- `*given*` variable, [136](../../../clim/commands.lisp#L136): at first `nil`. a partial command, whose rest is to be read
- `(accept (type command) stream (view t) &key)` presentation method, exported, [137](../../../clim/commands.lisp#L137)
- `(word-of-command-p stream start table)` function, [140](../../../clim/commands.lisp#L140): does a command's name begin with the word that's there?
- `(accept (type command-or-form) stream view &key)` presentation method, exported, [143](../../../clim/commands.lisp#L143)

## On a line

- `(skip-spaces stream)` function, [152](../../../clim/commands.lisp#L152)
- `(ended-p stream)` function, [153](../../../clim/commands.lisp#L153)
- `(at-hand stream)` function, [154](../../../clim/commands.lisp#L154): what's next, if there's no need to wait for it: the prompt has to be there before that
- `(skip-one-space stream)` function, [155](../../../clim/commands.lisp#L155)
- `(go-on-after-all stream)` function, [156](../../../clim/commands.lisp#L156): Return was typed, but something's missing: then it was only the end of that word
- `(choose-argument stream type typed)` function, [158](../../../clim/commands.lisp#L158): a file or a folder that's missing: when Return's TYPED without it it's put on the line; for a command that was pointed at, it's what this gives
- `(read-argument a stream required &optional mentioned)` function, [162](../../../clim/commands.lisp#L162)
- `(keyword-text a)` function, [168](../../../clim/commands.lisp#L168)
- `(read-arguments table stream name given)` function, [169](../../../clim/commands.lisp#L169): those that are missing. GIVEN are shown, but can't be changed
- `(command-line-command-parser command-table stream)` function, exported, [185](../../../clim/commands.lisp#L185)
- `(command-line-command-unparser command-table stream command)` function, exported, [186](../../../clim/commands.lisp#L186)
- `(command-line-read-remaining-arguments-for-partial-command command-table stream partial-command start-position)` function, exported, [191](../../../clim/commands.lisp#L191)

## By pointing only

- `(point-only type stream)` function, [195](../../../clim/commands.lisp#L195): there's nothing to be typed, so no cursor
- `(menu-command-parser command-table stream)` function, exported, [197](../../../clim/commands.lisp#L197)
- `(menu-read-remaining-arguments-for-partial-command command-table stream partial-command start-position)` function, exported, [198](../../../clim/commands.lisp#L198)
- `*command-parser*` variable, exported, [200](../../../clim/commands.lisp#L200): at first `#'command-line-command-parser`
- `*command-unparser*` variable, exported, [200](../../../clim/commands.lisp#L200): at first `#'command-line-command-unparser`
- `*partial-command-parser*` variable, exported, [200](../../../clim/commands.lisp#L200)

## Reading one. A keystroke counts only while nothing's typed: after that the keys are the input editor's

- `(read-command command-table &key (stream *query-io*) ((:command-parser *command-parser*) *command-parser*) ((:command-unparser *command-unparser*) *command-unparser*) ((:partial-command-parser *partial-command-parser*) *partial-command-parser*) use-keystrokes)` function, exported, [203](../../../clim/commands.lisp#L203)
- `(ask-for-command table stream)` function, [205](../../../clim/commands.lisp#L205)
- `(all-of-command table stream command)` function, [207](../../../clim/commands.lisp#L207): one that was pointed at may lack some
- `(read-command-using-keystrokes command-table keystrokes &key (stream *query-io*) ((:command-parser *command-parser*) *command-parser*) ((:command-unparser *command-unparser*) *command-unparser*) ((:partial-command-parser *partial-command-parser*) ...` function, exported, [208](../../../clim/commands.lisp#L208): what the key stands for is shown, where it would have been typed

## Menus of them

- `(command-menu-item)` presentation type, [215](../../../clim/commands.lisp#L215): an entry of a table's menu
- `(presentation-typep object (type command-menu-item))` presentation method, exported, [216](../../../clim/commands.lisp#L216)
- `(present object (type command-menu-item) stream (view t) &key)` presentation method, exported, [216](../../../clim/commands.lisp#L216)
- `(item-usable-p item)` function, [217](../../../clim/commands.lisp#L217)
- `(command-from-menu command-menu-item command global-command-table :gesture :select :menu nil :tester-definitive t :tester ((object) (item-usable-p (third object))) :pointer-documentation ((object &key stream) (write-string (let ((d (getf (cddr (third object)) ...` presentation translator, [218](../../../clim/commands.lisp#L218)
- `(as-menu-items table)` function, [222](../../../clim/commands.lisp#L222)
- `(menu-choose-command-from-command-table command-table &key associated-window default-style label cache unique-id id-test cache-value cache-test)` function, exported, [224](../../../clim/commands.lisp#L224)
- `(display-command-table-menu command-table stream &key max-width max-height n-rows n-columns x-spacing y-spacing initial-spacing cell-align-x cell-align-y move-cursor)` generic function, exported, [226](../../../clim/commands.lisp#L226)
