#!/bin/sh
# graphics.sh FOLDER: one picture with all the 2D layer draws, by the GPU and by the processor, in hidden windows, and how they differ: no pixel by more than 3 of 255 (OUT/graphics-gpu.bmp, graphics-plain.bmp)
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/.."); W=$(here "$1"); rm -f "$W/graphics-gpu.bmp" "$W/graphics-plain.bmp"
draw() { HEARTWOOD_HIDDEN=1 HEARTWOOD_GPU_CHECK=1 HEARTWOOD_KEYS="(in-package \"KERNEL\") (load \"$H/tests/graphics.lisp\") (run-test \"$W/graphics-$1.bmp\") (kernel::quit)
" timeout -s KILL 50 "$W/heartwood" "$W/heartwood.world" > "$W/graphics-$1.log" 2>&1; }
draw gpu & (HEARTWOOD_PLAIN=1; export HEARTWOOD_PLAIN; draw plain) & wait
cat "$W/graphics-gpu.log" "$W/graphics-plain.log"
echo "(in-package \"KERNEL\") (load \"$H/tests/graphics.lisp\") (let ((d (compare-pictures \"$W/graphics-gpu.bmp\" \"$W/graphics-plain.bmp\"))) (format t \"~&pictures: ~A ~S~%\" (if (and (> (first d) 6000000) (<= (third d) 3)) \"right\" \"WRONG\") d))" |
  timeout -s KILL 50 "$W/heartwood" -t "$W/heartwood.world" 2>&1 | grep "pictures:\|isn't\|rror" || { echo "pictures: WRONG, no answer"; exit 1; }
