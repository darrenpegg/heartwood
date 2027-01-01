#!/bin/sh
# fonts.sh FOLDER [FILE[@wght=650,...]...]: characters of our outline fonts, and of one as pages bring them at several weights, against the same ones read and filled by macOS, pixel by pixel; FILEs too, by their whole names. Then spoiled ones. Wants a Mac with Swift
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/.."); W=$(here "$1"); shift; more=; for f in "$H/tests/fonts/Oswald.woff2" "$H/tests/fonts/Oswald.woff2@wght=250" "$H/tests/fonts/Oswald.woff2@wght=640" "$@"; do more="$more \"$f\""; done; mv -f "$W/fonts.txt" "$W/fonts.old" 2>/dev/null
[ "$W/fonts-check" -nt "$H/tests/fonts.swift" ] || swiftc -O -o "$W/fonts-check" "$H/tests/fonts.swift" || exit 1
HEARTWOOD_HIDDEN=1 HEARTWOOD_KEYS="(in-package \"KERNEL\") (load \"$H/tests/fonts.lisp\") (write-characters \"$W/fonts.txt\" '($more)) (with-open-file (*standard-output* \"$W/fonts.spoiled\" :direction :output) (spoil-fonts \"$H/tests/fonts/Oswald.woff2\" 600)) (kernel::quit)
" timeout -s KILL 60 "$W/heartwood" "$W/heartwood.world" > "$W/fonts.log" 2>&1
[ -s "$W/fonts.txt" ] && "$W/fonts-check" "$W/fonts" "$W/fonts.txt" || { echo "fonts: WRONG, no answer"; exit 1; }
cat "$W/fonts.spoiled"; grep -q " 0 wrong" "$W/fonts.spoiled"
