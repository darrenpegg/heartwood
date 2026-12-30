;;; -*- Mode: Lisp; Package: CL-USER -*-
;;; Ebony, Heartwood's compiler. Written for Native Genera from the published definitions of Common Lisp, and carried over here without its Ivory and Genera parts.
;;; It compiles itself (#+heartwood); the first time as the seed, which it wrote in C. SBCL can still do it too (#+sbcl), to compare with. Both see the same names: what Ebony knows of a name is on the symbol, under Ebony's own properties
#+sbcl
(eval-when (:compile-toplevel :load-toplevel :execute)
  (unless (find-package "KERNEL") (make-package "KERNEL" :use '("COMMON-LISP")))	;the kernel's and Lisp's own names, the raw operators (%...) among them
  (unless (find-package "EBONY") (make-package "EBONY" :use '("COMMON-LISP")))
  (unless (find-package "SETF") (make-package "SETF" :use nil)))			;a symbol for each function named (SETF name)
