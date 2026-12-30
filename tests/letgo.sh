#!/bin/sh
# letgo.sh BUILD: does the GPU's memory go back to the system when it's let go of? 3 GB are taken, written and let go, 100 MB at a time (macOS: FOOTPRINT says how much a program has)
. "$(dirname "$0")/here.sh"
W=$(here "$1") || exit 1; command -v footprint > /dev/null || { echo "letgo: no footprint here, not looked at"; exit 0; }
t=$(mktemp -d) || exit 1; t=$(here "$t"); trap 'rm -rf "${t:?}"' EXIT
(echo '(in-package "LLAMA")'; echo '(progn (gpu-name) (let ((from (kernel::make-c-array 25000000 :element-type (quote (unsigned-byte 32)) :initial-element 7))) (dotimes (i 30) (let ((b (storage 100000000))) (put-from b 0 (kernel::data-address from) 100000000) (kernel::with-lock (kernel::*draw-lock*) (kernel::%hal 57 b)))) (kernel::held from)) (format t "~&DONE~%") (finish-output) (sleep 8))'; echo '(kernel::quit)') > "$t/in"
timeout -s KILL 40 "$W/heartwood" -t "$W/heartwood.world" < "$t/in" > "$t/log" 2>&1 & 
for i in $(seq 100); do grep -aq '^\(> \)*DONE' "$t/log" 2>/dev/null && break; sleep 0.2; done
p=$(pgrep -f "^$W/heartwood -t" | head -1); mb=$(footprint -f bytes "$p" 2>/dev/null | sed -n 's/.*Footprint: *\([0-9]*\) B.*/\1/p' | head -1); mb=$((${mb:-99999000000} / 1000000)); kill "$p" 2>/dev/null; wait 2>/dev/null
if [ "$mb" -lt 1000 ]; then echo "letgo: right, $mb MB are left"; else echo "letgo: WRONG, $mb MB are left of 3,000 let go"; exit 1; fi
