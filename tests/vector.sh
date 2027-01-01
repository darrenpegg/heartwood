#!/bin/sh
# vector.sh BUILD: drawings read and drawn, by the processor and by the graphics card, in a hidden window; spoiled and hostile ones too
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/.."); B=$(here "$1"); T=$(mktemp -d "${TMPDIR:-/tmp}/vector.XXXXXX") || exit 1
HEARTWOOD_HIDDEN=1 HEARTWOOD_GPU_CHECK=1 HEARTWOOD_SOURCE=$H HEARTWOOD_KEYS="(in-package \"KERNEL\") (load \"$H/tests/vector.lisp\") (test-vector \"$T/answer\")
" timeout -s KILL 60 "$B/heartwood" "$B/heartwood.world" > "$T/log" 2>&1
cat "$T/answer" 2> /dev/null || head -c 600 "$T/log"; grep -q ' 0 wrong$' "$T/answer"
