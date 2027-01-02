;;; -*- Mode: Lisp; Package: EBONY -*-
;;; Which processor code is made for. Each has the same operations under the same names; the generator calls whichever are there. arm64's are plain functions; the others wait on the names' property lists until they're put in their place.
;;; So a world on one machine can build one for another
(in-package "EBONY")

(defparameter *operations*
  '(place-label land-here b b-if cbz cbnz adr br blr call-machine ret brk finish-code mov mov-sp put-number csel add-i ldr ldr-32 ldr-16 ldr-8 str str-32 str-16 str-8 ldr-at str-at stp ldp stp-before ldp-after stp-after ldp-before
    str-next ldr-next str-release mark-card add adds sub subs and-x orr eor adds-i subs-i cmp cmp-i cmp-sp sp-down lsl-i lsr-i asr-i lsl lsr asr add-half add-shifted add-scaled low-bits bits without-low-bits test-low-bits or-low-one
    mul multiply-checked msub sdiv udiv count-bits swap-word single-op double-op ldr-d str-d float-from-bits bits-from-float single-from-integer double-from-integer integer-from-single nearest-from-single integer-from-double
    single-to-double double-to-single branch-floats mov-d double-from-bits bits-from-double put-double double-3 double-sqrt double-negate double-abs if-zero mark-trap let-trap still-trap compare-doubles number-from-bits number-from-signed))
(defun use-processor (name)
  (unless (eq name *processor*)
    (unless (member name '(:arm64 :x86-64)) (error "There's no code for ~S" name))
    (dolist (o *operations*)
      (unless (get o 'arm64) (setf (get o 'arm64) (symbol-function o)))
      (setf (symbol-function o) (or (get o (if (eq name :arm64) 'arm64 'x86-64)) (error "~S has no ~S" name o))))
    (if (eq name :arm64) (setq *homes* '(9 10 11 12 13 14 15 19 20 21 22) *float-homes* '(0 1 2 3 4 5 6 7 18 19 20 21 22 23 24 25 26 27 28 29 30 31) *passing* 8 *spares* '(11 12 13 14)) (setq *homes* '(9 10 11 12) *float-homes* '(2 3 6 7 8 9 10 11 12 13 14 15) *passing* 5 *spares* '(0 1 2 3)))
    (setq *processor* name))
  name)
(use-processor *own-processor*) (setq *trap-doubles* *own-trap-doubles*)	;as a world starts
