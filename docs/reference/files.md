---
title: Every source file
about: Each source file in the world, in the order they're compiled, and what it says it's for.
kind: list
---

# Every source file

197 files with 8,519 definitions, in the order they're compiled: each uses only what's above it. `names.txt` beside this page has a line for every definition.

## ebony

- [ebony/base.lisp](ebony/base.lisp.md) (66): What all of Ebony's parts share: types and effects as sets of bits, and the structures of the middle form.
- [ebony/front/front.lisp](ebony/front/front.lisp.md) (144): The front end: a function's source, walked once, to nodes.
- [ebony/front/loop.lisp](ebony/front/loop.lisp.md) (15): LOOP with words, written from its description in the standard (6.1): the clauses are gathered in lists, then put together as a DO is
- [ebony/middle/operators.lisp](ebony/middle/operators.lisp.md) (160): The operators: what the middle form's steps do that isn't a call.
- [ebony/front/pack.lisp](ebony/front/pack.lisp.md) (37): A walked function as octets and a vector of constants, and back: so that it can be compiled again, or into another, without its source.
- [ebony/middle/middle.lisp](ebony/middle/middle.lisp.md) (114): The middle form: nodes to blocks of steps, each step's value given once.
- [ebony/back/raw.lisp](ebony/back/raw.lisp.md) (20): Which values are held as they are while they stay in a function: doubles in float registers, whole numbers of 64 bits in ordinary ones.
- [ebony/back/allocate.lisp](ebony/back/allocate.lisp.md) (27): Where each value lives.
- [ebony/back/code.lisp](ebony/back/code.lisp.md) (20): What every back end gives: CODE, its constants, and for each place a call comes back to, which slots of the frame hold objects then
- [ebony/back/run.lisp](ebony/back/run.lisp.md) (16): The third back end: none.
- [ebony/arm64/assemble.lisp](ebony/arm64/assemble.lisp.md) (118): arm64's instructions, each a number of 32 bits, into \*CODE\*.
- [ebony/back/generate.lisp](ebony/back/generate.lisp.md) (61): Steps to a processor's instructions, by operations that each of them has under the same names (processors.lisp).
- [ebony/back/instructions.lisp](ebony/back/instructions.lisp.md) (133): The code for each operator.
- [ebony/back/entries.lisp](ebony/back/entries.lisp.md) (14): Doubles from one function to another without an object.
- [ebony/x86-64/assemble.lisp](ebony/x86-64/assemble.lisp.md) (134): x86-64's instructions, a byte at a time into \*CODE\*, under the names and with the registers of arm64's (ebony/arm64/assemble.lisp), so that one generator does for both.
- [ebony/back/processors.lisp](ebony/back/processors.lisp.md) (2): Which processor code is made for.
- [ebony/c/generate.lisp](ebony/c/generate.lisp.md) (37): Steps to C, for a machine that has no back end of its own yet, and for the first world of all (bootstrap/seed.lisp).
- [ebony/c/operators.lisp](ebony/c/operators.lisp.md) (50): The C for each operator.
- [ebony/front/inline.lisp](ebony/front/inline.lisp.md) (19): A call of a small function becomes what the function does.
- [ebony/file.lisp](ebony/file.lisp.md) (27): Top-level forms, of a file or typed: what each defines is noted for the compiler, and goes to SINK, a function of what it is, its name and its code or value: :function name code, :macro name code, :value name value (a variable's), :first-value name value (if it has none yet), :special name, :constant name value, :global name, :property name (key .

## kernel

- [kernel/objects.lisp](kernel/objects.lisp.md) (75): Objects as they lie in memory: docs/objects.md.
- [kernel/gc.lisp](kernel/gc.lisp.md) (102): Storage: blocks of 64 KB, and the garbage collector.

## lisp

- [lisp/macros.lisp](lisp/macros.lisp.md) (35): Common Lisp's macros that Ebony doesn't know itself
- [lisp/structures.lisp](lisp/structures.lisp.md) (8): DEFSTRUCT, after the standard: :CONC-NAME :CONSTRUCTOR :COPIER :PREDICATE :INCLUDE :PRINT-FUNCTION

## kernel

- [kernel/threads.lisp](kernel/threads.lisp.md) (12): Threads as the kernel has them: each has a block, with its own values of variables, and what's below.

## lisp

- [lisp/lists.lisp](lisp/lists.lisp.md) (97): Lists, after the standard
- [lisp/sequences.lisp](lisp/sequences.lisp.md) (47): Sequences: lists and vectors, after the standard.
- [lisp/numbers.lisp](lisp/numbers.lisp.md) (215): Numbers, after the standard.
- [lisp/arrays.lisp](lisp/arrays.lisp.md) (114): Arrays, characters and strings, after the standard.
- [lisp/letters.lisp](lisp/letters.lisp.md) (0): Which characters are letters, and the pairs of large and small ones, from Unicode's data, version 18.0.0.
- [lisp/tables.lisp](lisp/tables.lisp.md) (73): Sameness, hash tables and packages, after the standard
- [lisp/streams.lisp](lisp/streams.lisp.md) (59): Streams: a character at a time, by functions the stream carries, so that a file, a string, the terminal and a screen are the same to all that reads and prints
- [lisp/files.lisp](lisp/files.lisp.md) (68): Files and their names, from the Common Lisp standard (chapters 19 to 21).
- [lisp/printer.lisp](lisp/printer.lisp.md) (42): The printer, after the standard
- [lisp/reader.lisp](lisp/reader.lisp.md) (40): The reader, after the standard
- [lisp/conditions.lisp](lisp/conditions.lisp.md) (85): Conditions, restarts and the debugger, after the standard.
- [lisp/format.lisp](lisp/format.lisp.md) (22): FORMAT, after the standard, but for logical blocks.
- [lisp/types.lisp](lisp/types.lisp.md) (19): Types: TYPEP, TYPE-OF, SUBTYPEP for what's simple, COERCE
- [lisp/evaluate.lisp](lisp/evaluate.lisp.md) (70): EVAL, COMPILE and LOAD: every function is compiled, by Ebony; only the plainest forms are done without
- [lisp/start.lisp](lisp/start.lisp.md) (18): What happens as a world starts, and the prompt
- [lisp/clos/classes.lisp](lisp/clos/classes.lisp.md) (53): Classes and their objects.
- [lisp/clos/slots.lisp](lisp/clos/slots.lisp.md) (17): SLOT-VALUE and what goes with it.
- [lisp/clos/generics.lisp](lisp/clos/generics.lisp.md) (88): Generic functions.
- [lisp/clos/objects.lisp](lisp/clos/objects.lisp.md) (37): DEFCLASS, making objects, and the generic functions the standard has for it.
- [lisp/clos/printing.lisp](lisp/clos/printing.lisp.md) (4): PRINT-OBJECT, and types that are classes

## system

- [system/processes.lisp](system/processes.lisp.md) (28): Processes: each a thread of the operating system's, which decides who runs.
- [system/weak.lisp](system/weak.lisp.md) (12): Weak pointers, which don't keep what they lead to, and functions called at an object's end.
- [system/c.lisp](system/c.lisp.md) (16): C libraries: loaded, and their functions called as Lisp's.
- [system/maps.lisp](system/maps.lisp.md) (11): Whole files seen as memory, to read: hal/files.txt.
- [system/blocks.lisp](system/blocks.lisp.md) (32): Files read and written in parts, where they are, and locked in parts; and connections that others open to here: hal/blocks.txt.
- [system/calls.lisp](system/calls.lisp.md) (22): The calls going on in this process, for a debugger: who called whom, where in it, and what its variables hold; and leaving one, with a value, or to call it again.
- [system/parts.lisp](system/parts.lisp.md) (22): What any object is made of: for DESCRIBE, the inspector, and programs that want to look.
- [system/json.lisp](system/json.lisp.md) (13): JSON, read and written: for every program here.
- [system/connections.lisp](system/connections.lisp.md) (5): Which connections to other machines there are, and whose.

## formats

- [formats/bytes.lisp](formats/bytes.lisp.md) (32): Files as bytes, and the numbers in them: IEEE 754 floats and whole numbers with their lowest byte first, and numbers written as text
- [formats/bits.lisp](formats/bits.lisp.md) (29): What readers of packed files share: arrays of octets read and written quickly but never outside themselves, bits, and prefix codes (as RFC 1951 has them).
- [formats/deflate.lisp](formats/deflate.lisp.md) (13): What zlib packs, unpacked: RFC 1950 and 1951.
- [formats/brotli.lisp](formats/brotli.lisp.md) (27): What Brotli packs, unpacked: pages, and the fonts that come with them.
- [formats/fonts.lisp](formats/fonts.lisp.md) (18): Fonts as pages bring them, WOFF and WOFF2, made into the files they were: what graphics/outlines.lisp reads.

## system

- [system/http.lisp](system/http.lisp.md) (46): Asking other machines for things: HTTP/1.1, plain or by TLS.
- [system/programs.lisp](system/programs.lisp.md) (33): Other programs of this machine, run from here: git, make, ffmpeg.
- [system/settings.lisp](system/settings.lisp.md) (19): Settings: what a user may choose, for the system and every program in it.
- [system/roots.lisp](system/roots.lisp.md) (14): Roots: folders of the user's own beside Heartwood's sources, any number of them, each laid out as those are: apps/, assets/fonts/, assets/skins/, assets/languages/, docs/, tests/, and whatever its programs share.
- [system/providers.lisp](system/providers.lisp.md) (22): Providers: what Heartwood and the roots can do beside apps, each of a kind: reading pictures of a sort, reaching a database.
- [system/secrets.lisp](system/secrets.lisp.md) (8): Secrets, such as keys for services: kept where this system keeps such things (hal/net.txt, 86; on a Mac the Keychain), never in a file of ours.
- [system/language.lisp](system/language.lisp.md) (39): Languages.
- [system/which-language.lisp](system/which-language.lisp.md) (12): Which language a text is in, told from the text itself: by its letters, where a language has its own, and otherwise by the little words that every sentence has.

## formats

- [formats/text/unicode.lisp](formats/text/unicode.lisp.md) (14): What Unicode says of characters: their properties, one form for texts that look the same, where a character of several codes ends, and where a line may break.
- [formats/text/tables.lisp](formats/text/tables.lisp.md) (21): Unicode's tables.
- [formats/text/normal.lisp](formats/text/normal.lisp.md) (8): Normal forms: é may be one code or two, and both must be the same to whoever compares them.
- [formats/text/breaks.lisp](formats/text/breaks.lisp.md) (8): Where a character that a reader sees ends (it may be several codes: a letter and marks, a flag, a family), and where a line may break.
- [formats/text/dictionary.lisp](formats/text/dictionary.lisp.md) (8): Words of the languages that are written without spaces: Thai, Lao, Khmer and Burmese.
- [formats/text/order.lisp](formats/text/order.lisp.md) (9): Texts that run from right to left, such as Arabic and Hebrew, and those that have both ways in them: in which order they're seen.
- [formats/text/words.lisp](formats/text/words.lisp.md) (4): Where words and sentences end: what a double click takes, and what a search for whole words needs.
- [formats/text/cases.lisp](formats/text/cases.lisp.md) (14): Large and small letters of whole texts, where one may become several (ß, SS) and the language matters; and texts compared without regard to it.
- [formats/text/sorting.lisp](formats/text/sorting.lisp.md) (14): The order that readers expect of names and words: é beside e, not after z, and what a language has of its own.
- [formats/text/domains.lisp](formats/text/domains.lisp.md) (16): The names of machines with letters of any language: Bücher.example is xn--bcher-kva.example to the network.

## graphics

- [graphics/draw.lisp](graphics/draw.lisp.md) (90): The 2D layer: boxes, lines, ellipses, triangles, polygons, text and pictures, drawn in the order they're asked for.
- [graphics/plain.lisp](graphics/plain.lisp.md) (11): The 2D layer's shapes drawn by the processor, where there's no graphics target, and to compare with one.
- [graphics/cff.lisp](graphics/cff.lisp.md) (10): Outlines of the other kind that OpenType fonts have, as those for Chinese and Japanese do: programs of a small machine, that draw lines and cubic curves.
- [graphics/outlines.lisp](graphics/outlines.lisp.md) (31): Fonts whose characters are outlines: TrueType files read, and their outlines filled in, at any size.
- [graphics/shaping.lisp](graphics/shaping.lisp.md) (54): From a text's characters to a font's glyphs, where that isn't one for one: Arabic letters that join, marks that sit on letters, ligatures, and pairs that are moved closer together.
- [graphics/varied.lisp](graphics/varied.lisp.md) (18): Fonts that are many in one: an outline moves along axes, such as how heavy or how wide it is.
- [graphics/scene.lisp](graphics/scene.lisp.md) (67): 3D: shapes kept on the GPU, a camera, and pictures of scenes drawn with them, by shaders/scene.glisp.
- [graphics/console.lisp](graphics/console.lisp.md) (21): Text at the lower part of the screen: a stream that prints there, and reads lines typed at the keyboard.

## system

- [system/sound.lisp](system/sound.lisp.md) (6): Sound out: samples a program makes, played one after another (hal/sound.txt).

## graphics

- [graphics/herald.lisp](graphics/herald.lisp.md) (13): What's on the screen as the system starts: a tree's section, drawn ring by ring, and what's running on what
- [graphics/exports.lisp](graphics/exports.lisp.md) (2): What programs may rely on in KERNEL: written with one colon, as kernel:send-message, and kept as they are.

## clim

- [clim/package.lisp](clim/package.lisp.md) (0): CLIM 2, written from its published specification (the Common Lisp Interface Manager, release 2, by Scott McKay, William York and others).
- [clim/transformations.lisp](clim/transformations.lisp.md) (49): Affine transformations: chapter 5 of the CLIM 2 specification (McKay, York and others), from which this was written
- [clim/regions.lisp](clim/regions.lisp.md) (137): Regions, and bounding rectangles: chapters 3 and 4 of the CLIM 2 specification, from which this was written.
- [clim/inks.lisp](clim/inks.lisp.md) (41): Inks: chapter 13 of the CLIM 2 specification, and compositing from chapter 14, from which this was written.
- [clim/skins.lisp](clim/skins.lisp.md) (27): What things look like.
- [clim/styles.lisp](clim/styles.lisp.md) (23): Line styles and text styles: chapters 10.3 and 11 of the CLIM 2 specification, from which this was written
- [clim/medium.lisp](clim/medium.lisp.md) (93): Mediums: chapters 8.3, 10 and 12 of the CLIM 2 specification, from which this was written.
- [clim/drawing.lisp](clim/drawing.lisp.md) (30): The drawing functions: chapter 12.5 of the CLIM 2 specification, and drawing designs from chapter 14, from which this was written
- [clim/events.lisp](clim/events.lisp.md) (37): Events: chapter 8.2 of the CLIM 2 specification, from which this was written
- [clim/sheets.lisp](clim/sheets.lisp.md) (159): Sheets, ports and grafts: chapters 7, 8 and 9 of the CLIM 2 specification, from which this was written.
- [clim/records.lisp](clim/records.lisp.md) (72): Output records: chapter 16.2 and 16.3 of the CLIM 2 specification, from which this was written.
- [clim/streams.lisp](clim/streams.lisp.md) (113): Streams that are windows: chapters 15 and 16.4 of the CLIM 2 specification, from which this was written, with the window functions of 28.
- [clim/input.lisp](clim/input.lisp.md) (72): Reading from windows: chapter 22 of the CLIM 2 specification, from which this was written.
- [clim/types.lisp](clim/types.lisp.md) (171): Presentation types: sections 23.3, 23.6 and 23.8 of the CLIM 2 specification, from which this was written.
- [clim/presentations.lisp](clim/presentations.lisp.md) (74): Presentations: output that knows what it stands for, so that it can be pointed at when that's asked for.
- [clim/editing.lisp](clim/editing.lisp.md) (100): The input editor: sections 24.1 to 24.3 of the CLIM 2 specification, from which this was written.
- [clim/said.lisp](clim/said.lisp.md) (7): What the system itself says in a window stays as how it's said, not only as the letters it came to: when another language is chosen, or more of it is known, it's written again where it stands, and what's below it, or beside it on its line, makes room.
- [clim/accept.lisp](clim/accept.lisp.md) (62): Asking for an object of a type, typed or pointed at: ACCEPT, sections 23.5 and 24.4 to 24.5 of the CLIM 2 specification, from which this was written, and how each standard type is read
- [clim/tables.lisp](clim/tables.lisp.md) (44): Tables and lists of items: chapter 17 of the CLIM 2 specification, from which this was written.
- [clim/graphs.lisp](clim/graphs.lisp.md) (17): Graphs: chapter 18 of the CLIM 2 specification, from which this was written.
- [clim/formatting.lisp](clim/formatting.lisp.md) (19): Borders, lists in words, indented and filled text: chapters 19 and 20 of the CLIM 2 specification, from which this was written.
- [clim/menus.lisp](clim/menus.lisp.md) (29): Menus: chapter 25 of the CLIM 2 specification, from which this was written, and the menu of what may be done with a presentation (23.7).
- [clim/commands.lisp](clim/commands.lisp.md) (110): Commands: chapter 27 of the CLIM 2 specification, from which this was written, with DEFINE-PRESENTATION-TO-COMMAND-TRANSLATOR (23.7).
- [clim/panes.lisp](clim/panes.lisp.md) (149): Panes: chapter 29 of the CLIM 2 specification, from which this was written.
- [clim/frames.lisp](clim/frames.lisp.md) (137): Application frames: chapter 28 of the CLIM 2 specification, from which this was written.
- [clim/gadgets.lisp](clim/gadgets.lisp.md) (142): Gadgets: chapter 30 of the CLIM 2 specification, from which this was written.
- [clim/dialogs.lisp](clim/dialogs.lisp.md) (65): Dialogs: chapter 26 of the CLIM 2 specification, from which this was written, and the pane that holds one that's always there.
- [clim/files.lisp](clim/files.lisp.md) (54): Choosing a file or a folder in a window: CHOOSE-FILE and CHOOSE-FOLDER, and what brings them up wherever a PATHNAME or a FOLDER is asked for.
- [clim/screen.lisp](clim/screen.lisp.md) (55): The screen as it's to look: every activity in a border of thin and heavy lines, with its name in italics below; at the bottom two lines, white on black, that say what the mouse's buttons do where it is, and under them the time, the user, the package and what the process is doing.
- [clim/looks.lisp](clim/looks.lisp.md) (44): How the parts of a window are drawn in skins that aren't Classic: round corners, shadows, a title above, activities to be clicked on below.
- [clim/windows.lisp](clim/windows.lisp.md) (51): Windows that lie on one another on a desktop, in skins whose (TRAIT :WINDOWS) says so: dragged by the title, made larger or smaller at their edges and corners, filling the screen or half of it.
- [clim/views.lisp](clim/views.lisp.md) (46): 3D views: a pane that shows a scene (graphics/scene.lisp).
- [clim/planes.lisp](clim/planes.lisp.md) (36): A pane that shows a part of an endless plane: a map, a graph of a function, a fractal.
- [clim/stages.lisp](clim/stages.lisp.md) (29): A pane whose picture a program makes anew for every turn of the display: a game, an animation, a meter.
- [clim/marking.lisp](clim/marking.lisp.md) (34): Text marked with the mouse in any window, and copied to the host's clipboard.

## system

- [system/listener.lisp](system/listener.lisp.md) (55): The Lisp Listener: commands and Lisp forms are typed to it, or pointed at, and what comes of them is shown.
- [system/running.lisp](system/running.lisp.md) (17): Other programs, by commands: Run Program, and whatever it writes is seen as it comes.
- [system/debugger.lisp](system/debugger.lisp.md) (53): The debugger: an error says what's wrong, which call it was in and what its variables held, and what can be done about it.
- [system/inspector.lisp](system/inspector.lisp.md) (44): The inspector: an object, what it's made of, and by pointing, what that is made of in turn.

## graphics

- [graphics/vector.lisp](graphics/vector.lisp.md) (43): Drawings (formats/vector/) on the graphics card.
- [graphics/vector-text.lisp](graphics/vector-text.lisp.md) (28): The texts of drawings (formats/vector/): each becomes outlines, by the system's fonts, so it's drawn as everything else there.

## tools

- [tools/editor/text.lisp](tools/editor/text.lisp.md) (41): The editor's texts.
- [tools/editor/lisp.lisp](tools/editor/lisp.lisp.md) (29): What the editor knows of Lisp: what's a comment or a string, which parenthesis belongs to which, where forms and definitions begin and end, how far a line is to be indented.
- [tools/editor/window.lisp](tools/editor/window.lisp.md) (47): The window a text's shown in.
- [tools/editor/commands.lisp](tools/editor/commands.lisp.md) (108): What the editor can do, and the keys for it: those of the EMACS family, and those of a Mac beside them.
- [tools/editor/files.lisp](tools/editor/files.lisp.md) (66): Texts and files; evaluating what's written; finding where something's defined
- [tools/editor/editor.lisp](tools/editor/editor.lisp.md) (48): The editor: a text's window, a line that says what's in it, and one below where things are said and asked.
- [tools/pages/markdown.lisp](tools/pages/markdown.lisp.md) (58): Markdown in windows: what a model writes, as it comes, and pages that are all there.
- [tools/pages/library.lisp](tools/pages/library.lisp.md) (37): The pages there are: Markdown files under docs/, and the READMEs, each with a few lines at its top that say what it is, for people and programs alike.
- [tools/pages/translated.lisp](tools/pages/translated.lisp.md) (23): Pages in the language that's been chosen.
- [tools/pages/reference.lisp](tools/pages/reference.lisp.md) (35): Writes docs/reference: a page for each source file, with what it says of itself and everything it defines, its arguments, its line and the comment beside it; and names.txt, a line for each name.
- [tools/pages/examiner.lisp](tools/pages/examiner.lisp.md) (60): The examiner: Heartwood's pages to read, with links between them, and names that lead to where they're defined.
- [tools/settings.lisp](tools/settings.lisp.md) (35): The Settings activity: all that may be chosen, by sections, as ADD-SETTING (system/settings.lisp) told of it.
- [tools/system-info.lisp](tools/system-info.lisp.md) (65): System Info: what's running, in tabs, looked at again every second: processes, windows, other programs, connections; Chat adds the models, and any program may add a tab of its own by ADD-TAB.
- [tools/apps.lisp](tools/apps.lisp.md) (85): Apps: programs that aren't in the world, each a folder in apps/ with an app.lisp that says what it is.
- [tools/templates.lisp](tools/templates.lisp.md) (11): Templates: what a new app or a new root begins as, a folder of files with {{name}} and the like where something's to be put in.
- [tools/roots.lisp](tools/roots.lisp.md) (30): The programs in the user's roots: loaded in the order they need each other, first what a root's apps share, then the apps.
- [tools/providers.lisp](tools/providers.lisp.md) (12): Providers in Applications: a choice at the top, a list for each kind, and their programs loaded, edited and checked.
- [tools/git/repository.lisp](tools/git/repository.lisp.md) (47): git, for the window beside this and for programs: what has changed, a commit, history, branches.
- [tools/git/window.lisp](tools/git/window.lisp.md) (80): The Git activity: which repositories there are, what has changed in one, by file and by definition, what the next commit will have, history, branches.
- [tools/texts.lisp](tools/texts.lisp.md) (6): The texts that the system shows, gathered from its sources, for whoever translates them: (WRITE-TEXTS) makes assets/languages/texts, a line for each, (text kind).

## apps

- [apps/shapes.lisp](apps/shapes.lisp.md) (35): A few shapes in space, to choose, move and paint.

## graphics

- [graphics/glisp/metal.lisp](graphics/glisp/metal.lisp.md) (35): Compute kernels in glisp, to Metal's language, while the system runs: no other program's needed.
- [graphics/glisp/spirv.lisp](graphics/glisp/spirv.lisp.md) (72): Compute kernels in glisp (metal.lisp says what's in the language) to SPIR-V, which Vulkan takes, while the system runs.
- [graphics/glisp/compute.lisp](graphics/glisp/compute.lisp.md) (22): Computing for any program: kernels in glisp run by the GPU, and work shared out among all processor cores.

## apps

- [apps/llama/gguf.lisp](apps/llama/gguf.lisp.md) (29): Model files: GGUF, versions 1 to 3, lowest byte first.
- [apps/llama/safetensors.lisp](apps/llama/safetensors.lisp.md) (3): The other kind of model file: safetensors, with what the network's like in a config.json beside it.
- [apps/llama/letters.lisp](apps/llama/letters.lisp.md) (6): Which characters are letters (1), marks on them (2) and numbers (3), as tokens are cut by them: where each run begins, how much after the last's beginning, and its kind.
- [apps/llama/tokens.lisp](apps/llama/tokens.lisp.md) (21): Text to tokens and back, in two ways.
- [apps/llama/templates.lisp](apps/llama/templates.lisp.md) (67): How a model wants a conversation written down: its file says, in Jinja, a small language for templates.
- [apps/llama/targets.lisp](apps/llama/targets.lisp.md) (16): What's best on which GPU.
- [apps/llama/graph.lisp](apps/llama/graph.lisp.md) (49): What's to be computed, as a graph; which number type each part's kept in; and which parts are done together.
- [apps/llama/kernels.lisp](apps/llama/kernels.lisp.md) (74): Each group's kernel, written in glisp for just its sizes and types.
- [apps/llama/layers.lisp](apps/llama/layers.lisp.md) (70): Kinds of layers beyond matrices and attention: experts, of which each token uses a few; a state that each token changes a little (gated delta nets, arXiv 2412.06464); several sums through the layers side by side (hyper-connections, arXiv 2409.19606); what the last few tokens had, weighed.
- [apps/llama/run.lisp](apps/llama/run.lisp.md) (20): A graph made into a program: its kernels compiled, its weights with the GPU, its memory laid out; and run.
- [apps/llama/models.lisp](apps/llama/models.lisp.md) (25): The graphs of the kinds of models there are, from what their files say.
- [apps/llama/draft.lisp](apps/llama/draft.lisp.md) (28): A small network guesses the next few tokens all at once, and the large one checks them in one run: what it would have said itself stays, so the words are the large one's own, only sooner (speculative decoding).
- [apps/llama/talk.lisp](apps/llama/talk.lisp.md) (26): Conversations.
- [apps/chat/library.lisp](apps/chat/library.lisp.md) (19): Which models there are on this machine: Ollama's, Hugging Face's, and those in Downloads.
- [apps/chat/tools.lisp](apps/chat/tools.lisp.md) (27): What a model may use: functions it asks for by name, with JSON's kinds of arguments, whose answer's a text.
- [apps/chat/claude.lisp](apps/chat/claude.lisp.md) (37): Models that run elsewhere: Claude, by Anthropic's Messages API over HTTPS.
- [apps/chat/models.lisp](apps/chat/models.lisp.md) (20): A language model as a type of CLIM's, so that whatever asks for one gets those there are now.
- [apps/chat/chat.lisp](apps/chat/chat.lisp.md) (94): The window.
- [apps/chat/tree.lisp](apps/chat/tree.lisp.md) (37): A long conversation, in less: a tree.
- [apps/chat/translator.lisp](apps/chat/translator.lisp.md) (18): Whoever translates the system's texts, and pages of the web: a language model on this machine, so nothing leaves it.

## formats

- [formats/image/picture.lisp](formats/image/picture.lisp.md) (12): What all readers of pictures share: a picture as plain octets, what's said of one that can't be read, and frames laid on one another.
- [formats/image/png.lisp](formats/image/png.lisp.md) (8): PNG, from W3C's Recommendation (third edition): 1 to 16 bits, gray, colors, a palette, with or without cover, interlaced or not, and animated ones (acTL, fcTL, fdAT).
- [formats/image/jpeg.lisp](formats/image/jpeg.lisp.md) (25): JPEG, from ITU T.81 and what JFIF, Adobe and Exif say beside it: the usual kind and the progressive one, 8 bits, by Huffman's codes; gray, colors, or four inks; any sizes of the parts, restarts.
- [formats/image/gif.lisp](formats/image/gif.lisp.md) (6): GIF, from CompuServe's GIF89a Specification: moving ones too, how often as Netscape's extension says.
- [formats/image/bmp.lisp](formats/image/bmp.lisp.md) (8): BMP and ICO (with CUR), from Microsoft's published description of them: 1 to 32 bits, packed by runs or not, from below up or from above down.
- [formats/image/webp.lisp](formats/image/webp.lisp.md) (22): WebP, from RFC 9649: what holds the pieces, moving pictures, how much covers (ALPH), and the lossless kind (VP8L).
- [formats/image/vp8.lisp](formats/image/vp8.lisp.md) (31): The lossy pictures inside WebP: one key frame of VP8, from RFC 6386, whose numbered sections are named below; its five tables of likelihoods and steps are the RFC's
- [formats/image/profile.lisp](formats/image/profile.lisp.md) (11): Color profiles, from ICC.1:2022: those of three primaries and their curves (a phone's or a camera's Display P3, Adobe RGB and so on) and of gray's curve.
- [formats/image/pictures.lisp](formats/image/pictures.lisp.md) (8): Any picture read, told by how it begins and not by its name.
- [formats/text/xml.lisp](formats/text/xml.lisp.md) (9): XML to a tree: elements with their names, spaces, attributes and what's in them.
- [formats/vector/paths.lisp](formats/vector/paths.lisp.md) (28): Paths: read from text, moved by matrices, cut into straight pieces, and strokes made into outlines, with their ends, joins and dashes.
- [formats/vector/colors.lisp](formats/vector/colors.lisp.md) (2): Colors, as style sheets and pictures write them: names, #rgb, rgb(), hsl().
- [formats/vector/raster.lisp](formats/vector/raster.lisp.md) (48): A drawing by the processor: how much of each pixel an outline covers, exactly; paints, groups, clips and masks; to octets, red green blue cover.
- [formats/vector/filters.lisp](formats/vector/filters.lisp.md) (46): What a drawing's filters do to a part of it, once that's drawn: blur, shadows, colors by a table or a matrix, light on a surface, noise.
- [formats/vector/places.lisp](formats/vector/places.lisp.md) (37): Where the elements of an SVG drawing are: for who wants to know what's under the mouse, how large something is, or where a letter stands.
- [formats/vector/svg.lisp](formats/vector/svg.lisp.md) (103): SVG: from its tree of elements to a drawing (raster.lisp says what that is).
- [formats/vector/effects.lisp](formats/vector/effects.lisp.md) (13): What the property "filter" says, read: references to \<filter> elements, and the functions blur() and so on.
- [formats/3d/model.lisp](formats/3d/model.lisp.md) (10): A model as plain arrays, whatever file it's from: points, faces with holes, U and V.
- [formats/3d/obj.lisp](formats/3d/obj.lisp.md) (4): Wavefront's OBJ files and their materials, MTL, from the published description of them
- [formats/3d/fbx.lisp](formats/3d/fbx.lisp.md) (14): FBX files, binary ones of version 7.0 on, from what's publicly known of how they're put together
- [formats/3d/usd.lisp](formats/3d/usd.lisp.md) (72): OpenUSD files, read and written by our own code from its published documentation and what's publicly known of the binary form: .usd and .usdc (binary, "crate"), .usda (text), .usdz (a zip of them).
- [formats/3d/usd-stage.lisp](formats/3d/usd-stage.lisp.md) (62): OpenUSD files put together into one scene, as OpenUSD's published documentation says they are: composition arcs and their strength, value resolution, UsdGeom, UsdShade, UsdLux and UsdPreviewSurface  What's said of a prim comes from many places, the strongest first: the file's own layers, then what the prim inherits, its variants, references, payloads and what it specializes, each with arcs of its own.
- [formats/3d/usd-write.lisp](formats/3d/usd-write.lisp.md) (49): OpenUSD files written, as text and as binary "crate" files, from the tree of nodes that usd.lisp makes of one (usd-write-text layer)     its bytes, and how many (usd-write-crate layer)    the same
- [formats/3d/usd-make.lisp](formats/3d/usd-make.lisp.md) (24): Between OpenUSD files and a program with a scene of its own: (read-usd "chair.usd") gives a file's scene, and MAKE-SCENE, ADD-BODY, ADD-LIGHT, ADD-CAMERA and WRITE-SCENE write one
