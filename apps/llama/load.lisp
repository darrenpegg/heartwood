;;; Loads llama.lisp into a running Heartwood: (load "apps/llama/load.lisp")
(in-package "COMMON-LISP-USER")
(let ((here (directory-namestring *load-truename*)))
  (dolist (f '("../../graphics/glisp/metal" "../../graphics/glisp/spirv" "gguf" "safetensors" "letters" "tokens" "templates" "targets" "graph" "kernels" "layers" "run" "models" "draft" "talk")) (load (concatenate 'string here f ".lisp"))))
