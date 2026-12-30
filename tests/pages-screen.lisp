;;; -*- Mode: Lisp; Package: PAGES -*-
;;; The examiner, by a hand in a hidden window: links, names, back and forward, finding, bookmarks, a program that's run and copied, a window of another width; and the chat's tools that read pages. Uses clim-streams.lisp, clim-input.lisp and clim-menus.lisp
(in-package "PAGES")

(defun is (a b c) (clim::is a b c))
(defun run-examiner-tests (file)
  (setq clim::*looked* 0 clim::*failed* 0)
  (let ((to *trace-output*)) (kernel::process-run-function "Watch" #'(lambda () (kernel::process-sleep 35) (format to "WRONG, it hangs after ~D~%" clim::*looked*) (finish-output to) (kernel::save-picture (concatenate 'string file ".bmp") kernel::*screen*) (kernel::quit))))
  (let* ((p (find-port)) (m (clim::port-properties p 'clim::frame-manager)) (f nil))
    (labels ((front () (slot-value m 'clim::selected))
	     (waits () (sleep 0.05) (clim::wait-for "it waits to be typed to" #'(lambda () (and (front) (equal (kernel::process-doing (slot-value (front) 'clim::process)) "User Input") (null (kernel::mailbox-first (slot-value (front) 'clim::queue)))))) (sleep 0.05))
	     (keys (&rest l) (dolist (x l) (if (stringp x) (map nil #'(lambda (c) (clim::distribute-event p (clim::key-event c))) x) (clim::distribute-event p (clim::key-event x)))) (waits))
	     (pane (name) (get-frame-pane f name)) (now () (spot-page (car (slot-value f 'spot)))) (far-down () (nth-value 1 (window-viewport-position (pane 'page))))
	     (texts (name) (let ((l nil)) (labels ((look (r) (cond ((typep r 'clim::text-displayed-output-record) (push (clim::text-displayed-output-record-string r) l)) ((typep r 'clim::compound-record) (map nil #'look (output-record-children r)))))) (look (stream-output-history (pane name)))) (format nil "~{~A~^ ~}" (nreverse l))))
	     (shows (what name text) (is (list what text) (not (null (search text (texts name)))) t))
	     (click (name test &optional (button +pointer-left-button+))
	       (let* ((s (pane name)) (r (find-if #'(lambda (r) (funcall test (presentation-object r))) (clim::things-on s))))
		 (if (null r) (is (list "there's something to click on" name) nil t)
		     (progn (multiple-value-bind (a b c d) (bounding-rectangle* r) (declare (ignore a c d)) (set-window-viewport-position s 0 (min (clim::scroll-limit s :y (max 0 (- b 100))) (max 0 (- b 100)))))	;so that it's to be seen
			    (multiple-value-bind (x y) (clim::middle-in-graft s r) (clim::press-at p x y button)) (waits)))))
	     (to (target) #'(lambda (x) (and (link-p x) (string= (link-target x) target)))))
      (handler-case
	  (progn
	    (waits) (clim::select-activity m 'examiner) (clim::wait-for "the examiner" #'(lambda () (typep (front) 'examiner))) (setq f (front)) (waits)
	    (is "it begins with" (now) "docs/index.md") (shows "all of it" 'page "Heartwood") (shows "the parts' list" 'list "Ebony, the compiler") (is "no marks" (or (search "**" (texts 'page)) (search "](" (texts 'page))) nil)
	    ;; links, and back again
	    (click 'page (to "processes.md")) (is "a link" (now) "docs/processes.md") (shows "its card" 'page "system/processes.lisp") (shows "before" 'been "Heartwood, all of it")
	    (click 'page (to "name:receive-message")) (is "a name" (now) "docs/reference/system/processes.lisp.md") (is "not at its top" (> (far-down) 0) t)
	    (keys '(#\b :super)) (is "back" (now) "docs/processes.md") (keys '(#\b :super)) (is "to the first" (now) "docs/index.md") (keys '(#\b :super)) (is "no further" (now) "docs/index.md")
	    (keys '(#\f :super)) (is "forward" (now) "docs/processes.md")
	    (click 'here #'(lambda (x) (and (spot-p x) (equal (spot-place x) "stopping-one")))) (is "a heading" (> (far-down) 100) t) (is "the same page" (now) "docs/processes.md")
	    (click 'list #'(lambda (x) (and (spot-p x) (equal (spot-page x) "docs/clos.md")))) (is "from the list" (now) "docs/clos.md")
	    (click 'list #'(lambda (x) (and (spot-p x) (equal (spot-page x) "docs/c.md"))) +pointer-middle-button+) (is "only told of" (now) "docs/clos.md") (shows "told" 'typed "Calling functions of C from Lisp")
	    ;; finding
	    (keys "Show Page Roots" #\Newline) (keys "Home" #\Newline) (sleep 0.3) (is "Home is the first page" (spot-page (car (slot-value f 'spot))) *home*) (keys "Find mailbox" #\Newline) (is "found" (> (length (slot-value f 'found)) 3) t) (shows "what's found" 'list "In the reference") (keys "Find zzyzx" #\Newline) (shows "nothing" 'list "Nothing has") (keys "Contents" #\Newline) (shows "the pages again" 'list "To read")
	    (keys "Show Page Document Examiner" #\Newline) (is "by its title" (now) "docs/examiner.md") (keys "Show Page make-mailbox" #\Newline) (is "by a name" (now) "docs/reference/system/processes.lisp.md")
	    (keys '(#\d :super)) (is "a bookmark" (length (slot-value f 'marks)) 1) (shows "to be seen" 'been "Bookmarks") (keys '(#\d :super)) (is "no more" (slot-value f 'marks) nil)
	    ;; a program
	    (keys "Show Page CLOS" #\Newline) (is "for its program" (now) "docs/clos.md") (click 'page #'(lambda (x) (and (consp x) (eq (car x) :run)))) (shows "it ran" 'typed "(\"moon\" 36)")
	    (click 'page #'(lambda (x) (and (consp x) (eq (car x) :copy)))) (is "copied" (search "(defclass shape" (kernel::clipboard)) 0)
	    (keys '(#\r :super)) (is "read again" (now) "docs/clos.md")
	    (kernel::save-picture (concatenate 'string file ".bmp") kernel::*screen*)
	    ;; every page can be drawn
	    (dolist (x (pages)) (execute-frame-command f (list 'com-show-page (make-spot (page-name x)))) (clim::wait-for (list "drawn" (page-name x)) #'(lambda () (equal (slot-value f 'shown) (page-name x)))) (is (list "something on" (page-name x)) (> (length (slot-value f 'places)) 0) t) (is (list "it stays in the examiner" (page-name x)) (eq (front) f) t))
	    ;; the chat's
	    (flet ((tool (name &rest l) (funcall (chat::tool-function (find name chat::*tools* :key #'chat::tool-name :test #'string=)) (apply #'llama::dict l))))
	      (is "a model finds" (not (null (search "send-message" (tool "find_documentation" "words" "send-message")))) t) (is "a model reads" (not (null (search "# Processes" (tool "read_documentation" "page" "docs/processes.md")))) t)
	      (is "a section" (let ((s (tool "read_documentation" "page" "docs/processes.md#waiting"))) (list (null (search "with-lock-held" s)) (null (search "# Processes" s)))) '(nil t)) (is "no such page" (not (null (search "There's no page" (tool "read_documentation" "page" "nothing.md")))) t))
	    (with-open-file (s file :direction :output :if-exists :supersede) (format s "examiner: ~D looked at, ~D wrong~%" clim::*looked* clim::*failed*)))
	(error (c) (format *trace-output* "WRONG ~A~%" (let ((*print-escape* nil)) (princ-to-string c))) (kernel::save-picture (concatenate 'string file ".bmp") kernel::*screen*))))))
