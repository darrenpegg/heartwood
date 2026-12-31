#!/bin/sh
# Copying, filling and gathering: sh tests/copies.sh BUILD
here=$(cd "$(dirname "$0")/.." && pwd); build=${1:?which build}
got=$(printf '(load "%s/tests/copies.lisp")\n(kernel::quit)\n' "$here" | HEARTWOOD_SOURCE=$here timeout -s KILL 60 "$build/heartwood" -t "$build/heartwood.world" 2>&1 | grep -a "BAD\|copies: ")
echo "$got"; case "$got" in *"copies: 16109 checked, 0 wrong"*) echo PASS;; *) echo FAIL; exit 1;; esac
