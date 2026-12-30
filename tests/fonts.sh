#!/bin/sh
# fonts.sh FOLDER: 4,212 characters of our outline fonts against the same ones read and filled by macOS, pixel by pixel. Wants a Mac with Swift
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/.."); W=$(here "$1"); mv -f "$W/fonts.txt" "$W/fonts.old" 2>/dev/null
[ "$W/fonts-check" -nt "$H/tests/fonts.swift" ] || swiftc -O -o "$W/fonts-check" "$H/tests/fonts.swift" || exit 1
HEARTWOOD_HIDDEN=1 HEARTWOOD_KEYS="(in-package \"KERNEL\") (load \"$H/tests/fonts.lisp\") (write-characters \"$W/fonts.txt\") (kernel::quit)
" timeout -s KILL 60 "$W/heartwood" "$W/heartwood.world" > "$W/fonts.log" 2>&1
[ -s "$W/fonts.txt" ] && "$W/fonts-check" "$W/fonts" "$W/fonts.txt" || { echo "fonts: WRONG, no answer"; exit 1; }
