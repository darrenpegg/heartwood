---
title: tools/pages/examiner.lisp
about: The examiner: Heartwood's pages to read, with links between them, and names that lead to where they're defined.
kind: reference
package: PAGES
files: tools/pages/examiner.lisp
---

# tools/pages/examiner.lisp

Written by the system from the source; don't change it here.

The examiner: Heartwood's pages to read, with links between them, and names that lead to where they're defined. A page on the left; beside it what there is or what's been found, what's on this page, and where one's been; below, commands are typed or pointed at. It's to feel as documents did on Lisp machines, from what's publicly known of that; its look and its workings are ours

- `page-pane` class, [5](../../../../tools/pages/examiner.lisp#L5): of `application-pane`
- `aside-pane` class, [5](../../../../tools/pages/examiner.lisp#L5): of `application-pane`
- `(examiner)` application frame, [6](../../../../tools/pages/examiner.lisp#L6)
- `(initialize-instance (f examiner) &key &allow-other-keys)` :after method, standard, [12](../../../../tools/pages/examiner.lisp#L12)
- `*home*` parameter, [15](../../../../tools/pages/examiner.lisp#L15): at first `"docs/index.md"`. the page it begins with, and that Home goes back to
- `(examining)` function, [16](../../../../tools/pages/examiner.lisp#L16)

## What's pointed at

- `(spot)` presentation type, [19](../../../../tools/pages/examiner.lisp#L19)
- `(presentation-typep x (type spot))` presentation method, exported, [19](../../../../tools/pages/examiner.lisp#L19)
- `(spot-title x)` function, [20](../../../../tools/pages/examiner.lisp#L20)
- `(present x (type spot) s (view t) &key)` presentation method, exported, [21](../../../../tools/pages/examiner.lisp#L21)
- `(accept (type spot) stream (view t) &key)` presentation method, exported, [22](../../../../tools/pages/examiner.lisp#L22): a page by its title, or anything that's defined by its name
- `(aside-line s x &optional mark)` function, [24](../../../../tools/pages/examiner.lisp#L24)
- `(stream-set-to s x)` function, [25](../../../../tools/pages/examiner.lisp#L25)
- `(aside-title s format &rest l)` function, [26](../../../../tools/pages/examiner.lisp#L26)
- `*shelves*` variable, [27](../../../../tools/pages/examiner.lisp#L27)
- `(page-rank p)` function, [28](../../../../tools/pages/examiner.lisp#L28)
- `(root-of-page p)` function, [29](../../../../tools/pages/examiner.lisp#L29): a root's name, or NIL: it's Heartwood's own
- `(draw-list f s)` function, [31](../../../../tools/pages/examiner.lisp#L31)
- `(show-progress f s)` function, [42](../../../../tools/pages/examiner.lisp#L42): of its translation, while there's something to say
- `(draw-here f s)` function, [47](../../../../tools/pages/examiner.lisp#L47)
- `(draw-been f s)` function, [49](../../../../tools/pages/examiner.lisp#L49)

## A page

- `*page-style*` parameter, [54](../../../../tools/pages/examiner.lisp#L54): at first `(make-text-style :sans-serif nil nil)`. so that programs, in a fixed one, stand out
- `(linked what page)` function, [55](../../../../tools/pages/examiner.lisp#L55)
- `(listed s)` function, [56](../../../../tools/pages/examiner.lisp#L56)
- `(card-text p)` function, [57](../../../../tools/pages/examiner.lisp#L57): what the lines at its top say, as Markdown
- `(back-to name)` function, [64](../../../../tools/pages/examiner.lisp#L64)
- `(shown-text p)` function, [65](../../../../tools/pages/examiner.lisp#L65): with the card below the title
- `(page-offers c)` function, [68](../../../../tools/pages/examiner.lisp#L68)
- `(want-this-page f)` function, [69](../../../../tools/pages/examiner.lisp#L69): in the language that's been chosen, from where it's being read on
- `(place-near places y)` function, [72](../../../../tools/pages/examiner.lisp#L72): the last one above it
- `(draw-page f s)` function, [73](../../../../tools/pages/examiner.lisp#L73)
- `(place-height f place)` function, [78](../../../../tools/pages/examiner.lisp#L78)

## Going about

- `(width-now f)` function, [81](../../../../tools/pages/examiner.lisp#L81)
- `(keep-place f)` function, [82](../../../../tools/pages/examiner.lisp#L82)
- `(show-as-it-is f &optional all)` function, [83](../../../../tools/pages/examiner.lisp#L83): after every command
- `(refit-frame (f examiner))` method, [90](../../../../tools/pages/examiner.lisp#L90)
- `(examiners-again)` function, [97](../../../../tools/pages/examiner.lisp#L97): more is translated: each in its own process
- `(go-to-spot f x)` function, [99](../../../../tools/pages/examiner.lisp#L99)
- `(chosen-spot l)` function, [103](../../../../tools/pages/examiner.lisp#L103)
- `(source-named page)` function, [104](../../../../tools/pages/examiner.lisp#L104)
- `(com-show-page (x 'spot :prompt "page or name" :gesture (:select :documentation "Read this" :echo nil)))` command, [105](../../../../tools/pages/examiner.lisp#L105)
- `(com-follow (x 'link :gesture (:select :documentation "Go there" :pointer-documentation "Go there" :echo nil)))` command, [106](../../../../tools/pages/examiner.lisp#L106)
- `(follow f x)` function, [107](../../../../tools/pages/examiner.lisp#L107)
- `(com-tell-about (x '(or link spot) :gesture (:describe :documentation "What it's about" :echo nil)))` command, [110](../../../../tools/pages/examiner.lisp#L110): without leaving this page
- `(com-home)` command, [113](../../../../tools/pages/examiner.lisp#L113)
- `(com-go-back)` command, [114](../../../../tools/pages/examiner.lisp#L114)
- `(com-go-forward)` command, [115](../../../../tools/pages/examiner.lisp#L115)
- `(com-find (words 'string :prompt "what"))` command, [116](../../../../tools/pages/examiner.lisp#L116)
- `(com-contents)` command, [117](../../../../tools/pages/examiner.lisp#L117)
- `(com-bookmark)` command, [118](../../../../tools/pages/examiner.lisp#L118)
- `(com-edit-page)` command, [120](../../../../tools/pages/examiner.lisp#L120)
- `(com-show-english)` command, [121](../../../../tools/pages/examiner.lisp#L121)
- `(com-read-again)` command, [122](../../../../tools/pages/examiner.lisp#L122): the files may have been changed
- `(fit-page f)` function, [123](../../../../tools/pages/examiner.lisp#L123)
- `(note-sheet-region-changed (s page-pane))` :after method, exported, [124](../../../../tools/pages/examiner.lisp#L124): once for many: a hand may still be dragging its edge
- `(com-do-with-program (x 'code-part :gesture (:select :documentation "Do this with the program above" :echo nil)))` command, [125](../../../../tools/pages/examiner.lisp#L125)

## Itself

- `*examiner-keys*` parameter, [131](../../../../tools/pages/examiner.lisp#L131)
- `(examiner-top-level f)` function, [132](../../../../tools/pages/examiner.lisp#L132)
- `(examine x)` function, [135](../../../../tools/pages/examiner.lisp#L135): in the examiner there is, or a new one
- `(com-show-documentation (x 'spot :prompt "page or name"))` command, [140](../../../../tools/pages/examiner.lisp#L140)
