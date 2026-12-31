#!/bin/sh
# arenas.sh FOLDER: compiled code that's taken back (arenas.lisp). Several processes at it are threads.sh's k-arenas
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/.."); W=$(here "$1")
echo "(load \"$H/tests/arenas.lisp\") (kernel::run-arena-tests) (kernel::quit)" | timeout -s KILL 60 "$W/heartwood" -t "$W/heartwood.world" > "$W/arenas.log" 2>&1
grep -a WRONG "$W/arenas.log" | cut -c1-300 | head -20; grep -aq 'arenas: .* 0 wrong' "$W/arenas.log" && grep -ao 'arenas: .*' "$W/arenas.log" || { echo "arenas: WRONG"; tail -5 "$W/arenas.log" | cut -c1-400; exit 1; }
