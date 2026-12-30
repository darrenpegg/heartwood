;;; Run Program in the Listener, the Programs tab in System Info, and the chat's tool, by mouse and by typing in a hidden window (programs.sh). FOLDER: one with the file "text" in it
(in-package "SYSTEM-INFO")
(defun run-programs-screen (answer folder)
  (ignore-errors
    (handler-bind ((error #'(lambda (e) (incf *wrong*) (format *trace-output* "~&WRONG stopped: ~A~%" e) (kernel::backtrace 14 *trace-output*))))
      (let* ((m (find-frame-manager)) (l (progn (wait-for "a Listener" #'(lambda () (slot-value m 'clim::selected))) (clim::launch-frame 'clim::listener :frame-manager m))) (r nil) (f nil))
	(flet ((said (text) (wait-for text #'(lambda () (shows l 'clim::typed text)))) (running (word) (find-if #'(lambda (r) (member word (programs:running-command r) :test #'string=)) (programs:all-running))))
	  (wait-for "it's in front" #'(lambda () (eq (slot-value m 'clim::selected) l))) (sleep 0.5)
	  (type-line (format nil "Set Folder ~A" folder)) (said "Programs are run in") (type-line "Run Program cat text own") (said "echo own")
	  (type-line "Run Program printf '%s|' 'a b' \"\" c") (said "a b||c|") (type-line "Run Program sh -c 'printf \"\\033[1mbo\"; echo ld; exit 7'") (said "bold") (said "It ended with 7") (type-line "Run Program nosuch") (said "There's no program named nosuch")
	  (type-line "Show Directory") (said "own") (type-line "Set Folder nosuch") (said "There's no folder")
	  ;; as it comes; and Control-C ends it
	  (type-line "Run Program sh -c 'echo first; sleep 41; echo last'") (said "first") (setq r (running "echo first; sleep 41; echo last")) (is "it runs" (and r (shows l 'clim::typed "last ")) nil)
	  (distribute-event (port (find-graft)) (clim::key-event '(#\C :control))) (wait-for "it's ended" #'(lambda () (null (programs:all-running)))) (type-line "(+ 20011 3)") (said "20014")
	  ;; from the program to its process and window, and back; it's ended there
	  (type-line "Run Program sh -c 'echo again; sleep 42'") (said "again") (setq r (running "echo again; sleep 42")) (setq f (clim::select-activity m 'system-info)) (sleep 0.5) (execute-frame-command f (list 'com-show-tab "Programs"))
	  (wait-for "it's in the list" #'(lambda () (shows f 'things "echo again"))) (click-thing "the program" f 'things r) (wait-for "told about" #'(lambda () (and (shows f 'one "sleep 42") (shows f 'one "Interrupt")))) (is "it's the Listener's" (and (member l (up-from r)) t) t) (is "and is found from there" (and (find "Programs" (down-from l) :key #'(lambda (e) (tab-name (car e))) :test #'string=) t) t)
	  (kernel::save-picture (concatenate 'string answer ".bmp") kernel::*screen*)
	  (click "end" f 'one 'deed #'(lambda (x) (string= (second x) "End"))) (wait-for "asked" #'(lambda () (clim::popup (port (find-graft))))) (keys "e") (wait-for "gone" #'(lambda () (null (programs:all-running)))) (wait-for "that's said" #'(lambda () (shows l 'clim::typed "It was ended, by signal 15"))) (wait-for "and none's there" #'(lambda () (shows f 'things "No other program")))
	  ;; the chat's: it always asks, unless it's told otherwise
	  (let ((x (find "run_program" chat::*tools* :key #'chat::tool-name :test #'string=)))
	    (flet ((use (&rest l) (chat::use-tool x (apply #'llama::dict l) nil)))
	      (is "it asks" (chat::tool-asks x) t) (is "it answers" (use "command" "sh -c 'echo x; exit 2'" "folder" folder) (format nil "x~%It ended with 2.")) (is "no program" (use "command" "nosuch") "Error: There's no program named nosuch") (is "not closed" (use "command" "echo 'x") "Error: The ' isn't closed") (is "too long" (use "command" "sleep 20" "seconds" 1) "Error: sleep took longer than 1 seconds, and was ended")))))))
  (is "it came to its end" (>= *seen* 28) t)
  (with-open-file (s answer :direction :output :if-exists :supersede) (format s "programs on the screen: ~D checked, ~D wrong~%" *seen* *wrong*)))
