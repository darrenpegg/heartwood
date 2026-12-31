#!/bin/sh
# Letters that join, marks, ligatures and pairs: sh tests/shaping.sh BUILD
here=$(cd "$(dirname "$0")/.." && pwd); build=${1:?which build}; cases=${2:-$here/tests/shaping.txt}
got=$(printf '(load "%s/tests/shaping.lisp")\n(kernel::shaping-checked "%s/assets/fonts/" "%s")\n(kernel::quit)\n' "$here" "$here" "$cases" | HEARTWOOD_SOURCE=$here timeout -s KILL 60 "$build/heartwood" -t "$build/heartwood.world" 2>&1 | grep -a -A2 "WRONG\|shaping: ")
echo "$got"; case "$got" in *"looked at, 0 wrong"*) case "$got" in *"shaping: 0 looked"*) echo FAIL; exit 1;; esac; echo PASS;; *) echo FAIL; exit 1;; esac
