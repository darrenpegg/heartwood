#!/bin/sh
# calls.sh FOLDER: what a debugger sees of the calls going on, and leaving them; some of it with GCs all the time
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/.."); W=$(here "$1")
echo "(load \"$H/tests/calls.lisp\") (run-call-tests) (kernel::quit)" | timeout -s KILL 60 "$W/heartwood" -t "$W/heartwood.world" > "$W/calls.log" 2>&1
grep "WRONG" "$W/calls.log" | sort | uniq -c | cut -c1-300; grep -o "calls: [0-9].*" "$W/calls.log" || { echo "calls: WRONG, no answer"; tail -5 "$W/calls.log" | cut -c1-600; }
