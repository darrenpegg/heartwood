#!/bin/sh
# seed.sh FOLDER: Heartwood without another Lisp to begin from. FOLDER's world makes a seed, Ebony and Lisp as C, and:
#   the forms of tests/lisp.forms give the same in it, where they're run step by step, as in the world, where they're compiled
#   the world it builds, once that has built itself, is the one FOLDER's builds, byte for byte; and so is SBCL's, if there's an SBCL. They have nothing in common but the sources
#   the seed it makes is the same again
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/.."); W=$(here "$1"); T="$W/seed-test"; bad=0; cd "$H" || exit 1
rm -rf "$T"; mkdir -p "$T/a" "$T/b" "$T/c" "$T/d" "$T/s1" "$T/s2" "$T/f1" "$T/f2"
right() { if [ "$1" = 0 ]; then echo "right: $2"; else echo "WRONG: $2"; bad=1; fi; }
case $(uname -s)-$(uname -m) in Linux-a*) t=nil;; *) t=${TRAPS:-t};; esac; case $(uname -m) in x86_64|amd64) p=:x86-64;; *) p=:arm64;; esac	# as build.sh has it
world() { what=$1; to=$2; echo "(defvar *for* $p) (defvar *traps* $t) (defvar *hw* \"$H/\") (defvar *out* \"$to\") (load \"$H/bootstrap/again.lisp\") (quit)" | (ulimit -t 300; $what) > "$to.log" 2>&1; grep -aq ' 0 forms not compiled' "$to.log" || tail -5 "$to.log"; }
makes() { what=$1; to=$2; echo "(defvar *hw* \"$H/\") (defvar *seed* \"$to/\") (load \"$H/bootstrap/seed.lisp\") (quit)" | (ulimit -t 300; $what) > "$to/log" 2>&1; }
makes "$W/heartwood -t $W/heartwood.world" "$T/s1"
ls "$T"/s1/*.c hal/c/*.c | xargs -P 6 -n 1 sh -c 'cc -O2 -w -fno-strict-aliasing -Ihal/c -c "$1" -o "$0/$(basename "$1" .c).o"' "$T/s1"; cc -o "$T/seed" "$T"/s1/*.o -lm || exit 1
forms() { cd "$2"; echo "(load \"$H/tests/driver.lisp\") (setq *forms* \"$H/tests/lisp.forms\") (run-forms) (kernel::quit)" | (ulimit -t 60; $1) 2>&1 | grep -aE '^[0-9]+: ' | sed 's/#:G[0-9]*/#:G/g' > answers; }
( forms "$W/heartwood -t $W/heartwood.world" "$T/f1" ) & ( forms "$T/seed" "$T/f2" ) &
world "$W/heartwood -t $W/heartwood.world" "$T/a/2.world" &
( world "$T/seed" "$T/b/1.world"; world "$W/heartwood -t $T/b/1.world" "$T/b/2.world" ) &
makes "$T/seed" "$T/s2" &
if command -v sbcl >/dev/null; then ( FIRST=sbcl sh build.sh "$T/c" boot > "$T/c/said" 2>&1; world "$W/heartwood -t $T/c/boot.world" "$T/c/2.world" ) & fi
wait
n=$(wc -l < "$T/f1/answers"); [ "$n" -gt 590 ] && cmp -s "$T/f1/answers" "$T/f2/answers"; right $? "$((n)) forms give the same in the seed"
diff "$T/f1/answers" "$T/f2/answers" | cut -c1-160 | head -10
cmp "$T/a/2.world" "$T/b/2.world"; right $? "the world that comes from the seed"
command -v sbcl >/dev/null && { cmp "$T/a/2.world" "$T/c/2.world"; right $? "the world that comes from SBCL"; }
ls "$T"/s1/*.c >/dev/null && for f in "$T"/s1/*.c; do cmp "$f" "$T/s2/$(basename "$f")" || bad=1; done; right $bad "the seed makes itself"
old=0; for f in "$T"/s1/*.c; do cmp -s "$f" "bootstrap/seed/$(basename "$f")" || old=1; done; [ $old = 0 ] && echo "bootstrap/seed/ is what these sources make" || echo "bootstrap/seed/ is of older sources: that's as good, as long as it builds these (make seed makes it anew)"
[ $bad = 0 ] && echo "seed: 0 wrong"; rm -rf "$T"/*/*.world "$T/c"; exit $bad
