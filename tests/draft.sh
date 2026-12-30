#!/bin/sh
# draft.sh BUILD QWEN4.gguf DRAFT-FOLDER: apps/llama: a draft's guesses change how fast Qwen4 writes, not what
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/.."); W=$(here "$1") || exit 1; [ -f "$2" ] && [ -f "$3/config.json" ] || { echo "draft.sh BUILD QWEN4.gguf DRAFT-FOLDER"; exit 1; }
log=$(echo "(progn (defvar *model* \"$2\") (defvar *draft* \"$3\") (load \"$H/apps/llama/load.lisp\") (load \"$H/tests/draft.lisp\") (kernel::quit))" | timeout -s KILL 170 "$W/heartwood" -t "$W/heartwood.world" 2>&1)
echo "$log" | tail -n +2 | cut -c1-300 | head -40; echo "$log" | grep -aq '^PASS'
