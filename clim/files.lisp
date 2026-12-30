;;; -*- Mode: Lisp; Package: CLIM -*-
;;; Choosing a file or a folder in a window: CHOOSE-FILE and CHOOSE-FOLDER, and what brings them up wherever a PATHNAME or a FOLDER is asked for. CLIM 2 has nothing of the kind; ours.
;;; At the left are places to start from, at the right what's in the folder, and below a line to type in: a part of a name shows only those that have it, a name that ends with a slash goes there, Tab completes. Kinds of file are ticked, as many as wanted; none ticked shows all.
;;; It's in the middle of the screen, over everything, till it's answered. All that's shown is drawn anew after each step
(in-package "CLIM")

(define-presentation-type folder () :inherit-from 'string :options (to-write) :description "folder")	;its name, as it was typed: KERNEL:FULL-FOLDER makes it whole. TO-WRITE: it's to be made
(define-presentation-method presentation-typep (x (type folder)) (stringp x)) (define-presentation-method present (x (type folder) s (view t) &key) (write-string x s))
(define-presentation-method accept ((type folder) stream (view t) &key) (let ((s (trimmed (read-token stream)))) (if (string= s "") (simple-parse-error "A folder's name is wanted") s)))
(define-presentation-translator folder-of-pathname (pathname folder global-command-table :gesture :select :tester ((object) (kernel:folder-p (namestring object))) :documentation "This folder") (object) (namestring object))

;;; ---- what's being chosen
(defclass file-window (question-window) ((chooser :initarg :chooser :initform nil)))
(defstruct (chooser (:conc-name c-)) window folder (names nil) (text "") (marked nil) (top 0) (kinds nil) (given-kinds nil) (on nil) (what :file) (to-write nil) (hidden nil) (naming nil) (trouble nil) (prompt "") (wide 780) (high 520))	;NAMES: all that's in FOLDER, folders with a slash. MARKED: the name that Return means. TOP: how many are above those that are seen. KINDS: (label ending ...) for each; ON: the labels of those ticked. NAMING: a new folder's name is being typed
(defvar *last-folder* nil)			;where something was chosen last
(defvar *more-places* nil "Functions of nothing that give more places to start from: (name folder) for each.")

(defun ending-of (name) (let ((i (position #\. name :from-end t))) (if (and i (> i 0) (< (1+ i) (length name))) (string-downcase (subseq name (1+ i))) nil)))
(defun tidy-kinds (l) (mapcar #'(lambda (k) (if (stringp k) (list (concatenate 'string "." (string-left-trim "." k)) (string-downcase (string-left-trim "." k))) (cons (first k) (mapcar #'(lambda (e) (string-downcase (string-left-trim "." e))) (rest k))))) l))
(defun kinds-in (names on)			;where the program names none: the endings that are most in this folder
  (let ((l nil))
    (dolist (n names) (let ((e (if (or (kernel:folder-p n) (char= (char n 0) #\.)) nil (ending-of n)))) (if (and e (<= (length e) 8)) (let ((c (assoc e l :test #'string=))) (if c (incf (cdr c)) (push (cons e 1) l))))))
    (setq l (mapcar #'car (sort l #'> :key #'cdr))) (setq l (subseq l 0 (min 8 (length l))))
    (dolist (o on) (pushnew (subseq o 1) l :test #'string=)) (if (or on (cdr l)) (tidy-kinds (sort l #'string<)) nil)))
(defun fits-kinds-p (c name) (or (null (c-on c)) (let ((e (ending-of name))) (and e (some #'(lambda (k) (and (member (first k) (c-on c) :test #'string=) (member e (rest k) :test #'string=) t)) (c-kinds c))))))
(defun name-before-p (a b)			;part-2 before part-10
  (let ((i 0) (j 0) (m (length a)) (n (length b)))
    (flet ((number-at (s k) (let ((end (or (position-if-not #'digit-char-p s :start k) (length s)))) (values (parse-integer s :start k :end end) end))))
      (loop
	(if (or (= i m) (= j n)) (return (if (and (= i m) (= j n)) (and (string< a b) t) (= i m))))
	(let ((x (char a i)) (y (char b j)))
	  (if (and (digit-char-p x) (digit-char-p y))
	      (multiple-value-bind (p i2) (number-at a i) (multiple-value-bind (q j2) (number-at b j) (if (/= p q) (return (< p q))) (setq i i2 j j2)))
	      (if (char-equal x y) (progn (incf i) (incf j)) (return (and (char-lessp x y) t)))))))))
(defun shown-names (c)				;folders first
  (let* ((text (c-text c)) (all (or (c-hidden c) (and (> (length text) 0) (char= (char text 0) #\.)))) (narrow (not (or (c-to-write c) (c-naming c) (string= text "") (find #\/ text)))) (folders nil) (files nil))
    (dolist (n (c-names c)) (if (and (or all (char/= (char n 0) #\.)) (or (not narrow) (search text n :test #'char-equal))) (if (kernel:folder-p n) (push n folders) (if (and (eq (c-what c) :file) (fits-kinds-p c n)) (push n files)))))
    (flet ((in-order (l) (sort l #'name-before-p))) (append (in-order folders) (in-order files)))))
(defun go-to-folder (c folder)			;T if it can be looked into. On Windows / has the drives in it
  (if (and (> (length folder) 2) (char= (char folder 0) #\/) (kernel::drive-p (subseq folder 1))) (setq folder (subseq folder 1)))
  (handler-case (let ((names (kernel:folder-contents folder :all t))) (setf (c-folder c) folder (c-names c) names (c-text c) "" (c-marked c) nil (c-top c) 0 (c-trouble c) nil) (if (c-given-kinds c) nil (setf (c-kinds c) (kinds-in names (c-on c)))) t)
    (error () (setf (c-trouble c) (format nil (kernel:tr "~A can't be looked into" :format) (kernel:short-folder folder))) nil)))
(defun folder-above (folder) (let* ((s (string-right-trim "/" folder)) (i (position #\/ s :from-end t))) (if i (subseq s 0 (1+ i)) "/")))
(defun places-to-start ()
  (let ((l nil) (home (kernel:full-folder "~")))
    (flet ((place (name folder) (if (and folder (kernel:file-date folder) (not (find folder l :key #'second :test #'string=))) (push (list name folder) l))))
      (place (kernel:tr "Home" :label) home) (dolist (n '("Desktop" "Documents" "Downloads")) (place (kernel:tr-if-known n) (concatenate 'string home n "/")))
      (dolist (r kernel:*user-roots*) (place (kernel::own-root-name r) (kernel::own-root-folder r)))
      (dolist (f *more-places*) (dolist (p (ignore-errors (funcall f))) (place (first p) (second p))))
      (if *last-folder* (place (kernel:tr "Last chosen" :label) *last-folder*)) (place "/" "/")) (nreverse l)))
(defun where-to-start (default)
  (let* ((there (and default (if (pathnamep default) (namestring default) default))) (folder (and there (find #\/ there) (let ((s (subseq there 0 (1+ (position #\/ there :from-end t))))) (if (or (char= (char s 0) #\~) (kernel::whole-name-p s)) (kernel:full-folder s) nil)))))
    (cond ((and folder (kernel:file-date folder)) folder) ((and *application-frame* (frame-properties *application-frame* 'folder))) ((and *last-folder* (kernel:file-date *last-folder*)) *last-folder*) (t (kernel:full-folder "~")))))

;;; ---- what it looks like
(define-presentation-type file-part ())		;what can be clicked on: (deed argument)
(define-presentation-method presentation-typep (x (type file-part)) (and (consp x) (keywordp (car x))))
(defun file-part-help (x s)
  (write-string (ecase (first x) ((:row) (if (kernel:folder-p (second x)) (kernel:tr "Look into this folder" :documentation) (kernel:tr "Mark this file; once more chooses it" :documentation))) ((:go) (kernel:tr "Look into this folder" :documentation)) ((:kind) (kernel:tr "Show files of this kind, or don't" :documentation)) ((:all-kinds) (kernel:tr "Show files of every kind" :documentation))
			 ((:hidden) (kernel:tr "Show names that begin with a dot, or don't" :documentation)) ((:scroll) (kernel:tr "Show more" :documentation)) ((:choose) (kernel:tr "Take what's marked or typed" :documentation)) ((:new-folder) (kernel:tr "Make a folder in this one" :documentation)) ((:cancel) (kernel:tr "Choose nothing" :documentation))) s))
(define-presentation-translator take-file-part (file-part file-part global-command-table :gesture :select :menu nil :tester-definitive t :pointer-documentation ((object &key stream) (file-part-help object stream))) (object) object)

(defconstant +places-wide+ 150)
(defun row-high (s) (+ (stream-line-height s) 5))
(defun cut-to (s text wide)			;as much of it as there's room for
  (if (<= (stream-string-width s text) wide) text (let ((n (length text))) (loop (decf n) (let ((short (concatenate 'string (subseq text 0 (max n 0)) "…"))) (if (or (<= n 0) (<= (stream-string-width s short) wide)) (return short)))))))
(defun file-button (s x y text part main)	;returns where it ends
  (let* ((w (with-text-face (s (if main :bold :roman)) (stream-string-width s text))) (r (+ x w 20)) (b (+ y (stream-line-height s) 8)))
    (with-output-as-presentation (s part 'file-part :single-box t)
      (if (trait :corner) (progn (draw-rounded* s x y r b (trait :corner) :ink (role (if main :accent :button))) (draw-rounded* s x y r b (trait :corner) :filled nil :ink (role (if main :accent :button-edge)))) (draw-rectangle* s x y r b :filled nil))
      (with-text-face (s (if main :bold :roman)) (draw-text* s text (+ x 10) (+ y 4) :align-y :top :ink (if (and main (trait :corner)) (role :accent-text) +foreground-ink+)))) (+ r 10)))
(defun date-of-file (name) (let ((d (kernel:file-date name))) (if (null d) "" (multiple-value-bind (sec min hour day month year) (decode-universal-time (+ (floor d 1000000) 2208988800)) (declare (ignore sec)) (format nil "~D-~2,'0D-~2,'0D ~2,'0D:~2,'0D" year month day hour min)))))
(defun rows-seen (c) (max 3 (floor (- (c-high c) 164) (row-high (c-window c)))))
(defun drawn-path (c s x y)			;each folder on the way can be clicked on
  (let* ((l nil) (folder (c-folder c)) (home (kernel:full-folder "~")))
    (loop (cond ((string= folder "/") (push (list "/" folder) l) (return)) ((string= folder home) (push (list "~" folder) l) (return)) (t (push (list (last-part-of folder) folder) l) (setq folder (folder-above folder)))))
    (loop (if (and (cddr l) (> (reduce #'+ l :key #'(lambda (p) (+ 22 (stream-string-width s (first p))))) (- (c-wide c) x))) (setq l (cons (list "…" (second (second l))) (cddr l))) (return)))
    (do ((l l (cdr l))) ((null l)) (let ((text (first (car l)))) (with-output-as-presentation (s (list :go (second (car l))) 'file-part :single-box t) (with-text-face (s (if (cdr l) :roman :bold)) (draw-text* s text x y :align-y :top))) (incf x (+ 7 (with-text-face (s (if (cdr l) :roman :bold)) (stream-string-width s text)))) (if (and (cdr l) (string/= text "/")) (progn (draw-text* s "/" x y :align-y :top :ink (role :faint)) (incf x 13)))))))
(defun last-part-of (folder) (let ((s (string-right-trim "/" folder))) (subseq s (1+ (or (position #\/ s :from-end t) -1)))))
(defun draw-file-window (c s)
  (let* ((w (c-wide c)) (h (c-high c)) (row (row-high s)) (left (+ +places-wide+ 16)) (names (shown-names c)) (seen (rows-seen c)) (top (setf (c-top c) (max 0 (min (c-top c) (- (length names) seen))))) (y 0) (faint (role :faint)))
    (draw-rectangle* s 0 0 w h :ink +background-ink+)
    (if (trait :corner) nil (draw-rectangle* s -5 -5 (+ w 5) (+ h 5) :filled nil :line-thickness 2 :ink (role :edge)))
    (with-text-face (s :bold) (draw-text* s (cut-to s (c-prompt c) w) 0 0 :align-y :top)) (setq y (+ row 6))
    (drawn-path c s left y)
    (let ((y (+ y row 6))) (dolist (p (places-to-start)) (if (< (+ y row) (- h 100)) (with-output-as-presentation (s (list :go (second p)) 'file-part :single-box t) (with-text-face (s (if (string= (second p) (c-folder c)) :bold :roman)) (draw-text* s (cut-to s (first p) (- +places-wide+ 8)) 4 y :align-y :top)))) (incf y row)))
    (incf y (+ row 2)) (draw-line* s left y w y :ink (role :faint-rule)) (draw-line* s (- left 10) y (- left 10) (- h 96) :ink (role :faint-rule)) (incf y 4)
    (if (null names) (draw-text* s (if (c-names c) (kernel:tr "Nothing here is of what's asked for" :label) (kernel:tr "It's empty" :label)) (+ left 14) y :align-y :top :ink faint))
    (do ((l (nthcdr top names) (cdr l)) (i 0 (1+ i)) (y y (+ y row))) ((or (null l) (>= i seen)))
      (let* ((n (car l)) (marked (equal n (c-marked c))) (folder (kernel:folder-p n)) (date (if folder "" (date-of-file (concatenate 'string (c-folder c) n)))) (x (- w (stream-string-width s date) 4)))
	(if marked (draw-text* s "▸" left y :align-y :top))
	(with-output-as-presentation (s (list :row n) 'file-part :single-box t) (with-text-face (s (if marked :bold :roman)) (draw-text* s (cut-to s n (- (if folder w x) left 34)) (+ left 14) y :align-y :top :ink (if folder (role :link) +foreground-ink+))))
	(if folder nil (draw-text* s date x y :align-y :top :ink faint))))
    (setq y (- h 94))
    (let ((above top) (below (max 0 (- (length names) top seen))) (x left))
      (flet ((more (n text by) (if (> n 0) (let ((text (format nil text n))) (with-output-as-presentation (s (list :scroll by) 'file-part :single-box t) (draw-text* s text x y :align-y :top :ink (role :link))) (incf x (+ 20 (stream-string-width s text)))))))
	(more above (kernel:tr "▴ ~D above" :format) (- (1- seen))) (more below (kernel:tr "▾ ~D below" :format) (1- seen)))
      (let* ((text (format nil "[~:[ ~;x~]] ~A" (c-hidden c) (kernel:tr "Hidden ones" :label))) (x (- w (stream-string-width s text) 4))) (with-output-as-presentation (s '(:hidden) 'file-part :single-box t) (draw-text* s text x y :align-y :top :ink faint))))
    (incf y row)
    (if (and (eq (c-what c) :file) (c-kinds c))
	(let ((x 4)) (flet ((tick (text on part) (let* ((text (format nil "[~:[ ~;x~]] ~A" on text)) (wide (with-text-face (s :bold) (stream-string-width s text)))) (if (< (+ x wide) w) (with-output-as-presentation (s part 'file-part :single-box t) (with-text-face (s (if on :bold :roman)) (draw-text* s text x y :align-y :top)))) (incf x (+ wide 14)))))
		       (tick (kernel:tr "All files" :label) (null (c-on c)) '(:all-kinds)) (dolist (k (c-kinds c)) (tick (kernel:tr-if-known (first k)) (and (member (first k) (c-on c) :test #'string=) t) (list :kind (first k)))))))
    (incf y (+ row 4))
    (let* ((label (cond ((c-naming c) (kernel:tr "New folder's name:" :label)) (t (kernel:tr "Name:" :label)))) (x (+ 4 (stream-string-width s label) 10)) (text (c-text c)) (room (- w x 330)))
      (draw-text* s label 4 (+ y 4) :align-y :top)
      (loop (if (> (stream-string-width s text) room) (setq text (subseq text 1)) (return))) (draw-text* s text x (+ y 4) :align-y :top)
      (let ((at (+ x 1 (stream-string-width s text)))) (draw-rectangle* s at (+ y 4) (+ at 2) (+ y 4 (stream-line-height s)))) (draw-line* s x (+ y row 3) (+ x room 8) (+ y row 3) :ink (role :rule))
      (let ((x (+ x room 22))) (setq x (file-button s x y (cond ((c-naming c) (kernel:tr "Make It" :label)) ((eq (c-what c) :folder) (if (c-to-write c) (kernel:tr "Make It" :label) (kernel:tr "This Folder" :label))) ((c-to-write c) (kernel:tr "Save" :label)) (t (kernel:tr "Open" :label))) '(:choose) t))
	(if (or (c-naming c) (and (eq (c-what c) :file) (not (c-to-write c)))) nil (setq x (file-button s x y (kernel:tr "New Folder" :label) '(:new-folder) nil))) (file-button s x y (kernel:tr "Cancel" :label) '(:cancel) nil)))
    (incf y (+ row 6))
    (if (c-trouble c) (draw-text* s (cut-to s (c-trouble c) w) 4 y :align-y :top :ink (role :warning)) (draw-text* s (cut-to s (kernel:tr "Return chooses, Tab completes, Backspace goes up, Escape leaves" :label) w) 4 y :align-y :top :ink faint))))
(defun show-file-window (c)
  (let ((s (c-window c)))
    (with-sheets-held (with-output-recording-options (s :draw nil :record t) (stream-clear s) (draw-file-window c s) (stream-close-text-output-record s))
      (if (sheet-enabled-p s) (multiple-value-bind (a b x y) (bounding-rectangle* (sheet-region s)) (redraw-part s a b x y) (medium-force-output s) (look-under (port s)))))))

;;; ---- what's done with it. Each returns the name that's chosen, or NIL: it goes on
(defun wrong-file (c text &rest l) (setf (c-trouble c) (apply #'format nil (kernel:tr text :format) l)) nil)
(defun name-typed (c)				;whole: from the folder that's shown, unless it says otherwise
  (let ((s (string-trim " " (c-text c)))) (cond ((string= s "") nil) ((or (char= (char s 0) #\~) (kernel::whole-name-p s)) (string-right-trim "/" (kernel:full-folder s))) (t (concatenate 'string (c-folder c) s)))))
(defun a-folder-p (name) (and (kernel:file-date name) (handler-case (progn (kernel:folder-contents name) t) (error () nil))))
(defun with-slash (name) (concatenate 'string (string-right-trim "/" name) "/"))
(defun make-new-folder (c)
  (let ((name (name-typed c))) (cond ((null name) (wrong-file c "The new folder needs a name")) ((kernel:file-date name) (wrong-file c "~A is there already" (c-text c)))
				     (t (handler-case (progn (ensure-directories-exist (with-slash name)) (setf (c-naming c) nil) (go-to-folder c (with-slash name)) nil) (error () (wrong-file c "~A can't be made here" (c-text c))))))))
(defun choose-now (c)
  (let* ((typed (name-typed c)) (names (shown-names c)) (marked (and (c-marked c) (find (c-marked c) names :test #'string=))) (folder-p (eq (c-what c) :folder)))
    (cond ((c-naming c) (make-new-folder c))
	  ((and marked (or (null typed) (not (c-to-write c)))) (if (kernel:folder-p marked) (progn (go-to-folder c (concatenate 'string (c-folder c) marked)) nil) (concatenate 'string (c-folder c) marked)))
	  ((and folder-p (null typed)) (if (c-to-write c) (wrong-file c "The new folder needs a name") (c-folder c)))
	  ((null typed) (if (c-to-write c) (wrong-file c "It needs a name") (wrong-file c "Mark a file, or type a part of its name")))
	  ((a-folder-p typed) (if folder-p typed (progn (go-to-folder c (with-slash typed)) nil)))
	  ((c-to-write c) (if (a-folder-p (folder-above typed)) (if (and (not folder-p) (null (ending-of (last-part-of typed))) (c-given-kinds c)) (format nil "~A.~A" typed (second (or (find-if #'(lambda (k) (member (first k) (c-on c) :test #'string=)) (c-kinds c)) (first (c-kinds c))))) typed) (wrong-file c "There's no folder ~A" (kernel:short-folder (folder-above typed)))))
	  ((and (kernel:file-date typed) (not folder-p)) typed)
	  ((= (length names) 1) (setf (c-marked c) (first names)) (choose-now c))
	  ((and names (not (find #\/ (c-text c)))) (wrong-file c "~D names have that in them" (length names))) (t (wrong-file c "There's no ~A" (c-text c))))))
(defun mark-by (c by)				;the arrow keys
  (let* ((l (shown-names c)) (n (length l)) (i (and (c-marked c) (position (c-marked c) l :test #'string=))))
    (if (> n 0) (let ((i (if i (max 0 (min (+ i by) (1- n))) (if (> by 0) 0 (1- n))))) (setf (c-marked c) (nth i l)) (if (and (c-to-write c) (not (kernel:folder-p (nth i l)))) (setf (c-text c) (nth i l))) (cond ((< i (c-top c)) (setf (c-top c) i)) ((>= i (+ (c-top c) (rows-seen c))) (setf (c-top c) (1+ (- i (rows-seen c)))))))) nil))
(defun complete-file (c)
  (let* ((text (c-text c)) (l (remove-if-not #'(lambda (n) (and (<= (length text) (length n)) (string-equal text n :end2 (length text)))) (shown-names c))))
    (if (and l (string/= text "")) (let ((common (reduce #'(lambda (a b) (subseq a 0 (or (mismatch a b :test #'char-equal) (length a)))) l))) (if (and (null (cdr l)) (kernel:folder-p common)) (go-to-folder c (concatenate 'string (c-folder c) common)) (setf (c-text c) common))) (mark-by c 1)) nil))
(defun type-in (c text)
  (setf (c-text c) (concatenate 'string (c-text c) (remove-if-not #'graphic-char-p text)) (c-top c) 0) (if (c-to-write c) nil (setf (c-marked c) nil))
  (let ((n (length (c-text c)))) (if (and (> n 0) (not (c-naming c)) (or (char= (char (c-text c) (1- n)) #\/) (string= (c-text c) "~"))) (let ((name (with-slash (name-typed c)))) (if (a-folder-p name) (go-to-folder c name))))) nil)
(defun file-deed (c part)
  (if (eq (first part) :scroll) nil (setf (c-trouble c) nil))
  (let ((x (second part)))
    (ecase (first part)
      ((:go) (go-to-folder c x) nil) ((:scroll) (incf (c-top c) x) nil) ((:hidden) (setf (c-hidden c) (not (c-hidden c))) nil) ((:all-kinds) (setf (c-on c) nil (c-top c) 0) nil) ((:kind) (setf (c-on c) (if (member x (c-on c) :test #'string=) (remove x (c-on c) :test #'string=) (append (c-on c) (list x))) (c-top c) 0) nil)
      ((:row) (cond ((kernel:folder-p x) (let ((text (c-text c))) (if (and (go-to-folder c (concatenate 'string (c-folder c) x)) (c-to-write c)) (setf (c-text c) text))) nil) ((equal x (c-marked c)) (choose-now c)) (t (setf (c-marked c) x) (if (c-to-write c) (setf (c-text c) x)) nil)))
      ((:choose) (if (and (eq (c-what c) :folder) (not (c-to-write c)) (not (c-naming c)) (string= (c-text c) "") (c-marked c)) (concatenate 'string (c-folder c) (c-marked c)) (choose-now c))) ((:new-folder) (setf (c-naming c) t (c-text c) "" (c-marked c) nil) nil) ((:mark) (mark-by c x)) ((:complete) (complete-file c)) ((:return) (choose-now c)) ((:type) (type-in c x)) ((:clear) (setf (c-text c) "") nil)
      ((:rub-out) (let ((n (length (c-text c)))) (if (= n 0) (if (c-naming c) nil (let ((from (last-part-of (c-folder c)))) (if (string= (c-folder c) "/") nil (progn (go-to-folder c (folder-above (c-folder c))) (setf (c-marked c) (concatenate 'string from "/")) (mark-by c 0))))) (setf (c-text c) (subseq (c-text c) 0 (1- n))))) nil))))
(defun file-key (c g)				;what a key means, or NIL
  (let* ((event (typep g 'keyboard-event)) (state (if event (event-modifier-state g) 0)) (key (cond ((characterp g) (same-key-name g)) (event (keyboard-event-key-name g)) (t nil))) (char (if event (or (keyboard-event-character g) (if (characterp key) key nil)) nil)))
    (cond ((and char (logtest state +super-key+)) (if (char-equal char #\v) (list :type (or (kernel:clipboard) "")) nil)) ((and char (logtest state +control-key+)) (if (char-equal char #\u) '(:clear) nil))
	  (t (case key ((:escape) (if (c-naming c) (progn (setf (c-naming c) nil (c-text c) "") '(:scroll 0)) '(:cancel))) ((:down) '(:mark 1)) ((:up) (if (logtest state +super-key+) (list :go (folder-above (c-folder c))) '(:mark -1))) ((:page-down) (list :mark (1- (rows-seen c)))) ((:page-up) (list :mark (- (1- (rows-seen c))))) ((:tab) '(:complete)) ((:return) '(:return)) ((:backspace) '(:rub-out))
	       (t (if (and (characterp g) (graphic-char-p g)) (list :type (string g)) nil)))))))
(defmethod dispatch-event ((s file-window) (e pointer-scroll-event)) (queue-event s e))
(defmethod handle-event ((s file-window) (e pointer-scroll-event)) (let ((n (round (* -3 (pointer-event-delta-y e))))) (if (= n 0) nil (throw s (list :scroll n)))))
(defun run-chooser (c)
  (let* ((s (make-menu-window nil 'file-window)) (g (graft s)))
    (setf (c-window c) s (c-wide c) (min (c-wide c) (- (graft-width g) 80)) (c-high c) (min (c-high c) (- (graft-height g) 120)))
    (if (c-marked c) (mark-by c 0))		;so that it's among those that are seen
    (unwind-protect
	 (progn
	   (show-file-window c) (fit-and-show s (- (/ (graft-width g) 2) (/ (c-wide c) 2)) (max 20 (- (* 0.45 (graft-height g)) (/ (c-high c) 2)))) (show-file-window c)
	   (with-input-focus (s)
	     (loop
	       (let ((part (catch s
			     (handler-bind ((abort-gesture #'(lambda (e) (declare (ignore e)) (throw s '(:cancel)))))
			       (with-input-context ('file-part :override t) (object) (loop (let ((p (file-key c (stream-read-gesture s)))) (if p (return p)))) (t object))))))
		 (cond ((null part)) ((eq (first part) :cancel) (return nil)) (t (let ((x (file-deed c part))) (if x (progn (setq *last-folder* (if (and (eq (c-what c) :folder) (not (c-to-write c))) (with-slash x) (folder-above x))) (return x)) (show-file-window c)))))))))
      (put-away s))))

(defun choose-file (&key prompt default to-write kinds) "The whole name of a file the user chooses, or NIL. KINDS: endings, \"lisp\", or named groups of them, (\"Pictures\" \"png\" \"exr\"); any number can be ticked. TO-WRITE: it may be a new one. DEFAULT: where it begins, and the name that's there first."
  (let* ((kinds (tidy-kinds kinds)) (c (make-chooser :prompt (if prompt (kernel:tr-if-known prompt) (if to-write (kernel:tr "Save in which file?" :label) (kernel:tr "Which file?" :label))) :to-write to-write :kinds kinds :given-kinds kinds :on (mapcar #'first kinds))))
    (begin-choosing c default) (run-chooser c)))
(defun choose-folder (&key prompt default to-write) "The whole name of a folder the user chooses, with a slash at its end, or NIL. TO-WRITE: one that's to be made."
  (let* ((c (make-chooser :prompt (if prompt (kernel:tr-if-known prompt) (if to-write (kernel:tr "Which folder is to be made?" :label) (kernel:tr "Which folder?" :label))) :what :folder :to-write to-write)) (x (progn (begin-choosing c default) (run-chooser c)))) (if x (with-slash x) nil)))
(defun begin-choosing (c default)
  (if (go-to-folder c (where-to-start default)) nil (go-to-folder c "/"))
  (let* ((s (and default (if (pathnamep default) (namestring default) default))) (name (and s (not (kernel:folder-p s)) (subseq s (1+ (or (position #\/ s :from-end t) -1)))))) (if (and name (eq (c-what c) :file) (string/= name "")) (if (c-to-write c) (setf (c-text c) name) (if (find name (shown-names c) :test #'string=) (setf (c-marked c) name))))))

;;; ---- wherever one's asked for
(defun path-type-p (type) (and (member (type-name-of type) '(pathname folder)) t))
(defun choose-for (type &key prompt default)	;an object of that type, or NIL
  (let* ((options (type-options type)) (write (getf options :to-write)))
    (if (eq (type-name-of type) 'folder) (choose-folder :prompt prompt :default default :to-write write) (let ((x (choose-file :prompt prompt :default default :to-write write :kinds (getf options :kinds)))) (and x (pathname x))))))
(define-presentation-translator choose-from-window (blank-area pathname global-command-table :gesture :select :menu nil :tester ((object &key context-type) (declare (ignore object)) (eq (type-name-of context-type) 'pathname)) :tester-definitive t :documentation "Choose a file") (object &key context-type) (declare (ignore object)) (or (choose-for context-type) (throw 'no-translation nil)))
(define-presentation-translator choose-folder-from-window (blank-area folder global-command-table :gesture :select :menu nil :tester ((object &key context-type) (declare (ignore object)) (eq (type-name-of context-type) 'folder)) :tester-definitive t :documentation "Choose a folder") (object &key context-type) (declare (ignore object)) (or (choose-for context-type) (throw 'no-translation nil)))
