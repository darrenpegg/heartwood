#!/bin/sh
# system-info.sh FOLDER: System Info in a hidden window, by mouse and typing, with a connection to an SBCL on this machine. FOLDER/system-info.answer.bmp is a picture to look at
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/.."); W=$(here "$1"); T="$W/system-info-test"; rm -rf "$T"; mkdir -p "$T"; rm -f "$W/system-info.answer" "$W/system-info.wrong"; unset ANTHROPIC_API_KEY HEARTWOOD_SETTINGS
serve "$T" > "$W/system-info-server.log" 2>&1 & server=$!; trap 'kill $server 2>/dev/null' EXIT
i=0; while [ ! -s "$T/port" ] && [ $i -lt 100 ]; do sleep 0.1; i=$((i+1)); done
HEARTWOOD_SOURCE="$H" HEARTWOOD_HIDDEN=1 HEARTWOOD_SCREEN=clim HEARTWOOD_KEYS="(progn (setq *trace-output* (open \"$W/system-info.wrong\" :direction :output)) (load \"$H/tests/clim-streams.lisp\") (load \"$H/tests/clim-input.lisp\") (load \"$H/tests/clim-menus.lisp\") (load \"$H/tests/system-info.lisp\") (let ((to *trace-output*)) (kernel::process-run-function \"Hand\" #'(lambda () (let ((*trace-output* to)) (system-info::run-system-info-tests \"$W/system-info.answer\" $(cat "$T/port")) (finish-output to) (kernel::quit))))))
" timeout -s KILL 150 "$W/heartwood" "$W/heartwood.world" > "$W/system-info.log" 2>&1
grep -A12 "WRONG" "$W/system-info.wrong" | cut -c1-400 | head -40; cat "$W/system-info.answer" 2>/dev/null || { echo "system-info: WRONG, no answer"; tail -3 "$W/system-info.log" | cut -c1-300; }
