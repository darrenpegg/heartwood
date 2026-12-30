#!/bin/sh
# chat.sh FOLDER: the chat's templates and window, used by a hand in a hidden one, with a model that only pretends. FOLDER/chat.answer.bmp is a picture to look at
. "$(dirname "$0")/here.sh"
unset ANTHROPIC_API_KEY; H=$(here "$(dirname "$0")/.."); W=$(here "$1"); rm -f "$W/chat.answer" "$W/chat.wrong"
HEARTWOOD_HIDDEN=1 HEARTWOOD_GPU_CHECK=1 HEARTWOOD_SCREEN=clim HEARTWOOD_KEYS="(progn (setq *trace-output* (open \"$W/chat.wrong\" :direction :output)) (load \"$H/tests/clim-streams.lisp\") (load \"$H/tests/clim-input.lisp\") (load \"$H/tests/clim-menus.lisp\") (load \"$H/tests/chat.lisp\") (let ((to *trace-output*)) (kernel::process-run-function \"Hand\" #'(lambda () (let ((*trace-output* to)) (chat::run-chat-tests \"$W/chat.answer\" \"$H/tests/templates.json\" \"$W\") (finish-output to) (kernel::quit))))))
" timeout -s KILL 50 "$W/heartwood" "$W/heartwood.world" > "$W/chat.log" 2>&1
grep "WRONG" "$W/chat.wrong" | cut -c1-400; cat "$W/chat.answer" 2>/dev/null || echo "chat: WRONG, no answer"
