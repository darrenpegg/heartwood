#!/bin/sh
# scene.sh FOLDER: 3D scenes: matrices, the camera, polygons; what the GPU draws against arithmetic; how fast. FOLDER/scene.bmp is a picture to look at
. "$(dirname "$0")/here.sh"
H=$(here "$(dirname "$0")/.."); W=$(here "$1"); rm -f "$W/scene.answer"
HEARTWOOD_HIDDEN=1 HEARTWOOD_GPU_CHECK=1 HEARTWOOD_KEYS="(in-package \"KERNEL\") (load \"$H/tests/scene.lisp\") (run-scene-tests \"$W/scene.bmp\" \"$W/scene.answer\") (kernel::quit)
" timeout -s KILL 70 "$W/heartwood" "$W/heartwood.world" > "$W/scene.log" 2>&1
[ -s "$W/scene.answer" ] && cut -c1-400 "$W/scene.answer" || echo "scenes: WRONG, no answer"
