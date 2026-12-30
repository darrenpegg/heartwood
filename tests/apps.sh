#!/bin/sh
# apps.sh FOLDER: apps made, checked, loaded and listed, computing on the GPU and all cores, and planes, in a hidden window; and chat that makes an app, in another. The apps are made in FOLDER/apps-test. FOLDER/apps.answer.bmp is a picture to look at
. "$(dirname "$0")/here.sh"
unset ANTHROPIC_API_KEY; H=$(here "$(dirname "$0")/.."); W=$(here "$1"); T="$W/apps-test/a"; T2="$W/apps-test/b"; rm -f "$W/apps.answer" "$W/apps.wrong" "$W/making.answer" "$W/making.wrong"
rm -rf "$W/apps-test"; for t in "$T" "$T2"; do mkdir -p "$t/apps" "$t/bootstrap"; cp "$H/bootstrap/files.lisp" "$t/bootstrap/"; done
mkdir "$T2/apps/broken" "$T2/apps/there"; echo '(apps:define-app "Broken" :version "0.1" :package "BROKEN" :frame "BROKEN" :files ("broken.lisp"))' > "$T2/apps/broken/app.lisp"; echo '(defun (' > "$T2/apps/broken/broken.lisp"
echo '(apps:define-app "There" :version "0.1" :letter #\Y :about "Is there" :package "THERE" :frame "THERE" :files ("there.lisp"))' > "$T2/apps/there/app.lisp"; echo '(defpackage "THERE" (:use "COMMON-LISP" "CLIM")) (in-package "THERE") (define-application-frame there () () (:panes (typed :interactor)) (:layouts (default typed)))' > "$T2/apps/there/there.lisp"
HEARTWOOD_SOURCE="$T" HEARTWOOD_HIDDEN=1 HEARTWOOD_GPU_CHECK=1 HEARTWOOD_SCREEN=clim HEARTWOOD_KEYS="(progn (setq *trace-output* (open \"$W/apps.wrong\" :direction :output)) (load \"$H/tests/clim-streams.lisp\") (load \"$H/tests/apps.lisp\") (let ((to *trace-output*)) (kernel::process-run-function \"Hand\" #'(lambda () (let ((*trace-output* to)) (apps::run-apps-tests \"$W/apps.answer\" \"$T\") (finish-output to) (kernel::quit))))))
" timeout -s KILL 60 "$W/heartwood" "$W/heartwood.world" > "$W/apps.log" 2>&1 &
HEARTWOOD_SOURCE="$T2" HEARTWOOD_HIDDEN=1 HEARTWOOD_GPU_CHECK=1 HEARTWOOD_SCREEN=clim HEARTWOOD_KEYS="(progn (setq *trace-output* (open \"$W/making.wrong\" :direction :output)) (load \"$H/tests/clim-streams.lisp\") (load \"$H/tests/clim-input.lisp\") (load \"$H/tests/clim-menus.lisp\") (load \"$H/tests/chat.lisp\") (load \"$H/tests/making.lisp\") (let ((to *trace-output*)) (kernel::process-run-function \"Hand\" #'(lambda () (let ((*trace-output* to)) (chat::run-making-tests \"$W/making.answer\" \"$T2\") (finish-output to) (kernel::quit))))))
" timeout -s KILL 60 "$W/heartwood" "$W/heartwood.world" > "$W/making.log" 2>&1 &
wait
for x in apps making; do grep "WRONG" "$W/$x.wrong" | cut -c1-400; cat "$W/$x.answer" 2>/dev/null || echo "$x: WRONG, no answer"; done
