#!/bin/sh
# raw.sh FOLDER [N]: numbers held as they are, in functions made by chance (raw.lisp), N by each of eight processes; half of them with a GC every few kilobytes, and one of each half with hardly any registers
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/.."); W=$(here "$1"); N=${2:-400}
for s in 1 2 3 4 5 6 7 8; do
  more=""; n=$N; [ $s -gt 4 ] && n=$((N/4)) && more="(setq kernel::*gc-test-room* 16384 kernel::*gc-test-check* 50 kernel::*gc-test* t)"
  [ $((s%4)) = 0 ] && more="$more (setq ebony::*homes* '(9 10) ebony::*float-homes* '(2 3))"
  echo "(load \"$H/tests/raw.lisp\") $more (kernel::run-raw-tests $n $s$(date +%S)) (kernel::quit)" | timeout -s KILL 60 "$W/heartwood" -t "$W/heartwood.world" > "$W/raw$s.log" 2>&1 &
done; wait
grep -ah -A3 WRONG "$W"/raw?.log | cut -c1-900 | head -${LINES_OF:-12}
grep -aoh 'raw: .*' "$W"/raw?.log | awk '{r+=$2; w+=$4; n++} END {print "raw: " r+0 " right, " w+0 " wrong" (n==8 ? "" : ", and " 8-n " never ended"); exit !(n==8 && w==0)}'
