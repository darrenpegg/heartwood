#!/bin/sh
# Files of pictures (formats/image/): PNG, JPEG, GIF, BMP, ICO and WebP read as other programs read them, moving ones, turned ones, those with a color profile, and spoiled ones, by the same checks in SBCL and in Heartwood at once
#   tests/pictures.sh [BUILD]
cd "$(dirname "$0")/.." || exit 1; build=${1:-build}
out=$(mktemp -d) || exit 1; trap 'rm -rf "${out:?}"' EXIT; bad=0
cat > "$out/sbcl.lisp" <<END
(setf *read-default-float-format* 'single-float) (load "bootstrap/files.lisp") (defvar *here* "$PWD/tests/pictures") (defvar *out* "$out")
(handler-bind ((warning #'muffle-warning)) (let ((*error-output* (make-broadcast-stream)))
  (dolist (f (append '("formats/bytes" "formats/bits" "formats/deflate") *formats*)) (if (search "/3d/" f) nil (load (let ((*standard-output* (make-broadcast-stream))) (compile-file (format nil "~A.lisp" f) :output-file (format nil "$out/~A.fasl" (substitute #\- #\/ f))))))) (load "tests/pictures/check.lisp")))
END
echo "(progn (defvar *here* \"$PWD/tests/pictures\") (load \"$PWD/tests/pictures/check.lisp\"))" > "$out/own.lisp"
if command -v sbcl > /dev/null; then timeout -s KILL 100 sbcl --noinform --no-userinit --no-sysinit --disable-debugger --load "$out/sbcl.lisp" --eval '(sb-ext:exit)' > "$out/sbcl.log" 2>&1 & ways="sbcl own"; else ways=own; fi
timeout -s KILL 100 "$build/heartwood" -t "$build/heartwood.world" < "$out/own.lisp" > "$out/own.log" 2>&1; wait
for k in $ways; do echo "$k: $(grep -c '^\(> \)*ok ' "$out/$k.log") right"; grep -av '^\(> \)*ok ' "$out/$k.log" | head -${LINES_MAX:-12} | cut -c1-400; grep -aq '^\(> \)*PASS' "$out/$k.log" || bad=1; done
[ -n "$KEEP" ] && mkdir -p "$KEEP" && cp -R "$out"/* "$KEEP"
[ $bad = 0 ] && echo PASS || { echo FAIL; exit 1; }
