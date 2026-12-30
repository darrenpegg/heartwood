#!/bin/sh
# views.sh FOLDER: 3D views in CLIM, used by a hand in a hidden window. FOLDER/views.answer.bmp is a picture to look at
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/.."); W=$(here "$1"); rm -f "$W/views.answer" "$W/views.wrong"
HEARTWOOD_HIDDEN=1 HEARTWOOD_GPU_CHECK=1 HEARTWOOD_SCREEN=clim HEARTWOOD_KEYS="(progn (setq *trace-output* (open \"$W/views.wrong\" :direction :output)) (load \"$H/tests/clim-streams.lisp\") (load \"$H/tests/clim-input.lisp\") (load \"$H/tests/clim-menus.lisp\") (load \"$H/tests/views-screen.lisp\") (let ((to *trace-output*)) (kernel::process-run-function \"Hand\" #'(lambda () (let ((*trace-output* to)) (shapes::run-view-tests \"$W/views.answer\") (finish-output to) (kernel::quit))))))
" timeout -s KILL 80 "$W/heartwood" "$W/heartwood.world" > "$W/views.log" 2>&1
grep "WRONG" "$W/views.wrong" | cut -c1-400; cat "$W/views.answer" 2>/dev/null || echo "3D views: WRONG, no answer"
