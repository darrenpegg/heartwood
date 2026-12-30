#!/bin/sh
# choosing.sh FOLDER: files and folders chosen in a window, by keys and by mouse, with a home folder of its own. FOLDER/choosing.answer.bmp is a picture to look at
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/.."); W=$(here "$1"); T="$W/choosing-test"; rm -rf "$T"; mkdir -p "$T/work/sub" "$T/Documents"; T=$(here "$T"); rm -f "$W/choosing.answer" "$W/choosing.wrong"; unset ANTHROPIC_API_KEY HEARTWOOD_SETTINGS
( cd "$T/work" || exit 1; for f in one.usd two.usda three.fbx four.obj .secret sub/deep.txt; do echo x > "$f"; done; echo "what's in it" > "a b.txt"; echo '(defvar cl-user::*loaded-here* t)' > load.lisp; for i in $(seq 1 30); do echo "$i" > "part-$i.lisp"; done )
HOME="$T" HEARTWOOD_SOURCE="$H" HEARTWOOD_NO_APPS=1 HEARTWOOD_HIDDEN=1 HEARTWOOD_SCREEN=clim HEARTWOOD_KEYS="(progn (setq *trace-output* (open \"$W/choosing.wrong\" :direction :output)) (load \"$H/tests/clim-streams.lisp\") (load \"$H/tests/clim-input.lisp\") (load \"$H/tests/clim-menus.lisp\") (load \"$H/tests/system-info.lisp\") (load \"$H/tests/choosing.lisp\") (let ((to *trace-output*)) (kernel::process-run-function \"Hand\" #'(lambda () (let ((*trace-output* to)) (system-info::run-choosing-tests \"$W/choosing.answer\") (finish-output to) (kernel::quit))))))
" timeout -s KILL 60 "$W/heartwood" "$W/heartwood.world" > "$W/choosing.log" 2>&1
grep -a -A6 "WRONG" "$W/choosing.wrong" | cut -c1-400 | head -40; cat "$W/choosing.answer" 2>/dev/null || { echo "choosing: WRONG, no answer"; tail -4 "$W/choosing.log" | cut -c1-300; }
