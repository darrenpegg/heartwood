#!/bin/sh
# inplace.sh FOLDER: what is compiled in place against the same by functions
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/..")
printf '(load "%s/tests/inplace.lisp")\n(kernel::quit)\n' "$H" | timeout -s KILL 60 "$1/heartwood" -t "$1/heartwood.world" 2>&1 | sed 's/^> *//' | grep -a "WRONG\|inplace:" || echo "inplace: WRONG, no answer"
