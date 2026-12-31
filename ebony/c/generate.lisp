;;; -*- Mode: Lisp; Package: EBONY -*-
;;; Steps to C, for a machine that has no back end of its own yet, and for the first world of all (bootstrap/seed.lisp). hal/c/run.h has what the C uses.
;;; Values live where they do on arm64: in a frame on Lisp's own stack, which the GC knows, so nothing of the kernel is another here. What's needed only between two calls is in a C variable.
;;; A function in C is given the place to go on at, and gives the next place, which a loop in run.c calls: so C's stack doesn't grow, a throw only gives another place, and a jump is no call.
;;; A place is an address like a real instruction's: the code's start, and 4 for each. The first of a function is its beginning, the others are where a call comes back to
(in-package "EBONY")

(defvar *text*)					;pieces of C, the last first: strings and numbers
(defvar *traps* nil)				;the places of calls that never come back: arm64 has a trap there, and Lisp looks whether there's one (GOES-ON-P)
(defvar *c-variables* 0)				;how many C variables it needs, v1 and on
(defun c (&rest pieces) (dolist (p pieces) (push p *text*)))
(defstruct (c-code (:constructor make-c-code (text places size variables traps))) text places size variables traps)	;in place of CODE's words

;;; ---- values
(defun c-constant (value)
  (cond ((null value) "N") ((eq value t) "T")
	(t (let ((word (word-of-constant value))) (if word (c-number word) (c-pooled value))))))
(defun c-number (word) (list "(u)" (logand word #xffffffffffffffff) "ull"))
(defun c-pooled (value) (list "K(" (pooled value) ")"))
(defun ref (step) (cond ((constant-p step) (c-constant (s-data step))) ((s-place step) (setq *c-variables* (max *c-variables* (s-place step))) (list "v" (s-place step))) ((s-slot step) (list "s[" (s-slot step) "]")) (t (refuse "a value that's nowhere"))))
(defun wanted-p (step) (or (s-place step) (s-slot step)))
(defun c-give (step value)			;VALUE, a piece of C, is what the step stands for
  (if (and (s-users step) (wanted-p step)) (c (ref step) "=" value ";") (c "(void)(" value ");")))

;;; ---- calls. After one only the frame is as it was
(defun c-come-back (live &optional over) (incf *at*) (note-map live over) *at*)
(defun c-call-symbol (symbol count live &optional over)	;the arguments are in r->x
  (let ((k (pooled symbol))) (c "CALL(M(K(" k ")+11)," count "," (c-come-back live over) ");")))
(defun c-no-return (symbol count live) (c-call-symbol symbol count (remove-if #'s-place live)) (push *at* *traps*) (c "stuck();"))
(defun c-aside (step symbol args)		;the rare way: what's in C's variables is kept in the frame meanwhile. ARGS: pieces of C
  (let ((live (remove-if-not #'s-place (s-across step))) (n -1))
    (dolist (v live) (c "s[" (s-slot v) "]=" (ref v) ";"))
    (dolist (a args) (c "r->x[" (incf n) "]=" a ";"))
    (c-call-symbol symbol (length args) (s-across step))
    (dolist (v live) (c (ref v) "=s[" (s-slot v) "];"))))
(defun c-slow (step symbol args test)		;TEST: true, with the value in x, if the plain way could be gone
  (let ((n -1) (names '("a" "b" "d")))
    (c "{u ") (dolist (a args) (c (if (= (incf n) 0) "" ",") (nth n names) "=" a)) (c ";if(!(" test ")){")
    (c-aside step symbol (subseq names 0 (length args))) (c "x=r->x[0];}}")))
(defun c-wrong (step value type) (c "r->x[0]=" value ";r->x[1]=" (c-constant type) ";") (c-no-return 'kernel::wrong-type 2 (s-across step)))
(defun c-arguments (args)			;to r->x, and the stack
  (let ((n 0)) (dolist (a args) (if (< n 8) (c "r->x[" n "]=" (ref a) ";") (c "s[" (- n 8) "]=" (ref a) ";")) (incf n))))
(defun c-function (step value)			;r->f is VALUE, a function, or the one a symbol has
  (c "r->f=" value ";if((r->f&15)!=7){if(SYMBOL(r->f))r->f=M(r->f+11);else{") (c-wrong step "r->f" 'function) (c "}}"))
(defun c-do-call (op data args step tail)
  (case op
    (:call (if (and tail (> (length args) 8)) (refuse "a jump with arguments on the stack"))
     (c-arguments args) (if tail (c "JUMP(M(" (c-pooled data) "+11)," (length args) ");") (c-call-symbol data (length args) (s-across step) (arguments-over step))))
    (:funcall (c-function step (ref (first args))) (c-arguments (cdr args))
     (if tail (c "JUMP(r->f," (length (cdr args)) ");") (c "CALL(r->f," (length (cdr args)) "," (c-come-back (s-across step) (arguments-over step)) ");")))
    (:go-on (c "r->f=" (ref (first args)) ";") (dotimes (i 8) (c "r->x[" i "]=s[" (+ *rest-slots* i) "];")) (c "JUMP(r->f,s[" (+ *rest-slots* 8) "]>>1);"))
    (:hal (let ((n (length args)) (at (c-come-back (s-across step) (arguments-over step))))
	    (c "{i y;BLOCK(14)=r->fp;BLOCK(15)=PLACE(" at ");y=((i(*)(") (if (= n 0) (c "void")) (dotimes (k n) (c (if (= k 0) "i" ",i"))) (c "))((u*)BLOCK(5))[" data "])(")
	    (let ((first t)) (dolist (a args) (c (if first "" ",") "(i)" (ref a) ">>1") (setq first nil))) (c ");r->x[0]=(u)y<<1;r->n=1;}")))
    (:apply (let* ((f (first args)) (all (cdr args)) (n 0))
	      (dolist (a (butlast all)) (c "((u*)(B+0x8000))[" n "]=" (ref a) ";") (incf n))
	      (c "x=" (ref (car (last all))) ";") (c-function step (ref f)) (c "r->f0=r->f;if(!spread(r,x," n ")){") (c-no-return 'kernel::too-many-spread 0 (s-across step))
	      (c "}CALL(r->f0,r->n," (c-come-back (s-across step)) ");")))))
(defun c-take-values (step)			;just after a call: its value, and the others wanted
  (let ((n 0) (far (nthcdr 7 (s-more step))))
    (when (s-users step) (c-give step "r->x[0]"))
    (dolist (also (s-more step)) (incf n) (when (and (< n 8) (s-users also)) (c-give also (list "(r->n>" n "?r->x[" n "]:N)"))))
    (when (some #'s-users far)
      (c "x=r->n>8?r->more:N;") (dolist (also far) (when (s-users also) (c-give also "M(x-1)")) (c "x=M(x+7);")))))
(defun c-listed (step)				;just after a call: all its values in a list
  (let ((live (s-across step)))
    (c "if(r->n>8){s[0]=r->more;") (c-call-symbol 'kernel::list-with-more 9 live 1) (c "}else{") (c "CALL(M(" (c-pooled 'list) "+11),r->n," (c-come-back live) ");}")))

;;; ---- a step
(defun c-test (step) (setq *narrow* (s-narrow step)) (funcall (cdr (code-for (s-op step))) step))	;leaves the answer in c
(defun c-test-p (step) (and (operator-p (s-op step)) (member (car (code-for (s-op step))) '(:test :slow-test))))
(defun c-step (step)
  (setq *narrow* (s-narrow step))
  (let* ((op (s-op step)) (args (s-args step)) (data (s-data step)))
    (cond ((c-test-p step) (c-test step) (c-give step "(c?T:N)"))
	  ((operator-p op) (funcall (cdr (code-for op)) step))
	  (t (case op
	       ((:argument :surroundings :also) nil)
	       ((:call :funcall :apply :hal) (c-do-call op data args step nil) (c-take-values step))
	       (:list-of (c-do-call (car data) (cdr data) args step nil) (c-listed step) (c-take-values step))
	       (:count (c-give step "r->n<<1"))
	       (:rest (c "r->x[0]=s[" (+ *rest-slots* 8) "];r->x[1]=" (* 2 (or data 0)) ";r->x[2]=(u)(s+" *rest-slots* ");r->x[3]=r->fp+16;") (c-call-symbol 'kernel::rest-list 4 (s-across step)) (c-take-values step))
	       (:arg-count (c-give step (list "s[" (+ *rest-slots* 8) "]")))
	       (:arg (c "x=" (ref (first args)) ">>1;") (c-give step (list "(x<8?s[" *rest-slots* "+x]:M(r->fp+16+8*(x-8)))")))
	       (:caught (when (eq data :list) (c-listed step)) (c-take-values step))
	       (:function (c-give step (list "M(" (c-pooled data) "+11)")))
	       (:inner (c-give step (c-pooled data)))
	       (:free (c-give step (list "M(" (ref (first args)) "+" (+ 33 (* 8 data)) ")")))
	       (:slot (c-give step (list "s[" (v-slot data) "]")))
	       (:set-slot (c "s[" (v-slot data) "]=" (ref (first args)) ";"))
	       (:global (c-global step data))
	       (:set-global (c "{u y=" (c-pooled data) ",a=" (ref (first args)) ";") (unless (get data 'global) (c "u*o=(u*)(B+M(y+43));if(*o!=0x39)*o=a;else ")) (c "STORE(a,y+3);}"))
	       (:bind (let ((again (c-new-label))) (c "l" again ":x=M(" (c-pooled data) "+43);if(!x){") (c-aside step 'kernel::give-place (list (c-pooled data))) (c "goto l" again ";}{u*o=(u*)BLOCK(4);o[0]=x;o[1]=M(B+x);BLOCK(4)=(u)(o+2);M(B+x)=" (ref (first args)) ";}")))
	       (:unbind (c "UNBIND;"))
	       (:protect (c-open data (ref (first args)) nil))
	       (:close (c "CLOSE;") (when (eq data :protect) (c-do-call :funcall nil args step nil)))
	       (:make-closure (c-closure step))
	       (t (refuse "no code for ~S" op)))))))
(defvar *labels*)
(defun c-new-label () (incf *labels*))
(defun c-global (step name)
  (c "{u y=" (c-pooled name) ";") (if (get name 'global) (c "x=M(y+3);") (c "x=M(B+M(y+43));if(x==0x39)x=M(y+3);"))
  (cond ((get name 'always-bound) nil)
	(*keep-variables* (c "if(x==0x29){") (c-aside step 'kernel::unbound-variable '("y")) (c "x=r->x[0];}"))
	(t (c "if(x==0x29){r->x[0]=y;") (c-no-return 'kernel::unbound-variable 1 (s-across step)) (c "}")))
  (c "}") (c-give step "x"))
(defun c-open (slot tag landing)		;the five words of a catch
  (c "s[" slot "]=BLOCK(3);s[" (+ slot 1) "]=" tag ";s[" (+ slot 2) "]=" (if landing (list "PLACE(" landing ")") "0") ";s[" (+ slot 3) "]=BLOCK(4);s[" (+ slot 4) "]=r->fp;BLOCK(3)=(u)(s+" slot ");"))
(defun c-room (step bytes asked)		;BYTES more: the object's address in x
  (let ((again (c-new-label))) (c "l" again ":x=r->room+" bytes ";if(x>BLOCK(2)){") (c-aside step 'kernel::more-room (list asked)) (c "goto l" again ";}{u y=r->room;r->room=x;x=y;}")))
(defun c-closure (step)
  (let* ((args (s-args step)) (n (length args)) (bytes (* 16 (ceiling (+ 5 n) 2))) (i 5))
    (c-room step bytes (c-number (* 2 bytes)))
    (c "{u*o=(u*)x,y=" (c-pooled (s-data step)) ";o[0]=" (c-number (logior #xb (ash k-function 8) (ash (ash bytes -3) 16))) ";")
    (dolist (a args) (c "o[" i "]=" (ref a) ";") (incf i))
    (c "o[2]=y;o[1]=M(y+1);o[3]=M(y+17);o[4]=M(y+25);}") (c-give step "x+7")))

;;; ---- the way in, and a block's end
(defun c-label (block) (or (b-code block) (setf (b-code block) (c-new-label))))
(defun c-edge (from to)				;what its parameters are given, all at once, and there
  (let ((n -1) (moves nil))
    (dolist (p (b-parameters to)) (when (s-users p) (push (cons p (edge-value p from)) moves)))
    (when moves
      (if (null (cdr moves)) (c (ref (caar moves)) "=" (ref (cdar moves)) ";")
	  (progn (c "{u ") (dolist (m moves) (c (if (= (incf n) 0) "" ",") "t" n "=" (ref (cdr m)))) (c ";") (setq n -1) (dolist (m moves) (c (ref (car m)) "=t" (incf n) ";")) (c "}"))))
    (c "goto l" (c-label to) ";")))
(defun c-entry (function)
  (let* ((first (f-first function)) (required (length (f-required function))) (optional (length (f-optional function))) (rest (f-rest function)) (steps (b-steps first)))
    (c "ENTER(" *size* ");" (if (f-free function) "x=r->f;k=M(x+9);" "k=r->f;") "s[" (- (floor *size* 8) 1) "]=k;")
    (dolist (s steps) (when (and (eq (s-op s) :surroundings) (s-users s)) (c (ref s) "=x;")))
    (dolist (slot *kept*) (c "s[" slot "]=0;"))
    (cond (rest (when (> required 0) (c "if(r->n<" required ")goto bad;"))) ((= optional 0) (c "if(r->n!=" required ")goto bad;")))
    (when *rest-slots* (dotimes (i 8) (c "s[" (+ *rest-slots* i) "]=" (if (< i required) (list "r->x[" i "];") (list "r->n>" i "?r->x[" i "]:N;")))) (c "s[" (+ *rest-slots* 8) "]=r->n<<1;"))
    (dolist (s steps)
      (when (and (eq (s-op s) :argument) (s-users s))
	(let ((i (s-data s))) (c (ref s) "=" (if (and rest (>= i required)) (list "r->n<=" i "?N:") "") (if (< i 8) (list "r->x[" i "]") (list "M(r->fp+" (+ 16 (* 8 (- i 8))) ")")) ";"))))
    (when (eq (b-ending first) :enter)
      (let ((n required)) (dolist (way (b-after first)) (c "if(r->n==" n "){") (c-edge first way) (c "}") (incf n)) (c "goto bad;")))))
(defun c-ending (block fused places)
  (let ((value (b-value block)) (after (b-after block)))
    (case (b-ending block)
      (:go (c-edge block (car after)))
      (:if (if fused (progn (c-test value) (c "if(c){")) (c "if(" (ref value) "!=N){")) (c-edge block (first after)) (c "}") (c-edge block (second after)))
      (:return (c "r->x[0]=" (ref value) ";r->n=1;RETURN;"))
      (:values (let ((n -1)) (dolist (v value) (c "r->x[" (incf n) "]=" (ref v) ";")) (when (null value) (c "r->x[0]=N;")) (c "r->n=" (length value) ";RETURN;")))
      (:call (unless (eq fused :jumped) (dolist (open (b-label block)) (c (if (eq open :bind) "UNBIND;" "CLOSE;"))) (c "RETURN;")))
      (:open (c-open (b-label block) (ref value) (cdr (assoc (second after) places :test #'eq))) (c "goto l" (c-label (first after)) ";"))
      (:enter nil)
      (t (refuse "a block that ends by ~S" (b-ending block))))))

;;; ---- a function
(defun generate-c (function)			;to CODE, whose words are a C-CODE
  (let ((inner nil))
    (dolist (f (f-children function)) (push (cons f (generate-c f)) inner))
    (let ((*homes* '(1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16 17 18 19 20 21 22 23 24))) (allocate function))
    (let ((*text* nil) (*at* 0) (*pool* nil) (*pool-size* 0) (*maps* nil) (*labels* 0) (*c-variables* 0) (*traps* nil) (*size* (* 16 (ceiling (+ *frame* 1) 2))) (places nil) (first (f-first function)))
      (when (> *size* 32000) (refuse "too large a frame"))
      (dolist (b (f-blocks function)) (setf (b-code b) nil))
      (count-bound function)
      (dolist (b (f-blocks function))
	(when (eq (b-ending b) :open) (incf *at*) (push (cons (second (b-after b)) *at*) places))	;where a throw lands is a place too, though no call comes back there
	(dolist (s (b-steps b)) (when (eq (s-op s) :rest) (setf (s-data s) (+ (length (f-required function)) (length (f-optional function)))))))
      (dolist (block (f-blocks function))
	(let* ((steps (b-steps block)) (value (b-value block)) (fused nil) (bound (b-binds block)) (*where* (where (b-start block) bound)) (landing (assoc block places :test #'eq)))
	  (when landing (c "case " (cdr landing) ":;"))
	  (if (eq block first) (c-entry function) (c "l" (c-label block) ":;"))
	  (do ((l steps (cdr l))) ((null l))
	    (let ((s (car l)))
	      (setq *where* (where (s-number s) bound) bound (bound-after s bound))
	      (cond ((and (eq (b-ending block) :if) (eq s value) (null (cdr l)) (c-test-p s) (null (cdr (s-users s)))) (setq fused t))
		    ((and (eq (b-ending block) :call) (eq s value))
		     (cond ((and (member (s-op s) '(:call :funcall :go-on)) (null (b-label block)) (= (arguments-over s) 0) (may-jump-p s function)) (c-do-call (s-op s) (s-data s) (s-args s) s t) (setq fused :jumped))
			   (t (setf (s-users s) nil) (c-step s))))
		    (t (c-step s)))))
	  (unless (and (eq block first) (eq (b-ending block) :enter)) (c-ending block fused places))
	  (c #\Newline)))
      (c "bad:r->x[0]=r->f;r->x[1]=r->n<<1;") (setq *where* 0) (c-no-return 'kernel::wrong-count 2 nil)
      (make-code (f-name function) (make-c-code (nreverse *text*) (1+ *at*) *size* *c-variables* *traps*) (pack-maps) (mapcar #'(lambda (x) (if (ebony-function-p x) (cdr (assoc x inner :test #'eq)) x)) (reverse *pool*)) (f-lambda function) function (names-of function)))))
(defun write-c (x s)				;pieces, which may be lists of pieces
  (cond ((null x) nil) ((consp x) (loop (write-c (car x) s) (setq x (cdr x)) (if (null x) (return)))) ((integerp x) (write-string (let ((*print-base* 10) (*print-radix* nil)) (prin1-to-string x)) s)) ((characterp x) (write-char x s)) (t (write-string x s))))
