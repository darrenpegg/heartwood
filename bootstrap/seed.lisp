;;; Makes the seed: Lisp, Ebony and what builds a world, as C, into the folder *SEED* (with a / after it). Load this in Heartwood, or in a seed: sh build.sh FOLDER seed. *HW*: the sources' folder and a /
(in-package "COMMON-LISP-USER")
(defvar *hw*) (defvar *seed*)
(load (concatenate 'string *hw* "bootstrap/files.lisp"))
(load (concatenate 'string *hw* "bootstrap/world.lisp"))
(setq kernel::*gensym-counter* 0)
(let ((ebony::*back-end* :c)) (ebony::build-world (append *kernel* *lisp* *ebony* '("bootstrap/without" "bootstrap/world")) *seed* "a seed"))
