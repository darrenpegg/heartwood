#!/bin/sh
# rebuild.sh FOLDER: the world in FOLDER builds a second, that a third: those two must be the same, byte for byte
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/.."); W=$(here "$1"); from=heartwood
for to in second third; do
  echo "(defvar *hw* \"$H/\") (defvar *out* \"$W/$to.world\") (load \"$H/bootstrap/again.lisp\") (quit)" | (ulimit -t 300; "$W/heartwood" -t "$W/$from.world") > "$W/$to.log" 2>&1 || { echo "building the $to failed"; tail -5 "$W/$to.log"; exit 1; }
  grep forms "$W/$to.log"; from=$to
done
cmp "$W/second.world" "$W/third.world" && echo "the same, byte for byte"
