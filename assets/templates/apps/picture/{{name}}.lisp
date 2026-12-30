;;; -*- Mode: Lisp; Package: {{NAME}} -*-
;;; {{about}}
(defpackage "{{NAME}}" (:use "COMMON-LISP" "CLIM" "PLANES"))
(in-package "{{NAME}}")

;;; TO BE WRITTEN: this kernel paints rings. In its place, what this app shows
;;; The GPU runs it for every dot of the picture. It's glisp: docs/glisp.md, docs/compute.md
(defvar *kernel* nil)
(defun the-kernel ()
  (or *kernel*
      (setq *kernel* (compute:compile-kernel
        '(kernel (group 8 8 1)
                 (uniforms (width exact) (height exact) (left real) (top real) (step real))
                 (buffers (out bits written))
           (let* ((i (exact (+ (* (group-at 0) 8) (local-at 0))))
                  (j (exact (+ (* (group-at 1) 8) (local-at 1)))))
             (when (and (< i width) (< j height))
               (let* ((x (+ left (* step (real i))))
                      (y (- top (* step (real j))))
                      (light (+ 0.5 (* 0.5 (cos (* 6.0 (sqrt (+ (* x x) (* y y))))))))
                      (level (bits (* 255.0 light))))
                 ;; a color is #xffRRGGBB, here as a whole number: alpha, then red, green and blue
                 (store! out (+ (* j width) i)
                         (logior (shl (bits 255) 24) (logior (shl level 16) (logior (shl level 8) (bits 255)))))))))))))

(defun paint (pane width height left top step)    ; the picture of a part of the plane: colors, row after row
  (declare (ignore pane))
  (compute:picture (the-kernel) width height :left left :top top :step step))

;;; Its window. A plane-pane zooms with the wheel, and is dragged with the middle button
(define-application-frame {{name}} () ()
  (:menu-bar nil)
  (:command-table ({{name}} :inherit-from (clim::system-commands global-command-table)))
  (:panes (plane plane-pane :painter 'paint :middle '(0d0 0d0) :across 4d0)
          (typed :interactor))
  (:layouts (default (vertically () (5/6 plane) (1/6 typed)))))

;;; Its commands: typed by name, as See All
(define-{{name}}-command (com-see-all :name t) ()
  (show-plane (get-frame-pane *application-frame* 'plane) :x 0 :y 0 :across 4))
