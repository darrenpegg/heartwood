# tests

Tests of what's in `system/`, `NAME.lisp` for each file there. Check Root runs them all, and every app's own.

    (in-package "{{ROOT}}")
    (apps:expect "what's looked at" (a-form) what-it-should-give)
