#!/bin/sh
# Files of models (formats/): OpenUSD, FBX and OBJ read and written, spoiled ones too, by the same checks in SBCL and in Heartwood at once; and by Apple's usdcat and usdchecker, if this machine has them
#   tests/formats.sh [BUILD]
cd "$(dirname "$0")/.." || exit 1; build=${1:-build}; export ASAN_OPTIONS=detect_leaks=0	# it ends at once, and Linux would count what it never freed
out=$(mktemp -d) || exit 1; trap 'rm -rf "${out:?}"' EXIT
cc -O1 -g -fsanitize=address,undefined tests/formats/files.c -lz -lm -o "$out/tool" || exit 1
for k in sbcl own; do mkdir "$out/$k" && "$out/tool" make "$out/$k" || exit 1; done
cat > "$out/sbcl.lisp" <<END
(setf *read-default-float-format* 'single-float) (load "bootstrap/files.lisp")
(defvar *here* "$PWD/tests/formats") (defvar *out* "$out/sbcl") (defvar *usdcat* "$(command -v usdcat)")
(handler-bind ((warning #'muffle-warning)) (let ((*error-output* (make-broadcast-stream)))
  (dolist (f (append '("formats/bytes" "formats/bits" "formats/deflate") *formats*)) (load (let ((*standard-output* (make-broadcast-stream))) (compile-file (format nil "~A.lisp" f) :output-file (format nil "$out/~A.fasl" (substitute #\- #\/ f)))))) (load "tests/formats/check.lisp")))
END
echo "(progn (defvar *here* \"$PWD/tests/formats\") (defvar *out* \"$out/own\") (load \"$PWD/tests/formats/check.lisp\"))" > "$out/own.lisp"
timeout -s KILL 100 sbcl --dynamic-space-size 4096 --noinform --no-userinit --no-sysinit --disable-debugger --load "$out/sbcl.lisp" --eval '(sb-ext:exit)' > "$out/sbcl.log" 2>&1 &
timeout -s KILL 100 "$build/heartwood" -t "$build/heartwood.world" < "$out/own.lisp" > "$out/own.log" 2>&1; wait
bad=0
for k in sbcl own; do
  echo "$k: $(grep -c '^\(> \)*ok ' "$out/$k.log") right"; grep -v '^\(> \)*ok ' "$out/$k.log" | head -${LINES_MAX:-12} | cut -c1-400; grep -q '^\(> \)*PASS' "$out/$k.log" || bad=1
  for f in old wide stored again; do "$out/tool" check "$out/$k/$f.obj" || bad=1; done
  if command -v usdchecker > /dev/null; then for f in usda usdc usdz; do usdchecker "$out/$k/made.$f" > "$out/said" 2>&1 || { echo "Apple's checker, of $k/made.$f:"; tail -3 "$out/said"; bad=1; }; done; fi
done
[ -n "$KEEP" ] && mkdir -p "$KEEP" && cp -R "$out"/* "$KEEP"
[ $bad = 0 ] && echo PASS || { echo FAIL; exit 1; }
