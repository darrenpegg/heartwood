;;; -*- Mode: Lisp; Package: CLIM -*-
;;; Leaving, by a hand in a hidden window: the question that's asked first, its answers, and that it can't be asked twice at a time. The last answer is Leave, and that ends the system: leaving.sh sees to it that it did. Uses clim-streams.lisp, clim-input.lisp
(in-package "CLIM")

(defun run-leaving-tests (file texts)		;TEXTS: a file that may be changed in the editor
  (setq *looked* 0 *failed* 0)
  (let* ((p (find-port)) (m (port-properties p 'frame-manager)) (left nil) (*before-leaving* nil))
    (labels ((front () (slot-value m 'selected)) (question () (and (sheetp *leaving*) *leaving*))
	     (until (what test) (wait-for what test))
	     (key (x) (distribute-event p (key-event x)) (kernel::process-sleep 0.05))
	     (close-window () (distribute-event p (make-instance 'window-close-event :sheet (find-graft :port p) :region +nowhere+ :timestamp 0)) (kernel::process-sleep 0.05))
	     (words () (let ((l nil)) (labels ((look (r) (if (typep r 'text-displayed-output-record) (push (text-displayed-output-record-string r) l) (if (typep r 'compound-record) (map nil #'look (output-record-children r)))))) (look (stream-output-history (question)))) (format nil "~{~A~^ | ~}" (nreverse l))))
	     (item (name) (labels ((look (r) (if (and (presentationp r) (equal (menu-item-display (presentation-object r)) name)) (return-from item r) (if (typep r 'compound-record) (map nil #'look (output-record-children r)))))) (look (stream-output-history (question))) nil))
	     (point (r what &optional button) (multiple-value-bind (a b c d) (bounding-rectangle* r) (multiple-value-bind (x y) (transform-position (sheet-native-transformation (question)) (/ (+ a c) 2) (/ (+ b d) 2))
	       (let ((pointer (port-pointer p))) (setf (slot-value pointer 'x) x (slot-value pointer 'y) y) (distribute-event p (make-instance what :pointer pointer :button button :x x :y y :modifier-state 0 :timestamp 0)) (kernel::process-sleep 0.05)))))
	     (asked (what) (until what #'question) (kernel::process-sleep 0.1)) (gone (what) (until what #'(lambda () (null *leaving*)))))
      (handler-case
	  (progn
	    (until "the Listener" #'(lambda () (and (front) (port-keyboard-input-focus p)))) (let ((had (port-keyboard-input-focus p)) (popups (length (slot-value p 'popups))))
	      (close-window) (asked "closed: asked") (is "what's asked" (not (null (search "Leave Heartwood?" (words)))) t) (is "typed to" (eq (port-keyboard-input-focus p) (question)) t)
	      (let ((q (question))) (close-window) (is "asked once" (eq (question) q) t) (is "one window" (length (slot-value p 'popups)) (1+ popups))
		(point q 'pointer-exit-event) (is "it stays when the pointer goes" (eq (question) q) t))
	      (key #\x) (is "another key's no answer" (null (question)) nil) (key (code-char 27)) (gone "Escape: stay") (is "typed to as before" (eq (port-keyboard-input-focus p) had) t) (is "nothing's left of it" (length (slot-value p 'popups)) popups)
	      (close-window) (asked "again") (point (item "Stay") 'pointer-motion-event) (point (item "Stay") 'pointer-button-press-event +pointer-left-button+) (gone "Stay, by mouse")
	      (close-window) (asked "a third time") (key #\s) (gone "S: stay")
	      (map nil #'key "Quit Heartwood") (key #\Newline) (asked "by the command") (key #\n) (is "N's no item" (null (question)) nil) (key #\s) (gone "stay, after the command"))
	    ;; what would be lost
	    (select-activity m 'editor::editor) (until "the editor" #'(lambda () (typep (front) 'editor::editor))) (until "it waits" #'(lambda () (equal (kernel::process-doing (slot-value (front) 'process)) "User Input")))
	    (editor::edit-in-window (list 'editor::open-file texts)) (kernel::process-sleep 0.3) (key #\z)
	    (close-window) (asked "with a change") (is "the file's named" (not (null (search (file-namestring texts) (words)))) t) (kernel::save-picture (concatenate 'string file ".bmp") kernel::*screen*) (key #\s) (gone "stay"))
	(error (e) (incf *failed*) (format *trace-output* "WRONG, stopped: ~A~%" (let ((*print-escape* nil)) (princ-to-string e)))))
      (finish-output *trace-output*)
      (with-open-file (f file :direction :output) (format f "leaving: ~D checked, ~D wrong~%" *looked* *failed*))
      (close-window) (until "the last time" #'question) (key #\l) (kernel::process-sleep 5)
      (with-open-file (f file :direction :output :if-exists :append) (format f "leaving: WRONG, Leave didn't~%")) (kernel::quit))))
