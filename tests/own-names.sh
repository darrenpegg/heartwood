#!/bin/sh
# own-names.sh FOLDER: no program replaces a function of Common Lisp's own without being told
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/..")
printf '(load "%s/tests/own-names.lisp")\n(kernel::quit)\n' "$H" | timeout -s KILL 60 "$1/heartwood" -t "$1/heartwood.world" 2>&1 | sed 's/^> *//' | grep -a "WRONG\|own-names:" || echo "own-names: WRONG, no answer"
