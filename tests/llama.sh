#!/bin/sh
# llama.sh BUILD MODEL.gguf: apps/llama: spoiled files are refused, and a model (of the kind "llama") gives the same words however its graph is fused and typed, and the same as llama.cpp, if this machine has it
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/.."); W=$(here "$1") || exit 1; M=$2; [ -f "$M" ] || { echo "llama.sh BUILD MODEL.gguf"; exit 1; }
out=$(mktemp -d) || exit 1; out=$(here "$out"); trap 'rm -rf "${out:?}"' EXIT
for part in 1 2; do
  mkdir "$out/$part"; echo "(progn (defvar *model* \"$M\") (defvar *out* \"$out/$part\") (defvar *part* $part) (load \"$H/apps/llama/load.lisp\") (load \"$H/tests/llama.lisp\") (kernel::quit))" > "$out/$part.lisp"
  timeout -s KILL 100 "$W/heartwood" -t "$W/heartwood.world" < "$out/$part.lisp" > "$out/$part.log" 2>&1	# one after another: each has the whole model with the GPU
done
bad=0
for part in 1 2; do echo "part $part: $(grep -ac '^\(> \)*ok ' "$out/$part.log") right"; grep -av '^\(> \)*ok ' "$out/$part.log" | tail -n +2 | head -12 | cut -c1-300; grep -aq '^PASS' "$out/$part.log" || bad=1; done
if command -v llama-completion > /dev/null; then
  timeout -s KILL 60 llama-completion -m "$M" -p "$(sed -n 's/^(defvar \*text\* "\(.*\)")$/\1/p' "$H/tests/llama.lisp")" -n 64 --temp 0 --no-warmup < /dev/null 2> /dev/null > "$out/theirs"
  if python3 -I -c 'import sys; a, b = (open(f, errors="replace").read().strip() for f in sys.argv[1:]); n = next((i for i, (x, y) in enumerate(zip(a, b)) if x != y), min(len(a), len(b))); print("llama.cpp:", "the same words" if b.startswith(a) else "other words after %d of %d letters: ours %r, theirs %r" % (n, len(a), a[n:n+40], b[n:n+40])); sys.exit(not b.startswith(a))' "$out/1/ours" "$out/theirs"; then :; else bad=1; fi
fi
[ $bad = 0 ] && echo PASS || { echo FAIL; exit 1; }
