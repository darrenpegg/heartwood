#!/bin/sh
# pages.sh FOLDER: the examiner, used by a hand in a hidden window (FOLDER/pages.answer.bmp is a picture to look at); and the documentation: is the reference what the system would write now, do all links lead somewhere, has every source file a page, do the programs on the pages run
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/.."); W=$(here "$1") || exit 1; out=$(mktemp -d) || exit 1; out=$(here "$out"); trap 'rm -rf "${out:?}"' EXIT
mkdir "$out/new"; printf '(load "%s/tests/pages.lisp")\n(pages::run-page-tests "%s/" "%s/new/")\n(kernel::quit)\n' "$H" "$H" "$out" > "$out/go.lisp"
mkdir -p "$out/home/heartwood"; (cd "$out/home/heartwood" && git init -q && git -c user.name=Tester -c user.email=tester@example.org commit -q --allow-empty -m "The first") || exit 1	# the pages' programs are run: never in the user's own folders
printf '(load "%s/go.lisp")\n' "$out" | HOME="$out/home" HEARTWOOD_SOURCE="$H" timeout -s KILL 60 "$W/heartwood" -t "$W/heartwood.world" > "$out/log" 2>&1 &
rm -f "$W/pages.answer" "$W/pages.wrong"
HEARTWOOD_SOURCE="$H" HEARTWOOD_HIDDEN=1 HEARTWOOD_GPU_CHECK=1 HEARTWOOD_SCREEN=clim HEARTWOOD_KEYS="(progn (setq *trace-output* (open \"$W/pages.wrong\" :direction :output)) (load \"$H/tests/clim-streams.lisp\") (load \"$H/tests/clim-input.lisp\") (load \"$H/tests/clim-menus.lisp\") (load \"$H/tests/pages-screen.lisp\") (let ((to *trace-output*)) (kernel::process-run-function \"Hand\" #'(lambda () (let ((*trace-output* to)) (pages::run-examiner-tests \"$W/pages.answer\") (finish-output to) (kernel::quit))))))
" timeout -s KILL 50 "$W/heartwood" "$W/heartwood.world" > "$W/pages.log" 2>&1; wait
grep -a WRONG "$W/pages.wrong" | cut -c1-400; cat "$W/pages.answer" 2>/dev/null || echo "examiner: WRONG, no answer"
grep -a 'WRONG' "$out/log" | cut -c1-300 | head -30; grep -ao 'pages: .* 0 wrong' "$out/log" || { grep -ao 'pages: .* wrong' "$out/log" || { echo "pages: WRONG, no answer"; tail -5 "$out/log" | cut -c1-300; }; exit 1; }
