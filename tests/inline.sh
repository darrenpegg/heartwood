#!/bin/sh
# inline.sh FOLDER: small functions put into their callers against calls, and defined anew
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/..")
printf '(load "%s/tests/inline.lisp")\n(kernel::quit)\n' "$H" | timeout -s KILL 60 "$1/heartwood" -t "$1/heartwood.world" 2>&1 | sed 's/^> *//' | grep -a "WRONG\|inline:" || echo "inline: WRONG, no answer"
