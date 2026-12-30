#!/bin/sh
# roots.sh FOLDER: the user's own roots, made, added, broken and used, in a hidden window. All in FOLDER/roots-test, with settings of its own. FOLDER/roots.answer.bmp is a picture to look at
. "$(dirname "$0")/here.sh"
unset ANTHROPIC_API_KEY; H=$(here "$(dirname "$0")/.."); W=$(here "$1"); T="$W/roots-test"; rm -f "$W/roots.answer" "$W/roots.wrong"; rm -rf "$T"; mkdir -p "$T/home/found" "$T/home/Music/not-looked-into" "$T/sources/apps" "$T/sources/bootstrap" "$T/sources/docs" "$T/settings"; cp "$H/bootstrap/files.lisp" "$T/sources/bootstrap/"; cp "$H/docs/index.md" "$T/sources/docs/"
for x in found Music; do echo "(apps:define-root \"$x\")" | tr A-Z a-z > "$T/home/$x/root.lisp"; done
HOME="$T/home" HEARTWOOD_SETTINGS="$T/settings/" HEARTWOOD_SOURCE="$T/sources" HEARTWOOD_HIDDEN=1 HEARTWOOD_SCREEN=clim HEARTWOOD_KEYS="(progn (setq *trace-output* (open \"$W/roots.wrong\" :direction :output)) (load \"$H/tests/clim-streams.lisp\") (load \"$H/tests/clim-input.lisp\") (load \"$H/tests/clim-menus.lisp\") (load \"$H/tests/apps.lisp\") (load \"$H/tests/roots.lisp\") (let ((to *trace-output*)) (kernel::process-run-function \"Hand\" #'(lambda () (let ((*trace-output* to)) (apps::run-roots-tests \"$W/roots.answer\" \"$T/\" \"$T/home\") (finish-output to) (kernel::quit))))))
" timeout -s KILL 60 "$W/heartwood" "$W/heartwood.world" > "$W/roots.log" 2>&1
grep "WRONG" "$W/roots.wrong" | cut -c1-400; cat "$W/roots.answer" 2>/dev/null || echo "roots: WRONG, no answer"
