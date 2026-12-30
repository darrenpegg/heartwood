# For programs that work on this folder

This is a root: apps for Heartwood, a Lisp system with CLIM windows. Heartwood's own pages say how it's programmed: `docs/index.md`, `docs/writing-apps.md` and `docs/roots.md` in its sources.

- An app is `apps/NAME/` with `app.lisp`, `NAME.lisp`, `test.lisp` and `README.md`. `(apps:start-app "name" "Title" "What it's for")` makes one that runs; `(apps:check-app "name")` says what's missing or wrong. It's done when that gives NIL.
- What two apps need goes in `system/`, in a file that `root.lisp` names, with a package of its own. An app doesn't use another app.
- `(apps:check-root "{{root}}")` checks what's shared, `tests/` and every app. Run it before a commit.
- Each file of `system/` needs tests in `tests/`, and each app its own in `test.lisp`.
- Heartwood's own sources aren't changed from here.
