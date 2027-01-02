#!/bin/sh
# Builds Heartwood into build/ (or the folder given), on macOS and Linux (Windows has build.ps1), with the C compiler: the machine layer, and the seed (bootstrap/seed/: Ebony and Lisp as C), which builds a first world. That builds the one to use. Wants SDL 3 and pkg-config; on Linux OpenSSL too
# Then: build/heartwood build/heartwood.world      in a window; with -t before the world's name, in the terminal
# With a second argument only a part, for the Makefile: machine; files (fonts, languages, pages); boot (boot.world, by the seed); world (heartwood.world, by boot.world); seed (the seed anew, by heartwood.world)
# With FIRST=sbcl in the environment boot.world is made by SBCL instead: the way it all began, and what tests/seed.sh compares with
# What's there is replaced, not written over: a Heartwood that's running has its world mapped
set -e; export LC_ALL=C	# sort and comm agree then
cd "$(dirname "$0")"; OUT=${1:-build}; PART=${2:-all}; mkdir -p "$OUT"; OUT=$(cd "$OUT" && pwd)
machine() {
  if [ "$(uname -s)" = Linux ]; then
    cc -O2 -Wall -Wno-unused-result -Wno-unknown-pragmas -Wno-misleading-indentation -Wno-return-type -D_GNU_SOURCE $(pkg-config --cflags sdl3 openssl) -o "$OUT/heartwood.new" hal/start.c hal/bytes.c hal/posix/map.c hal/posix/block.c hal/posix/program.c hal/linux/net.c hal/sound/sdl.c hal/gpu/sdl/screen.c hal/gpu/sdl/gpu.c hal/gpu/sdl/compute.c $(pkg-config --libs sdl3 openssl) -lm -lpthread -ldl
  else
  cc -O2 -Wall -fobjc-arc $(pkg-config --cflags sdl3) -o "$OUT/heartwood.new" hal/start.c hal/bytes.c hal/posix/map.c hal/posix/block.c hal/posix/program.c hal/macos/net.m hal/sound/sdl.c hal/gpu/sdl/screen.c hal/gpu/sdl/gpu.c hal/gpu/metal/compute.m $(pkg-config --libs sdl3) -framework Metal -framework Foundation -framework Network -framework Security
  fi
  mv -f "$OUT/heartwood.new" "$OUT/heartwood"
}
files() {
  mkdir -p "$OUT/fonts"; cp assets/fonts/*/*.ttf assets/fonts/*/*.otf "$OUT/fonts/"; mkdir -p "$OUT/words"; cp assets/words/* "$OUT/words/"; mkdir -p "$OUT/languages"; cp assets/languages/* "$OUT/languages/" 2>/dev/null || true; cp assets/fonts/dejavu/LICENSE "$OUT/fonts/"; for f in cascadia selawik inter noto; do cp assets/fonts/$f/LICENSE "$OUT/fonts/LICENSE.$f"; done
  mkdir -p "$OUT/icons"; cp assets/icons/*.svg "$OUT/icons/"
  rm -rf "$OUT/templates"; cp -R assets/templates "$OUT/templates"
  find . -name '*.md' -not -path './.git/*' -not -path './build*' -not -path './assets/templates/*' | while read -r f; do mkdir -p "$OUT/pages/$(dirname "$f")"; cp "$f" "$OUT/pages/$f"; done; cp docs/reference/names.txt "$OUT/pages/docs/reference/" 2>/dev/null || true  # for the examiner, where the sources aren't
}
put() { mv -f "$OUT/new.world" "$OUT/$1.world"; mv -f "$OUT/new.world.names" "$OUT/$1.world.names"; }
seed() {	# OUT/seed: what the C compiler makes of it. Six files at a time
  [ -z "$(find bootstrap/seed hal/c -name '*.[ch]' -newer "$OUT/seed" 2>/dev/null || echo new)" ] && [ -e "$OUT/seed" ] && return
  rm -rf "$OUT/seed.parts"; mkdir "$OUT/seed.parts"
  ls bootstrap/seed/*.c hal/c/*.c | xargs -P 6 -n 1 sh -c 'cc -O2 -w -fno-strict-aliasing -Ihal/c -c "$1" -o "$0/$(basename "$1" .c).o"' "$OUT/seed.parts"
  cc -o "$OUT/seed.new" "$OUT"/seed.parts/*.o -lm; rm -rf "$OUT/seed.parts"; mv -f "$OUT/seed.new" "$OUT/seed"
}
case $(uname -m) in x86_64|amd64) FOR=:x86-64;; *) FOR=:arm64;; esac; case $(uname -s)-$FOR in Linux-:arm64) TRAPS=nil;; *) TRAPS=${TRAPS:-t};; esac	# the seed doesn't know what it runs on
again() { printf '(defvar *for* %s) (defvar *traps* %s) (defvar *hw* "%s/") (defvar *out* "%s/new.world") (defvar *date* "%s")\n(load "%s/bootstrap/again.lisp")\n(quit)\n' "$FOR" "$TRAPS" "$PWD" "$OUT" "${DATE:-by itself}" "$PWD"; }
all_there() { grep -a ' 0 forms not compiled' "$1" | sed 's/^[> ]*//' | grep .; }
first() {	# boot.world
  [ "$FIRST" = sbcl ] && { by_sbcl; return; }
  seed; again | (ulimit -t 300; "$OUT/seed") >"$OUT/log" 2>&1; all_there "$OUT/log" || { exec >&2; tail -20 "$OUT/log"; echo "The seed couldn't compile all of it. If Ebony's to be used in a way that's new since the seed was made: docs/building.md, \"The seed\""; exit 1; }
  put boot
}
new_seed() {	# bootstrap/seed/, by heartwood.world
  rm -rf "$OUT/seed.c"; mkdir "$OUT/seed.c"
  printf '(defvar *hw* "%s/") (defvar *seed* "%s/seed.c/")\n(load "%s/bootstrap/seed.lisp")\n(quit)\n' "$PWD" "$OUT" "$PWD" | (ulimit -t 300; "$OUT/heartwood" -t "$OUT/heartwood.world") >"$OUT/seed.log" 2>&1; all_there "$OUT/seed.log" || { tail -20 "$OUT/seed.log"; exit 1; }
  mkdir -p bootstrap/seed; rm -f bootstrap/seed/*.c; mv "$OUT"/seed.c/*.c bootstrap/seed/; rmdir "$OUT/seed.c"
}
by_sbcl() {
  sbcl --noinform --non-interactive --no-userinit --eval "(defvar cl-user::*for* $FOR)" --load bootstrap/build.lisp "$OUT/new.world" </dev/null >"$OUT/log" 2>&1 || { grep -v '^; \|^$\|^[0-9]*: ' "$OUT/log" | tail -20 >&2; exit 1; }
  put boot; tail -1 "$OUT/log"
}
itself() {	# heartwood.world, by boot.world
  { again | (ulimit -t 300; "$OUT/heartwood" -t "$OUT/boot.world") >"$OUT/world.log" 2>&1; } && all_there "$OUT/world.log" || { tail -20 "$OUT/world.log"; exit 1; }
  put heartwood
}
case $PART in
  all) sh tests/names.sh; machine; files; first >/dev/null; itself;;
  machine) machine;;
  files) files;;
  boot) sh tests/names.sh; first;;
  world) itself;;
  seed) new_seed;;
  *) echo "build.sh FOLDER [machine|files|boot|world|seed]"; exit 1;;
esac
