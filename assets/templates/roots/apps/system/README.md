# system

Programs that several apps here share. Each file

- begins with a `defpackage` of its own, which exports what the apps may use;
- is named in `root.lisp`, in `:files`, in the order they're loaded. They're loaded before the apps;
- has tests in `tests/`.
