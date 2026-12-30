;;; -*- Mode: Lisp; Package: GIT -*-
;;; git, for the window beside this and for programs: what has changed, a commit, history, branches. git itself does all of it (system/programs.lisp runs it); here its answers become objects. Written from git's own manual pages. Ours
;;;   (git:status "~/heartwood")     (git:commit "~/heartwood" "Contacts sorts by name")     (git:history "~/heartwood" :most 5)
(defpackage "GIT" (:use "COMMON-LISP") (:export #:git #:git-trouble #:repository-of #:repositories #:status #:status-branch #:status-upstream #:status-ahead #:status-behind #:status-changes #:change #:change-path #:change-old-path #:change-kind #:change-included
						 #:include #:leave-out #:include-all #:leave-all-out #:commit #:undo-change #:difference #:commit-difference #:history #:revision #:revision-id #:revision-short #:revision-by #:revision-when #:revision-names #:revision-subject #:revision-text
						 #:branches #:branch #:branch-name #:branch-current #:branch-upstream #:switch-branch #:begin-branch #:remotes #:remote-place #:push-to #:push-branch #:fetch-changes #:pull-branch #:changed-definitions #:file-text))
(in-package "GIT")

(define-condition git-trouble (error) ((text :initarg :text)) (:report (lambda (c s) (write-string (slot-value c 'text) s))))
(defun git-wrong (text &rest l) (error 'git-trouble :text (apply #'format nil (kernel:tr text :format) l)))
(defparameter *git-environment* '(("GIT_TERMINAL_PROMPT" . "0") ("GIT_EDITOR" . "false") ("GIT_PAGER" . "cat") ("GIT_OPTIONAL_LOCKS" . "0") ("GIT_LITERAL_PATHSPECS" . "1")))	;it asks nothing, opens nothing, and a file named *.lisp is that file
(defun git (folder arguments &key input (fine '(0)))	;its text, and what it ended with. FINE: which of those aren't trouble
  (multiple-value-bind (text code errors)
      (handler-case (programs:run-program (list* "git" "-c" "color.ui=false" "-c" "core.quotepath=false" arguments) :folder folder :input input :environment *git-environment* :errors :apart)
	(programs:cannot-start (c) (git-wrong "~A" c)))
    (if (member code fine) nil (let ((s (string-trim '(#\Space #\Newline) (if (string= (string-trim '(#\Space #\Newline) errors) "") text errors)))) (git-wrong "~A" (if (string= s "") (format nil "git ~A ended with ~D" (first arguments) code) s))))
    (values text code)))
(defun first-line (s) (subseq s 0 (position #\Newline s)))
(defun cut-at (s c)				;the pieces of S between each C; what's after the last only if it isn't empty
  (let ((l nil) (from 0)) (loop (let ((p (position c s :start from))) (if p (progn (push (subseq s from p) l) (setq from (1+ p))) (progn (if (< from (length s)) (push (subseq s from) l)) (return (nreverse l))))))))
(defun split-first (s n)				;the first N, and all of the rest as one
  (let ((l nil) (from 0)) (dotimes (i n) (let ((p (or (position #\Space s :start from) (length s)))) (push (subseq s from p) l) (setq from (min (length s) (1+ p))))) (nreverse (cons (subseq s from) l))))
(defconstant +between+ (code-char 31))		;what's asked to be put between the parts of an answer

(defun repository-of (folder)			;the folder of the whole repository that FOLDER's in, or NIL
  (handler-case (kernel::full-folder (first-line (git folder '("rev-parse" "--show-toplevel")))) (git-trouble () nil)))
(defvar *others* nil)				;those opened by their folders
(defun repositories ()				;Heartwood's own, the roots', and those: each once
  (let ((l nil)) (dolist (f (append (mapcar #'cdr (apps::base-folders)) *others*) (nreverse l)) (let ((r (repository-of f))) (if r (pushnew r l :test #'string=))))))
(defun born-p (folder) (= 0 (nth-value 1 (git folder '("rev-parse" "-q" "--verify" "HEAD") :fine '(0 1 128)))))	;has it a commit yet?

;;; ---- what has changed. INCLUDED: will the next commit have it? T, NIL, or :PARTLY: some was included before more was changed
(defstruct status branch upstream (ahead 0) (behind 0) changes)	;BRANCH: NIL if none's checked out
(defstruct change path old-path kind included)	;KIND: :CHANGED :NEW :GONE :RENAMED :CONFLICT
(defun status (folder)
  (let ((s (make-status)) (l (cut-at (git folder '("status" "--porcelain=v2" "--branch" "-z" "--untracked-files=all")) (code-char 0))) (changes nil))
    (flet ((begins (x y) (and (>= (length y) (length x)) (string= x y :end2 (length x))))
	   (change (path xy &optional old)
	     (let* ((x (char xy 0)) (y (char xy 1)) (both (list x y)))
	       (push (make-change :path path :old-path old :kind (cond (old :renamed) ((member #\D both) (if (char= y #\D) :gone (if (kernel:file-date (concatenate 'string folder path)) :changed :gone))) ((char= x #\A) :new) (t :changed)) :included (cond ((char= x #\.) nil) ((char= y #\.) t) (t :partly))) changes))))
      (loop
	(if (null l) (return))
	(let ((x (pop l)))
	  (cond ((begins "# branch.head " x) (let ((n (subseq x 14))) (setf (status-branch s) (if (string= n "(detached)") nil n)))) ((begins "# branch.upstream " x) (setf (status-upstream s) (subseq x 18)))
		((begins "# branch.ab " x) (let ((w (split-first (subseq x 12) 1))) (setf (status-ahead s) (abs (parse-integer (first w))) (status-behind s) (abs (parse-integer (second w))))))
		((begins "1 " x) (let ((w (split-first x 8))) (change (ninth w) (second w)))) ((begins "2 " x) (let ((w (split-first x 9))) (change (tenth w) (second w) (pop l))))
		((begins "u " x) (push (make-change :path (nth 10 (split-first x 10)) :kind :conflict) changes)) ((begins "? " x) (push (make-change :path (subseq x 2) :kind :new) changes))))))
    (setf (status-changes s) (sort changes #'string< :key #'change-path)) s))
(defun paths-of (c) (if (change-old-path c) (list (change-old-path c) (change-path c)) (list (change-path c))))
(defun include (folder c) (git folder (list* "add" "-A" "--" (paths-of c))) t)
(defun leave-out (folder c) (git folder (if (born-p folder) (list* "reset" "-q" "--" (paths-of c)) (list* "rm" "-q" "-r" "--cached" "--" (paths-of c)))) nil)
(defun include-all (folder) (git folder '("add" "-A")) t)
(defun leave-all-out (folder) (git folder (if (born-p folder) '("reset" "-q") '("rm" "-q" "-r" "--cached" "."))) nil)
(defun commit (folder message)			;what's included. Gives its short name
  (if (string= (string-trim '(#\Space #\Newline #\Tab) message) "") (git-wrong "A commit needs a message")) (if (some #'change-included (status-changes (status folder))) nil (git-wrong "Nothing's included, so there's nothing to commit"))
  (git folder '("commit" "-q" "-F" "-") :input message) (first-line (git folder '("rev-parse" "--short" "HEAD"))))
(defun undo-change (folder c)			;the file's as the last commit has it: what was changed is lost
  (if (or (eq (change-kind c) :new) (null (born-p folder))) (git-wrong "~A isn't in the last commit, so there's nothing to go back to. Delete it, if you don't want it" (change-path c)))
  (if (change-old-path c) (progn (git folder (list "reset" "-q" "--" (change-path c) (change-old-path c))) (git folder (list "restore" "--" (change-old-path c)))) (git folder (list "restore" "--source=HEAD" "--staged" "--worktree" "--" (change-path c)))) t)

;;; ---- differences: a list of FILE-DIFFERENCEs, each with its lines
(defstruct file-difference path old-path lines note)	;NOTE: a text, if there are no lines to show
(defstruct diff-line kind text old new)		;KIND: :SAME :ADDED :REMOVED, or :PLACE, where another part begins. OLD, NEW: its number before and now
(defun numbers-after (s c)			;of "@@ -3,4 +5 @@" for #\+, 5
  (let ((p (position c s))) (or (and p (parse-integer s :start (1+ p) :junk-allowed t)) 0)))
(defun read-difference (text)
  (let ((all nil) (f nil) (old 0) (new 0) (left-old 0) (left-new 0))	;how many lines of this part are still to come: so a removed line "-- x" isn't taken for a file's name
    (flet ((begins (x y) (and (>= (length y) (length x)) (string= x y :end2 (length x)))) (many (s c) (let* ((p (position c s)) (e (position #\Space s :start p)) (comma (position #\, s :start p :end e))) (if comma (parse-integer s :start (1+ comma) :end e) 1)))
	   (name-in (s) (let ((s (string-right-trim '(#\Tab) s))) (if (string= s "/dev/null") nil (subseq s 2)))) (put (kind text o n) (push (make-diff-line :kind kind :text text :old o :new n) (file-difference-lines f))))
      (dolist (x (cut-at text #\Newline))
	(cond ((or (> left-old 0) (> left-new 0))
	       (let ((c (if (string= x "") #\Space (char x 0))) (rest (if (string= x "") "" (subseq x 1))))
		 (case c ((#\+) (put :added rest nil new) (incf new) (decf left-new)) ((#\-) (put :removed rest old nil) (incf old) (decf left-old)) ((#\\) nil) (t (put :same rest old new) (incf old) (incf new) (decf left-old) (decf left-new)))))
	      ((begins "diff --git " x) (setq f (make-file-difference)) (push f all) (let ((p (search " b/" x :from-end t))) (if p (setf (file-difference-path f) (subseq x (+ p 3))))))
	      ((null f) nil)
	      ((begins "--- " x) (setf (file-difference-old-path f) (name-in (subseq x 4)))) ((begins "+++ " x) (let ((n (name-in (subseq x 4)))) (if n (setf (file-difference-path f) n))))
	      ((begins "rename from " x) (setf (file-difference-old-path f) (subseq x 12))) ((begins "rename to " x) (setf (file-difference-path f) (subseq x 10) (file-difference-note f) "It has another name now.")) ((begins "Binary files " x) (setf (file-difference-note f) "It isn't a text."))
	      ((begins "@@ " x) (setq old (numbers-after x #\-) new (numbers-after x #\+) left-old (many x #\-) left-new (many x #\+)) (put :place "" old new)))))
    (dolist (f all) (setf (file-difference-lines f) (nreverse (file-difference-lines f)))) (nreverse all)))
(defun file-text (folder path &optional revision)	;as it is now, or was; NIL if it isn't there
  (if revision (multiple-value-bind (text code) (git folder (list "show" (concatenate 'string revision ":" path)) :fine '(0 128)) (if (= code 0) text nil))
      (let ((f (concatenate 'string folder path))) (if (kernel:file-date f) (handler-case (kernel:read-whole-file f) (error () nil)) nil))))
(defun difference (folder c)			;what C changes, included or not, against the last commit
  (if (and (eq (change-kind c) :new) (null (change-included c))) (list (new-file folder (change-path c)))
      (read-difference (git folder (append '("diff" "--no-ext-diff" "--no-textconv" "-M") (if (born-p folder) '("HEAD") '("--cached")) '("--") (paths-of c))))))
(defun new-file (folder path)
  (let ((text (file-text folder path)) (n 0))
    (cond ((null text) (make-file-difference :path path :note "It can't be read.")) ((find (code-char 0) text :end (min 8000 (length text))) (make-file-difference :path path :note "It isn't a text."))
	  ((string= text "") (make-file-difference :path path :note "It's empty.")) (t (make-file-difference :path path :lines (cons (make-diff-line :kind :place :text "" :old 0 :new 1) (mapcar #'(lambda (x) (make-diff-line :kind :added :text x :new (incf n))) (cut-at text #\Newline))))))))
(defun commit-difference (folder id) (read-difference (git folder (list "show" "--format=" "--no-ext-diff" "--no-textconv" "-M" "--first-parent" "-m" id))))

;; What was changed, as Lisp has it: the definitions. A list of (head line kind), LINE where it is now; KIND :CHANGED, :ADDED or :REMOVED
(defun definition-head (line)			;"defun name" of a line that begins one; of a method also what it's for
  (let* ((n (length line)) (ends #'(lambda (c) (find c " ()"))) (e (and (> n 1) (char= (char line 0) #\() (position-if ends line :start 1))) (from (and e (> e 1) (position #\Space line :start e :test-not #'char=))))
    (flet ((closed (at) (let ((deep 0)) (loop for i from at below n do (case (char line i) ((#\() (incf deep)) ((#\)) (if (= (decf deep) 0) (return (1+ i))))) finally (return n)))))
      (if (null from) nil
	  (let* ((name (if (char= (char line from) #\() (closed from) (or (position-if ends line :start from) n))) (list (and (member (subseq line 1 e) '("defmethod" "define-presentation-method") :test #'string-equal) (position #\( line :start name))) (to (if list (closed list) name)))
	    (if (= from name) nil (if (> to 90) (concatenate 'string (subseq line 1 90) "…") (subseq line 1 to))))))))
(defun changed-definitions (d text)		;D: a FILE-DIFFERENCE; TEXT: the file, as it is after that
  (let* ((lines (coerce (cut-at (or text "") #\Newline) 'vector)) (l nil) (gone nil) (added nil) (here 1) (inside nil))	;HERE: the next line, as they are now. INSIDE: what's removed belongs to a definition that is too
    (flet ((note (n)			;the definition that has line N. A remark between definitions belongs to none
	     (loop for i from (min (1- n) (1- (length lines))) downto 0 do
	       (let* ((s (aref lines i)) (h (definition-head s))) (cond (h (if (assoc h l :test #'string=) nil (push (list h (1+ i) :changed) l)) (return)) ((and (> (length s) 0) (char= (char s 0) #\;)) (return))))))
	   (blank-p (x) (string= "" (string-trim '(#\Space #\Tab) (diff-line-text x)))))
      (dolist (x (file-difference-lines d))
	(if (diff-line-new x) (setq here (diff-line-new x)))
	(case (diff-line-kind x)
	  ((:added) (let ((h (definition-head (diff-line-text x)))) (if h (push h added)) (if (blank-p x) nil (note here)) (setq inside nil) (incf here)))
	  ((:removed) (let ((h (definition-head (diff-line-text x)))) (cond (h (push h gone) (setq inside t)) ((or inside (blank-p x) (eql 0 (position #\; (diff-line-text x)))) nil) (t (note (1- here))))))
	  ((:same) (setq inside nil) (incf here)) (t (setq inside nil)))))
    (let ((now (loop for s across lines for h = (definition-head s) if h collect h)))
      (append (mapcar #'(lambda (e) (if (and (member (first e) added :test #'string=) (not (member (first e) gone :test #'string=))) (list (first e) (second e) :added) e)) (nreverse l))
	      (loop for h in (remove-duplicates (reverse gone) :test #'string=) unless (member h now :test #'string=) collect (list h nil :removed))))))

;;; ---- history
(defstruct revision id short by when names subject)	;WHEN: a universal time. NAMES: branches and tags that are there
(defun read-revisions (text) (mapcar #'(lambda (x) (let ((l (cut-at (concatenate 'string x (string +between+)) +between+))) (make-revision :id (first l) :short (second l) :by (third l) :when (+ 2208988800 (or (parse-integer (fourth l) :junk-allowed t) 0)) :names (fifth l) :subject (sixth l)))) (cut-at text (code-char 0))))
(defun history (folder &key (most 200) path)	;the last one first
  (if (born-p folder) (read-revisions (git folder (list* "log" "-z" (format nil "-n~D" most) "--format=%H%x1f%h%x1f%an%x1f%at%x1f%D%x1f%s" (if path (list "--" path) (list "--"))))) nil))
(defun revision-text (folder r) (string-right-trim '(#\Newline) (git folder (list "show" "-s" "--format=%B" (revision-id r)))))

;;; ---- branches, and other places
(defstruct (branch (:constructor new-branch (name current upstream when subject))) name current upstream when subject)
(defun branches (folder)			;the one that was last worked on first
  (mapcar #'(lambda (x) (let ((l (cut-at (concatenate 'string x (string +between+)) +between+))) (new-branch (first l) (string= (second l) "*") (if (string= (third l) "") nil (third l)) (+ 2208988800 (or (parse-integer (fourth l) :junk-allowed t) 0)) (fifth l))))
	  (cut-at (git folder '("for-each-ref" "--sort=-committerdate" "--format=%(refname:short)%1f%(HEAD)%1f%(upstream:short)%1f%(committerdate:unix)%1f%(subject)" "refs/heads")) #\Newline)))
(defun check-branch-name (folder name) (if (= 0 (nth-value 1 (git folder (list "check-ref-format" "--branch" name) :fine '(0 1 128 129)))) name (git-wrong "~A can't be a branch's name" name)))
(defun switch-branch (folder name) (git folder (list "switch" "-q" (check-branch-name folder name))) name)	;git refuses, if that would lose a change
(defun begin-branch (folder name) (git folder (list "switch" "-q" "-c" (check-branch-name folder name))) name)	;from here, with what's changed
(defun remotes (folder) (cut-at (git folder '("remote")) #\Newline))
(defun remote-place (folder remote)		;its address, without a name or a password that may be in it
  (let* ((s (first-line (git folder (list "remote" "get-url" "--push" remote)))) (a (search "://" s)) (from (if a (+ a 3) 0)) (at (and a (position #\@ s :start from :end (or (position #\/ s :start from) (length s)) :from-end t)))) (if at (concatenate 'string (subseq s 0 from) (subseq s (1+ at))) s)))
(defun push-to (folder)				;where PUSH-BRANCH would send the branch: the remote, the branch there, and whether git knows that already
  (let* ((s (status folder)) (b (or (status-branch s) (git-wrong "No branch is checked out"))) (l (remotes folder)) (r (first-line (concatenate 'string (git folder (list "config" "--get" (format nil "branch.~A.remote" b)) :fine '(0 1)) (string #\Newline)))))
    (cond ((null l) (git-wrong "This repository knows no other place to push to")) ((and (string/= r "") (member r l :test #'string=) (status-upstream s)) (values r (subseq (status-upstream s) (min (length (status-upstream s)) (1+ (length r)))) t)) (t (values (or (find "origin" l :test #'string=) (first l)) b nil)))))
(defun push-branch (folder)			;never by force. Whoever calls this has asked the user
  (let ((b (status-branch (status folder)))) (multiple-value-bind (remote there known) (push-to folder) (git folder (append '("push" "-q") (if known nil '("-u")) (list remote (format nil "refs/heads/~A:refs/heads/~A" b there)))) remote)))
(defun fetch-changes (folder) (git folder '("fetch" "-q")) t)
(defun pull-branch (folder) (git folder '("pull" "-q" "--ff-only")) t)	;only if nothing has to be merged
