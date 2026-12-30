#!/bin/sh
# http.sh FOLDER: HTTP, secrets, and Claude in the chat, in a hidden window, with a machine to ask that's played by SBCL on this one. Nothing goes over the network, and no key of the user's is looked at. FOLDER/http-test/claude.bmp is a picture to look at
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/.."); W=$(here "$1"); T="$W/http-test"; rm -rf "$T"; mkdir -p "$T"; rm -f "$W/http.answer" "$W/http.wrong"; unset ANTHROPIC_API_KEY HEARTWOOD_SETTINGS
serve "$T" > "$W/server.log" 2>&1 & server=$!; trap 'kill $server 2>/dev/null' EXIT
i=0; while [ ! -s "$T/port" ] && [ $i -lt 100 ]; do sleep 0.1; i=$((i+1)); done
[ -s "$T/port" ] || { echo "http: WRONG, no server"; head -3 "$W/server.log"; exit 1; }
HEARTWOOD_HIDDEN=1 HEARTWOOD_SCREEN=clim HEARTWOOD_KEYS="(progn (setq *trace-output* (open \"$W/http.wrong\" :direction :output)) (load \"$H/tests/clim-streams.lisp\") (load \"$H/tests/clim-input.lisp\") (load \"$H/tests/clim-menus.lisp\") (load \"$H/tests/http.lisp\") (let ((to *trace-output*)) (kernel::process-run-function \"Hand\" #'(lambda () (let ((*trace-output* to)) (chat::run-http-tests \"$W/http.answer\" \"$T\") (finish-output to) (kernel::quit))))))
" timeout -s KILL 60 "$W/heartwood" "$W/heartwood.world" > "$W/http.log" 2>&1
grep "WRONG" "$W/http.wrong" | cut -c1-400; cat "$W/http.answer" 2>/dev/null || { echo "http: WRONG, no answer"; tail -3 "$W/http.log" | cut -c1-300; }
