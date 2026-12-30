;;; -*- Mode: Lisp; Package: KERNEL -*-
;;; Secrets, such as keys for services: kept where this system keeps such things (hal/net.txt, 86; on a Mac the Keychain), never in a file of ours. Ours
;;;   (setf (secret "anthropic") (make-secret "...")), (secret "anthropic"), (reveal secret): only what sends it does that
;;; A secret is an object of its own, so it isn't printed by accident: not by the listener, the inspector's lists, the debugger or a log. It's no wall: whoever can evaluate Lisp here can reveal it
(in-package "KERNEL")
(defstruct (secret-text (:constructor hide-text (inside)) (:print-function (lambda (x s d) (declare (ignore x d)) (write-string "#<a secret>" s)))) inside)
(defvar *own-secrets* nil)			;(name . secret): where nothing's kept, as in tests, they last as long as Heartwood runs
(defun make-secret (text) (hide-text #'(lambda () text)))	;in a function, where the inspector doesn't show it
(defun reveal (secret) (funcall (secret-text-inside secret)))
(defun secrets-kept-p () (and (settings-folder) (member (environment-variable "HEARTWOOD_SETTINGS") '(nil "") :test #'equal) t))
(defun secret (name)				;NIL: there's none
  (if (not (secrets-kept-p)) (cdr (assoc name *own-secrets* :test #'string=))
      (let* ((to (make-c-array 65536)) (n (%hal 86 0 (data-address (c-string name)) (data-address to) 65536))) (prog1 (if (<= 0 n 65536) (make-secret (http:octets-text to 0 n)) nil) (fill to 0)))))
(defun set-secret (name new)			;NIL: it's forgotten
  (if (not (secrets-kept-p)) (progn (setq *own-secrets* (remove name *own-secrets* :key #'car :test #'string=)) (if new (push (cons name new) *own-secrets*)))
      (let* ((v (if new (http:text-octets (reveal new)) nil)) (at (make-c-array 65536)) (r (progn (if (> (length v) 65536) (error "That's too long for a secret")) (if v (replace at v)) (%hal 86 (if new 1 2) (data-address (c-string name)) (data-address at) (length v)))))
	(fill at 0) (if (= r 0) nil (error "This system doesn't keep the secret: its error ~D" (- r)))))
  new)
(defsetf secret set-secret)
