#!/bin/sh
# json.sh FOLDER: JSON read and written (system/json.lisp), in the terminal
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/..")
printf '(load "%s/tests/json.lisp")\n(kernel::quit)\n' "$H" | timeout -s KILL 60 "$1/heartwood" -t "$1/heartwood.world" 2>&1 | sed 's/^> *//' | grep -a "WRONG\|json:" || echo "json: WRONG, no answer"
