# For programs that work on this code

Heartwood is a complete Lisp system built from its own sources: compiler, kernel, windows, tools, programs.

1. Read `docs/index.md`: every part in one table, each with its page. Pages begin with fields (`about`, `package`, `files`, `tests`, `needs`, `see`).
2. Look names up in `docs/reference/names.txt` (tabs between: name, kind, package, file:line, how it's called). Every source file has a page `docs/reference/<path>.md`.
3. Before changing anything read `docs/changing.md`. In short:
   - Nothing is copied from Symbolics' sources; other code only under a license as free as MIT, with its notice.
   - A folder uses only those before it: hal, kernel, lisp, system, graphics, clim, tools, apps. Only `hal/` names an operating system.
   - New files go in `bootstrap/files.lisp`. A name is defined once within a part.
   - Comments, after a definition on its line, are what the reference is made from.
   - A user's own apps aren't in this folder but in their roots: `docs/roots.md`.
4. Build with `sh build.sh FOLDER` (it must say `0 forms not compiled`), run code with `printf '(load "x.lisp")\n(quit)\n' | FOLDER/heartwood -t FOLDER/heartwood.world`.
5. Run the tests that `docs/tests.md` names for what you changed, and `sh tests/pages.sh FOLDER`, which says if `docs/reference/` has to be written again: `(pages::write-reference)`, never by hand.
6. Rare functions of Common Lisp may be missing: `docs/reference/common-lisp.md`.
