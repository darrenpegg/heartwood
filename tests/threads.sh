#!/bin/sh
# threads.sh FOLDER [nil|t|full [CHECK...]]: only with that GC, only those checks, so that parts can be run by themselves; each check of threads.lisp by several processes at once: with the GC as it is, with one every few kilobytes, and with one of everything every 128 KB. All must give 0
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/.."); W=$(here "$1"); M=$2; [ $# -gt 1 ] && shift; shift; P="$*"
one() { # check, mode, room, times
  n="threads-$1-$(echo $2 | tr -d :)"
  echo "(load \"$H/tests/threads.lisp\") (setq kernel::*young-bytes* 4194304 kernel::*gc-test-room* $3 kernel::*gc-test-check* 500 kernel::*gc-test* $2) (if $2 (setq kernel::*helpers* 2 kernel::*gc-share* 0 kernel::*gc-grain* 512)) (let ((all (loop repeat $4 append (run '$1 4)))) (setq kernel::*gc-test* nil) (print (if (every #'(lambda (x) (eql x 0)) all) :all-right all))) (kernel::quit)" |
    (ulimit -t 900; exec "$W/heartwood" -t "$W/heartwood.world") > "$W/$n.out" 2>&1
  grep -q ALL-RIGHT "$W/$n.out" && echo "$1, $2: right" || { echo "$1, $2: WRONG"; tail -3 "$W/$n.out" | cut -c1-300; }
}
for mode in "nil 0 20" "t 8192 1" ":full 131072 1"; do
  case "$mode" in "$M "*|":$M "*) ;; *) [ -z "$M" ] || continue;; esac
  if [ -n "$P" ]; then for c in $P; do one $c $mode & done; wait; continue; fi
  for part in "k-tree k-format k-equal k-eql" "k-compile k-intern k-float k-settle" "k-mixed k-progv k-lock k-message k-kill k-kill-lock k-deep" "k-clos k-redefine k-arenas"; do
    for c in $part; do one $c $mode & done; wait
  done
done
