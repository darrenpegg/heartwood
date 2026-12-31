#!/bin/sh
# Makes graphics/shaders/NAME.shader, for Metal, and NAME.spirv, for Vulkan, from NAME.glisp: (name "the vertex shader" "the fragment shader"), or for a file with several (name ("shader" "its text") ...), for Metal. They're kept, so building the system needs none of this: glisp's compiler (GLISP, its script; not moved here yet), glslc and spirv-cross. With a folder, those in it: a root's own
G0=$(cd "$(dirname "$0")/../graphics/shaders" && pwd); cd "${1:-$G0}" || exit 1; out=$(mktemp -d) || exit 1; G=${GLISP:-$HOME/src/genera/src/glisp.sh}
text() { sed 's/[\\"]/\\&/g' "$1"; }
words() { od -An -v -t x4 "$1" | tr -d ' \n'; }
for f in *.glisp; do n=${f%.glisp}; o=$out/$n; mkdir "$o"; sh "$G" "$o" "$PWD/$f" || exit 1
  { printf ';;; made by tools/shaders.sh from %s\n("%s"' $f $n
    if [ -f "$o/$n-vertex.vert.msl" ]; then for k in vertex.vert fragment.frag; do printf ' "'; text "$o/$n-$k.msl"; printf '"'; done
    else for k in "$o"/*.msl; do b=$(basename "$k"); printf '\n("%s" "' "${b%%.*}"; text "$k"; printf '")'; done; fi
    printf ')\n'; } > $n.shader
  # the same as SPIR-V, for Vulkan: its words in hexadecimal, eight digits each
  { printf ';;; made by tools/shaders.sh from %s\n("%s"' $f $n
    if [ -f "$o/$n-vertex.vert.spv" ]; then for k in vertex.vert fragment.frag; do printf '\n"%s"' "$(words "$o/$n-$k.spv")"; done
    else for k in "$o"/*.spv; do b=$(basename "$k"); printf '\n("%s" "%s")' "${b%%.*}" "$(words "$k")"; done; fi
    printf ')\n'; } > $n.spirv; done
