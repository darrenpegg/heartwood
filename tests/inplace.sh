#!/bin/sh
# inplace.sh FOLDER: what is compiled in place against the same by functions, compiled for speed and for the debugger, whose frames are larger
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/..")
one() { printf '(declaim (optimize (%s)))\n(load "%s/tests/inplace.lisp")\n(kernel::quit)\n' "$2" "$H" | timeout -s KILL 60 "$1/heartwood" -t "$1/heartwood.world" 2>&1 | sed 's/^> *//' | grep -a "WRONG\|inplace:" | sed "s/^inplace:/inplace, $2:/" | grep . || echo "inplace, $2: WRONG, no answer"; }
one "$1" "speed 2" & one "$1" "debug 2" & wait
