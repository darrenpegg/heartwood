;;; Heartwood builds its own world: load this in it, with *HW* the sources' folder and a / after it, and *OUT* the world to write; and *FOR* the processor (:arm64, :x86-64), if it isn't this one's; and *TRAPS*, whether that stops by itself at a double that's too large (docs/ebony.md), if it's to be otherwise than here
(in-package "COMMON-LISP-USER")
(defvar *hw*) (defvar *out*) (defvar *date* "by itself")
(load (concatenate 'string *hw* "bootstrap/files.lisp"))
(let ((world (concatenate 'string *hw* "bootstrap/world.lisp")))
  (if (and (boundp 'ebony::*made-from*) ebony::*made-from* (= ebony::*made-from* (ebony::source-mark world))) nil (load world)))	;a seed that was made with this very file has it already
(setq kernel::*gensym-counter* 0)
(ebony::build-world (append *kernel* *lisp* *ebony* *clos* *system* *graphics* *clim* *formats* *tools* *models*) *out* *date*)
