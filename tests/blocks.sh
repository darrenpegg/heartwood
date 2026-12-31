#!/bin/sh
# blocks.sh FOLDER: files read, written and locked in parts, and connections to here
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/.."); W=$(here "$1"); O=$(mktemp -d "$W/blocks.XXXXXX") || exit 1
echo "(in-package \"KERNEL\") (load \"$H/tests/blocks.lisp\") (setq *folder* \"$O\") (run-checks)" | timeout -s KILL 30 "$W/heartwood" -t "$W/heartwood.world" > "$O/out" 2>&1
grep "WRONG\|checked" "$O/out"; grep -q "blocks: .* 0 wrong" "$O/out" || { echo "FAIL, in $O"; exit 1; }
command -v lsof > /dev/null || exit 0	# does the system itself say that it listens, and only for this machine?
echo "(in-package \"KERNEL\") (load \"$H/tests/blocks.lisp\") (listen-a-while \"$O/port\")" | timeout -s KILL 30 "$W/heartwood" -t "$W/heartwood.world" > "$O/out2" 2>&1 &
i=0; while [ ! -s "$O/port" ] && [ $i -lt 100 ]; do sleep 0.1; i=$((i+1)); done; read -r id port < "$O/port"
lsof -nP -a -p "$id" -iTCP -sTCP:LISTEN | grep -q "127.0.0.1:$port (LISTEN)" && echo "the system says so too: right" || { echo "WRONG: the system doesn't know that $id listens at $port"; exit 1; }; wait
lsof -nP -iTCP:"$port" -sTCP:LISTEN > /dev/null && { echo "WRONG: it still listens"; exit 1; } || exit 0
