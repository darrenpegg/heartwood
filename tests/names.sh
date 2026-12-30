#!/bin/sh
# No function, variable or class may be defined twice in one part of the system: the later would silently take the earlier's place. (A function may have a variable's or a class's name)
export LC_ALL=C
cd "$(dirname "$0")/.." || exit 1; bad=0
of_clim() { grep -l '^(in-package "CLIM")' clim/*.lisp system/*.lisp; }	# by package, not by folder
for part in "ebony bootstrap" "kernel lisp system graphics tools" clim $(ls -d apps/*/); do
  files=$(for p in $part; do [ -d $p ] && find $p -name '*.lisp'; done | grep -vxF "$(of_clim)"); [ "$part" = clim ] && files=$(of_clim); [ -n "$files" ] || continue
  for kind in "un|macro|generic" "var|parameter|constant|global" "class|struct|ine-protocol-class|ine-condition"; do
    twice=$(cat $files </dev/null | grep -oE "(^|\) )\(def($kind) \(?[^ ()]+" | sed 's/^) //; s/^(def[a-z-]* //; s/^(//' | grep -vxF -e '*hw*' -e '*out*' -e setf | sort | uniq -d)
    [ -z "$twice" ] || { echo "defined twice in $part: "$twice; bad=1; }
  done
done
# Nor may a structure's accessor and another definition have one name, in one package
command -v sbcl >/dev/null && { sbcl --script tests/accessors.lisp $(find ebony kernel lisp system graphics clim tools formats apps -name '*.lisp') || bad=1; }
# Nor may a test's helper take the place of what it's there to test
names() { grep -hoE "(^|\) )\(def(un|macro|generic|class|struct|ine-protocol-class|ine-condition|var|parameter|constant) \(?[^ ()]+" "$@" </dev/null | sed 's/^) //; s/^(def[a-z-]* //; s/^(//' | grep -vx setf | sort -u; }
t=$(mktemp -d); names $(of_clim) > $t/system; names tests/clim-*.lisp > $t/tests; both=$(comm -12 $t/system $t/tests); rm -r $t
[ -z "$both" ] || { echo "defined in clim and by its tests: "$both; bad=1; }
exit $bad
