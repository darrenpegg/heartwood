;;; -*- Mode: Lisp; Package: PAGES -*-
;;; The examiner: Heartwood's pages to read, with links between them, and names that lead to where they're defined. A page on the left; beside it what there is or what's been found, what's on this page, and where one's been; below, commands are typed or pointed at. It's to feel as documents did on Lisp machines, from what's publicly known of that; its look and its workings are ours
(in-package "PAGES")

(defclass page-pane (application-pane) ()) (defclass aside-pane (application-pane) () (:default-initargs :text-style '(:interface nil nil) :end-of-line-action :allow))
(define-application-frame examiner () ((spot :initform nil) (before :initform nil) (after :initform nil) (marks :initform nil) (found :initform nil) (asked :initform nil) (places :initform nil) (shown :initform nil) (width :initform nil) (progress :initform nil) (first :initarg :first :initform nil))
					;SPOT: (spot . how far down) being read. BEFORE, AFTER: others, the nearest first. MARKS: spots. FOUND: what was found, when it was ASKED for. PLACES: on the page. SHOWN: the page drawn, and WIDTH how wide it was then. PROGRESS: how many of its passages are translated, and how many there are. FIRST: what it's opened for
  (:menu-bar nil) (:command-table (examiner :inherit-from (clim::system-commands global-command-table))) (:top-level (examiner-top-level))
  (:panes (page page-pane :scroll-bars :vertical :display-function 'draw-page :display-time nil :text-cursor nil) (list aside-pane :scroll-bars :vertical :display-function 'draw-list :display-time nil :text-cursor nil) (here aside-pane :scroll-bars :vertical :display-function 'draw-here :display-time nil :text-cursor nil)
	  (been aside-pane :scroll-bars :vertical :display-function 'draw-been :display-time nil :text-cursor nil) (typed :interactor) (menu :command-menu))
  (:layouts (default (horizontally () (7/10 (vertically () (17/20 page) (3/20 typed))) (3/10 (vertically () (9/20 list) (5/20 here) (3/20 been) (3/20 menu)))))))
(defmethod initialize-instance :after ((f examiner) &key &allow-other-keys) (setf (frame-pretty-name f) "Document Examiner"))
(clim::add-activity #\D "Document Examiner" 'examiner :version "0.2" :about "Heartwood's documentation" :system t)
(kernel:note-part "Document Examiner" "0.2" :packages '("PAGES") :sources '("tools/pages/"))
(defparameter *home* "docs/index.md")		;the page it begins with, and that Home goes back to
(defun examining () (if (typep *application-frame* 'examiner) *application-frame* (clim::refuse "This isn't the examiner")))

;;; ---- what's pointed at
(define-presentation-type spot () :description "page") (define-presentation-method presentation-typep (x (type spot)) (spot-p x))
(defun spot-title (x) (or (spot-called x) (let ((p (find-page (spot-page x)))) (if p (title-now p) (spot-page x)))))
(define-presentation-method present (x (type spot) s (view t) &key) (write-string (spot-title x) s))
(define-presentation-method accept ((type spot) stream (view t) &key)	;a page by its title, or anything that's defined by its name
  (values (completing-from-suggestions (stream :partial-completers '(#\Space #\-)) (dolist (p (pages)) (suggest (page-title p) (make-spot (page-name p))) (if (string= (title-now p) (page-title p)) nil (suggest (title-now p) (make-spot (page-name p))))) (maphash #'(lambda (k l) (suggest (fifth (car l)) (make-spot nil k))) (names)))))
(defun aside-line (s x &optional mark) (let ((io (kernel:behind s))) (write-string (if mark (string (code-char #x25B8)) " ") io) (stream-set-to s 14) (present x 'spot :stream s :single-box t) (terpri io)))
(defun stream-set-to (s x) (set-stream-cursor-position s x (nth-value 1 (stream-cursor-position s))))
(defun aside-title (s format &rest l) (with-text-face (s :italic) (apply #'format (kernel:behind s) format l)) (terpri (kernel:behind s)))
(defvar *shelves* '(("guide" . "To read") ("part" . "The parts") ("list" . "Everything there is") ("readme" . "Beside the sources")))
(defun page-rank (p) (let ((o (field p "order"))) (if o (or (parse-integer o :junk-allowed t) 999) 999)))
(defun root-of-page (p)			;a root's name, or NIL: it's Heartwood's own
  (let ((n (position #\/ (page-name p)))) (if n (let ((r (subseq (page-name p) 0 n))) (if (find r (kernel:usable-roots) :key #'kernel:own-root-name :test #'string=) r nil)) nil)))
(defun draw-list (f s)
  (with-slots (found asked spot) f
    (let ((now (if spot (spot-page (car spot)) nil)))
      (cond (asked (aside-title s (kernel:tr "~:[Nothing has~;These have~] ~S" :format) found asked)
		   (dolist (kind '(t nil)) (let ((l (remove-if-not #'(lambda (x) (eq kind (null (search "docs/reference/" (spot-page x))))) found))) (if l (progn (aside-title s "~%~A" (if kind (kernel:tr "Pages" :label) (kernel:tr "In the reference" :label))) (dolist (x l) (aside-line s x))))))
		   (aside-title s "~%~A" (kernel:tr "Contents brings the list of pages back.")))
	    (t (flet ((shelf (title l) (when l (aside-title s "~A" title) (dolist (p (stable-sort (copy-list l) #'< :key #'page-rank)) (aside-line s (make-spot (page-name p)) (equal (page-name p) now))) (terpri (kernel:behind s)))))
		 (let* ((all (pages)) (roots (remove nil (remove-duplicates (mapcar #'root-of-page all) :test #'equal))) (here (and now (find-page now) (root-of-page (find-page now)))))	;each root's by itself, and the one that's read in first
		   (dolist (r (append (if here (list here) nil) (list nil) (remove here roots :test #'equal)))
		     (let ((l (remove r all :key #'root-of-page :test-not #'equal)))
		       (if r (shelf r l) (dolist (x *shelves*) (shelf (kernel:tr (cdr x) :label) (remove (car x) l :key #'page-kind :test-not #'string=)))))))))))))
(defun show-progress (f s)			;of its translation, while there's something to say
  (destructuring-bind (&optional (known 0) (all 0)) (slot-value f 'progress)
    (cond ((or (not (another-language-p)) (>= known all)) nil)
	  (kernel::*translating* (aside-title s (kernel:tr "Being translated: ~D of ~D~%" :format) known all))
	  (t (aside-title s (kernel:tr "~D of ~D translated~%" :format) known all) (if kernel::*language-trouble* (aside-title s "~A~%" kernel::*language-trouble*))))))
(defun draw-here (f s)
  (with-slots (spot) f (when spot (show-progress f s) (aside-title s "~A" (kernel:tr "On this page" :label)) (dolist (a (anchors-in (text-now (find-page (spot-page (car spot)))))) (if (second a) (aside-line s (make-spot (spot-page (car spot)) (second a) (third a)) (equal (second a) (spot-place (car spot)))))))))
(defun draw-been (f s)
  (with-slots (marks before after) f
    (if marks (progn (aside-title s "~A" (kernel:tr "Bookmarks" :label)) (dolist (x marks) (aside-line s x)))) (aside-title s "~A" (kernel:tr "Read before" :label)) (dolist (x (remove-duplicates (mapcar #'car before) :key #'spot-page :test #'equal :from-end t)) (aside-line s x))))

;;; ---- a page
(defparameter *page-style* (make-text-style :sans-serif nil nil))	;so that programs, in a fixed one, stand out
(defun linked (what page) (let* ((comma nil)) (with-output-to-string (o) (dolist (x (listed what)) (if comma (write-string ", " o)) (setq comma t) (funcall page x o)))))
(defun listed (s) (let ((l nil) (from 0)) (loop (let ((e (position #\, s :start from))) (let ((x (string-trim " " (subseq s from e)))) (if (string= x "") nil (push x l))) (if e (setq from (1+ e)) (return (nreverse l)))))))
(defun card-text (p)				;what the lines at its top say, as Markdown
  (let ((up (back-to (page-name p))))
    (flet ((page-link (x o) (let ((q (find-page (walked (page-name p) x)))) (format o "[~A](~A)" (if q (title-now q) x) x)))
	   (file-link (x o) (let ((q (find-page (page-of-source x)))) (format o "[`~A`](~A~A)" x up (if q (page-name q) x)))))
      (with-output-to-string (o) (if (string/= (page-about p) "") (format o "*~A*~2%" (about-now p)))
	(let ((rows nil)) (flet ((row (name key how) (let ((v (field p key))) (if (and v (string/= v "")) (push (format nil "| ~A | ~A |" (kernel:tr-if-known name) (if how (linked v how) v)) rows)))))
	  (row "Package" "package" nil) (row "Files" "files" #'file-link) (row "Tests" "tests" #'file-link) (row "Builds on" "needs" #'page-link) (row "See also" "see" #'page-link)) (if rows (format o "~{~A~%~}~%" (nreverse rows))))))))
(defun back-to (name) (apply #'concatenate 'string (loop repeat (count #\/ name) collect "../")))
(defun shown-text (p)				;with the card below the title
  (let* ((text (text-now p)) (e (if (string= (page-kind p) "reference") nil (let ((at (if (begins text "# ") 0 (let ((x (search (format nil "~%# ") text))) (if x (1+ x) nil))))) (if at (position #\Newline text :start at) nil)))))
    (if (and e (page-fields p)) (concatenate 'string (subseq text 0 (1+ e)) (string #\Newline) (card-text p) (subseq text (1+ e))) text)))
(defun page-offers (c) (if (lisp-p c) '(:run :edit :copy) '(:copy)))
(defun want-this-page (f)			;in the language that's been chosen, from where it's being read on
  (with-slots (spot places progress) f
    (if (another-language-p) (setf progress (multiple-value-list (want-page (find-page (spot-page (car spot))) (or (if (cdr spot) (car (place-near places (cdr spot))) nil) (spot-place (car spot)))))) (progn (setf progress nil) (if kernel:*language* (kernel::want-passages nil))))))
(defun place-near (places y) (find-if #'(lambda (e) (<= (cdr e) (+ y 8))) places))	;the last one above it
(defun draw-page (f s)
  (with-slots (spot places) f
    (if spot
	(let* ((p (fill-page (find-page (spot-page (car spot))))) (pen (new-pen s *page-style* +foreground-ink+ :joins t :offers #'page-offers :known (if (string= (page-kind p) "reference") nil #'name-target) :page (page-name p))))
	  (set-stream-cursor-position s +in+ 6) (put-markdown pen (shown-text p) t) (setf places (pen-places pen)) (terpri (kernel:behind s))))))
(defun place-height (f place) (with-slots (places) f (if place (let ((e (assoc place places :test #'string-equal))) (if e (max 0 (cdr e)) nil)) 0)))

;;; ---- going about
(defun width-now (f) (bounding-rectangle-width (sheet-region (get-frame-pane f 'page))))
(defun keep-place (f) (with-slots (spot) f (if spot (setf (cdr spot) (nth-value 1 (window-viewport-position (get-frame-pane f 'page)))))))
(defun show-as-it-is (f &optional all)		;after every command
  (with-slots (spot shown width) f
    (let ((s (get-frame-pane f 'page)))
      (when (and spot (or all (not (equal shown (spot-page (car spot)))) (not (eql width (width-now f)))))
	(want-this-page f) (redisplay-frame-pane f 'page) (setf shown (spot-page (car spot)) width (width-now f)))
      (if spot (set-window-viewport-position s 0 (clim::scroll-limit s :y (or (cdr spot) (place-height f (spot-place (car spot))) 0))) nil)
      (redisplay-frame-panes f) (redisplay-frame-pane f 'list) (redisplay-frame-pane f 'here) (redisplay-frame-pane f 'been))))
(defmethod clim::refit-frame ((f examiner)) 
  (with-slots (spot places) f
    (when spot
      (keep-place f)
      (let ((above (remove-if-not #'(lambda (e) (<= (cdr e) (+ (cdr spot) 8))) places)) (y (cdr spot)))	;what's being read stays where it is, though what's above it may be longer now
	(show-as-it-is f t) (let ((near (find-if #'(lambda (e) (assoc (car e) places :test #'string=)) above))) (let ((now (and near (assoc (car near) places :test #'string=)))) (if (and now (/= (cdr now) (cdr near))) (progn (setf (cdr spot) (max 0 (+ y (- (cdr now) (cdr near))))) (show-as-it-is f)))))))
    (redisplay-frame-pane f 'menu :force-p t) (clim::say-again (get-frame-pane f 'typed))))
(defun examiners-again ()			;more is translated: each in its own process
  (dolist (p clim::*ports*) (let ((m (clim::port-properties p 'frame-manager))) (if m (dolist (f (frame-manager-frames m)) (if (and (typep f 'examiner) (slot-value f 'clim::process)) (kernel:send-message (slot-value f 'clim::queue) (make-instance 'clim::fonts-event :sheet (slot-value f 'clim::top)))))))))
(defun go-to-spot (f x)
  (if (null (spot-page x)) (setq x (or (chosen-spot (spots-named (spot-place x))) (return-from go-to-spot nil))))
  (if (find-page (spot-page x)) nil (clim::refuse "There's no page ~A" (spot-page x)))
  (keep-place f) (with-slots (spot before after) f (if spot (push spot before)) (setf after nil spot (cons x nil))) nil)
(defun chosen-spot (l) (if (cdr l) (menu-choose (mapcar #'(lambda (x) (list (format nil "~A  (~A, ~A)" (spot-title x) (spot-note x) (source-named (spot-page x))) :value x)) l) :label "It's defined more than once" :associated-window (get-frame-pane *application-frame* 'page)) (car l)))
(defun source-named (page) (let ((n (length "docs/reference/"))) (if (begins page "docs/reference/") (subseq page n (- (length page) 3)) page)))
(define-examiner-command (com-show-page :name t :menu t) ((x 'spot :prompt "page or name" :gesture (:select :documentation "Read this" :echo nil))) (go-to-spot (examining) x))
(define-examiner-command (com-follow) ((x 'link :gesture (:select :documentation "Go there" :pointer-documentation "Go there" :echo nil))) (follow (examining) x))
(defun follow (f x)
  (let ((to (led-to x)))
    (ecase (car to) ((:spots) (let ((s (chosen-spot (cdr to)))) (if s (go-to-spot f s)))) ((:source) (editor::edit-in-window (list 'editor::open-at-line (second to) (third to)))) ((:web) (setf (kernel:clipboard) (second to)) (clim::tell-user "The address is in the clipboard: ~A~%" (second to))) ((:nothing) (clim::refuse "There's nothing at ~A" (second to))))))
(define-examiner-command (com-tell-about) ((x '(or link spot) :gesture (:describe :documentation "What it's about" :echo nil)))	;without leaving this page
  (let* ((x (if (link-p x) (let ((to (led-to x))) (if (eq (car to) :spots) (second to) (progn (format t "~{~*~A~@[, line ~A~]~}~%" to) (return-from com-tell-about nil)))) x)) (p (if (spot-page x) (find-page (spot-page x)) nil)))
    (if p (if (search "docs/reference/" (page-name p)) (format t "~A" (section-text p (spot-place x))) (format t "~A: ~A~%" (title-now p) (progn (know-page (page-name p)) (about-now p)))))))
(define-examiner-command (com-home :name "Home" :menu t :keystroke (:home :super)) () (go-to-spot (examining) (make-spot *home*)))
(define-examiner-command (com-go-back :name t :menu t :keystroke (#\b :super)) () (let ((f (examining))) (keep-place f) (with-slots (spot before after) f (if before (progn (push spot after) (setf spot (pop before))) (clim::refuse "This is the first page that was read")))))
(define-examiner-command (com-go-forward :name t :menu t :keystroke (#\f :super)) () (let ((f (examining))) (keep-place f) (with-slots (spot before after) f (if after (progn (push spot before) (setf spot (pop after))) (clim::refuse "This is the last page that was read")))))
(define-examiner-command (com-find :name t :menu t) ((words 'string :prompt "what")) (let ((f (examining))) (keep-place f) (setf (slot-value f 'found) (find-in-pages words) (slot-value f 'asked) words) (let ((n (length (slot-value f 'found)))) (clim::tell-user "~[Nothing~;One place~:;~:*~D places~]~%" n))))
(define-examiner-command (com-contents :name t :menu t) () (let ((f (examining))) (keep-place f) (setf (slot-value f 'found) nil (slot-value f 'asked) nil)))
(define-examiner-command (com-bookmark :name t :menu t :keystroke (#\d :super)) ()
  (let ((f (examining))) (keep-place f) (with-slots (spot marks) f (if spot (let ((was (find (spot-page (car spot)) marks :key #'spot-page :test #'equal))) (setf marks (if was (remove was marks) (cons (car spot) marks))) (clim::tell-user "~:[It's a bookmark now~;It's no bookmark any more~]~%" was))))))
(define-examiner-command (com-edit-page :name t :menu t) () (let ((f (examining))) (keep-place f) (editor::edit-in-window (list 'editor::open-file (page-file (find-page (spot-page (car (slot-value f 'spot)))))))))
(define-examiner-command (com-show-english :name "English or Translated" :menu "English or Translated") () (keep-place (examining)) (setq *in-english* (not *in-english*)) (examiners-again))
(define-examiner-command (com-read-again :name t :menu t :keystroke (#\r :super)) () (let ((f (examining))) (keep-place f) (read-pages) (setf (slot-value f 'shown) nil)))	;the files may have been changed
(defun fit-page (f) (with-slots (spot width) f (if (and spot (not (eql width (width-now f)))) (let ((s (get-frame-pane f 'page)) (y nil) (near nil)) (setq y (nth-value 1 (window-viewport-position s))) (dolist (e (slot-value f 'places)) (if (<= (cdr e) (+ y 8)) (progn (setq near e) (return)))) (redisplay-frame-pane f 'page) (setf width (width-now f) (cdr spot) (if near (max 0 (+ (or (cdr (assoc (car near) (slot-value f 'places) :test #'string=)) 0) (- y (cdr near)))) y))))) (show-as-it-is f))
(defmethod note-sheet-region-changed :after ((s page-pane)) (let ((f (pane-frame s))) (if (and f (slot-value f 'clim::process) (slot-value f 'width) (not (eql (slot-value f 'width) (width-now f))) (not (frame-properties f 'fitting))) (progn (setf (frame-properties f 'fitting) t) (clim::call-in-frame f #'(lambda () (setf (frame-properties f 'fitting) nil) (fit-page f)))))))	;once for many: a hand may still be dragging its edge
(define-examiner-command (com-do-with-program) ((x 'code-part :gesture (:select :documentation "Do this with the program above" :echo nil)))
  (keep-place (examining))
  (let ((c (cdr x))) (ecase (car x) ((:copy) (setf (kernel:clipboard) (code-text c)) (clim::tell-user "It's in the clipboard.~%")) ((:edit) (editor::edit-in-window (list 'editor::edit-new-text "Example.lisp" (code-text c))))
    ((:run) (with-input-from-string (in (code-text c)) (loop (let ((form (read in nil in))) (if (eq form in) (return)) (format t "~S~%" form) (clim::values-shown (multiple-value-list (eval form))))))))))

;;; ---- itself
(defparameter *examiner-keys* '((:home :super) (#\b :super) (#\f :super) (#\d :super) (#\r :super)))
(defun examiner-top-level (f)
  (clim::lisp-top-level f #'(lambda (s) (declare (ignore s)) (pages) (setf (slot-value f 'shown) nil) (let ((x (slot-value f 'first))) (go-to-spot f (or x (make-spot *home*)))) (clim::tell-user "Point at what's underlined to go there; the middle button tells what it's about.~%Find looks through every page. Show Page takes a title, or any name that's defined.~%"))
		       :before #'(lambda () (show-as-it-is f) (if (slot-value f 'spot) (setf (cdr (slot-value f 'spot)) (nth-value 1 (window-viewport-position (get-frame-pane f 'page)))))) :keys *examiner-keys*))
(defun examine (x)				;in the examiner there is, or a new one
  (let ((f *application-frame*) (m (find-frame-manager)))
    (cond ((and (typep f 'examiner) (eq (slot-value f 'clim::process) (kernel:current-process))) (go-to-spot f x))
	  (t (let ((there (find-if #'(lambda (f) (and (typep f 'examiner) (slot-value f 'clim::process) (not (eq (frame-state f) :disowned)))) (frame-manager-frames m))))
	       (if there (progn (execute-frame-command there (list 'com-show-page x)) (if (eq (frame-state there) :enabled) (clim::select-frame there) (enable-frame there))) (clim::launch-frame 'examiner :frame-manager m :first x)))))))
(define-command (com-show-documentation :command-table clim::system-commands :name t) ((x 'spot :prompt "page or name")) (examine x))
