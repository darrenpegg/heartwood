;;; -*- Mode: Lisp; Package: APPS -*-
;;; Roots: made from templates, added, switched, needing each other, broken in every way; what lies in them found: apps, fonts, skins, languages, pages, templates. All in FOLDER, with settings of its own. Uses apps.lisp's words
(in-package "APPS")
(defun refused (what function text) (looked-at (list "refused" what) (handler-case (progn (funcall function) :done) (error (c) (if (search text (condition-text c)) t (condition-text c)))) t))
(defun written (folder file text) (ensure-directories-exist (put-together folder file)) (write-text (put-together folder file) text))
(defun root-file (folder name &rest l) (written folder "root.lisp" (format nil "(apps:define-root ~S~{ ~S~})" name l)))
(defun names-of-roots () (mapcar #'kernel::own-root-name kernel::*user-roots*))
(defun small-app (folder name package) (written folder (put-together "apps/" name "/app.lisp") (format nil "(apps:define-app ~S :version \"0.1\" :about \"x\" :package ~S :frame ~S :files (\"a.lisp\"))" package package package))
  (written folder (put-together "apps/" name "/a.lisp") (format nil "(defpackage ~S (:use \"COMMON-LISP\" \"CLIM\"))~%(in-package ~S)~%(define-application-frame ~A () () (:panes (typed :interactor)) (:layouts (default typed)))~%" package package package)))

(defun click-in-list (p f test)			;on what TEST is true of, in the list
  (let ((s (clim::get-frame-pane f 'list)) (found nil))
    (labels ((look (r) (if (and (clim::presentationp r) (funcall test (clim::presentation-object r))) (setq found r) (if (typep r 'clim::compound-record) (map nil #'look (clim::output-record-children r))))))
      (look (clim::stream-output-history s)) (if found nil (error "It isn't there to click on"))
      (multiple-value-bind (a b c d) (clim::bounding-rectangle* found) (multiple-value-bind (x y) (clim::transform-position (clim::sheet-native-transformation s) (/ (+ a c) 2) (/ (+ b d) 2)) (clim::press-at p (round x) (round y)) (sleep 0.7))))))
(defun typed-in (p text) (map nil #'(lambda (c) (clim::distribute-event p (clim::key-event c)) (sleep 0.01)) (format nil "~A~%" text)) (sleep 0.8))
(defun run-roots-tests (file folder home)
  (setq clim::*looked* 0 clim::*failed* 0)
  (let ((to *trace-output*)) (kernel::process-run-function "Watch" #'(lambda () (kernel::process-sleep 50) (format to "WRONG, it hangs, after ~D~%" clim::*looked*) (finish-output to) (kernel::quit))))
  (handler-case
      (let* ((p (clim::find-port)) (m (clim::port-properties p 'clim::frame-manager)) (office (put-together folder "office/")) (mobile (put-together folder "mobile/")))
	(looked-at "only this folder's touched" (list (search folder (sources)) (search folder (kernel::settings-folder))) '(0 0)) (looked-at "none yet" (names-of-roots) nil) (looked-at "then new apps go to Heartwood's" (current-root) (sources))
	;; folders, as they're typed and shown
	(looked-at "home" (list (kernel::full-folder "~/a/b/") (kernel::full-folder "~") (kernel::short-folder (put-together home "/a/")) (kernel::short-folder "/x/y/") (kernel::full-folder " /x ")) (list (put-together home "/a/b/") (put-together home "/") "~/a" "/x/y" "/x/"))
	(looked-at "versions" (list (older-version-p "0.9" "0.10") (older-version-p "1.0" "1") (older-version-p "2" "1.9") (older-version-p "0.1" "0.1.1")) '(t nil nil t)) (looked-at "filled in" (put-in-places "a{{x}}{{y}}{{x}}b{{" '(("x" . "1"))) "a1{{y}}1b{{")
	;; a suite
	(let ((r (new-user-root office "suite"))) (looked-at "made" (list (kernel::own-root-name r) (kernel::own-root-files r) (kernel::own-root-trouble r)) '("office" ("system/office.lisp") nil)))
	(dolist (f '("root.lisp" "README.md" "AGENTS.md" ".gitignore" "apps/README.md" "system/README.md" "system/office.lisp" "tests/office.lisp" "assets/fonts/README.md" "assets/templates/apps/office/{{name}}.lisp" "docs/README.md")) (looked-at (list "it has" f) (there-p (put-together office f)) t))
	(looked-at "templates are for later" (and (search "{{title}}" (kernel::read-whole-file (put-together office "assets/templates/apps/office/README.md"))) t) t) (looked-at "nothing's left to be put in" (search "{{" (kernel::read-whole-file (put-together office "README.md"))) nil)
	(looked-at "right from the first" (check-root "office") nil) (looked-at "new apps go there" (current-root) office)
	(refused "twice" #'(lambda () (new-user-root office)) "is a root already") (refused "added twice" #'(lambda () (add-user-root office)) "among them already") (refused "no such kind" #'(lambda () (new-user-root (put-together folder "x") "nothing")) "There are: apps") (refused "a name" #'(lambda () (new-user-root (put-together folder "My Things"))) "small letters") (refused "not there" #'(lambda () (add-user-root (put-together folder "nowhere"))) "no folder") (refused "Heartwood's own" #'(lambda () (add-user-root (sources))) "Heartwood's own") (looked-at "nothing was made" (there-p (put-together folder "My Things")) nil)
	;; an app of its own kind
	(looked-at "the root's kind" (start-app "Letters" "Letters" "Writes \"letters\"") '("apps/letters/app.lisp" "apps/letters/letters.lisp" "apps/letters/test.lisp" "apps/letters/README.md")) (looked-at "where it is" (folder-of "letters") (put-together office "apps/letters/"))
	(looked-at "it works" (mapcar #'(lambda (s) (and (search *unwritten* s) t)) (check-app "letters")) '(t t)) (looked-at "its title in a program" (getf (about-app "letters") :about) "Writes \"letters\"") (looked-at "it uses what's shared" (let ((s (look-at-app "letters"))) (and (search "Letters" s) t)) t) (refused "no kind" #'(lambda () (start-app "z" "Z" "z" :kind "zz")) "an app of office")
	(looked-at "the check names it" (mapcar #'(lambda (s) (search "letters: " s)) (check-root "office")) '(0 0))
	(let* ((f (put-together office "tests/office.lisp")) (s (kernel::read-whole-file f))) (write-text f (put-together s "(apps:expect \"no\" 1 2)")) (looked-at "a test that's wrong" (and (find-if #'(lambda (s) (eql 0 (search "tests: office.lisp, no: 1 gave 1, not 2" s))) (check-root "office")) t) t) (write-text f s))
	;; a second one, that needs the first
	(root-file mobile "mobile" :needs '("office")) (small-app mobile "dialer" "DIALER") (small-app mobile "letters" "LETTERS2") (add-user-root mobile)
	(looked-at "both" (names-of-roots) '("office" "mobile")) (looked-at "the same name twice" (apps-there) '("dialer" "letters" "mobile/letters")) (looked-at "each its own" (list (folder-of "letters") (folder-of "mobile/letters")) (list (put-together office "apps/letters/") (put-together mobile "apps/letters/"))) (looked-at "a kind from the root it needs" (mapcar #'template-name (app-templates mobile)) '("picture" "window" "office"))
	(looked-at "files of each" (list (app-place "apps/letters/a.lisp") (app-place "apps/mobile/letters/a.lisp") (app-place "apps/dialer") (app-place "docs/x.md") (app-place "/etc/hosts") (app-place "apps/new/a")) (list (put-together office "apps/letters/a.lisp") (put-together mobile "apps/letters/a.lisp") (put-together mobile "apps/dialer") (put-together (sources) "docs/x.md") "/etc/hosts" (put-together office "apps/new/a")))
	(dolist (x '(("apps/mobile/letters/a" t) ("apps/letters/a" nil) ("apps/mobile/letters/../../root.lisp" nil) ("apps/mobile/dialer/a" nil))) (looked-at (list "its own" (first x)) (and (within-app-p (first x) "mobile/letters") t) (second x)))
	(looked-at "a name with its root" (list (name-from "mobile/letters") (name-from "apps/mobile/letters/") (name-from "Star Map")) '("mobile/letters" "mobile/letters" "star-map"))
	(load-apps) (looked-at "all loaded" (list *not-loaded* *root-trouble* (letter-now "dialer")) '(nil nil #\R))	;D is the examiner's, and so on
	;; what they need
	(flet ((trouble (name) (let ((r (user-root name))) (or (kernel::own-root-trouble r) (cdr (assoc r (nth-value 1 (roots-in-order)))))))) (flet ((told (what text) (change-roots-again) (looked-at (list "trouble" what) (let ((s (trouble "mobile"))) (if (and s (search text s)) t s)) t)))
	  (root-file mobile "mobile" :needs '("games")) (told "none of the name" "needs the root games, which isn't") (root-file mobile "mobile" :heartwood "99.1") (told "version" "needs Heartwood 99.1") (write-text (put-together mobile "root.lisp") "(oh") (told "unreadable" "root.lisp:") (root-file mobile "mobile" :files '("../x.lisp")) (told "outside" "own folder")
	  (let* ((f (put-together office "root.lisp")) (s (kernel::read-whole-file f))) (root-file office "office" :needs '("mobile")) (root-file mobile "mobile" :needs '("office")) (told "in a ring" "needs itself") (write-text f s))
	  (root-file mobile "mobile" :files '("system/gone.lisp")) (change-roots-again) (load-apps) (looked-at "a file that's gone" (list (and (search "no such file" (or (root-wrong (user-root "mobile")) "")) t) (sort (mapcar #'car *not-loaded*) #'string<)) '(t ("dialer" "mobile/letters")))
	  (root-file mobile "mobile" :needs '("office")) (change-roots-again) (load-apps) (looked-at "right again" (list *not-loaded* *root-trouble*) '(nil nil))))
	;; switched off
	(change-roots (list (list office nil) (list mobile t))) (load-apps) (looked-at "off" (list (mapcar #'cdr *root-trouble*) (apps-there) (current-root)) (list '("It needs the root office, which is off") '("dialer" "letters") mobile)) (looked-at "it's kept" (second (assoc "roots" (kernel::read-kept (kernel::settings-file)) :test #'string=)) (list (list office nil) (list mobile t))) (change-roots (list (list office t) (list mobile t))) (load-apps) (looked-at "on again" *not-loaded* nil)
	(kernel::change-setting "new-apps-in" "mobile") (looked-at "where new apps go" (current-root) mobile) (kernel::change-setting "new-apps-in" "")
	;; assets
	(looked-at "no such font" (kernel::font-file "Mine") nil) (kernel::find-face "Mine") (ensure-directories-exist (put-together mobile "assets/fonts/x")) (with-open-file (o (put-together mobile "assets/fonts/Mine.ttf") :direction :output :element-type '(unsigned-byte 8) :if-does-not-exist :create) (with-open-file (i (put-together (kernel::world-folder) "fonts/DejaVuSans.ttf") :element-type '(unsigned-byte 8)) (let ((v (make-array (file-length i) :element-type '(unsigned-byte 8)))) (read-sequence v i) (write-sequence v o))))
	(written mobile "assets/skins/Harbor.skin" "(\"Harbor\" :background #x102030 :foreground #xffffff)") (written mobile "assets/languages/French" "(\"Dial a number\" \"Composer un numéro\")") (written mobile "docs/touch.md" (format nil "---~%title: Touch~%about: Fingers~%kind: guide~%---~2%# Touch~2%See [about](../README.md).~%")) (written mobile "README.md" "# Mobile")
	(change-roots-again) (looked-at "a font" (and (kernel::find-face "Mine") t) t) (looked-at "a skin" (and (assoc "Harbor" clim::*skins* :test #'string=) t) t) (looked-at "a language" (gethash "Dial a number" (kernel::read-language "French")) "Composer un numéro")
	(looked-at "pages" (list (pages::page-title (pages::find-page "mobile/docs/touch.md")) (pages::page-title (pages::find-page "mobile/README.md")) (pages::page-title (pages::find-page "office/docs/README.md")) (and (pages::find-page "docs/index.md") t)) '("Touch" "Mobile" "About office" t))
	(looked-at "whose they are" (mapcar #'(lambda (x) (pages::root-of-page (pages::find-page x))) '("mobile/docs/touch.md" "mobile/README.md" "docs/index.md")) (quote ("mobile" "mobile" nil)))
	;; in its window
	(clim::select-activity m 'applications) (sleep 0.7) (let ((s (format nil "~{~A~%~}" (said-in-window (clim::stream-output-history (find-if #'(lambda (w) (eq (clim::pane-name w) 'list)) (all-windows (slot-value m 'clim::selected)))))))) (dolist (x '("Roots" "office" "mobile" "new apps go here" "Letters")) (looked-at (list "shown" x) (and (search x s) t) t))) (kernel::save-picture (put-together file ".bmp") kernel::*screen*)
	;; the commands, typed
	(flet ((typed (text) (map nil #'(lambda (c) (clim::distribute-event p (clim::key-event c)) (sleep 0.01)) text) (sleep 0.5)) (said () (format nil "~{~A~%~}" (mapcan #'(lambda (w) (said-in-window (clim::stream-output-history w))) (all-windows (slot-value m 'clim::selected))))))
	  (typed (format nil "New Root ~Agames suite~%" folder)) (looked-at "New Root" (list (names-of-roots) (kernel::own-root-files (user-root "games")) (and (search "games is among the roots. Apps in it: 0" (said)) t)) '(("office" "mobile" "games") ("system/games.lisp") t))
	  (typed (format nil "New Application \"Slide Show\" \"Shows slides\"~%~%")) (sleep 0.5) (looked-at "New Application" (list (there-p (put-together office "apps/slide-show/slide-show.lisp")) (and (letter-now "slide-show") t) (and (search "Slide Show runs already" (said)) t)) '(t t t)) (looked-at "of the root's kind" (and (search "with-line" (kernel::read-whole-file (app-place "apps/slide-show/slide-show.lisp"))) t) t)
	  (typed (format nil "Check Root games~%")) (sleep 1) (looked-at "Check Root" (and (search "games is all right" (said)) t) t) (typed (format nil "Switch Root games~%")) (looked-at "Switch Root" (kernel::own-root-on (user-root "games")) nil) (typed (format nil "Remove Root games~%")) (looked-at "Remove Root" (list (names-of-roots) (there-p (put-together folder "games/root.lisp"))) '(("office" "mobile") t))
	  (typed (format nil "Add Root ~Agames~%" folder)) (looked-at "Add Root" (names-of-roots) '("office" "mobile" "games"))
	  ;; the same by the mouse
	  (typed (format nil "Remove Root games~%")) (looked-at "it's near, and so is one in the home folder, but not in Music" (roots-near) (sort (list (put-together folder "games/") (put-together home "/found/")) #'string<)) (looked-at "and shown" (and (search "not added yet" (said)) t) t)
	  (click-in-list p (slot-value m 'clim::selected) #'(lambda (x) (equal x (put-together folder "games/")))) (looked-at "added by a click" (list (names-of-roots) (roots-near)) (list '("office" "mobile" "games") (list (put-together home "/found/"))))
	  (typed (format nil "Remove Root games~%")) (click-in-list p (slot-value m 'clim::selected) #'(lambda (x) (equal x (assoc "Add Root" *begun* :test #'string=)))) (looked-at "it asks" (names-of-roots) '("office" "mobile")) (loop repeat 200 until (slot-value p 'clim::popups) do (sleep 0.02)) (typed (format nil "~Agames~%" folder)) (looked-at "and is told" (names-of-roots) '("office" "mobile" "games")) (kernel::save-picture (put-together file ".typed.bmp") kernel::*screen*))
	;; brackets: what may begin at the margin, and what may not
	(flet ((told (text) (write-text (put-together folder "b.lisp") text) (let ((s (brackets-wrong (put-together folder "b.lisp")))) (and s (subseq s 0 (min (length s) (or (position #\, s) 999)))))))
	  (dolist (text '("(progn~%(defun f () 1)~%(defun g () 2)~%)~%" "#+sbcl (progn~%(defun f () 1))~%(defun g () 2)~%" "(setq *a* '(~%(\"a\" 1)~%(\"b\" 2)))~%" "(defun f () '|;|)~%(defun g () '|(|)~%" "(defvar *a* \"~%(not code\")~%(defun g () 1)~%" "#| (~%(~%|#~%(f)~%" "(f) (g~%)~%" ""))
	    (looked-at (list "brackets" text) (told (format nil text)) nil))
	  (loop for (text want) in '(("(progn~%(defun f () 1~%(defun g () 2))~%" "b.lisp line 2: a closing parenthesis is missing somewhere in the definition that begins there") ("(defun f () (1)~%(defun g () 2))~%" "b.lisp line 1: a closing parenthesis is missing somewhere in the definition that begins there")
				     ("(defun f () 1)~%~%(defun g () 2))~%" "b.lisp line 3: a closing parenthesis too many") ("(defun f () \"x)~%(defun g () 2)~%" "b.lisp line 2: a string or a #| comment that began before it isn't closed") ("(defun f ()~%  (a)" "b.lisp line 1: a closing parenthesis is missing somewhere in the definition that begins there"))
		do (looked-at (list "brackets" text) (told (format nil text)) want)))
	;; a mistake is pointed at, and the editor shows its line
	(let ((f (put-together office "system/office.lisp")) (was nil))
	  (setq was (kernel:read-whole-file f)) (write-text f (format nil "(in-package \"COMMON-LISP-USER\")~2%;; é~%(defun fine () 1)~%~%(car 7)~%"))
	  (clim::select-activity m 'applications) (sleep 0.5) (typed-in p "Load Root office") (looked-at "it's wrong" (let ((w (root-wrong (user-root "office")))) (and w (cdr (wrong-place w)))) 6)
	  (click-in-list p (slot-value m 'clim::selected) #'(lambda (x) (equal x (root-wrong (user-root "office"))))) (sleep 1)
	  (let ((e (slot-value m 'clim::selected))) (looked-at "the editor's there" (and (typep e 'editor::editor) t) t) (looked-at "at that line" (let ((b (some #'(lambda (w) (if (typep w 'editor::text-pane) (editor::pane-buffer w) nil)) (all-windows e)))) (list (editor::text-file b) (car (editor::point b)))) (list f 5))) (kernel::save-picture (put-together file ".mistake.bmp") kernel::*screen*)
	  (write-text f was) (clim::select-activity m 'applications) (sleep 0.5) (typed-in p "Load Root office") (looked-at "right again" (root-wrong (user-root "office")) nil))
	;; taken away: its files stay
	(change-roots (list (list office t))) (looked-at "gone" (list (names-of-roots) (there-p (put-together mobile "root.lisp"))) '(("office") t)) (looked-at "its pages too" (pages::find-page "mobile/docs/touch.md") nil)
	(with-open-file (s file :direction :output :if-exists :supersede) (format s "roots: ~D looked at, ~D wrong~%" clim::*looked* clim::*failed*)))
    (error (c) (format *trace-output* "WRONG ~A~%" (condition-text c)))))
