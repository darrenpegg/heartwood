#!/bin/sh
# c.sh FOLDER: C libraries called from Lisp, in the terminal, and that with other windows than the system's, on a hidden screen
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/.."); W=$(here "$1"); O=$(mktemp -d "$W/c.XXXXXX") || exit 1
echo "(in-package \"KERNEL\") (load \"$H/tests/c.lisp\") (run-checks nil)" | timeout -s KILL 30 "$W/heartwood" -t "$W/heartwood.world" > "$O/terminal" 2>&1 &
HEARTWOOD_HIDDEN=1 HEARTWOOD_GPU_CHECK=1 HEARTWOOD_KEYS="(in-package \"KERNEL\") (load \"$H/tests/c.lisp\") (with-open-file (*standard-output* \"$O/screen\" :direction :output) (run-checks t)) (kernel::quit)
" timeout -s KILL 30 "$W/heartwood" "$W/heartwood.world" > "$O/log" 2>&1
wait; grep -h "WRONG\|checked" "$O/terminal" "$O/screen"; grep -q "C: .* 0 wrong" "$O/terminal" && grep -q "windows: .* 0 wrong" "$O/screen" || { echo "FAIL, in $O"; exit 1; }
