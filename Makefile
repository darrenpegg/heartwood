# Heartwood. MAKE by itself says what there is. Everything's built into build/, or into OUT=FOLDER
OUT = build
SOURCES := $(shell find ebony kernel lisp system graphics clim formats tools apps bootstrap -name '*.lisp') $(wildcard bootstrap/seed/*.c)
MACHINE := $(shell find hal -name '*.c' -o -name '*.m' -o -name '*.h')
FILES := $(shell find assets docs -type f -not -name '.*') $(shell find . -name '*.md' -not -path './.git/*' -not -path './build*' -not -path './docs/*')
DATE := $(shell date '+%Y-%m-%d %H:%M')
.PHONY: help boot world run terminal seed clean
# What building leaves in OUT, and the tests that build worlds: only these are taken away, as OUT may be any folder
BUILT = heartwood heartwood.new seed seed.new seed.log seed.parts seed.c files.done log world.log fonts languages pages templates $(foreach w,new boot heartwood second third,$(w).world $(w).world.names $(w).world.host) second.log third.log ours ours.answers theirs theirs.answers
.DELETE_ON_ERROR:

help:
	@echo "Heartwood"
	@echo ""
	@echo "  make boot       builds the seed (Ebony, the compiler, as C), and with it a first world"
	@echo "  make world      that world builds the one to use, with its own Ebony"
	@echo "  make run        starts it in a window"
	@echo "  make terminal   starts it here, in the terminal; (quit) leaves it"
	@echo "  make seed       makes the seed's C anew, for when Ebony has learned something the old one can't do"
	@echo "  make clean      takes away what was built"
	@echo ""
	@echo "Each does what has to be done before it, and only if something has changed."
	@echo "It all goes into $(OUT)/; make run OUT=FOLDER takes another folder."
	@echo "Needed, on macOS (Apple silicon): Xcode's command line tools, SDL 3, pkg-config:"
	@echo "  brew install sdl3 pkg-config"
	@echo "On Ubuntu 25.04 or later, and the like:"
	@echo "  sudo apt install build-essential pkg-config libsdl3-dev libssl-dev"
	@echo "More: docs/starting.md, docs/building.md"

boot: $(OUT)/boot.world
world: $(OUT)/heartwood.world $(OUT)/files.done
run: world
	HEARTWOOD_SOURCE="$(CURDIR)" "$(OUT)/heartwood" "$(OUT)/heartwood.world"
terminal: world
	@HEARTWOOD_SOURCE="$(CURDIR)" "$(OUT)/heartwood" -t "$(OUT)/heartwood.world"

$(OUT)/heartwood: $(MACHINE) build.sh
	@echo "The machine layer, with the C compiler"
	@sh build.sh "$(OUT)" machine
$(OUT)/files.done: $(FILES) build.sh
	@sh build.sh "$(OUT)" files
	@touch "$@"
$(OUT)/boot.world: $(SOURCES) build.sh | $(OUT)/heartwood
	@echo "The seed, with the C compiler, and a first world by it"
	@sh build.sh "$(OUT)" boot
$(OUT)/heartwood.world: $(OUT)/boot.world $(OUT)/heartwood
	@echo "The world, by itself"
	@DATE="$(DATE)" sh build.sh "$(OUT)" world

seed: world
	@sh build.sh "$(OUT)" seed

clean:
	@if [ -e "$(OUT)/heartwood" ] || [ -e "$(OUT)/heartwood.world" ] || [ -e "$(OUT)/boot.world" ]; then \
	  cd "$(OUT)" && rm -rf $(BUILT) && cd "$(CURDIR)" && { rmdir "$(OUT)" 2>/dev/null && echo "$(OUT)/ is gone" || { echo "Cleaned. Not from the build, so still in $(OUT)/:"; ls -A "$(OUT)"; }; }; \
	else echo "Nothing's built in $(OUT)/"; fi
