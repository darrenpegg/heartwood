#!/bin/sh
# programs.sh FOLDER: other programs run from here, in the terminal; then in a hidden window by typing, by mouse and by the chat's tool. FOLDER/programs-screen.answer.bmp is a picture to look at
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/.."); W=$(here "$1"); T="$W/programs-test"; rm -rf "$T"; mkdir -p "$T"; rm -f "$W/programs.answer" "$W/programs.wrong" "$W/programs-screen.answer" "$W/programs-screen.wrong"; unset HEARTWOOD_SETTINGS
printf '#!/bin/sh\necho own\n' > "$T/own"; chmod +x "$T/own"; echo text > "$T/text"; T=$(here "$T"); printf '@echo own\n' > "$T/own.cmd"; printf '@echo %%*\n' > "$T/say.cmd"
terminal() { printf '(setq *trace-output* (open "%s" :direction :output))\n(load "%s")\n(programs::run-tests "%s" "%s")\n(finish-output *trace-output*)\n(kernel::quit)\n' "$W/programs.wrong" "$H/tests/programs.lisp" "$W/programs.answer" "$T" | ANTHROPIC_API_KEY=not-a-key timeout -s KILL 60 "$W/heartwood" -t "$W/heartwood.world" > "$W/programs.log" 2>&1
  i=0; left() { if command -v pgrep >/dev/null; then pgrep -f 'sleep 35\.5'; else tasklist | grep -i '^sleep\.exe'; fi >/dev/null; }; while left && [ $i -lt 20 ]; do sleep 0.1; i=$((i+1)); done; [ $i -lt 20 ] || echo "WRONG a program is left when Heartwood has ended" >> "$W/programs.wrong"; }
screen() { env -u ANTHROPIC_API_KEY HEARTWOOD_SOURCE="$H" HEARTWOOD_HIDDEN=1 HEARTWOOD_SCREEN=clim HEARTWOOD_KEYS="(progn (setq *trace-output* (open \"$W/programs-screen.wrong\" :direction :output)) (load \"$H/tests/clim-streams.lisp\") (load \"$H/tests/clim-input.lisp\") (load \"$H/tests/clim-menus.lisp\") (load \"$H/tests/system-info.lisp\") (load \"$H/tests/programs-screen.lisp\") (let ((to *trace-output*)) (kernel::process-run-function \"Hand\" #'(lambda () (let ((*trace-output* to)) (system-info::run-programs-screen \"$W/programs-screen.answer\" \"$T\") (finish-output to) (kernel::quit))))))
" timeout -s KILL 60 "$W/heartwood" "$W/heartwood.world" > "$W/programs-screen.log" 2>&1; }
terminal & screen & wait
for p in programs programs-screen; do grep -a "WRONG" "$W/$p.wrong" | cut -c1-400; cat "$W/$p.answer" 2>/dev/null || { echo "$p: WRONG, no answer"; tail -4 "$W/$p.log" | cut -c1-300; }; done
