#!/bin/sh
# editor.sh FOLDER: the editor's texts against a plain string, by chance; what it knows of Lisp; and its window, used by a hand in a hidden one
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/.."); W=$(here "$1"); rm -f "$W/editor.answer" "$W/edited.lisp" "$W/edited.lisp~unsaved" "$W/editor.wrong"
texts() { echo "(load \"$H/tests/editor-text.lisp\") (editor::run-text-tests) (kernel::quit)" | timeout -s KILL 60 "$W/heartwood" -t "$W/heartwood.world" > "$W/editor-text.log" 2>&1; }
window() { HEARTWOOD_SOURCE="$H" HEARTWOOD_HIDDEN=1 HEARTWOOD_GPU_CHECK=1 HEARTWOOD_SCREEN=clim HEARTWOOD_KEYS="(progn (setq *trace-output* (open \"$W/editor.wrong\" :direction :output)) (load \"$H/tests/clim-streams.lisp\") (load \"$H/tests/clim-input.lisp\") (load \"$H/tests/clim-menus.lisp\") (load \"$H/tests/editor-screen.lisp\") (let ((to *trace-output*)) (kernel::process-run-function \"Hand\" #'(lambda () (let ((*trace-output* to)) (editor::run-editor-tests \"$W/editor.answer\" \"$W\") (kernel::quit))))))
" timeout -s KILL 80 "$W/heartwood" "$W/heartwood.world" > "$W/editor.log" 2>&1; }
texts & window & wait
grep "WRONG" "$W/editor-text.log" | cut -c1-400; grep "texts: " "$W/editor-text.log" || echo "texts: WRONG, no answer"
grep "WRONG" "$W/editor.wrong" | cut -c1-400; cat "$W/editor.answer" 2>/dev/null || echo "the editor's window: WRONG, no answer"
