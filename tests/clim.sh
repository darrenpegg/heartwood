#!/bin/sh
# clim.sh FOLDER: CLIM's regions and transformations checked against what they mean, on shapes and places by chance; its sheets, moved about by chance, and events going to them; its output records and the streams that keep them; presentation types, presentations and what the pointer and the keys do to them; the input editor, ACCEPT and completion; tables, graphs, borders and filled text; menus; commands; panes and frames; then what it draws, pixel by pixel, against its regions, by the GPU and by the processor in hidden windows (FOLDER/clim-gpu.bmp and clim-plain.bmp are pictures to look at)
. "$(dirname "$0")/here.sh"
export HEARTWOOD_SCALE=${HEARTWOOD_SCALE:-2}	# some of it counts pixels
H=$(here "$(dirname "$0")/.."); W=$(here "$1"); rm -f "$W/clim-gpu.bmp.answer" "$W/clim-plain.bmp.answer" "$W/sheets.answer" "$W/streams.answer" "$W/presentations.answer" "$W/input.answer" "$W/formatting.answer" "$W/menus.answer" "$W/commands.answer" "$W/frames.answer" "$W/screen.answer" "$W/gadgets.answer"
draw() { HEARTWOOD_HIDDEN=1 HEARTWOOD_GPU_CHECK=1 HEARTWOOD_KEYS="(defvar *tests* \"$H/tests/\") (load \"$H/tests/clim-drawing.lisp\") (clim::run-drawing-tests \"$W/clim-$1.bmp\") (kernel::quit)
" timeout -s KILL 80 "$W/heartwood" "$W/heartwood.world" > "$W/clim-$1.log" 2>&1; }
regions() { echo "(load \"$H/tests/clim-regions.lisp\") (clim::run-region-tests) (kernel::quit)" | timeout -s KILL 60 "$W/heartwood" -t "$W/heartwood.world" 2>&1 | grep "WRONG\|regions:\|fault" || echo "regions: WRONG, no answer"; }
sheets() { HEARTWOOD_HIDDEN=1 HEARTWOOD_GPU_CHECK=1 HEARTWOOD_KEYS="(load \"$H/tests/clim-sheets.lisp\") (clim::run-sheet-tests \"$W/sheets.answer\") (kernel::quit)
" timeout -s KILL 80 "$W/heartwood" "$W/heartwood.world" > "$W/sheets.log" 2>&1; }
streams() { HEARTWOOD_HIDDEN=1 HEARTWOOD_GPU_CHECK=1 HEARTWOOD_KEYS="(setq *trace-output* (open \"$W/streams.wrong\" :direction :output)) (load \"$H/tests/clim-streams.lisp\") (clim::run-stream-tests \"$W/streams.answer\") (kernel::quit)
" timeout -s KILL 80 "$W/heartwood" "$W/heartwood.world" > "$W/streams.log" 2>&1; }
presentations() { HEARTWOOD_HIDDEN=1 HEARTWOOD_GPU_CHECK=1 HEARTWOOD_KEYS="(setq *trace-output* (open \"$W/presentations.wrong\" :direction :output)) (load \"$H/tests/clim-streams.lisp\") (load \"$H/tests/clim-presentations.lisp\") (clim::run-presentation-tests \"$W/presentations.answer\") (kernel::quit)
" timeout -s KILL 80 "$W/heartwood" "$W/heartwood.world" > "$W/presentations.log" 2>&1; }
input() { HEARTWOOD_HIDDEN=1 HEARTWOOD_GPU_CHECK=1 HEARTWOOD_KEYS="(setq *trace-output* (open \"$W/input.wrong\" :direction :output)) (load \"$H/tests/clim-streams.lisp\") (load \"$H/tests/clim-input.lisp\") (clim::run-input-tests \"$W/input.answer\") (kernel::quit)
" timeout -s KILL 80 "$W/heartwood" "$W/heartwood.world" > "$W/input.log" 2>&1; }
formatting() { HEARTWOOD_HIDDEN=1 HEARTWOOD_GPU_CHECK=1 HEARTWOOD_KEYS="(setq *trace-output* (open \"$W/formatting.wrong\" :direction :output)) (load \"$H/tests/clim-streams.lisp\") (load \"$H/tests/clim-formatting.lisp\") (clim::run-formatting-tests \"$W/formatting.answer\") (kernel::quit)
" timeout -s KILL 80 "$W/heartwood" "$W/heartwood.world" > "$W/formatting.log" 2>&1; }
menus() { HEARTWOOD_HIDDEN=1 HEARTWOOD_GPU_CHECK=1 HEARTWOOD_KEYS="(setq *trace-output* (open \"$W/menus.wrong\" :direction :output)) (load \"$H/tests/clim-streams.lisp\") (load \"$H/tests/clim-input.lisp\") (load \"$H/tests/clim-formatting.lisp\") (load \"$H/tests/clim-menus.lisp\") (clim::run-menu-tests \"$W/menus.answer\") (kernel::quit)
" timeout -s KILL 80 "$W/heartwood" "$W/heartwood.world" > "$W/menus.log" 2>&1; }
commands() { HEARTWOOD_HIDDEN=1 HEARTWOOD_GPU_CHECK=1 HEARTWOOD_KEYS="(setq *trace-output* (open \"$W/commands.wrong\" :direction :output)) (load \"$H/tests/clim-streams.lisp\") (load \"$H/tests/clim-input.lisp\") (load \"$H/tests/clim-formatting.lisp\") (load \"$H/tests/clim-menus.lisp\") (load \"$H/tests/clim-commands.lisp\") (clim::run-command-tests \"$W/commands.answer\") (kernel::quit)
" timeout -s KILL 80 "$W/heartwood" "$W/heartwood.world" > "$W/commands.log" 2>&1; }
frames() { HEARTWOOD_HIDDEN=1 HEARTWOOD_GPU_CHECK=1 HEARTWOOD_KEYS="(setq *trace-output* (open \"$W/frames.wrong\" :direction :output)) (load \"$H/tests/clim-streams.lisp\") (load \"$H/tests/clim-input.lisp\") (load \"$H/tests/clim-formatting.lisp\") (load \"$H/tests/clim-menus.lisp\") (load \"$H/tests/clim-frames.lisp\") (clim::run-frame-tests \"$W/frames.answer\") (kernel::quit)
" timeout -s KILL 80 "$W/heartwood" "$W/heartwood.world" > "$W/frames.log" 2>&1; }
screen() { HEARTWOOD_HIDDEN=1 HEARTWOOD_GPU_CHECK=1 HEARTWOOD_SCREEN=clim HEARTWOOD_KEYS="(progn (setq *trace-output* (open \"$W/screen.wrong\" :direction :output)) (load \"$H/tests/clim-streams.lisp\") (load \"$H/tests/clim-input.lisp\") (load \"$H/tests/clim-menus.lisp\") (load \"$H/tests/clim-screen.lisp\") (let ((to *trace-output*)) (kernel::process-run-function \"Hand\" #'(lambda () (let ((*trace-output* to)) (clim::run-screen-tests \"$W/screen.answer\") (kernel::quit))))))
" timeout -s KILL 80 "$W/heartwood" "$W/heartwood.world" > "$W/screen.log" 2>&1; }
gadgets() { HEARTWOOD_HIDDEN=1 HEARTWOOD_GPU_CHECK=1 HEARTWOOD_KEYS="(setq *trace-output* (open \"$W/gadgets.wrong\" :direction :output)) (load \"$H/tests/clim-streams.lisp\") (load \"$H/tests/clim-input.lisp\") (load \"$H/tests/clim-formatting.lisp\") (load \"$H/tests/clim-menus.lisp\") (load \"$H/tests/clim-gadgets.lisp\") (clim::run-gadget-tests \"$W/gadgets.answer\") (kernel::quit)
" timeout -s KILL 80 "$W/heartwood" "$W/heartwood.world" > "$W/gadgets.log" 2>&1; }
regions & sheets & streams & presentations & input & formatting & menus & commands & frames & screen & gadgets & draw gpu & (HEARTWOOD_PLAIN=1; export HEARTWOOD_PLAIN; draw plain) & wait
for k in gpu plain; do grep -h "WRONG" "$W/clim-$k.log"; cat "$W/clim-$k.bmp.answer" 2>/dev/null || echo "drawing by $k: WRONG, no answer"; done
grep -h "WRONG" "$W/sheets.log"; cat "$W/sheets.answer" 2>/dev/null || echo "sheets: WRONG, no answer"
grep -h "WRONG" "$W/streams.wrong"; cat "$W/streams.answer" 2>/dev/null || echo "streams: WRONG, no answer"
grep -h "WRONG" "$W/presentations.wrong"; cat "$W/presentations.answer" 2>/dev/null || echo "presentations: WRONG, no answer"
grep -h "WRONG" "$W/input.wrong"; cat "$W/input.answer" 2>/dev/null || echo "input: WRONG, no answer"
grep -h "WRONG" "$W/formatting.wrong"; cat "$W/formatting.answer" 2>/dev/null || echo "formatting: WRONG, no answer"
grep -h "WRONG" "$W/menus.wrong"; cat "$W/menus.answer" 2>/dev/null || echo "menus: WRONG, no answer"
grep -h "WRONG" "$W/commands.wrong"; cat "$W/commands.answer" 2>/dev/null || echo "commands: WRONG, no answer"
grep -h "WRONG" "$W/frames.wrong"; cat "$W/frames.answer" 2>/dev/null || echo "frames: WRONG, no answer"
grep -h "WRONG" "$W/screen.wrong"; cat "$W/screen.answer" 2>/dev/null || echo "screen: WRONG, no answer"
grep -h "WRONG" "$W/gadgets.wrong"; cat "$W/gadgets.answer" 2>/dev/null || echo "gadgets: WRONG, no answer"
