;;; -*- Mode: Lisp; Package: {{ROOT}} -*-
;;; What the apps in {{root}} share. An app has (:use "COMMON-LISP" "CLIM" "{{ROOT}}") in its defpackage, and uses what's exported here
(defpackage "{{ROOT}}" (:use "COMMON-LISP" "CLIM") (:export #:heading #:changes #:note-change #:undo-change #:redo-change))
(in-package "{{ROOT}}")

;;; How every app's window begins
(defun heading (stream text)
  (with-text-face (stream :bold) (format stream "~A~%" text))
  (terpri stream))

;;; Undo and redo, for whatever an app changes
(defclass changes ()
  ((done :initform nil :accessor changes-done)            ; what it was before each change, the last first
   (undone :initform nil :accessor changes-undone)))
(defun note-change (changes before)                       ; BEFORE: what's about to be replaced, whole
  (setf (changes-undone changes) nil)
  (push before (changes-done changes)))
(defun undo-change (changes now)                          ; gives what it was, or NOW if there's nothing to undo
  (if (changes-done changes)
      (progn (push now (changes-undone changes)) (pop (changes-done changes)))
      now))
(defun redo-change (changes now)
  (if (changes-undone changes)
      (progn (push now (changes-done changes)) (pop (changes-undone changes)))
      now))
