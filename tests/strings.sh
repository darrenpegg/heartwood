#!/bin/sh
# strings.sh FOLDER: characters of strings in place, in the terminal
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/..")
printf '(load "%s/tests/strings.lisp")\n(kernel::quit)\n' "$H" | timeout -s KILL 60 "$1/heartwood" -t "$1/heartwood.world" 2>&1 | sed 's/^> *//' | grep -a "WRONG\|strings:" || echo "strings: WRONG, no answer"
