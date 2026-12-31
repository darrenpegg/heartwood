#!/bin/sh
# stages.sh FOLDER: a pane whose picture a program makes, and sounds, in a hidden window: nothing's heard
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/.."); W=$(here "$1"); rm -f "$W/stages.answer" "$W/stages.wrong"
HEARTWOOD_SOURCE="$H" HEARTWOOD_HIDDEN=1 HEARTWOOD_SCREEN=clim HEARTWOOD_KEYS="(kernel::process-run-function \"Test\" #'(lambda () (sleep 0.5) (setq *trace-output* (open \"$W/stages.wrong\" :direction :output)) (load \"$H/tests/stages.lisp\") (clim::run-stage-tests \"$W/stages.answer\") (kernel::quit)))
" timeout -s KILL 40 "$W/heartwood" "$W/heartwood.world" > "$W/stages.log" 2>&1
grep -a WRONG "$W/stages.wrong" | cut -c1-300; cat "$W/stages.answer" 2>/dev/null || echo "stages: WRONG, no answer"
