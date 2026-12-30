;;; The chat, and the models it needs, in a running Heartwood: (load "apps/chat/load.lisp"). Then F1, C
(in-package "COMMON-LISP-USER")
(let ((here (directory-namestring *load-truename*))) (load (concatenate 'string here "../../tools/pages/markdown.lisp")) (if (find-package "LLAMA") nil (load (concatenate 'string here "../llama/load.lisp"))) (dolist (f '("library" "tools" "claude" "models" "chat" "tree")) (load (concatenate 'string here f ".lisp"))))
