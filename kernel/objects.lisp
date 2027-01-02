;;; -*- Mode: Lisp; Package: KERNEL -*-
;;; Objects as they lie in memory: docs/objects.md. Everything here works on words, and checks nothing it's given unless it says so.
(in-package "KERNEL")

(defglobal *to-do* nil)				;the cold world's: functions to call as it starts, in order
(defglobal *properties* nil)			;(symbol key value) ...
(defglobal *all-symbols* nil)
(defglobal nil-itself nil)			;NIL as a symbol
(defglobal *next-place* nil)			;the next variable's in threads' blocks

;;; A few lines that mustn't be stopped in, as the GC needs what they change; one thread at a time. They may not allocate
(defmacro with-storage (&body body) `(progn (%set-thread 1 104) (%hal 24) (multiple-value-prog1 (progn ,@body) (%hal 25) (%set-thread 0 104) (if (eq (%thread 224) 0) nil (%hal 26)))))
(defmacro define-numbers (&rest pairs) `(progn ,@(mapcar #'(lambda (p) `(defconstant ,(first p) ,(second p))) pairs)))
(define-numbers (kind-symbol 1) (kind-bignum 2) (kind-ratio 3) (kind-double 4) (kind-complex 5) (kind-vector 6) (kind-string-8 7) (kind-string-32 8) (kind-bits 9) (kind-u8 10) (kind-u16 11)
  (kind-u32 12) (kind-u64 13) (kind-singles 14) (kind-doubles 15) (kind-array 16) (kind-function 17) (kind-instance 18) (kind-weak 19))
(defmacro kind (x) `(%read-8 ,x -4))		;an object's, whose tag is 5
(defmacro objectp (x) `(eq (%tag ,x) 5))
(defmacro instancep (x) `(eq (%tag ,x) 3))
(defun of-kind-p (x k) (and (objectp x) (eq (kind x) k)))
(defmacro word (object n) `(%read ,object ,(- (* 8 n) 5)))	;the Nth of an object's, the header being the 0th
(defmacro set-word (object n value) `(%write ,value ,object ,(- (* 8 n) 5)))
(defun new-object (kind words)			;all its words 0; an even number of them. Gives its address
  (if (%< words large-words) (%allocate (%lsl words 3) (%logior 5 (%logior (%lsl kind 7) (%lsl words 15)))) (new-large kind words)))
(defmacro even-up (n) `(%logand (%+ ,n 1) -2))

(defconstant most-elements 4398046511104)	;more wouldn't fit between the heap's start and what's after it
(defmacro check-size (n) `(if (if (fixnump ,n) (%u< ,n most-elements) nil) nil (bad-size ,n)))	;before there's a header that says so
(defmacro empty-vector (n)			;for N objects, N being a small number that's known: who asks for it fills it at once
  (let ((words (* 2 (floor (+ n 3) 2))) (v (gensym))) `(let ((,v (%with-tag (%allocate ,(* 8 words) ,(logior 5 (ash kind-vector 7) (ash words 15))) 5))) (set-word ,v 1 ,n) ,v)))
(defun make-vector (n &optional value)		;a simple one, of objects
  (check-size n)
  (let ((v (%with-tag (new-object kind-vector (even-up (%+ n 2))) 5)))
    (set-word v 1 n)
    (let ((i 0)) (loop (if (eq i n) (return v)) (%write value v (%+ 11 (%lsl i 3))) (setq i (%+ i 1))))))
(defun make-numbers (kind n bytes)		;of numbers, or characters; all 0
  (check-size n) (check-size bytes)
  (let ((v (%with-tag (new-object kind (even-up (%+ 2 (%lsr (%+ bytes 7) 3)))) 5))) (set-word v 1 n) v))
(defun new-string (n) (make-numbers kind-string-8 n (%+ n 1)))	;of characters up to 255, with a 0 after them for C
(defun new-wide-string (n) (make-numbers kind-string-32 n (%lsl (%+ n 1) 2)))
(defmacro data-address (v) `(%move (%address ,v) 16))	;(in line: nothing may be called while there's only the address)
(defun simple-length (v) (word v 1))

;;; symbols: value function property list, name, package, place in a thread's block
(defun %symbol (x) (if (null x) (word 'nil-itself 1) x))	;NIL's own words are at another symbol's, as it's a list as well
(defun symbol-name (s) (if (symbolp s) (word (%symbol s) 4) (wrong-type s 'symbol)))
(defun symbol-package (s) (if (symbolp s) (word (%symbol s) 5) (wrong-type s 'symbol)))
(defun set-symbol-package (s p) (set-word (%symbol s) 5 p) p)
(defun symbol-plist (s) (if (symbolp s) (word (%symbol s) 3) (wrong-type s 'symbol)))
(defun (setf symbol-plist) (new s) (if (symbolp s) (progn (set-word (%symbol s) 3 new) new) (wrong-type s 'symbol)))
(defun get (s key &optional default) (let ((l (symbol-plist s))) (loop (if (null l) (return default)) (if (eq (car l) key) (return (cadr l))) (setq l (cddr l)))))
(defun (setf get) (new s key &optional default)
  (declare (ignore default))
  (let ((l (symbol-plist s))) (loop (if (null l) (return (let ((first (list* key new nil)) (s (%symbol s))) (loop (let ((old (word s 3))) (rplacd (cdr first) old) (if (eq (%swap old first s 19) old) (return)))))))	;another thread may be adding one too
 (if (eq (car l) key) (return (rplaca (cdr l) new))) (setq l (cddr l)))) new)
(defun symbol-value (s)
  (cond ((null s) nil) ((not (symbolp s)) (wrong-type s 'symbol))
	(t (let ((v (own-value s))) (if (no-value-p v) (setq v (word s 1))) (if (unbound-p v) (unbound-variable s) v)))))
(defun own-value (s) (%thread (%lsl (word s 6) 1)))	;the place is kept as an offset, not as a number
(defun no-value-p (v) (eq v (%no-value))) (defun unbound-p (v) (eq v (%unbound)))
(defun set (s value) (if (or (not (symbolp s)) (null s)) (wrong-type s 'symbol)) (if (no-value-p (own-value s)) (set-word s 1 value) (%set-thread value (%lsl (word s 6) 1))) value)
(defun (setf symbol-value) (value s) (set s value))
(defun symbol-hash (s)				;from its name, so that it stays; kept in the symbol
  (let* ((s (%symbol s)) (h (word s 7))) (if (eq h 0) (progn (setq h (%logior 1 (string-hash (word s 4)))) (set-word s 7 h))) h))
(defun boundp (s) (cond ((null s) t) (t (let ((v (own-value s))) (if (no-value-p v) (setq v (word s 1))) (not (unbound-p v))))))
(defun makunbound (s) (set s (%unbound)) s)
(defun give-place (s) (with-storage (if (eq (word s 6) 0) (progn (set-word s 6 *next-place*) (setq *next-place* (%move *next-place* 8))))) nil)
(defun undefined-p (f) (eq (%read f 1) (%read (word 'never-defined 2) 1)))	;the function a symbol has until it's given one starts at the same place for all
(defun fboundp (name) (let ((s (ebony::function-symbol name))) (and s (not (undefined-p (word s 2))))))
(defun symbol-function (s) (if (undefined-p (word (%symbol s) 2)) (undefined-function (word (%symbol s) 2)) (function-by-name (%symbol s))))
(defun function-by-name (s) (let ((kept (get s 'ebony::kept))) (if kept (function-to-keep s (car kept)) (word s 2))))	;#'S: one with others in it may be compiled again (lisp/evaluate.lisp)
(defun fdefinition (name)
  (cond ((functionp name) name) ((or (symbolp name) (and (consp name) (eq (car name) 'setf))) (symbol-function (ebony::function-symbol name))) (t (error 'type-error :datum name :expected-type '(or symbol (cons (eql setf)))))))
(defun set-function (s f) (if (functionp f) (if (get s 'ebony::kept) (set-kept-function s f) (set-word s 2 f)) (wrong-type f 'function)) f)
(defun (setf symbol-function) (f s) (set-function s f))
(defun (setf fdefinition) (f name) (set-function (ebony::function-symbol name) f))
(defun fmakunbound (name) (let ((s (ebony::function-symbol name))) (set-function s (empty-function s)) name))
(defun empty-function (s)			;what a symbol has until it's given one: KERNEL::UNDEFINED-FUNCTION is called with it
  (let* ((a (new-object kind-function 6)) (f (%with-tag a 7)))
    (%write (%read (word 'never-defined 2) 1) f 1) (%write f f 9) (%write s f 17) (%write nil f 25) (%write 'undefined-function f 33) f))
(defun make-symbol (name)
  (let ((s (%with-tag (new-object kind-symbol 8) 5)))
    (set-word s 1 (%unbound)) (set-word s 3 nil) (set-word s 4 name) (set-word s 5 nil) (set-word s 2 (empty-function s)) s))
(defun function-name (f) (%read f 17)) (defun function-self (f) (%read f 9)) (defun function-facts (f) (%read (function-self f) 25))	;(arguments, how many instructions, maps)

;;; structures: the layout, then the slots
(defmacro slot-word (x n) `(%read ,x ,(- (* 8 (+ n 2)) 3)))
(defun new-instance (layout slots)
  (let ((x (%with-tag (new-object kind-instance (even-up (%+ slots 2))) 3))) (%write layout x 5)
    (let ((i 0)) (loop (if (eq i slots) (return x)) (%write nil x (%+ 13 (%lsl i 3))) (setq i (%+ i 1))))))
(defun layout-of (x) (%read x 5))
(defun of-layout-p (x layout)			;is it one, or one of a structure that includes it?
  (and (instancep x)
       (let ((l (%read x 5))) (loop (if (eq l layout) (return t)) (setq l (%read l 21)) (if (null l) (return nil))))))	;21: its parent
(defun instance-word (x n) (%read x (%+ 13 (%lsl n 3))))
(defun set-instance-word (x n value) (%write value x (%+ 13 (%lsl n 3))) value)

;;; the list of a function's &REST: COUNT arguments came, FIRST of them have names; 8 are at SAVED, the rest at OVER
(defun rest-list (count first saved over)
  (let ((l nil) (i (%- count 1)))
    (loop (if (%< i first) (return l)) (setq l (cons (if (%< i 8) (%read saved (%lsl i 3)) (%read over (%lsl (%- i 8) 3))) l)) (setq i (%- i 1)))))
(defun list (&rest l) l)
(defun list-2 (a b) (cons a (cons b nil))) (defun list-3 (a b c) (cons a (cons b (cons c nil))))	;what LIST of two and three becomes
(defun list* (&rest l) (if (null (cdr l)) (car l) (let ((p l)) (loop (if (null (cddr p)) (return)) (setq p (cdr p))) (rplacd p (cadr p)) l)))
(defun values-list (l) (let ((p l)) (loop (if (null p) (return)) (setq p (cdr p)))) (%return-list l))	;a list, to its end
(defun list-with-more (a b c d e f g h more) (cons a (cons b (cons c (cons d (cons e (cons f (cons g (cons h more)))))))))	;a call's values, if there are more than 8

;;; ---- leaving. A catch is five words in its function's frame: the one before it, its tag (or what to call, if it's a protection), where to land (0 for those), the bindings then, the frame
(defun unbind-to (place) (loop (if (eq (%thread 32) place) (return nil)) (undo-one)))
(defun undo-one () (let ((p (%move (%thread 32) -16))) (%set-thread (%read p 8) (%lsl (%read p 0) 1)) (%set-thread p 32) nil))
(defun leave-frame-by (frame place function)	;out of the function that has FRAME, whatever's open in it and inside it; FUNCTION is called in its place. PLACE: the bindings as it was entered
  (loop
    (let ((c (%thread 24)))
      (if (eq c 0) (return)) (if (%u< c frame) nil (return))
      (%set-thread (%read c 0) 24) (if (%u< place (%read c 24)) (unbind-to (%read c 24))) (if (eq (%read c 16) 0) (funcall (%read c 8)))))
  (unbind-to place) (limit-back frame) (%leave-by frame function))
(defun limit-back (frame)			;the stack's limit was moved, and we'll be well above it again
  (if (or (eq (%thread 200) (%thread 232)) (%u< frame (%move (%thread 232) 262144))) nil (progn (%set-thread (%thread 232) 200) (%hal 26))))
(defun throw-values (tag &rest values)
  (let ((c (%thread 24)))			;is it there at all?
    (loop (if (eq c 0) (return)) (if (and (eq (%read c 8) tag) (not (eq (%read c 16) 0))) (return)) (setq c (%read c 0)))
    (if (eq c 0) (error "There's no catch for ~S" tag)))
  (loop
    (let ((c (%thread 24)))
      (%set-thread (%read c 0) 24) (unbind-to (%read c 24))
      (if (eq (%read c 16) 0) (funcall (%read c 8))
	  (if (eq (%read c 8) tag) (progn (limit-back (%read c 32))
					  (%land (%read c 32) (%read c 16) values)))))))
