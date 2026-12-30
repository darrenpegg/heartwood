;;; The Git window by mouse and by typing, in a hidden window (git.sh). FOLDER: a repository made for this, the only one it's shown: never the user's
(in-package "SYSTEM-INFO")
(defvar *its-repository* nil)
(defun git:repositories () (list *its-repository*))
(defun run-git-screen (answer folder)
  (setq *its-repository* folder)
  (ignore-errors
    (handler-bind ((error #'(lambda (e) (incf *wrong*) (format *trace-output* "~&WRONG stopped: ~A~%" e) (kernel::backtrace 14 *trace-output*))))
      (let* ((m (find-frame-manager)) (f (progn (wait-for "a first window" #'(lambda () (slot-value m 'clim::selected))) (sleep 0.5) (clim::select-activity m 'git-window::git-window))))
	(labels ((change (path) (find path (git:status-changes (git:status folder)) :key #'git:change-path :test #'string=)) (path-is (path) #'(lambda (x) (string= (git:change-path x) path))) (popup () (clim::popup (port (find-graft))))
		 (asked () (wait-for "it's asked" #'popup) (sleep 0.1)))
	  (wait-for "the changes" #'(lambda () (and (shows f 'git-window::things "a.lisp") (shows f 'git-window::things "new.txt")))) (is "the branch" (shows f 'git-window::places "branch main") t) (sleep 0.3)
	  ;; one's looked at, by its lines and definitions; a line leads to the editor
	  (click "a file" f 'git-window::things 'git-window::changed-file (path-is "a.lisp")) (wait-for "its lines" #'(lambda () (and (shows f 'git-window::one "defun first-one") (shows f 'git-window::one "1000")))) (is "only what's changed" (shows f 'git-window::one "defun third") nil)
	  (click "a mark" f 'git-window::things 'git-window::mark #'(lambda (x) (string= (git:change-path (second x)) "a.lisp"))) (wait-for "it's included" #'(lambda () (eq (git:change-included (change "a.lisp")) t))) (wait-for "and marked" #'(lambda () (shows f 'git-window::things "[x]"))) (is "the others aren't" (list (git:change-included (change "b c.txt")) (git:change-included (change "new.txt"))) '(nil nil))
	  (kernel::save-picture (concatenate 'string answer ".bmp") kernel::*screen*)
	  ;; a commit, by its button and a message
	  (click "Commit" f 'git-window::places 'clim::command-name #'(lambda (x) (eq x 'git-window::com-commit))) (sleep 0.3) (type-line "The first one's larger, it's 1000") (wait-for "it's said" #'(lambda () (shows f 'git-window::typed "It's committed"))) (is "it's there" (git:revision-subject (first (git:history folder))) "The first one's larger, it's 1000") (wait-for "it isn't in the list any more" #'(lambda () (null (shows f 'git-window::things "a.lisp"))))
	  (type-line "Commit nothing") (wait-for "nothing's included" #'(lambda () (shows f 'git-window::typed "nothing to commit"))) (is "none was made" (length (git:history folder)) 2)
	  ;; undone, but only after it's asked
	  (click "the other" f 'git-window::things 'git-window::changed-file (path-is "b c.txt")) (wait-for "its line" #'(lambda () (shows f 'git-window::one "more"))) (flet ((undo () (let ((at (place-of f 'git-window::one 'git-window::action #'consp))) (if at (progn (clim::press-at (port (find-graft)) (round (first at)) (round (second at)) +pointer-left-button+) (sleep 0.15)) (is "Undo's there" nil t)))))
	    (undo) (asked) (keys "l") (sleep 0.4) (is "it's left" (and (change "b c.txt") t) t) (undo) (asked) (keys "u") (wait-for "it's undone" #'(lambda () (null (change "b c.txt")))))
	  ;; a change from outside is seen by itself
	  (kernel:write-whole-file (concatenate 'string folder "later.txt") "x") (let ((n 0)) (loop until (or (shows f 'git-window::things "later.txt") (> (incf n) 100)) do (sleep 0.1)) (is "seen by itself" (<= n 100) t))
	  ;; history
	  (click "History" f 'git-window::places 'git-window::part-of-it #'(lambda (x) (equal x "History"))) (wait-for "commits" #'(lambda () (shows f 'git-window::things "The beginning"))) (click "one" f 'git-window::things 'git-window::some-revision #'(lambda (x) (string= (git:revision-subject x) "The beginning"))) (wait-for "what it did" #'(lambda () (and (shows f 'git-window::one "Tester") (shows f 'git-window::one "defun second-one")))) (kernel::save-picture (concatenate 'string answer ".history.bmp") kernel::*screen*)
	  ;; branches
	  (type-line "New Branch try") (wait-for "it's on it" #'(lambda () (string= (git:status-branch (git:status folder)) "try"))) (type-line "Show Branches") (wait-for "both" #'(lambda () (and (shows f 'git-window::things "current") (shows f 'git-window::things "main") (shows f 'git-window::things "try")))) (click "main" f 'git-window::things 'git-window::some-branch #'(lambda (x) (string= (git:branch-name x) "main"))) (wait-for "to switch" #'(lambda () (shows f 'git-window::one "Switch to It"))) (click "switch" f 'git-window::one 'git-window::action #'consp) (wait-for "it's back" #'(lambda () (string= (git:status-branch (git:status folder)) "main")))
	  (type-line "New Branch a~b") (wait-for "refused" #'(lambda () (shows f 'git-window::typed "can't be a branch's name")))
	  ;; pushed, but only after it's asked
	  (type-line "Push") (asked) (keys "l") (sleep 0.4) (is "it isn't there" (git:status-upstream (git:status folder)) nil) (type-line "Push") (asked) (kernel::save-picture (concatenate 'string answer ".push.bmp") kernel::*screen*) (keys "p") (wait-for "it's pushed" #'(lambda () (string= (or (git:status-upstream (git:status folder)) "") "origin/main"))) (type-line "Push") (wait-for "no more" #'(lambda () (shows f 'git-window::typed "nothing to push"))) (type-line "Pull") (wait-for "that too" #'(lambda () (shows f 'git-window::typed "The branch is as it is there")))
	  ;; to the editor
	  (type-line "Show Changes") (sleep 0.3) (kernel:write-whole-file (concatenate 'string folder "a.lisp") (format nil "(defun first-one (x)~%  (+ x 7))~%~%(defun second-one ()~%  3)~%")) (type-line "Look Again") (wait-for "it's changed" #'(lambda () (shows f 'git-window::things "a.lisp"))) (sleep 0.3) (click "it" f 'git-window::things 'git-window::changed-file (path-is "a.lisp")) (wait-for "both of them" #'(lambda () (and (shows f 'git-window::one "defun first-one") (shows f 'git-window::one "defun second-one"))))
	  (click "a definition" f 'git-window::one 'git-window::line-of-file #'(lambda (x) (equal x '(:line "a.lisp" 4)))) (wait-for "the editor" #'(lambda () (let ((e (slot-value m 'clim::selected))) (and (typep e 'editor::editor) (let ((b (editor::pane-buffer (get-frame-pane e 'editor::text)))) (and b (string= (editor::line b (car (editor::point b))) "(defun second-one ()")))))))))))
  (is "it came to its end" (>= *seen* 35) t)
  (with-open-file (s answer :direction :output :if-exists :supersede) (format s "git on the screen: ~D checked, ~D wrong~%" *seen* *wrong*)))
