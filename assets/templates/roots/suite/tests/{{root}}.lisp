(in-package "{{ROOT}}")
;;; What the apps share: undo and redo
(let ((c (make-instance 'changes)))
  (note-change c 1)
  (note-change c 2)                                       ; it was 1, then 2, and is 3
  (apps:expect "undone" (undo-change c 3) 2)
  (apps:expect "undone twice" (undo-change c 2) 1)
  (apps:expect "nothing more to undo" (undo-change c 1) 1)
  (apps:expect "redone" (redo-change c 1) 2)
  (note-change c 2)
  (apps:expect "after another change nothing is redone" (redo-change c 5) 5))
