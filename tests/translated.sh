#!/bin/sh
# translated.sh FOLDER: pages, and what's written in windows, in other languages, by a translator that only pretends. Its files are in FOLDER/translated-test
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/.."); W=$(here "$1") || exit 1
for t in pages screen; do mkdir -p "$W/translated-test/$t/languages/Spanish.pages/docs"; rm -f "$W/translated-test/$t/settings" "$W/translated-test/$t/languages/"[A-Z]*[a-z] "$W/translated-test/$t/languages/Spanish.pages/docs/"* 2>/dev/null; done
printf '(load "%s/tests/translated.lisp")\n(pages::run-translated-tests "%s/")\n(kernel::quit)\n' "$H" "$W/translated-test/pages" | HEARTWOOD_SOURCE="$H" HEARTWOOD_SETTINGS="$W/translated-test/pages/" timeout -s KILL 90 "$W/heartwood" -t "$W/heartwood.world" > "$W/translated.log" 2>&1 &
rm -f "$W/translated.answer"
HEARTWOOD_SOURCE="$H" HEARTWOOD_HIDDEN=1 HEARTWOOD_SCREEN=clim HEARTWOOD_SETTINGS="$W/translated-test/screen/" HEARTWOOD_KEYS="(progn (load \"$H/tests/clim-streams.lisp\") (load \"$H/tests/clim-input.lisp\") (load \"$H/tests/clim-menus.lisp\") (load \"$H/tests/translated-screen.lisp\") (kernel::process-run-function \"Hand\" #'(lambda () (clim::run-translated-screen \"$W/translated.answer\" \"$W/translated-test/screen/\") (kernel::quit))))
" timeout -s KILL 90 "$W/heartwood" "$W/heartwood.world" > "$W/translated-screen.log" 2>&1
wait
grep -a 'WRONG' "$W/translated.log" | cut -c1-400; grep -ao 'translated: .* wrong' "$W/translated.log" || { echo "translated: WRONG, no answer"; tail -3 "$W/translated.log" | cut -c1-300; }
cat "$W/translated.answer" 2>/dev/null | cut -c1-600; grep -a 'windows in' "$W/translated.answer" >/dev/null 2>&1 || echo "windows in other languages: WRONG, no answer"
