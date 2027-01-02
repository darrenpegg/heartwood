#!/bin/sh
# pack.sh FOLDER: builds the world with each function packed and unpacked before it's compiled: it must be the same as without, byte for byte
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/.."); W=$(here "$1"); rm -f "$W/plain.world" "$W/packed.world"
world() { echo "$2 (in-package \"COMMON-LISP-USER\") (defvar *hw* \"$H/\") (defvar *out* \"$W/$1.world\") (load \"$H/bootstrap/again.lisp\") (format t \"~&pack: ~S functions, octets and constants~%\" (if (boundp 'ebony::*packed*) (symbol-value 'ebony::*packed*) nil)) (kernel::quit)" | "$W/heartwood" -t "$W/heartwood.world" > "$W/$1.out" 2>&1; }
world plain "" & world packed "(load \"$H/tests/pack.lisp\")" & wait
grep -o 'pack: ([0-9].*' "$W/packed.out"	# none: it wasn't packed
grep -q 'pack: ([1-9]' "$W/packed.out" && cmp "$W/plain.world" "$W/packed.world" && echo "pack: the same, byte for byte" || { echo "pack: WRONG"; exit 1; }
