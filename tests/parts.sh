#!/bin/sh
# parts.sh FOLDER: what objects are made of, as DESCRIBE and the inspector have it
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/.."); W=$(here "$1")
echo "(load \"$H/tests/parts.lisp\") (run-part-tests) (kernel::quit)" | timeout -s KILL 60 "$W/heartwood" -t "$W/heartwood.world" > "$W/parts.log" 2>&1
grep "WRONG" "$W/parts.log" | sort | uniq -c | cut -c1-300; grep -o "parts: [0-9].*" "$W/parts.log" || { echo "parts: WRONG, no answer"; tail -5 "$W/parts.log" | cut -c1-600; }
