#!/bin/sh
# kernels.sh FOLDER: each form of glisp, done by the GPU there is, against what Lisp works out
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/.."); W=$(here "$1")
printf '(load "%s/tests/kernels.lisp")\n(kernel::quit)\n' "$H" | timeout -s KILL 60 "$W/heartwood" -t "$W/heartwood.world" 2>&1 | grep -a "WRONG\|kernels:" | grep . || { echo "kernels: WRONG, no answer"; exit 1; }
