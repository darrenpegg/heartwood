#!/bin/sh
# weak.sh FOLDER: weak pointers and objects' ends, also with a GC every few kilobytes
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/..")
printf '(load "%s/tests/weak.lisp")\n(kernel::quit)\n' "$H" | timeout -s KILL 60 "$1/heartwood" -t "$1/heartwood.world" 2>&1 | sed 's/^> *//' | grep -a "WRONG\|weak:" || echo "weak: WRONG, no answer"
