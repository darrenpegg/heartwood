#!/bin/sh
# language.sh FOLDER: the system in other languages, by a translator that only pretends; no model's needed. Its files are in FOLDER/language-test
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/.."); W=$(here "$1"); mkdir -p "$W/language-test/languages"; rm -f "$W/language.answer" "$W/language-test/settings" "$W/language-test/languages/"*
T="$W/language-test/there"; mkdir -p "$T/languages"; for f in heartwood heartwood.world heartwood.world.names fonts pages; do rm -rf "${T:?}/$f"; ln -sfn "$W/$f" "$T/$f"; done; if [ -f "$W/SDL3.dll" ]; then cp "$W/SDL3.dll" "$T/"; fi; cp "$W/languages/texts" "$T/languages/"	# without the translations that come with it
HEARTWOOD_HIDDEN=1 HEARTWOOD_SCREEN=clim HEARTWOOD_SETTINGS="$W/language-test/" HEARTWOOD_KEYS="(progn (load \"$H/tests/language.lisp\") (kernel::process-run-function \"Hand\" #'(lambda () (clim-user::run-language-tests \"$W/language.answer\" \"$W/language-test/\" \"$W/languages/\") (kernel::quit))))
" timeout -s KILL 80 "$T/heartwood" "$T/heartwood.world" > "$W/language.log" 2>&1
grep -a "languages:" "$W/language.answer" > /dev/null 2>&1 || echo "languages: WRONG, no answer"
cat "$W/language.answer" 2>/dev/null
