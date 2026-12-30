#!/bin/sh
# Qwen4 on Heartwood against llama.cpp's numbers: sh tests/qwen4.sh FOLDER-WITH-HEARTWOOD MODEL-00001-of-00002.gguf. Takes 25 GB of memory, and about half a minute
here=$(cd "$(dirname "$0")/.." && pwd); [ -f "$2" ] || { echo "No model $2"; exit 1; }
echo "(defvar cl-user::*model* \"$2\") (load \"$here/apps/llama/load.lisp\") (load \"$here/tests/qwen4-words.lisp\") (load \"$here/tests/qwen4.lisp\")" | timeout -s KILL 100 "$1/heartwood" -t "$1/heartwood.world" 2>&1 | grep -a "^ok\|WRONG\|PASS\|FAIL\|debug\|isn't" > "${TMPDIR:-/tmp}/qwen4.$$"
cat "${TMPDIR:-/tmp}/qwen4.$$"; grep -q PASS "${TMPDIR:-/tmp}/qwen4.$$"
