;;; -*- Mode: Lisp; Package: EDITOR -*-
;;; Texts and files; evaluating what's written; finding where something's defined
(in-package "EDITOR")

;;; ---- the texts there are: an editor's own, as only its process may touch them. The last used first
(defvar *editor* nil)				;the frame
(defun texts () (slot-value *editor* 'texts)) (defun (setf texts) (l) (setf (slot-value *editor* 'texts) l))
(defun use-buffer (b) (setf (texts) (cons b (remove b (texts))) (pane-buffer *pane*) b) (setq *buffer* b))
(defun name-for (name) (do ((i 1 (1+ i)) (n name (format nil "~A<~D>" name (1+ i)))) ((not (find n (texts) :key #'text-name :test #'string=)) n)))
(defun fill-text (b string) (setf (text-locked b) nil) (put-instead b (text-start b) (text-end b) string) (setf (text-undo b) nil (text-redo b) nil) (note-saved b) (setf (point b) (cons 0 0)) b)
(defun show-lines (name lines)			;in a text of that name
  (let ((b (or (find name (texts) :key #'text-name :test #'string=) (make-buffer name nil)))) (fill-text b (format nil "~{~A~^~%~}" lines)) (use-buffer b) (say "~A, then Return, goes back" (first-key 'switch-text))))
(defun lisp-name-p (name) (member (pathname-type name) '("lisp" "lsp" "cl") :test #'equalp))
(defun modeline-package (b) (let* ((s (line b 0)) (at (search "package:" s :test #'char-equal))) (if at (let ((n (string-trim " " (subseq s (+ at 8) (or (position-if #'(lambda (c) (find c ";*")) s :start (+ at 8)) (length s)))))) (find-package (string-upcase n))) nil)))
(defun package-here (p) (or (package-at *buffer* p) (modeline-package *buffer*) (find-package "COMMON-LISP-USER")))

;;; ---- files
(defun open-file (name)				;the text of that file; it's read, if it isn't here yet
  (let* ((path (namestring (merge-pathnames name))) (b (find path (texts) :key #'text-file :test #'equal)))
    (cond (b (use-buffer b) (if (and (text-date b) (not (eql (text-date b) (kernel:file-date path)))) (say "The file has changed on disk since this was read. Revert Text reads it again")))
	  ((and (> (length path) 0) (or (char= (char path (1- (length path))) #\/) (ignore-errors (kernel:folder-contents path)))) (refuse "~A is a folder" path))
	  (t (setq b (make-buffer (name-for (file-namestring path)) (lisp-name-p path))) (setf (text-file b) path) (use-buffer b) (read-in b)))
    b))
(defun unsaved-name (path) (concatenate 'string path "~unsaved"))
(defun read-in (b)
  (let* ((path (text-file b)) (date (kernel:file-date path)))
    (if (null date) (say "A new file")
	(let* ((string (kernel:read-whole-file path)) (size (with-open-file (s path) (file-length s))) (same (and (= size (kernel::bytes-in string)) (not (find (code-char 65533) string)))) (left (kernel:file-date (unsaved-name path))))
	  (fill-text b string) (setf (text-date b) date (buffer-aside b) (not same))
	  (cond ((not same) (say "This isn't all text: saving it would change what's in it that isn't")) ((and left (> left date)) (say "There's newer work, that wasn't saved, in ~A" (unsaved-name path))) (t (say "~:D line~:P" (text-count b))))))))
(defun sure (text &rest arguments) (say "~? y or n" text arguments) (show-all) (loop (let ((g (next-gesture))) (case (if (characterp g) (char-downcase g) nil) ((#\y) (say "") (return t)) ((#\n) (say "") (return nil))))))
(defun write-out (b path)
  (if (and (buffer-aside b) (not (sure "It wasn't all text, and will be changed. Save it all the same?"))) (refuse "Not saved"))
  (if (and (kernel:file-date path) (not (and (equal path (text-file b)) (eql (kernel:file-date path) (text-date b)))) (not (sure (if (equal path (text-file b)) "The file has changed on disk since this was read. Write over it?" "There's a file of that name. Write over it?")))) (refuse "Not saved"))
  (handler-case (kernel:write-whole-file path (whole-text b)) (error (e) (refuse "Not saved: ~A" (clim::condition-text e))))
  (setf (text-file b) path (text-date b) (kernel:file-date path) (buffer-aside b) nil) (note-saved b) (say "Written: ~A" path))
(define-presentation-type file-name () :description "file's name")
(define-presentation-method accept ((type file-name) stream (view t) &key)
  (multiple-value-bind (object success string)
      (complete-input stream #'(lambda (s action)
				 (let* ((k (position #\/ s :from-end t)) (folder (if k (subseq s 0 (1+ k)) "")) (names (ignore-errors (kernel:folder-contents (if k folder (let ((d (namestring *default-pathname-defaults*))) (if (string= d "") "." d)))))))
				   (complete-from-generator s #'(lambda (string suggest) (declare (ignore string)) (dolist (n names) (let ((n (concatenate 'string folder n))) (funcall suggest n n)))) nil :action action)))
		      :allow-any-input t)
    (declare (ignore object success)) (if (= (length string) 0) (clim::simple-parse-error "A file's name is wanted")) (values string type)))
(defun folder-of-text () (if (text-file *buffer*) (directory-namestring (text-file *buffer*)) ""))
(defun ask-file (what) (let* ((folder (folder-of-text)) (*default-pathname-defaults* (if (string= folder "") *default-pathname-defaults* (pathname folder)))) (namestring (merge-pathnames (ask 'file-name what)))))
(define-key-command find-file (((#\x :control) (#\f :control))) "Opens a file, or a new one, by its name" (open-file (ask-file "Open file")))
(defun choose-here (&rest options) (show-all) (light *pane* nil) (unwind-protect (or (apply #'clim::choose-file options) (refuse "No file was chosen")) (light *pane* t)))
(define-key-command choose-a-file ((#\o :super)) "Opens a file that's chosen in a window" (open-file (choose-here :prompt "Open file" :default (or (text-file *buffer*) nil))))
(define-key-command save-elsewhere ((#\S :super :shift)) "Saves this text in a file that's chosen in a window" (write-to (choose-here :prompt "Save as" :to-write t :default (or (text-file *buffer*) (text-name *buffer*)))))
(define-key-command save-file (((#\x :control) (#\s :control)) (#\s :super)) "Saves this text in its file" (cond ((null (text-file *buffer*)) (save-elsewhere)) ((changed-p *buffer*) (write-out *buffer* (text-file *buffer*))) (t (say "Nothing's changed since it was saved"))))
(define-key-command write-file (((#\x :control) (#\w :control))) "Saves this text in another file, by its name" (write-to (ask-file "Save as")))
(defun write-to (path) (progn (write-out *buffer* path) (setf (text-lisp *buffer*) (and (lisp-name-p path) t) (text-known *buffer*) 1 (text-name *buffer*) "") (setf (text-name *buffer*) (name-for (file-namestring path)))))
(define-key-command revert-text () "Reads the file again, as it is on disk" (if (text-file *buffer*) nil (refuse "It has no file")) (if (or (not (changed-p *buffer*)) (sure "What's been changed here is lost then. Read it again?")) (let ((p (here))) (read-in *buffer*) (go-to (within *buffer* p)))))
(defun work-in-p (b) (and (changed-p b) (text-file b)))
(define-key-command save-all (((#\x :control) (#\s))) "Saves all texts that have files" (let ((n 0)) (dolist (b (texts)) (when (work-in-p b) (write-out b (text-file b)) (incf n))) (say "~D saved" n)))
(defun keep-unsaved ()				;as the system's left: what's not been saved is put beside its file. Another process does it, but nothing's changed any more by then that matters
  (let ((m (find-frame-manager)))
    (if m (dolist (f (frame-manager-frames m)) (if (typep f 'editor) (dolist (b (slot-value f 'texts)) (if (work-in-p b) (ignore-errors (kernel:write-whole-file (unsaved-name (text-file b)) (whole-text b))))))))))
(pushnew 'keep-unsaved clim::*before-leaving*)
(defun unsaved-texts (&optional (frames (frame-manager-frames (find-frame-manager))))				;as one's asked whether to leave
  (let ((l nil)) (dolist (f frames (nreverse l)) (if (typep f 'editor) (dolist (b (slot-value f 'texts)) (if (work-in-p b) (push (format nil (kernel:tr "~A has changes that aren't saved. They'd be kept in ~A" :format) (text-name b) (file-namestring (unsaved-name (text-file b)))) l)))))))
(pushnew 'unsaved-texts clim::*what-is-lost*)

;;; ---- going from one text to another
(define-key-command switch-text (((#\x :control) (#\b)) (#\b :super)) "To another text; just Return, the last one" (let* ((l (or (cdr (texts)) (refuse "This is the only text"))) (b (ask `(member-alist ,(mapcar #'(lambda (b) (list (text-name b) b)) (texts))) "Text" :default (car l) :display-default t))) (use-buffer b)))
(define-key-command show-texts (((#\x :control) (#\b :control)) (#\B :super :shift)) "A menu of the texts there are" (let ((b (menu-choose (mapcar #'(lambda (b) (list (format nil "~:[ ~;*~] ~A~@[  ~A~]" (changed-p b) (text-name b) (text-file b)) :value b)) (texts)) :associated-window *pane* :label "Texts; * those with changes"))) (if b (use-buffer b))))
(define-key-command close-text (((#\x :control) (#\k)) (#\w :super)) "Closes this text" (if (and (work-in-p *buffer*) (not (sure "Its changes aren't saved. Close it all the same?"))) (refuse "Not closed")) (setf (texts) (remove *buffer* (texts))) (use-buffer (or (car (texts)) (make-buffer (name-for "New")))))
(define-key-command new-text ((#\n :super)) "A new text, without a file yet" (use-buffer (make-buffer (name-for "New"))))
(define-key-command leave-editor (((#\x :control) (#\c :control))) "Leaves the editor" (if (and (some #'work-in-p (texts)) (not (sure "There are changes that aren't saved. Leave all the same?"))) (refuse "Not left")) (frame-exit *editor*))

;;; ---- evaluating
(defun evaluate-part (from to)			;and what's printed is shown
  (let* ((*package* (package-here from)) (in (make-string-input-stream (part-of *buffer* from to))) (values nil) (n 0) (end (list nil))
	 (output (with-output-to-string (out)
		   (let* ((*standard-output* out) (*trace-output* out) (*error-output* out))
		     (loop (let ((form (handler-case (read in nil end) (error (e) (refuse "It can't be read: ~A" (clim::condition-text e)))))) (if (eq form end) (return)) (setq values (multiple-value-list (eval form))) (incf n)))))))
    (setq output (string-trim '(#\Newline #\Space) output))
    (let ((shown (if (> n 1) (format nil (kernel:tr "~D forms" :format) n) (format nil "~{~S~^, ~}" values))))
      (cond ((= n 0) (refuse "There's no form there")) ((string= output "") (say "~A" shown)) ((find #\Newline output) (show-lines "Output" (split-lines output))) (t (say "~A  ~A" output shown))))))
(define-key-command evaluate-definition ((#\c :control :shift) (#\e :super) (#\x :control :meta)) "Evaluates this definition, or the region" (multiple-value-bind (a b) (if (buffer-active *buffer*) (region *buffer*) (form-around *buffer* (here))) (if a (progn (say "...") (show-all) (evaluate-part a b)) (refuse "There's no form here"))))
(define-key-command evaluate-text ((#\E :super :shift)) "Evaluates all of this text" (say "...") (show-all) (evaluate-part (text-start *buffer*) (text-end *buffer*)))
(define-key-command evaluate-before (((#\x :control) (#\e :control))) "Evaluates the form before this place" (let ((p (or-refuse (backward-form *buffer* (here))))) (evaluate-part p (here))))
(define-key-command evaluate-form ((#\: :meta) (:escape :meta)) "Evaluates a form that's asked for" (let ((form (ask 'form "Evaluate"))) (say "~{~S~^, ~}" (multiple-value-list (eval form)))))

;;; ---- where something's defined: looked for in the texts there are and in the system's sources
(defvar *sources* nil)				;their folder; NIL: HEARTWOOD_SOURCE says, or it's asked for
(defun sources-in (folder) (let ((folder (concatenate 'string (string-right-trim "/" folder) "/"))) (if (kernel:file-date (concatenate 'string folder "bootstrap/files.lisp")) folder nil)))
(defun source-folder () (or *sources* (setq *sources* (or (let ((e (kernel:environment-variable "HEARTWOOD_SOURCE"))) (and e (sources-in e))) (sources-in ".") (sources-in "..") (let ((f (ask 'file-name "Folder with Heartwood's sources"))) (or (sources-in f) (refuse "They aren't in ~A" f)))))))
(defun source-files (&optional (folder (source-folder)))	;all that are in the world, as bootstrap/files.lisp has them
  (let ( (l nil)) (with-open-file (s (concatenate 'string folder "bootstrap/files.lisp")) (loop (let ((form (read s nil s))) (cond ((eq form s) (return)) ((and (consp form) (eq (car form) 'defvar) (consp (third form)) (eq (car (third form)) 'quote)) (dolist (n (second (third form))) (if (stringp n) (push (concatenate 'string folder n ".lisp") l)))))))) (nreverse l)))
(defun defines-p (s at end)			;does the name from AT to END stand where a definition has it?
  (flet ((of-name (c) (not (or (blank-p c) (find c "()'`,\";")))))
    (if (and (> at 1) (char= (char s (1- at)) #\:)) (let ((k (position-if-not #'of-name s :end at :from-end t))) (setq at (if k (1+ k) 0))))	;kernel::name
    (if (or (and (< end (length s)) (of-name (char s end))) (= at 0) (of-name (char s (1- at)))) nil
	(let* ((i at) (k nil)) (if (and (>= i 6) (string-equal (subseq s (- i 6) i) "(setf ")) (decf i 5)) (if (char= (char s (1- i)) #\() (decf i)) (if (or (= i 0) (not (char= (char s (1- i)) #\Space))) nil (progn (decf i) (setq k (position #\( s :end i :from-end t)) (and k (string-equal (subseq s (1+ k) (min i (+ k 4))) "def") (notany #'blank-p (subseq s k i)) k)))))))
(defun definitions-in (string name &optional by)	;(line . index) for each; BY: only those made by that, as "(defstruct "
  (let ((l nil) (n (length name)) (line 0) (start 0) (from 0))
    (loop (let ((at (search name string :start2 from :test #'char-equal))) (if (null at) (return (nreverse l)))
	    (loop (let ((e (position #\Newline string :start start :end at))) (if e (setq start (1+ e) line (1+ line)) (return))))
	    (let* ((s (subseq string start (or (position #\Newline string :start at) (length string)))) (k (defines-p s (- at start) (+ (- at start) n)))) (if (and k (or (null by) (string-equal by (subseq s k (min (length s) (+ k (length by))))))) (push (cons line k) l))) (setq from (+ at n))))))
(defun plain-name (s) (let ((c (position #\: s :from-end t))) (string-trim "()" (if (and c (> c 0)) (subseq s (1+ c)) s))))
(defun package-in (string) (let ((at (search "(in-package " string :test #'char-equal))) (if at (let ((from (position-if #'(lambda (c) (not (find c " \"#:'"))) string :start (+ at 11)))) (find-package (string-upcase (subseq string from (position-if #'(lambda (c) (find c "\" )")) string :start from))))) nil)))
(defun definitions-of (name package &optional by)		;(file or text, line . index) for each; those in files of PACKAGE first
  (let* ((name (plain-name name)) (l nil) (known (mapcar #'text-file (texts))) (others nil))
    (flet ((note (what string) (let ((there (definitions-in string name by))) (if there (let ((ours (or (null package) (eq package (package-in string))))) (dolist (p there) (if ours (push (cons what p) l) (push (cons what p) others))))))))
    (dolist (b (texts)) (if (text-lisp b) (note b (whole-text b))))
    (dolist (f (source-files)) (if (or (member f known :test #'equal) (null (kernel:file-date f))) nil (note f (kernel:read-whole-file f)))) (append (nreverse l) (nreverse others)))))
;;; which files a package has, and a part of the system: for the inspector
(defun sources-known () (or *sources* (let ((e (kernel:environment-variable "HEARTWOOD_SOURCE"))) (and e (sources-in e))) (sources-in ".")))	;their folder, or NIL. Nobody's asked
(defvar *packages-of-files* (make-hash-table :test 'equal))	;file -> (date . package): so that each is read once, and again when it's changed
(defun package-of-file (file)
  (let ((date (kernel:file-date file)) (known (gethash file *packages-of-files*)))
    (cond ((null date) nil) ((and known (eql (car known) date)) (cdr known)) (t (cdr (setf (gethash file *packages-of-files*) (cons date (package-in (kernel:read-whole-file file)))))))))
(defun all-sources ()				;the world's, and those of the applications that are in folders
  (let ((folder (sources-known))) (remove-duplicates (append (if folder (source-files folder) nil) (if clim::*application-sources* (mapcan #'(lambda (e) (remove-if-not #'lisp-file-there-p (copy-list (cdr e)))) (funcall clim::*application-sources*)) nil)) :test #'equal :from-end t)))
(defun lisp-file-there-p (f) (and (stringp f) (> (length f) 5) (string-equal ".lisp" (subseq f (- (length f) 5))) (kernel:file-date f)))
(defun package-sources (p) (mapcar #'pathname (remove-if-not #'(lambda (f) (eq p (package-of-file f))) (all-sources))))
(defun files-in (folder)			;all, those of the folders in it too
  (mapcan #'(lambda (n) (let ((f (concatenate 'string folder n))) (cond ((char= (char n 0) #\.) nil) ((char= (char n (1- (length n))) #\/) (files-in f)) (t (list f))))) (sort (copy-list (kernel:folder-contents folder)) #'string<)))
(defun files-under (l)				;of a folder with no Lisp, as hal/, all there is; what isn't there stays as it is
  (let* ((folder (sources-known)) (all (if folder (source-files folder) nil)))
    (mapcan #'(lambda (x) (let ((whole (if (kernel::whole-name-p x) x (concatenate 'string folder x)))) (or (mapcar #'pathname (if (char= (char x (1- (length x))) #\/) (remove-if-not #'(lambda (f) (eql (or (mismatch whole f) (length whole)) (length whole))) all) (if (kernel:file-date whole) (list whole) nil))) (if (and folder (kernel:folder-p whole)) (mapcar #'pathname (files-in whole)) nil) (list x)))) l)))
(setq kernel::*package-sources* 'package-sources clim::*files-under* 'files-under)
(defvar *found* nil)				;those not gone to yet
(defun go-to-found () (destructuring-bind (what . p) (or (pop *found*) (refuse "There are no others")) (if (stringp what) (open-file what) (use-buffer what)) (setf (buffer-active *buffer*) nil) (note-place) (go-to (within *buffer* p)) (recenter) (if *found* (say "~A shows ~D more" (first-key 'next-definition) (length *found*)) (say ""))))
(defun home-of (name) (let* ((c (position #\: name)) (p (if (and c (> c 0)) (find-package (string-upcase (subseq name 0 c))) (package-here (here))))) (multiple-value-bind (s how) (if p (find-symbol (string-upcase (plain-name name)) p) nil) (if how (symbol-package s) p))))
(defun structures-of (name package)		;where the structure's defined whose accessor, predicate, maker or copier has that name
  (let* ((name (plain-name name)) (name (if (or (eql (mismatch "make-" name :test #'char-equal) 5) (eql (mismatch "copy-" name :test #'char-equal) 5)) (subseq name 5) name)))
    (or (definitions-of name package "(defstruct ") (do ((e (position #\- name :from-end t) (position #\- name :end e :from-end t))) ((null e) nil) (let ((l (definitions-of (subseq name 0 e) package "(defstruct "))) (if l (return l))))
	(made-by-structures name package))))
(defun made-by-structures (name package)	;by a maker's own name, that DEFSTRUCT was given
  (let ((by (concatenate 'string "(:constructor " name)) (l nil))
    (dolist (f (source-files) (nreverse l))
      (if (and (kernel:file-date f) (or (null package) (eq package (package-of-file f))))
	  (let* ((s (kernel:read-whole-file f)) (at (search by s :test #'char-equal)) (end (if at (+ at (length by)) nil))) (if (and at (< end (length s)) (find (char s end) " )")) (push (cons f (cons (count #\Newline s :end at) (- at (1+ (or (position #\Newline s :end at :from-end t) -1))))) l)))))))
(defun edit-definition-of (name &optional (package (home-of name))) (setq *found* (or (definitions-of name package) (structures-of name package) (refuse "~A isn't defined in any source there is" name))) (go-to-found))
(define-key-command edit-definition ((#\. :meta)) "To where a name is defined" (let ((name (token-at *buffer* (here)))) (edit-definition-of (if name (ask 'string "Definition of" :default name :display-default t) (ask 'string "Definition of")))))
(define-key-command next-definition ((#\, :meta)) "To the next place where it is" (go-to-found))
