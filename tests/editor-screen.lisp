;;; -*- Mode: Lisp; Package: EDITOR -*-
;;; The editor, used as a user does, by another process: typing, the mouse, files, evaluating, the clipboard, finding definitions, the debugger. After every step the window has to look, pixel for pixel, as if all of it had been drawn anew. Uses clim-streams.lisp, clim-input.lisp and clim-menus.lisp
(in-package "EDITOR")

(defun run-editor-tests (file folder)		;FOLDER: where it may write
  (setq clim::*looked* 0 clim::*failed* 0)
  (let ((to *trace-output*)) (kernel::process-run-function "Watch" #'(lambda () (kernel::process-sleep 35) (format to "WRONG, it hangs: see editor.answer.bmp, after ~D~%" clim::*looked*) (finish-output to) (kernel::save-picture (concatenate 'string file ".bmp") kernel::*screen*) (kernel::quit))))
  (let* ((p (find-port)) (m (clim::port-properties p 'clim::frame-manager)) (f nil) (path (concatenate 'string folder "/edited.lisp")))
    (labels ((front () (slot-value m 'clim::selected)) (is (a b c) (clim::is a b c)) (doing () (kernel::process-doing (slot-value (front) 'clim::process)))
	     (waits () (sleep 0.04) (clim::wait-for "it waits to be typed to" #'(lambda () (and (front) (equal (doing) "User Input") (null (kernel::mailbox-first (slot-value (front) 'clim::queue)))))) (sleep 0.04))
	     (send (&rest l) (dolist (x l) (if (stringp x) (map nil #'(lambda (c) (clim::distribute-event p (clim::key-event c))) x) (clim::distribute-event p (clim::key-event x)))))
	     (pane () (get-frame-pane f 'text)) (buffer () (pane-buffer (pane))) (text () (whole-text (buffer))) (at () (point (buffer)))
	     (picture () (clim::with-sheets-held (kernel::surface-contents kernel::*screen*)))
	     (drawn-right (what) (let ((a (picture))) (dolist (w '(text status typein)) (clim::repaint-place (get-frame-pane f w)) (clim::medium-force-output (sheet-medium (get-frame-pane f w)))) (let ((b (picture)) (n 0)) (dotimes (i (min (length a) (* kernel::*screen-width* (- kernel::*screen-height* 140)))) (if (eql (aref a i) (aref b i)) nil (incf n))) (is (list "drawn" what) n 0))))
	     (keys (&rest l) (apply #'send l) (waits) (drawn-right l))
	     (chosen (key name) (send key) (clim::wait-for "the window for files" #'(lambda () (slot-value p 'clim::popups))) (sleep 0.05) (send name #\Newline) (clim::wait-for "it's gone" #'(lambda () (null (slot-value p 'clim::popups)))) (waits))
	     (said () (let ((l nil)) (labels ((look (r) (cond ((typep r 'clim::text-displayed-output-record) (push (clim::text-displayed-output-record-string r) l)) (t (map nil #'look (if (typep r 'clim::compound-record) (coerce (output-record-children r) 'list) nil)))))) (look (stream-output-history (get-frame-pane f 'typein)))) (format nil "~{~A~}" (nreverse l))))
	     (says (what text) (is (list what (said)) (not (null (search text (said)))) t))
	     (fresh (string) (keys '(#\n :super)) (if (string= string "") nil (progn (setf (kernel::clipboard) string) (keys '(#\v :super) '(#\< :meta)))))
	     (place-of-text (line index) (let* ((s (pane)) (b (buffer)) (row (rows-between b (mark-line (buffer-top b)) (buffer-top-row b) (cons line index) (pane-columns s) 1000))) (multiple-value-bind (a top) (inside s) (multiple-value-bind (x y) (transform-position (sheet-native-transformation s) (+ a (* (column-width s) (+ 0.4 (mod (column-of (line b line) index) (pane-columns s))))) (+ top (* (row-height s) (+ row 0.5)))) (list (round x) (round y))))))
	     (click (line index &optional (button +pointer-left-button+)) (let ((q (place-of-text line index))) (clim::press-at p (first q) (second q) button)))
	     (marked () (let ((b (buffer))) (if (buffer-active b) (multiple-value-bind (from to) (region b) (part-of b from to)) nil))))
      (handler-case
	  (progn
	    (waits) (send "edit file " path #\Newline) (clim::wait-for "the editor" #'(lambda () (typep (front) 'editor))) (setq f (front)) (waits) (says "a new file" "A new file") (drawn-right "at first")
	    ;; typing, and lines that indent themselves
	    (keys "(defun cl-user::twice (x)" #\Newline "(let ((y (* 2 x)))" #\Newline "y))") (is "typed" (text) (format nil "(defun cl-user::twice (x)~%  (let ((y (* 2 x)))~%    y))"))
	    (keys '(#\e :super)) (is "defined" (said) "TWICE") (is "it's defined" (funcall 'cl-user::twice 21) 42)
	    (keys '(#\s :super)) (says "saved" "Written") (is "the file" (kernel::read-whole-file path) (text)) (is "not changed" (changed-p (buffer)) nil)
	    ;; undoing
	    (let ((was (text))) (keys '(#\< :meta) '(#\k :control) '(#\k :control)) (is "a line out" (text-count (buffer)) 2) (is "changed" (and (changed-p (buffer)) t) t) (keys '(#\y :control)) (is "and in again" (text) was) (keys '(#\z :super) '(#\z :super) '(#\z :super)) (is "undone" (text) was) (is "as it was saved" (changed-p (buffer)) nil) (keys '(#\Z :super :shift)) (is "done again" (and (changed-p (buffer)) t) t) (keys '(#\z :super)))
	    ;; moving about
	    (fresh (format nil "one two  three~%	tab (a (b c) \"d (e\") f~%~%last"))
	    (keys '(#\f :meta)) (is "a word on" (at) '(0 . 3)) (keys '(:down)) (is "down: the same column, tabs counted" (at) '(1 . 0)) (keys '(:down) '(:up) '(:up)) (is "back up in its column" (at) '(0 . 3)) (keys '(:down) '(#\e :control)) (is "the end" (at) '(1 . 23)) (keys '(#\b :control :meta) '(#\b :control :meta)) (is "a form back" (at) '(1 . 5)) (keys '(#\f :control :meta)) (is "and on" (at) '(1 . 21)) (keys '(#\> :meta)) (is "the end of all" (at) '(3 . 4))
	    (keys '(#\< :meta) '(#\3 :control) '(#\f :control)) (is "with a number" (at) '(0 . 3)) (keys '(#\u :control) '(#\f :control)) (is "Control-U" (at) '(0 . 7)) (keys '(#\u :control) "2" "x") (is "so many" (line (buffer) 0) "one twoxx  three") (keys '(#\\ :meta)) (is "no blanks" (line (buffer) 0) "one twoxxthree")
	    (keys '(#\a :control) '(:right :shift) '(:right :shift)) (is "marked with Shift" (marked) "on") (keys '(:right)) (is "no more" (marked) nil) (keys '(:right :shift) "Z") (is "typed instead" (line (buffer) 0) "oneZtwoxxthree") (keys '(#\a :super) '(:backspace)) (is "all gone" (text) "")
	    ;; taking out, and the clipboard
	    (fresh (format nil "aa bb cc~%dd")) (keys '(#\d :meta) '(#\d :meta) '(#\e :control) '(#\y :control)) (is "two words, taken out as one" (line (buffer) 0) " ccaa bb") (keys '(#\Space :control) '(#\b :meta) '(#\w :control) '(#\y :control) '(#\y :meta)) (is "the one before it" (line (buffer) 0) " ccaa aa bb")
	    (keys '(#\a :super) '(#\c :super)) (is "copied" (kernel::clipboard) (text)) (keys '(#\x :super)) (is "cut" (text) "") (keys '(#\v :super)) (is "pasted" (text) (kernel::clipboard))
	    ;; finding, replacing
	    (fresh (format nil "cat dog~%Cat cow~%cat")) (keys '(#\s :control) "cat" '(#\s :control)) (is "the second" (at) '(1 . 3)) (keys '(#\s :control) '(#\s :control)) (says "no more" "Not found") (keys #\Newline) (is "stays" (at) '(2 . 3)) (keys '(#\r :control) "do" #\Newline) (is "back" (at) '(0 . 4)) (keys '(#\s :control) "zz") (keys '(#\g :control) '(#\g :control)) (is "given up" (at) '(0 . 4))
	    (keys '(#\< :meta) '(#\% :meta) "cat" #\Newline "bird" #\Newline "y" "n" "y") (says "replaced" "2 replaced") (is "two of three" (text) (format nil "bird dog~%Cat cow~%bird")) (keys '(#\g :control) "2" #\Newline) (is "to a line" (at) '(1 . 0))
	    ;; evaluating: what's printed, more than a line of it, nothing that can be read, an error
	    (fresh "(progn (print 'here) (values 1 2))") (keys '(#\e :super)) (says "both" "HERE  1, 2") (keys '(#\: :meta) "(* 6 7)" #\Newline) (says "asked for" "42") (fresh "(foo") (keys '(#\a :super) '(#\e :super)) (says "not whole" "can't be read")
	    (fresh "(dotimes (i 3) (print i))") (keys '(#\e :super)) (is "the output" (text) (format nil "0 ~%1 ~%2")) (keys '(#\x :control) "b" #\Newline) (is "back to the text" (text) "(dotimes (i 3) (print i))")
	    (fresh "(car 'editor::nothing-there)") (send '(#\e :super)) (clim::wait-for "the debugger" #'(lambda () (and (front) (not (eq (front) f))))) (waits) (is "its own window" (frame-pretty-name (front)) "Debugger") (send '(#\a :super)) (clim::wait-for "the editor again" #'(lambda () (eq (front) f))) (waits) (is "the text's still there" (text) "(car 'editor::nothing-there)") (keys "x") (is "and can be typed to" (search "x" (text)) 0) (keys '(:backspace)) (is "nothing's said any more" (said) "")
	    (fresh "(loop)") (send '(#\e :super)) (sleep 0.3) (send '(#\c :control)) (waits) (keys "y") (is "stopped" (text) "y(loop)")
	    ;; the mouse
	    (fresh (format nil "(alpha beta)~%(gamma delta)~%end")) (click 1 3) (waits) (is "a click" (at) '(1 . 3)) (sleep 0.5) (click 0 8) (click 0 8) (waits) (is "two, a word" (marked) "beta") (click 1 0 +pointer-middle-button+) (waits) (is "the middle, a form" (marked) "(gamma delta)") (drawn-right "the mouse") (is "a quiet line" (said) "")
	    (click 2 1) (waits) (click 1 2 +pointer-right-button+) (clim::wait-for "the menu" #'(lambda () (clim::popup p))) (let ((n (position "Mark Definition" (clim::things-on (clim::popup p)) :key #'(lambda (r) (clim::menu-item-display (presentation-object r))) :test #'equal))) (is "it's in the menu" (not (null n)) t) (clim::press-item p n)) (waits) (is "a definition, from the menu" (marked) "(gamma delta)") (drawn-right "the menu's away")
	    (let ((a (place-of-text 0 1)) (b (place-of-text 1 6)) (o (clim::port-pointer p)))
	      (flet ((tell (class x y &rest more) (setf (slot-value o 'clim::x) x (slot-value o 'clim::y) y) (clim::distribute-event p (apply #'make-instance class :pointer o :x x :y y more))))
		(sleep 0.5) (tell 'pointer-motion-event (first a) (second a)) (setf (slot-value o 'clim::buttons) +pointer-left-button+) (tell 'pointer-button-press-event (first a) (second a) :button +pointer-left-button+) (tell 'pointer-motion-event (first b) (second b)) (setf (slot-value o 'clim::buttons) 0) (tell 'pointer-button-release-event (first b) (second b) :button +pointer-left-button+) (waits)))
	    (is "dragged over" (marked) (format nil "alpha beta)~%(gamma")) (keys '(#\w :control)) (is "and cut out" (text) (format nil "( delta)~%end"))
	    ;; scrolling
	    (fresh (format nil "~{line ~D~^~%~}" (loop for i from 1 to 500 collect i))) (is "from the top" (mark-line (buffer-top (buffer))) 0) (let ((q (place-of-text 3 2))) (clim::point-to p (first q) (second q)) (clim::distribute-event p (make-instance 'clim::pointer-scroll-event :pointer (clim::port-pointer p) :delta-x 0 :delta-y -1 :x (first q) :y (second q)))) (waits) (is "the wheel" (mark-line (buffer-top (buffer))) 3) (is "the point went along" (at) '(3 . 0)) (drawn-right "the wheel")
	    (keys '(#\v :control) '(#\v :control)) (is "two screens" (< 40 (mark-line (buffer-top (buffer))) 200) t) (keys '(#\> :meta)) (is "in sight at the end" (and (rows-between (buffer) (mark-line (buffer-top (buffer))) 0 (at) (pane-columns (pane)) (1- (pane-rows (pane)))) t) t) (keys '(#\v :meta)) (keys '(#\l :control))
	    (fresh (format nil "~A~%short" (make-string 700 :initial-element #\w))) (keys '(#\e :control)) (is "a long line's end" (at) '(0 . 700)) (keys '(:up)) (is "a row up in it" (car (at)) 0) (is "by a row" (cdr (at)) (- 700 (pane-columns (pane)))) (keys "Q" '(:down) '(:down)) (is "out of it" (car (at)) 1)
	    ;; files again: changed by another, and what's typed in a hurry
	    (chosen '(#\o :super) path) (is "the same text" (text-file (buffer)) path) (sleep 0.01) (kernel::write-whole-file path "(another)") (keys "z" '(#\s :super)) (says "it's noticed" "changed on disk") (keys "n") (says "left alone" "Not saved") (is "so it's the other's" (kernel::read-whole-file path) "(another)") (keys '(#\x :meta) "revert text" #\Newline) (says "asked" "lost") (keys "y") (is "read again" (text) "(another)")
	    (keys '(#\< :meta) "é→𝄞" '(#\s :super)) (is "any character" (kernel::read-whole-file path) "é→𝄞(another)") (is "nothing left over" (kernel::file-date (concatenate 'string path "~new")) nil)
	    (fresh "") (let ((long (format nil "~{(word ~D) ~}" (loop for i from 1 to 150 collect i))) (start (get-internal-real-time))) (keys long) (is "in a hurry" (text) long) (is "fast enough" (< (- (get-internal-real-time) start) 1500000) t))
	    ;; where something's defined
	    (fresh "(rows-between 1)") (keys '(#\f :control) '(#\. :meta) #\Newline) (is "the file" (pathname-name (or (text-file (buffer)) "none")) "window") (is "the place" (search "(defun rows-between" (line (buffer) (car (at)))) (cdr (at))) (keys '(#\. :meta) "no-such-name-at-all" #\Newline) (says "nowhere" "isn't defined")
	    (clim::select-frame (find-if #'(lambda (f) (typep f 'clim::listener)) (frame-manager-frames m))) (waits) (send "(rows-between nil 0 0 '(1 . 1) 'columns 3)" #\Newline) (sleep 0.1) (waits) (send "(editor::rows-between nil 0 0 '(1 . 1) 'columns 3)" #\Newline) (sleep 0.2) (waits) (send "next call" #\Newline) (waits) (send "previous call" #\Newline) (waits) (send "edit function" #\Newline) (clim::wait-for "from the debugger" #'(lambda () (eq (front) f))) (waits) (is "a function of the editor's" (and (text-file (buffer)) (search "/tools/editor/" (text-file (buffer))) t) t) (drawn-right "from the debugger")
	    ;; commands by name, unknown keys, and leaving with things not saved
	    (keys '(#\x :meta) "goto line" #\Newline "3" #\Newline) (is "by its name" (at) '(2 . 0)) (keys '(#\h :control) '(#\k :control)) (says "what a key does" "Kill Line") (keys '(#\] :control)) (says "a key that's none" "does nothing") (keys '(#\/ :meta)) (is "the keys" (text-name (buffer)) "Keys")
	    (chosen '(#\o :super) path) (keys "w") (clim::before-leaving) (is "kept beside it" (kernel::read-whole-file (concatenate 'string path "~unsaved")) (text)) (keys '(#\x :control) '(#\c :control)) (says "asks" "aren't saved") (keys "n") (is "still there" (eq (front) f) t) (send '(#\x :control) '(#\c :control) "y") (clim::wait-for "it's left" #'(lambda () (and (front) (not (eq (front) f))))))
	(error (e) (incf clim::*failed*) (ignore-errors (kernel::save-picture (concatenate 'string file ".bmp") kernel::*screen*)) (format *trace-output* "WRONG, stopped: ~A~%" e)))
      (finish-output *trace-output*)
      (with-open-file (o file :direction :output) (format o "the editor's window: ~D checked, ~D wrong~%" clim::*looked* clim::*failed*)))))
