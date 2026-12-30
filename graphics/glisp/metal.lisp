;;; -*- Mode: Lisp; Package: GLISP -*-
;;; Compute kernels in glisp, to Metal's language, while the system runs: no other program's needed. Ours; the target written from Apple's Metal Shading Language Specification.
;;;   (kernel-text '(kernel (group 32 1 1) (uniforms (n exact) ...) (buffers (w short) (x real written) ...) body ...))
;;; The body's forms are done for their effect. glisp as the shaders have it (let let* if when cond and or, swizzles, arithmetic whose types are worked out), and for computing:
;;;   types    half; short and byte, 16 and 8 bits, unsigned, and signed-byte, in buffers; vec4 of reals, half4
;;;   (dotimes (i n [from step]) ...)   (set! v x)   (add! v x)   (store! buffer i x)   (store-4! buffer i v), (load-4 buffer i): four together, from place I on
;;;   (let ((a (array real 8))) ...) a thread's own; (shared real 1024) its group's, only in the body's outermost LET
;;;   (group-at 0) which group along x, (local-at 0) which thread in it, (lane) which of those that step together, and (lanes) how many they are
;;;   (squares half 4) in a LET: matrices of 8 by 8, that the lanes have together, all 0; (load-8! m i s from across) (store-8! m i s from across) from what's shared, or a buffer, and to it, rows ACROSS apart; (load-8-turned! ...) rows as columns;
;;;   (multiply-8! (c i) (a j) (b k)) adds A times B to C
;;;   (all-sum x) (all-max x) over the lanes, (all-sum-before x) over those before this one; (ones x) how many of its bits are 1, (lowest x) which is the first; (meet) the group's threads wait for each other
;;;   (shared counter 256) numbers that the group's threads may add to at once: (count! c i n) adds N to the I-th and gives what it was, (counted c i) says what it is, (store-count! c i n) sets it
;;;   (as-half name) (as-exact name) (as-real name) in a LET: a written buffer seen as those. (as-half name far): from 64 times FAR bytes on, which may be more than 32 bits can count
;;;   (nibbles q) of a short: its four, lowest four bits, bits 8-11, 4-7, 12-15, each times its place's worth: 1 256 16 4096
;;;   (masked q a b c d) of a short: the four numbers that are left of it under these masks
;;;   (tables (worth 0.5 1.0 ...) ...) beside the buffers: reals that never change; (by-nibbles worth q) four of them, by a short's four bits 0-3, 8-11, 4-7, 12-15
;;;   (four-bytes b i shift mask) the four bytes of the shorts at I and I + 1 of B, shifted down together, each under MASK, as reals; (signed-four b i) them with their signs; (four-worths worth b i shift) by their lower four bits, from a table
;;;   (word-at b i) the shorts at I and I + 1 of B as 32 bits; (bytes-of w shift mask) such a word's four bytes, as FOUR-BYTES
;;;   (top-halves b i) four reals whose upper 16 bits are the shorts from place I of B on; (top-half b i) one
;;;   (signed-bytes a b) the four bytes of two shorts, as reals with signs, the lowest first
;;;   (half-of s) the half whose bits a short is; (vec4 ...) (half4 ...) (real x) (exact x) (bits x)
(defpackage "GLISP" (:use "COMMON-LISP") (:export #:kernel-text #:kernel-words #:kernel-code #:glisp-error))
(in-package "GLISP")

(defvar *lines*) (defvar *depth*) (defvar *count*) (defvar *scope*)	;SCOPE: (name kind text type)
(define-condition glisp-error (error) ((form :initarg :form) (why :initarg :why)) (:report (lambda (c s) (format s "glisp: ~A, in ~S" (slot-value c 'why) (slot-value c 'form)))))
(defun wrong (form why &rest arguments) (error 'glisp-error :form form :why (apply #'format nil why arguments)))
(defun out (string &rest arguments) (push (cons *depth* (apply #'format nil string arguments)) *lines*) nil)
(defun key (x) (if (symbolp x) (symbol-name x) nil))
(defun is (x name) (and (symbolp x) (string= (symbol-name x) name)))
(defun new-name (x) (format nil "~A_~D" (map 'string #'(lambda (c) (if (alphanumericp c) (char-downcase c) #\_)) (if (digit-char-p (char (string x) 0)) (concatenate 'string "v" (string x)) (string x))) (incf *count*)))
(defun known (name) (find-if #'(lambda (e) (string= (car e) (symbol-name name))) *scope*))
(defun type-text (form type)
  (or (cdr (assoc (key type) '(("REAL" . "float") ("HALF" . "half") ("EXACT" . "int") ("BITS" . "uint") ("SHORT" . "ushort") ("BYTE" . "uchar") ("SIGNED-BYTE" . "char") ("BOOL" . "bool") ("VEC4" . "float4") ("HALF4" . "half4") ("VEC2" . "float2") ("HALF2" . "half2")) :test #'equal)) (wrong form "~S is no type" type)))
(defun real-text (x) (let ((x (float x 1.0))) (if (< (abs x) 1e-30) (if (= x 0) "0.0f" (wrong x "too small a real")) (multiple-value-bind (m e) (integer-decode-float (abs x)) (format nil "~:[~;-~]0x~Xp~Df" (< x 0) m e)))))	;just that one, whatever's printed

;;; ---- types: Metal's own names for them
(defparameter *ranks* '(("bool" . 0) ("char" . 1) ("uchar" . 1) ("ushort" . 1) ("int" . 2) ("uint" . 3) ("half" . 4) ("float" . 5) ("half2" . 6) ("float2" . 7) ("half4" . 8) ("float4" . 9)))
(defun rank (type) (cdr (assoc type *ranks* :test #'string=)))
(defun wider (form a b)			;what arithmetic on both gives: the wider, and at least an int
  (declare (ignorable form))
  (cond ((string= a b) (if (< (rank a) 2) "int" a)) ((or (and (string= a "half4") (string= b "float")) (and (string= b "half4") (string= a "float"))) "float4")
	(t (let ((w (if (< (rank a) (rank b)) b a))) (if (< (rank w) 2) "int" w)))))
(defun cast (text from to) (if (string= from to) text (format nil "~A(~A)" to text)))
(defun part-type (type) (cond ((string= type "float4") "float") ((string= type "half4") "half") ((string= type "float2") "float") ((string= type "half2") "half") (t nil)))

;;; ---- values: their text and type. What has to be done first is written out before
(defun value (form)
  (cond ((integerp form) (if (<= -2147483647 form 2147483647) (values (format nil "~D" form) "int") (values (format nil "~Du" (ldb (byte 32 0) form)) "uint")))
	((realp form) (values (real-text form) "float"))
	((eq form t) (values "true" "bool"))
	((symbolp form) (let ((e (or (known form) (wrong form "there's no variable, uniform or buffer of that name here. (If the same LET makes it: only LET* lets one use those before it)")))) (if (eq (second e) :value) (values (third e) (fourth e)) (wrong form "that's a buffer"))))
	((atom form) (wrong form "that's no value"))
	((and (symbolp (car form)) (known (car form)) (not (eq (second (known (car form))) :value)))
	 (let ((e (known (car form)))) (values (format nil "~A[~A]" (third e) (index (second form))) (fourth e))))
	(t (call form (key (car form)) (cdr form)))))
(defun index (form) (multiple-value-bind (x type) (value form) (if (<= (rank type) 3) x (wrong form "a place is a whole number"))))
(defun as (form to) (multiple-value-bind (x type) (value form) (cast x type to)))
(defun gather (form operator arguments)
  (multiple-value-bind (x type) (value (car arguments))
    (dolist (a (cdr arguments) (values (if (cdr arguments) (format nil "(~A)" x) x) type))
      (multiple-value-bind (y other) (value a)
	(let ((to (wider form type other))) (setq x (format nil "~A ~A ~A" (fitted x type to) operator (fitted y other to)) type to)
	  (if (cdr (member a arguments :test #'eq)) (setq x (format nil "(~A)" x))))))))
(defun fitted (x type to) (if (or (string= type to) (equal type (part-type to))) x (cast x type to)))
(defun numbers-alike (form name arguments)	;a function of Metal's on numbers of one type
  (let ((type nil) (l nil))
    (dolist (a arguments) (multiple-value-bind (x its) (value a) (push (cons x its) l) (setq type (if type (wider form type its) its))))
    (values (format nil "~A(~{~A~^, ~})" name (mapcar #'(lambda (e) (cast (car e) (cdr e) type)) (reverse l))) type)))
(defun reals (form name arguments) (multiple-value-bind (x type) (numbers-alike form name arguments) (if (< (rank type) 4) (values (format nil "~A(~{~A~^, ~})" name (mapcar #'(lambda (a) (as a "float")) arguments)) "float") (values x type))))
(defun call (form name l)
  (flet ((on (names) (cdr (assoc name names :test #'equal))))
    (let ((it nil))
      (cond ((null name) (wrong form "that's no operator"))
	    ((and (string= name "-") (null (cdr l))) (multiple-value-bind (x type) (value (car l)) (values (format nil "(-~A)" x) (wider form type type))))
	    ((setq it (on '(("+" . "+") ("-" . "-") ("*" . "*") ("/" . "/") ("LOGAND" . "&") ("LOGIOR" . "|") ("LOGXOR" . "^") ("SHL" . "<<") ("SHR" . ">>") ("REM" . "%")))) (gather form it l))
	    ((setq it (on '(("<" . "<") (">" . ">") ("<=" . "<=") (">=" . ">=") ("=" . "==") ("/=" . "!="))))
	     (multiple-value-bind (a ta) (value (first l)) (multiple-value-bind (b tb) (value (second l)) (let ((to (wider form ta tb))) (values (format nil "(~A ~A ~A)" (cast a ta to) it (cast b tb to)) "bool")))))
	    ((setq it (on '(("AND" . "&&") ("OR" . "||")))) (values (let ((s (format nil " ~A " it)) (text "(")) (do ((a l (cdr a))) ((null a) (concatenate 'string text ")")) (setq text (concatenate 'string text (as (car a) "bool") (if (cdr a) s ""))))) "bool"))
	    ((string= name "NOT") (values (format nil "(!~A)" (as (car l) "bool")) "bool"))
	    ((and (or (string= name "MIN") (string= name "MAX")) (cddr l)) (value `(,(car form) ,(car l) (,(car form) ,@(cdr l)))))	;of more than two
	    ((string= name "TANH") (let ((x (as (car l) "float"))) (values (format nil "tanh(clamp(~A, -20.0f, 20.0f))" x) "float")))	;Metal's own is no number when X is large
	    ((setq it (on '(("MIN" . "min") ("MAX" . "max") ("ABS" . "abs") ("CLAMP" . "clamp")))) (numbers-alike form it l))
	    ((setq it (on '(("EXP" . "exp") ("LOG" . "log") ("SQRT" . "sqrt") ("SIN" . "sin") ("COS" . "cos") ("POW" . "pow") ("FLOOR" . "floor") ("ERF" . "erf") ("FMA" . "fma")))) (reals form it l))
	    ((string= name "DOT") (multiple-value-bind (x type) (numbers-alike form "dot" l) (values x (or (part-type type) (wrong form "dot is of vectors")))))
	    ((setq it (on '(("REAL" . "float") ("HALF" . "half") ("EXACT" . "int") ("BITS" . "uint")))) (values (as (car l) it) it))
	    ((setq it (on '(("VEC4" . "float4") ("HALF4" . "half4") ("VEC2" . "float2") ("HALF2" . "half2")))) (values (if (and (null (cdr l)) (part-type (nth-value 1 (value (car l))))) (as (car l) it) (format nil "~A(~{~A~^, ~})" it (mapcar #'(lambda (a) (as a (part-type it))) l))) it))
	    ((setq it (on '(("X" . "x") ("Y" . "y") ("Z" . "z") ("W" . "w")))) (multiple-value-bind (x type) (value (car l)) (values (format nil "~A.~A" x it) (or (part-type type) (wrong form "that's no vector")))))
	    ((string= name "HALF-OF") (values (format nil "as_type<half>(ushort(~A))" (as (car l) "ushort")) "half"))
	    ((string= name "NIBBLES") (values (format nil "float4(ushort4(~A) & ushort4(15, 3840, 240, 61440))" (as (car l) "ushort")) "float4"))
	    ((string= name "MASKED") (values (format nil "float4(ushort4(~A) & ushort4(~{~D~^, ~}))" (as (car l) "ushort") (cdr l)) "float4"))
	    ((string= name "BY-NIBBLES") (let ((e (or (known (first l)) (wrong form "no table's called that"))) (q (once (second l)))) (values (format nil "float4(~A[~A & 15], ~:*~:*~A[(~A >> 8) & 15], ~:*~:*~A[(~A >> 4) & 15], ~:*~:*~A[(~A >> 12) & 15])" (third e) q) "float4")))
	    ((or (string= name "FOUR-BYTES") (string= name "SIGNED-FOUR") (string= name "FOUR-WORTHS"))
	     (let* ((table (if (string= name "FOUR-WORTHS") (or (known (pop l)) (wrong form "no table's called that")) nil)) (e (or (known (first l)) (wrong form "no buffer's called that"))) (it (format nil "as_type<uint>(ushort2(*(const device packed_ushort2 *)(~A + ~A)))" (third e) (index (second l)))))
	       (values (cond (table (let ((n (new-name "which"))) (out "const uchar4 ~A = as_type<uchar4>((~A >> ~A) & 0x0F0F0F0Fu);" n it (index (third l))) (format nil "float4(~A[~A.x], ~:*~:*~A[~A.y], ~:*~:*~A[~A.z], ~:*~:*~A[~A.w])" (third table) n)))
			     ((string= name "SIGNED-FOUR") (format nil "float4(as_type<char4>(~A))" it))
			     (t (format nil "float4(as_type<uchar4>((~A >> ~A) & ~Du))" it (index (third l)) (* (fourth l) #x01010101))))
		       "float4")))
	    ((string= name "WORD-AT") (let ((e (or (known (first l)) (wrong form "no buffer's called that")))) (values (format nil "as_type<uint>(ushort2(*(const device packed_ushort2 *)(~A + ~A)))" (third e) (index (second l))) "uint")))
	    ((string= name "BYTES-OF") (values (format nil "float4(as_type<uchar4>((~A >> ~A) & ~Du))" (as (first l) "uint") (index (second l)) (* (third l) #x01010101)) "float4"))
	    ((string= name "TOP-HALF") (let ((e (or (known (first l)) (wrong form "no buffer's called that")))) (values (format nil "as_type<float>(uint(~A[~A]) << 16)" (third e) (once (second l))) "float")))
	    ((string= name "TOP-HALVES") (let ((e (or (known (first l)) (wrong form "no buffer's called that"))) (at (once (second l)))) (values (format nil "as_type<float4>(uint4(~A[~A], ~:*~:*~A[~A + 1], ~:*~:*~A[~A + 2], ~:*~:*~A[~A + 3]) << 16)" (third e) at) "float4")))
	    ((string= name "SIGNED-BYTES") (values (format nil "float4(as_type<char4>(ushort2(~A, ~A)))" (as (first l) "ushort") (as (second l) "ushort")) "float4"))
	    ((string= name "LANE-XOR") (multiple-value-bind (x type) (value (first l)) (values (format nil "simd_shuffle_xor(~A, ~D)" x (second l)) type)))	;what the lane has whose number differs from this one's by those bits
	    ((string= name "LOAD-2") (let* ((e (or (known (first l)) (wrong form "no buffer's called that"))) (to (cond ((string= (fourth e) "float") "float2") ((string= (fourth e) "half") "half2") (t (wrong form "two reals or halves are taken together"))))) (if (member (second e) '(:buffer :written)) (values (format nil "~A(*(~:[~;const ~]device packed_~A *)(~A + ~A))" to (eq (second e) :buffer) to (third e) (index (second l))) to) (values (format nil "~A(~A[~A], ~:*~:*~A[~A + 1])" to (third e) (once (second l))) to))))
	    ((string= name "LOAD-4") (let* ((e (or (known (first l)) (wrong form "no buffer's called that"))) (to (cond ((string= (fourth e) "float") "float4") ((string= (fourth e) "half") "half4") (t (wrong form "four reals or halves are taken together"))))) (if (member (second e) '(:buffer :written)) (values (format nil "~A(*(~:[~;const ~]device packed_~A *)(~A + ~A))" to (eq (second e) :buffer) to (third e) (index (second l))) to) (values (format nil "~A(~A[~A], ~:*~:*~A[~A + 1], ~:*~:*~A[~A + 2], ~:*~:*~A[~A + 3])" to (third e) (once (second l))) to))))
	    ((string= name "GROUP-AT") (values (format nil "int(group_at.~A)" (char "xyz" (car l))) "int"))
	    ((string= name "LOCAL-AT") (values (format nil "int(local_at.~A)" (char "xyz" (car l))) "int"))
	    ((or (string= name "COUNT!") (string= name "COUNTED")) (let ((e (counter-of form (first l)))) (values (if (string= name "COUNTED") (format nil "atomic_load_explicit(&~A[~A], memory_order_relaxed)" e (index (second l))) (format nil "atomic_fetch_add_explicit(&~A[~A], ~A, memory_order_relaxed)" e (index (second l)) (index (third l)))) "int")))
	    ((string= name "LANE") (values "int(lane)" "int")) ((string= name "LANES") (values "int(lanes)" "int"))
	    ((setq it (on '(("ALL-SUM" . "simd_sum") ("ALL-MAX" . "simd_max") ("ALL-SUM-BEFORE" . "simd_prefix_exclusive_sum") ("ONES" . "popcount") ("LOWEST" . "ctz")))) (multiple-value-bind (x type) (value (car l)) (values (format nil "~A(~A)" it x) type)))
	    ((string= name "IF") (choose form l)) ((string= name "COND") (value (let ((c (car l))) (cond ((null (cdr l)) `(progn ,@(cdr c))) (t `(if ,(car c) (progn ,@(cdr c)) (cond ,@(cdr l))))))))
	    ((or (string= name "LET") (string= name "LET*")) (scoped form #'value))
	    ((string= name "PROGN") (do ((a l (cdr a))) ((null (cdr a)) (value (car a))) (effect (car a))))
	    (t (wrong form "~A isn't in the language" name))))))
(defun counter-of (form x) (let ((e (known x))) (if (and e (eq (second e) :counter)) (third e) (wrong form "that's no counter"))))
(defun once (form)				;its text, used several times: worked out first if it's more than a name
  (let ((x (index form))) (if (every #'(lambda (c) (or (alphanumericp c) (char= c #\_))) x) x (let ((n (new-name "at"))) (out "const int ~A = ~A;" n x) n))))
(defmacro captured (&body body) `(let ((*lines* nil) (*depth* (1+ *depth*))) (let ((values (multiple-value-list (progn ,@body)))) (cons *lines* values))))
(defun put (lines) (setq *lines* (append lines *lines*)))
(defun choose (form l)				;neither side's done unless it's to be
  (let* ((test (as (first l) "bool")) (a (captured (value (second l)))) (b (captured (value (third l)))) (ta (third a)) (tb (third b)) (to (if (string= ta tb) ta (wider form ta tb))))
    (if (and (null (car a)) (null (car b))) (values (format nil "(~A ? ~A : ~A)" test (cast (second a) ta to) (cast (second b) tb to)) to)
	(let ((n (new-name "if"))) (out "~A ~A;" to n) (out "if (~A) {" test) (put (car a)) (let ((*depth* (1+ *depth*))) (out "~A = ~A;" n (cast (second a) ta to))) (out "} else {") (put (car b)) (let ((*depth* (1+ *depth*))) (out "~A = ~A;" n (cast (second b) tb to))) (out "}") (values n to)))))
(defun scoped (form function)			;LET, LET*: FUNCTION does the last of its forms
  (let* ((one-by-one (is (car form) "LET*")) (new nil) (*scope* *scope*))
    (dolist (b (second form))
      (let* ((name (car b)) (x (second b)) (n (new-name name))
	     (entry (cond ((and (consp x) (is (car x) "SQUARES")) (let ((type (type-text x (second x)))) (out "simdgroup_~A8x8 ~A[~D];" type n (third x)) (out "for (int i = 0; i < ~D; i++) ~A[i] = make_filled_simdgroup_matrix<~A, 8>(0);" (third x) n type) (list (symbol-name name) :squares n type)))
			  ((and (consp x) (is (car x) "ARRAY")) (let ((type (type-text x (second x)))) (out "~A ~A[~D];" type n (third x)) (list (symbol-name name) :array n type)))
			  ((and (consp x) (is (car x) "SHARED") (is (second x) "COUNTER")) (if (> *depth* 1) (wrong x "only the outermost LET has what's shared")) (out "threadgroup atomic_int ~A[~D];" n (third x)) (list (symbol-name name) :counter n "int"))
			  ((and (consp x) (is (car x) "SHARED")) (if (> *depth* 1) (wrong x "only the outermost LET has what's shared")) (let ((type (type-text x (second x)))) (out "threadgroup ~A ~A[~D];" type n (third x)) (list (symbol-name name) :array n type)))
			  ((and (consp x) (is (car x) "EITHER"))	;one of two buffers of a type, by a test
			   (let ((a (or (known (third x)) (wrong x "no buffer's called that"))) (b (or (known (fourth x)) (wrong x "no buffer's called that")))) (if (and (eq (second a) :buffer) (eq (second b) :buffer) (string= (fourth a) (fourth b))) nil (wrong x "two buffers that are read, of one type")) (out "const device ~A *~A = ~A ? ~A : ~A;" (fourth a) n (value (second x)) (third a) (third b)) (list (symbol-name name) :buffer n (fourth a))))
			  ((and (consp x) (or (is (car x) "AS-HALF") (is (car x) "AS-EXACT") (is (car x) "AS-REAL")))
			   (let ((e (or (known (second x)) (wrong x "no buffer's called that"))) (type (cond ((is (car x) "AS-HALF") "half") ((is (car x) "AS-REAL") "float") (t "int")))) (if (eq (second e) :written) nil (wrong x "only a written buffer can be seen as another type")) (if (cddr x) (out "device ~A *~A = (device ~A *)((device char *)~A + 64ul * ulong(uint(~A)));" type n type (third e) (value (third x))) (out "device ~A *~A = (device ~A *)~A;" type n type (third e))) (list (symbol-name name) :written n type)))
			  (t (multiple-value-bind (text type) (value x) (out "~A ~A = ~A;" type n text) (list (symbol-name name) :value n type))))))
	(if one-by-one (push entry *scope*) (push entry new))))
    (setq *scope* (append new *scope*))
    (do ((l (cddr form) (cdr l))) ((null (cdr l)) (funcall function (car l))) (effect (car l)))))

;;; ---- what's done
(defun effect (form)
  (if (atom form) nil
      (let ((name (key (car form))) (l (cdr form)))
	(flet ((block-of (forms) (let ((*depth* (1+ *depth*)) (*scope* *scope*)) (dolist (f forms) (effect f)))) (is-name (x) (string= name x)))
	  (cond ((or (is-name "LET") (is-name "LET*")) (if (= *depth* 1) (scoped form #'effect) (progn (out "{") (let ((*depth* (1+ *depth*))) (scoped form #'effect)) (out "}"))))
		((is-name "PROGN") (dolist (f l) (effect f)))
		((is-name "WHEN") (out "if (~A) {" (as (car l) "bool")) (block-of (cdr l)) (out "}"))
		((is-name "IF") (out "if (~A) {" (as (car l) "bool")) (block-of (list (second l))) (if (third l) (progn (out "} else {") (block-of (list (third l))))) (out "}"))
		((is-name "DOTIMES")
		 (destructuring-bind (v n &optional (from 0) (step 1)) (car l)
		   (let ((to (index n)) (start (index from)) (by (index step)) (i (new-name v))) (out "for (int ~A = ~A; ~A < ~A; ~A += ~A) {" i start i to i by)
		     (let ((*scope* (cons (list (symbol-name v) :value i "int") *scope*))) (block-of (cdr l))) (out "}"))))
		((or (is-name "SET!") (is-name "ADD!"))
		 (multiple-value-bind (place type) (value (first l)) (out "~A ~:[=~;+=~] ~A;" place (is-name "ADD!") (as (second l) type))))
		((is-name "STORE!") (let ((e (known (first l)))) (if (and e (member (second e) '(:written :array))) nil (wrong form "that's nothing to store in")) (let ((x (as (third l) (fourth e)))) (out "~A[~A] = ~A;" (third e) (index (second l)) x))))
		((is-name "STORE-4!") (let* ((e (or (known (first l)) (wrong form "that's nothing to store in"))) (at (once (second l))) (v (new-name "four"))) (multiple-value-bind (x type) (value (third l)) (out "~A ~A = ~A;" type v x) (dotimes (i 4) (out "~A[~A + ~D] = ~A.~A;" (third e) at i v (char "xyzw" i))))))
		((or (is-name "LOAD-8!") (is-name "LOAD-8-TURNED!") (is-name "STORE-8!"))
		 (let ((m (or (known (first l)) (wrong form "that's no squares"))) (b (or (known (third l)) (wrong form "that's nothing shared"))))
		   (if (and (eq (second m) :squares) (member (second b) '(:array :buffer :written))) nil (wrong form "it's of squares and memory")) (out "simdgroup_~:[load~;store~](~A[~A], ~A + ~A, ~A~:[~;, ulong2(0, 0), true~]);" (is-name "STORE-8!") (third m) (index (second l)) (third b) (index (fourth l)) (index (fifth l)) (is-name "LOAD-8-TURNED!"))))
		((is-name "MULTIPLY-8!")
		 (flet ((one (x) (let ((m (known (first x)))) (if (and m (eq (second m) :squares)) (format nil "~A[~A]" (third m) (index (second x))) (wrong x "that's no square"))))) (let ((to (one (first l)))) (out "simdgroup_multiply_accumulate(~A, ~A, ~A, ~A);" to (one (second l)) (one (third l)) to))))
		((is-name "ADD-LANE-PRODUCT!") (let ((e (known (first l)))) (if (and e (eq (second e) :array) (string= (fourth e) "float2")) nil (wrong form "it's added to an array of pairs")) (let ((at (index (second l))) (type (if (or (string= (nth-value 1 (value (third l))) "float2") (string= (nth-value 1 (value (fourth l))) "float2")) "float2" "half2"))) (out "~A[~A] = lane_product(~:*~:*~A[~A], ~A, ~A);" (third e) at (as (third l) type) (as (fourth l) type)))))
		((is-name "STORE-COUNT!") (out "atomic_store_explicit(&~A[~A], ~A, memory_order_relaxed);" (counter-of form (first l)) (index (second l)) (index (third l))))
		((is-name "COUNT!") (out "~A;" (value form)))
		((is-name "MEET") (out "threadgroup_barrier(mem_flags::mem_threadgroup);"))
		(t (wrong form "that does nothing")))))))

;;; (load-2 buffer i): two reals or halves side by side. (lane-xor x n): what X is in the lane whose number differs from this one's in the bits of N. (let ((w (either test a b))) ...): one of two buffers that are read
;;; (add-lane-product! pairs i a b): of C + A x B, squares of 8 by 8, what this lane has of them: two elements of each, side by side in a row. Reals if either is
(defparameter *lane-product* "static inline float2 lane_product(float2 c, half2 a, half2 b) {
  simdgroup_half8x8 A, B; simdgroup_float8x8 C, D;
  *(thread half2 *)&A.thread_elements() = a; *(thread half2 *)&B.thread_elements() = b; *(thread float2 *)&C.thread_elements() = c;
  simdgroup_multiply_accumulate(D, A, B, C); return *(thread float2 *)&D.thread_elements();
}
static inline float2 lane_product(float2 c, float2 a, float2 b) {
  simdgroup_float8x8 A, B, C, D;
  *(thread float2 *)&A.thread_elements() = a; *(thread float2 *)&B.thread_elements() = b; *(thread float2 *)&C.thread_elements() = c;
  simdgroup_multiply_accumulate(D, A, B, C); return *(thread float2 *)&D.thread_elements();
}
")
(defun kernel-text (form)
  (let* ((group nil) (uniforms nil) (buffers nil) (tables nil) (body nil) (*lines* nil) (*depth* 1) (*count* 0) (*scope* nil) (parameters nil) (made nil))
    (dolist (part (cdr form)) (cond ((is (car part) "GROUP") (setq group (cdr part))) ((is (car part) "UNIFORMS") (setq uniforms (cdr part))) ((is (car part) "BUFFERS") (setq buffers (cdr part))) ((is (car part) "TABLES") (dolist (x (cdr part)) (let ((n (new-name (car x)))) (push (cons n (cdr x)) tables) (push (list (symbol-name (car x)) :buffer n "float") made)))) (t (push part body))))
    (dolist (u uniforms) (push (list (symbol-name (car u)) :value (format nil "u.~A" (new-name (car u))) (type-text form (second u))) *scope*))
    (let ((fields (mapcar #'(lambda (e) (format nil "~A ~A;" (fourth e) (subseq (third e) 2))) (reverse *scope*))) (at 0))
      (dolist (written '(nil t))
	(dolist (b buffers)
	  (if (eq written (and (third b) t))
	      (let ((n (new-name (car b))) (type (type-text form (second b)))) (incf at)
		(push (list (symbol-name (car b)) (if written :written :buffer) n type) *scope*) (push (format nil "~:[const device~;device~] ~A *~A [[buffer(~D)]]" written type n at) parameters)))))
      (setq *scope* (append made *scope*)) (dolist (f (reverse body)) (effect f))
      (with-output-to-string (s)
	(format s "#include <metal_stdlib>~%using namespace metal;~%~{~{constant float ~A[] = {~{~A~^, ~}};~%~}~}struct uniforms { ~{~A ~}};~%~A[[max_total_threads_per_threadgroup(~D)]] kernel void main0(constant uniforms &u [[buffer(0)]], ~{~A, ~}uint3 group_at [[threadgroup_position_in_grid]], uint3 local_at [[thread_position_in_threadgroup]], uint lane [[thread_index_in_simdgroup]], uint lanes [[threads_per_simdgroup]]) {~%"
		(mapcar #'(lambda (x) (list (car x) (mapcar #'real-text (cdr x)))) tables) fields (if (find-if #'(lambda (l) (search "lane_product(" (cdr l))) *lines*) *lane-product* "") (* (first group) (second group) (third group)) (reverse parameters))
	(dolist (l (reverse *lines*)) (dotimes (i (* 2 (car l))) (write-char #\space s)) (write-string (cdr l) s) (write-char #\newline s))
	(format s "}~%")))))
