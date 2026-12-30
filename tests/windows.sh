#!/bin/sh
# windows.sh FOLDER: windows on one another, by a hand in a hidden window. FOLDER/windows.answer.*.bmp are pictures to look at
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/.."); W=$(here "$1") || exit 1; rm -f "$W/windows.answer" "$W/windows.wrong"; out=$(mktemp -d) || exit 1; out=$(here "$out"); trap 'rm -rf "${out:?}"' EXIT
HEARTWOOD_SETTINGS="$out" HEARTWOOD_SOURCE="$H" HEARTWOOD_HIDDEN=1 HEARTWOOD_SCREEN=clim HEARTWOOD_KEYS="(progn (setq *trace-output* (open \"$W/windows.wrong\" :direction :output)) (load \"$H/tests/clim-streams.lisp\") (load \"$H/tests/clim-input.lisp\") (load \"$H/tests/clim-menus.lisp\") (load \"$H/tests/windows.lisp\") (let ((to *trace-output*)) (kernel::process-run-function \"Hand\" #'(lambda () (let ((*trace-output* to)) (clim::run-windows-tests \"$W/windows.answer\") (finish-output to) (kernel::quit))))))
" timeout -s KILL 170 "$W/heartwood" "$W/heartwood.world" > "$W/windows.log" 2>&1
cut -c1-300 "$W/windows.wrong"; cat "$W/windows.answer" 2>/dev/null || echo "windows: WRONG, no answer"
