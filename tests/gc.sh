#!/bin/sh
# gc.sh FOLDER: the forms of compare.sh with a GC every kilobyte, and a rebuild with one every 16 KB; young ones only, and of everything. What's freed is overwritten, memory is checked, and two helpers copy too. Each rebuild is done several times at once, with those GCs in another part of the files each time, so that all of it is over sooner. A part that takes more than LIMIT processor seconds (7200; the longest needs more than 2400) is stopped, and counts as wrong
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/.."); W=$(here "$1"); L=${LIMIT:-7200}
mkdir -p "$W/source"; rsync -a --delete --exclude .git --exclude build "$H/" "$W/source/"; H=$W/source	# a copy, so that the sources may be changed meanwhile
sh "$H/tests/rebuild.sh" "$W" || exit 1	# always: the worlds there may be older than the sources
cat "$H/tests/lisp.forms" "$H/tests/clos.forms" > "$W/all.forms"; sh "$H/tests/compare.sh" "$W" "$W/all.forms" >/dev/null
for mode in t :full; do
  n=gc-$(echo $mode | tr -d :)
  grain=512; room=16384; [ $mode = :full ] && grain=4096 room=32768	# what's shared out is that large: smaller ones make a GC of everything very slow
  (echo "(setq kernel::*helpers* 2 kernel::*gc-share* 0 kernel::*gc-grain* $grain kernel::*gc-test* $mode) (load \"$H/tests/driver.lisp\") (setq *forms* \"$W/all.forms\") (run-forms) (kernel::quit)" | (ulimit -t $L; exec "$W/heartwood" -t "$W/heartwood.world") > "$W/$n.forms" 2>&1
   grep -E '^[0-9]+: ' "$W/$n.forms" | grep -v '#:G' > "$W/$n.answers"; echo "forms, $mode: $(wc -l < "$W/$n.answers") answers, $(grep -v '#:G' "$W/ours.answers" | diff - "$W/$n.answers" | grep -c '^[<>]') differ") &
  parts="0/2 1/2"; [ $mode = :full ] && parts="0/5 1/5 2/5 3/5 4/5"
  for part in $parts; do
    r=$n-${part%/*}
    mv -f "$W/$r.made" "$W/$r.before" 2>/dev/null	# so that an old one can't pass for this run's
    (echo "(setq kernel::*helpers* 2 kernel::*gc-share* 0 kernel::*gc-grain* $grain kernel::*gc-test-room* $room kernel::*gc-test-check* 50) (defvar *hw* \"$H/\") (defvar *out* \"$W/$r.world\") (defvar *mode* $mode) (defvar *part* ${part%/*}) (defvar *parts* ${part#*/}) (load \"$H/tests/gc-part.lisp\") (load \"$H/bootstrap/again.lisp\") (quit)" | (ulimit -t $L; exec "$W/heartwood" -t "$W/second.world") > "$W/$r.rebuild" 2>&1; ended=$?	# it has to have ended by itself, too: a world may be right and what comes after it not
     mv -f "$W/$r.world" "$W/$r.made" 2>/dev/null; [ $ended = 0 ] && grep -q "GCs from .* to " "$W/$r.rebuild" && cmp "$W/$r.made" "$W/third.world" && cmp "$W/$r.world.names" "$W/third.world.names" && echo "rebuild, $mode, part $part: the same, $(grep -o 'GCs from .*' "$W/$r.rebuild")" || echo "rebuild, $mode, part $part: WRONG, or not finished: see $W/$r.rebuild") &
  done
done
wait
