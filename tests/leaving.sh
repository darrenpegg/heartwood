#!/bin/sh
# leaving.sh FOLDER: the question before Heartwood's left, in a hidden window, and that Leave does leave. FOLDER/leaving.answer.bmp is a picture to look at
. "$(dirname "$0")/here.sh"
unset ANTHROPIC_API_KEY; H=$(here "$(dirname "$0")/.."); W=$(here "$1"); rm -f "$W/leaving.answer" "$W/leaving.wrong"; echo "(defun a () 1)" > "$W/leaving-text.lisp"
HEARTWOOD_HIDDEN=1 HEARTWOOD_GPU_CHECK=1 HEARTWOOD_SCREEN=clim HEARTWOOD_KEYS="(progn (setq *trace-output* (open \"$W/leaving.wrong\" :direction :output)) (load \"$H/tests/clim-streams.lisp\") (load \"$H/tests/clim-input.lisp\") (load \"$H/tests/clim-menus.lisp\") (load \"$H/tests/leaving.lisp\") (let ((to *trace-output*)) (kernel::process-run-function \"Hand\" #'(lambda () (let ((*trace-output* to)) (clim::run-leaving-tests \"$W/leaving.answer\" \"$W/leaving-text.lisp\"))))))
" timeout -s KILL 40 "$W/heartwood" "$W/heartwood.world" > "$W/leaving.log" 2>&1; e=$?
[ $e = 0 ] || echo "leaving: WRONG, it ended with $e"
grep "WRONG" "$W/leaving.wrong" | cut -c1-400; cat "$W/leaving.answer" 2>/dev/null || echo "leaving: WRONG, no answer"
[ -f "$W/leaving-text.lisp~unsaved" ] || echo "leaving: WRONG, the change isn't kept beside the file"
