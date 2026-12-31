#!/bin/sh
# Unicode (formats/text/): normal forms, characters, line breaks, words, sentences, the order of texts that run both ways, large and small letters, and domains, in SBCL and in Heartwood, by a part of Unicode's own tests. FULL=FOLDER/ has them whole
#   tests/text.sh [BUILD]
cd "$(dirname "$0")/.." || exit 1; build=${1:-build}; F=${FULL:-$PWD/tests/text/}
out=$(mktemp -d) || exit 1; trap 'rm -rf "${out:?}"' EXIT; bad=0
check="(load \"$PWD/tests/text/check.lisp\") (funcall (intern \"ALL\" \"TEXT-TESTS\") \"$F\" \".txt\")"
{ echo '(setf sb-ext:*evaluator-mode* :compile sb-impl::*default-external-format* :utf-8)'; for f in unicode tables normal breaks dictionary order words cases sorting domains; do echo "(load \"$PWD/formats/text/$f.lisp\")"; done; echo "(setq unicode::*word-text* #'(lambda (n) (with-open-file (s (concatenate 'string \"$PWD/assets/words/\" n \".txt\")) (let* ((v (make-string (file-length s))) (n (read-sequence v s))) (subseq v 0 n)))))"; echo "$check"; } > "$out/sbcl.lisp"
echo "(progn $check)" > "$out/own.lisp"
if command -v sbcl > /dev/null; then timeout -s KILL 100 sbcl --noinform --no-userinit --no-sysinit --disable-debugger --load "$out/sbcl.lisp" --eval '(sb-ext:exit)' > "$out/sbcl.log" 2>&1 & ways="sbcl own"; else ways=own; fi
timeout -s KILL 100 "$build/heartwood" -t "$build/heartwood.world" < "$out/own.lisp" > "$out/own.log" 2>&1; wait
for k in $ways; do echo "$k: $(grep -a 'looked at' "$out/$k.log" | sed 's/^> //')"; grep -a WRONG "$out/$k.log" | head -12 | cut -c1-300; grep -aq 'looked at, 0 wrong' "$out/$k.log" || bad=1; done
[ $bad = 0 ] && echo PASS || { echo FAIL; exit 1; }
