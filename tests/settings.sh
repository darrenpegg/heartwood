#!/bin/sh
# settings.sh FOLDER: settings, their file, and skins; the Settings activity by a hand in a hidden window. FOLDER/settings.answer.*.bmp are pictures to look at
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/.."); W=$(here "$1") || exit 1; rm -f "$W/settings.answer" "$W/settings.wrong"; out=$(mktemp -d) || exit 1; out=$(here "$out"); trap 'rm -rf "${out:?}"' EXIT
mkdir "$out/skins" "$out/fonts"; echo "not a font at all, though it says it is" > "$out/fonts/spoiled.ttf"; echo '("Mine" :background #x102030 :foreground #xffffff)' > "$out/skins/mine.skin"; echo '("Bad" :background #.(setq cl-user::*evil* 1))' > "$out/skins/bad.skin"; echo '("Bad" :background' > "$out/skins/worse.skin"
printf '("skin" "Mine")\n("clock-seconds" NIL)\n("test-number" 42)\n("test-other" "z")\n("nobody-knows" (1 "two" NIL))\n("conversation-size" 65536)\n(oops)\n("skin" #.(setq cl-user::*evil* 1))\n' > "$out/settings"
HEARTWOOD_SETTINGS="$out" HEARTWOOD_SOURCE="$H" HEARTWOOD_HIDDEN=1 HEARTWOOD_GPU_CHECK=1 HEARTWOOD_SCREEN=clim HEARTWOOD_KEYS="(progn (setq *trace-output* (open \"$W/settings.wrong\" :direction :output)) (load \"$H/tests/clim-streams.lisp\") (load \"$H/tests/clim-input.lisp\") (load \"$H/tests/clim-menus.lisp\") (load \"$H/tests/settings.lisp\") (let ((to *trace-output*)) (kernel::process-run-function \"Hand\" #'(lambda () (let ((*trace-output* to)) (settings::run-settings-tests \"$W/settings.answer\" \"$out/\") (finish-output to) (kernel::quit))))))
" timeout -s KILL 45 "$W/heartwood" "$W/heartwood.world" > "$W/settings.log" 2>&1
grep -a WRONG "$W/settings.wrong" | cut -c1-400; cat "$W/settings.answer" 2>/dev/null || echo "settings: WRONG, no answer"
