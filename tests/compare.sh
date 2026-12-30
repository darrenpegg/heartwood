#!/bin/sh
# compare.sh WORLD-FOLDER [FORMS]: runs the forms in Heartwood and in SBCL, and shows where their answers differ. With KEEP=1 in the environment every variable's kept for the debugger, which mustn't change an answer
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/.."); W=$(here "$1"); F=${2:-$H/tests/lisp.forms}
echo "${KEEP:+(setq ebony::*keep-variables* t)} (load \"$H/tests/driver.lisp\") (setq *forms* \"$F\") (run-forms) (kernel::quit)" | (mkdir -p "$W/ours.files" && cd "$W/ours.files" || exit 1; ulimit -t 30; exec timeout -s KILL 40 "$W/heartwood" -t "$W/heartwood.world") > "$W/ours" 2>&1
mkdir -p "$W/theirs.files" && cd "$W/theirs.files" || exit 1	# each in a folder of its own, as some forms write files
sbcl --noinform --non-interactive --no-userinit --eval '(setf *compile-verbose* nil)' --load "$H/tests/driver.lisp" --eval "(setq *forms* \"$F\")" --eval '(handler-bind ((warning (function muffle-warning))) (let ((*error-output* (make-broadcast-stream))) (run-forms)))' </dev/null > "$W/theirs" 2>/dev/null
grep -E '^[0-9]+: ' "$W/ours" > "$W/ours.answers"; grep -E '^[0-9]+: ' "$W/theirs" > "$W/theirs.answers"
echo "$(wc -l < "$W/ours.answers") answers of $(wc -l < "$W/theirs.answers"), $(diff "$W/ours.answers" "$W/theirs.answers" | grep -c '^<') differ"
diff "$W/ours.answers" "$W/theirs.answers" | grep '^[<>]' | cut -c1-200 | head -40
