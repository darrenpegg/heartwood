;;; -*- Mode: Lisp; Package: KERNEL -*-
;;; Storage: blocks of 64 KB, and the garbage collector. Copying, by age: what's young is copied while everyone waits, once to another young place, the next time among the old.
;;; It's exact: Ebony leaves a map for every place a call comes back to, saying which words of the frame are objects. Written from the general literature: Cheney's scan (1970),
;;; generations (Lieberman and Hewitt 1983, Ungar 1984), marked cards (Sobalvarro 1988). Nothing here may allocate, or call what might: it works on words and raw addresses
(in-package "KERNEL")

;;; The table has four words for each block: its space; the next of a list; where what's in it ends; and for the static ones where the object across its start begins, for others when they were filled.
;;; Spaces: 0 never used, 1 new, 2 young (it lived through one GC), 3 old, 4 the world's file, 5 free but not empty, 7 more of a large object. +8: being emptied now. +16: a large object's first block, which isn't moved.
;;; A card is a byte for each 512 of memory, not 0 when an object may have been stored there: every such store marks it
(defconstant heap-from (/ #x100000000000 2)) (defconstant table-from (/ (- #x090000000000 #x200000000) 2)) (defconstant cards-from (/ (- #x0a0000000000 #x800000000) 2))	;less what the heap's first block and card come to: hal/macos/start.c
(defconstant block-size 65536) (defconstant large-words 4096)	;from 32 KB on, an object has blocks of its own
(defmacro entry-of (x) `(%+ ,table-from (%logand (%lsr (%bits ,x) 11) -16)))	;for an address, or an object. As words, numbers are doubled: -16 is ~31
(defmacro block-space (e) `(%read-64 ,e 0)) (defmacro set-block-space (e n) `(%write-64 ,n ,e 0))
(defmacro block-next (e) `(%read ,e 8)) (defmacro block-end (e) `(%read ,e 16)) (defmacro block-first (e) `(%read ,e 24))
(defmacro entry-address (e) `(%lsl (%- ,e ,table-from) 11))
(defmacro next-block (e) `(%move ,e 32))
(defmacro card-of (a) `(%lsr ,a 8))		;as an offset from CARDS-FROM
(defmacro mark-card (a) `(%write-8 21 cards-from (card-of ,a)))

(defglobal *static-end* 0)			;where the world's file ends
(defglobal *top* 0)				;the table's end, as far as blocks have been used
(defglobal *low* 0)				;no block before it is free
(defglobal *young-bytes* 33554432)		;how much may be allocated between GCs
(defglobal *left* 0)				;of that
(defglobal *room-size* 1048576)			;how much a thread is given at a time
(defglobal *old-blocks* 0) (defglobal *old-limit* 1024)	;when there are more than that, the next GC is of everything
(defglobal *moves* 0) (defglobal *old-moves* 0)	;how often young ones, and old ones, have been moved: for hash tables
(defglobal *no-gc* t)
(defglobal *gc-test* nil)			;for tests: a GC every *GC-TEST-ROOM* bytes, what's freed overwritten, and all of memory checked every *GC-TEST-CHECK*th time. T, or :FULL
(defglobal *gc-test-room* 1024) (defglobal *gc-test-check* 1)
(defglobal *gc-times* nil)			;for tests and measuring: a vector the GCs' times go in
(defglobal *gc-number* 0) (defglobal *collecting* 0)
;;; Several threads copy at once when there's enough to do: the one that brought the GC on, and helpers C keeps waiting. Each copies to blocks of its own and looks through those; full ones it isn't at yet go to a pool for whoever has nothing to do.
;;; Who moves an object is settled by one %SWAP-RAW of its first word: whoever comes second drops its copy. What's shared changes under the storage lock (%HAL 24 and 25)
(defglobal *pool* 0) (defglobal *pooled* 0)	;full blocks to be looked through, by entry; how many there have been
(defglobal *roots* 0) (defglobal *next-thread* 0)	;where to begin: old blocks and the file's that were stored into; the next thread, or -1
(defglobal *busy* 0)				;how many workers have something to do: when there are none, that's all
(defglobal *all* nil)				;is this one of everything?
(defglobal *collector* 0) (defglobal *collector-frame* 0)	;the thread that brought it on: its block, and where it was
(defglobal *helpers* 0) (defglobal *called* nil) (defglobal *gc-share* 3)	;how many; have they been called; how many blocks there must have been in the pool for that
(defglobal *gc-grain* 65536)			;how much of a block is filled: less in tests, so that there's more to share
(defglobal *copied* 0)
;;; A worker's own, words of its thread's block: 256 where the next young survivor goes, 264 that place's end, 272 its block's entry, 280 how far they've been looked through, 320 in which block; 288 to 312 and 328 the same for old ones; 336 its large ones to look through; 344 bytes copied

(defun stop-system (why a b) (plain-word "The GC stopped:") (plain-word why) (%hal 18 a) (%hal 18 b) (%hal 2 73))	;something's broken: what's printed must need nothing

;;; ---- blocks
(defun start-storage ()				;the first thing a world does. C has given this thread its first room, right after the file's blocks
  (let ((e (entry-of heap-from)) (end (%hal 19)))
    (setq *static-end* (%hal 20))
    (loop (if (%u< (entry-address e) end) nil (return)) (set-block-space e 4) (setq e (next-block e)))
    (setq *low* e)
    (loop (if (%u< (entry-address e) (%thread 16)) nil (return)) (set-block-space e 1) (setq e (next-block e)))
    (setq *top* e *left* *young-bytes*)
    (let ((n (%- (%lsr (%hal 17 2 0 0) 1) 1))) (setq *helpers* (if (%< 7 n) 7 (if (%< n 0) 0 n)))) nil))
(defun find-static-starts ()			;for each of the file's blocks, the object that's there at its start
  (let* ((p heap-from) (e (entry-of p)) (next p))
    (loop
      (if (%u< p *static-end*) nil (return))
      (setq next (%move p (object-bytes (%read p 0))))
      (loop (if (%u< (entry-address e) next) nil (return)) (%write-raw p e 24) (%write-raw (let ((end (%move (entry-address e) block-size))) (if (%u< *static-end* end) *static-end* end)) e 16) (setq e (next-block e)))
      (setq p next)) nil))
(defmacro headerp (word) `(eq (%tag ,word) 11))
(defmacro header-bytes (word) `(%lsl (%lsr (%bits ,word) 16) 4))	;(a header's words are even in number)
(defun object-bytes (word) (if (headerp word) (header-bytes word) 16))	;WORD: its first
(defun take-blocks (n space)			;N of them in a row, all 0: the first's address
  (let ((e *low*) (first *low*) (k 0) (only t))
    (loop
      (if (eq k n) (return))
      (let ((s (if (%u< e *top*) (block-space e) 0)))
	(if (or (eq s 0) (eq s 5)) (setq k (%+ k 1)) (setq k 0 first (next-block e)))
	(setq e (next-block e))))
    (if (eq n 1) (setq *low* e only nil))
    (if (%u< *top* e) (setq *top* e))
    (if (eq (%hal 21 (entry-address *top*)) 0) (stop-system "there's no more memory" 0 0))
    (setq e first)
    (let ((dirty 0) (at (entry-address first)))
      (dotimes (i n) (if (eq (block-space e) 5) (setq dirty (%+ dirty 1))) (set-block-space e (if (eq i 0) space (if (%< space 16) space 7))) (%write-raw 0 e 24) (setq e (next-block e)))
      (if (or (eq dirty 0) (eq space 2) (eq space 3)) nil (%hal 22 at (%* n block-size) 0))	;(a survivors' block is only read as far as it's been filled)
      at)))
(defun more-room (bytes)			;the thread's room is used up: what's left of it is given up
  (if (or *no-gc* (and (null *gc-test*) (%< 0 *left*))) (with-storage (new-room bytes)) (collect (eq *gc-test* :full) bytes)) nil)
(defun new-room (bytes)
  (if *gc-test* (let ((size (%+ bytes *gc-test-room*))) (%set-room (take-blocks (%lsr (%+ size 65535) 16) 1) size))
      (progn (setq *left* (%- *left* *room-size*)) (%set-room (take-blocks (%lsr *room-size* 16) 1) *room-size*))) nil)
(defun %set-room (at size) (%set-thread (%move at size) 16) (%room-at at) nil)
(defun new-large (kind words)			;one with blocks of its own
  (let* ((bytes (%lsl words 3)) (n (%lsr (%+ bytes 65535) 16)))
    (if *no-gc* nil (if (or *gc-test* (%< *left* 0)) (collect (eq *gc-test* :full) 16)))
    (if (eq (%hal 21 (%move (entry-address *top*) (%+ bytes block-size))) 0) (progn (if *gc-test* nil (collect t 16)) (bad-size bytes)))	;there's no room for it: an error, and all goes on. (What's free in between isn't looked for)
    (let ((x nil))				;an object, not an address: as WITH-STORAGE ends another thread's GC may come, and it's to see that this is in use
      (with-storage
	(setq *left* (%- *left* bytes))
	(let* ((at (take-blocks n 17)) (e (entry-of at)))
	  (%write-raw (%move at bytes) e 16)
	  (%write-raw (%with-tag (%logior (%lsl kind 7) (%lsl words 15)) 11) at 0)
	  (setq x (%with-tag at 5)) nil))
      (%address x))))

;;; ---- copying one
(defun new-to-block (young bytes)		;the next for this worker's survivors: gives nothing, sets where they go
  (%hal 24)
  (let* ((at (take-blocks 1 (if young 2 3))) (e (entry-of at)) (card (card-of at)) (end (%move at (if (%u< *gc-grain* bytes) bytes *gc-grain*))))
    (if young nil (setq *old-blocks* (%+ *old-blocks* 1)))
    (%hal 25)
    (%write-raw at e 16) (%write-raw 0 e 8)
    (dotimes (i 16) (%write-raw 0 (%+ cards-from (%lsl i 2)) card))	;(an address and a number of bytes: twice 8 i, halved)
    (if young
	(let ((full (%thread 272)))
	  (if (eq full 0) (progn (%set-thread at 280) (%set-thread e 320)) (progn (%write-raw (%thread 256) full 16) (if (eq full (%thread 320)) nil (give-block full))))
	  (%set-thread at 256) (%set-thread end 264) (%set-thread e 272))
	(let ((full (%thread 304)))
	  (if (eq full 0) (progn (%set-thread at 312) (%set-thread e 328)) (progn (%write-raw (%thread 288) full 16) (if (eq full (%thread 328)) nil (give-block full))))
	  (%set-thread at 288) (%set-thread end 296) (%set-thread e 304)))
    nil))
(defun give-block (e)				;to the pool
  (let ((call nil))
    (%hal 24)
    (%write-raw *pool* e 8) (setq *pool* e *pooled* (%+ *pooled* 1))
    (if *called* nil (if (%< *pooled* *gc-share*) nil (setq *called* t call t)))
    (%hal 25)
    (if call (%hal 34 *helpers*)) nil))
(defun evacuate (x e space)			;X is in a block that's being emptied: gives what it is from now on
  (if (%< space 16)
      (let* ((a (%address x)) (first (%read a 0)))
	(if (eq (%tag first) 15) (%with-tag (%address first) (%tag x))	;moved already: where to is left in its place
	    (let ((bytes (object-bytes first)) (to 0) (young (eq space 9)))
	      (if young
		  (progn (setq to (%thread 256)) (if (%u< (%thread 264) (%move to bytes)) (progn (new-to-block t bytes) (setq to (%thread 256)))))
		  (progn (setq to (%thread 288)) (if (%u< (%thread 296) (%move to bytes)) (progn (new-to-block nil bytes) (setq to (%thread 288))))))
	      (%write-raw first to 0) (%write-raw (%read a 8) to 8)
	      (let ((i 16)) (loop (if (%< i bytes) (progn (%write-raw (%read a i) to i) (%write-raw (%read a (%+ i 8)) to (%+ i 8)) (setq i (%+ i 16))) (return))))
	      (let ((was (%swap-raw first (%with-tag to 15) a 0)))
		(if (eq was first)
		    (progn (if young (%set-thread (%move to bytes) 256) (%set-thread (%move to bytes) 288))
			   (%set-thread (%+ (%thread 344) bytes) 344)
			   (%with-tag to (%tag x)))
		    (%with-tag (%address was) (%tag x)))))))	;another worker was first: ours will be written over
      (progn
	(%hal 24)
	(let ((space (block-space e)))		;as it is now
	  (if (eq (%logand space 8) 0) nil
	      (progn (set-block-space e (if (eq space 25) 18 (progn (if (eq space 26) (setq *old-blocks* (%+ *old-blocks* (large-blocks e)))) 19))) (%write-raw (%thread 336) e 8) (%set-thread e 336))))
	(%hal 25) x)))
(defun large-blocks (e) (%lsr (%+ (%- (block-end e) (entry-address e)) 32767) 15))
(defmacro pointerp (x) `(if (fixnump ,x) nil (%< (%tag ,x) 8)))
(defun scan-words (p end old)			;the words from P to END: each that's an object in a block being emptied is copied. OLD: they're in an old block, so what's young is noted on the card
  (loop
    (if (%u< p end) nil (return))
    (let ((x (%read p 0)))
      (if (pointerp x)
	  (let* ((e (entry-of x)) (space (block-space e)))
	    (if (eq (%logand space 8) 0) nil (progn (setq x (evacuate x e space)) (%write-raw x p 0) (setq space (block-space (entry-of x)))))
	    (if old (if (eq (%logand space 15) 2) (mark-card p))))))
    (setq p (%move p 8))) nil)
(defmacro raw-kind-p (kind) `(let ((k ,kind)) (or (eq k 2) (eq k 4) (and (%< 6 k) (%< k 16)))))	;its words are numbers or characters
(defglobal *code-marks* 0) (defglobal *code-from* 0)	;a byte for each 64 KB of compiled code that's not the world's, not 0 when a function there's alive. *CODE-MARKS* is 0 but in a GC of everything
(defmacro mark-code (entry) `(if (eq *code-marks* 0) nil (let ((i (%asr (%- ,entry *code-from*) 15))) (if (%u< i 16384) (%write-8 1 *code-marks* i)))))	;ENTRY: where a function's code begins. Hal/start.c takes what has no mark again
;;; Weak cells (kind 19): what's in one isn't followed, and doesn't keep its object. Words: 1 the object; 2 the next of those met in this GC; 3 what's to be done when nothing else has it: 0, the cell's emptied; 1, it's kept and the cell
;;; says 2, for a process to see (system/weak.lisp), which takes the object from it: until then it's kept by each GC. First all are emptied, then those are kept, so no weak cell leads to an object whose end is being seen to
(defglobal *weak* 0) (defglobal *ending* 0)	;those met; how many cells say 2 now
(defun note-weak (p) (%hal 24) (%write-raw *weak* p 16) (setq *weak* p) (%hal 25) nil)
(defun settle-weak ()				;all that can be reached has been copied, and there's only this thread. Those whose objects are to be kept are left in *WEAK*
  (let ((p *weak*) (left 0))
    (setq *weak* 0)
    (loop
      (if (eq p 0) (return nil))
      (let ((next (%read p 16)) (x (%read p 8)))
	(%write-raw 0 p 16)
	(if (pointerp x)
	    (let* ((e (entry-of x)) (space (block-space e)))
	      (if (eq (%logand space 8) 0) nil
		  (let ((first (%read (%address x) 0)))
		    (if (if (%< space 16) (eq (%tag first) 15) nil) (%write-raw (%with-tag (%address first) (%tag x)) p 8)
			(if (eq (%read p 24) 0) (%write-raw nil p 8) (progn (%write-raw left p 16) (setq left p))))))
	      (note-young p)))
	(setq p next)))
    (setq *weak* left) nil))
(defun note-young (p) (let ((x (%read p 8))) (if (pointerp x) (if (eq (%logand (block-space (entry-of p)) 15) 3) (if (eq (%logand (block-space (entry-of x)) 15) 2) (mark-card p))))) nil)
(defun see-to-weak ()
  (loop
    (if (eq *weak* 0) (return nil))
    (settle-weak)
    (let ((p *weak*))
      (setq *weak* 0 *called* t)		;no helpers now
      (loop
	(if (eq p 0) (return nil))
	(let* ((next (%read p 16)) (x (%read p 8)) (e (entry-of x)) (space (block-space e)))
	  (%write-raw 0 p 16) (if (eq (%read p 24) 1) (progn (%write-raw 2 p 24) (setq *ending* (%+ *ending* 1))))
	  (if (eq (%logand space 8) 0) nil (%write-raw (evacuate x e space) p 8)) (note-young p)
	  (setq p next)))
      (scan-survivors)
      (loop (let ((e (take-pooled))) (if (eq e 0) (return nil)) (scan-objects (entry-address e) (block-end e) (eq (block-space e) 3)) (scan-survivors)))))
  (note-ends) nil)
(defun note-ends () (if (eq (%thread 272) 0) nil (%write-raw (%thread 256) (%thread 272) 16)) (if (eq (%thread 304) 0) nil (%write-raw (%thread 288) (%thread 304) 16)) nil)
(defun scan-objects (p end old)
  (loop
    (if (%u< p end) nil (return nil))
    (let ((first (%read p 0)))
      (if (headerp first)
	  (let ((next (%move p (header-bytes first)))) (if (raw-kind-p (%read-8 p 1)) nil (if (eq (%read-8 p 1) 19) (note-weak p) (progn (if (eq (%read-8 p 1) 17) (mark-code (%read p 8))) (scan-words (%move p 8) next old)))) (setq p next))
	  (let ((next (%move p 16))) (scan-words p next old) (setq p next))))))
(defun scan-survivors ()			;until all that this worker has copied has been looked through as well
  (loop
    (let ((none t))
      (loop (if (eq (%thread 272) 0) (return))
	(let* ((e (%thread 320)) (from (%thread 280)) (last (eq e (%thread 272))) (end (if last (%thread 256) (block-end e))))
	  (if (eq from end) (if last (return) (progn (%set-thread (%thread 272) 320) (%set-thread (entry-address (%thread 272)) 280)))
	      (progn (setq none nil) (%set-thread end 280) (scan-objects from end nil)))))
      (loop (if (eq (%thread 304) 0) (return))
	(let* ((e (%thread 328)) (from (%thread 312)) (last (eq e (%thread 304))) (end (if last (%thread 288) (block-end e))))
	  (if (eq from end) (if last (return) (progn (%set-thread (%thread 304) 328) (%set-thread (entry-address (%thread 304)) 312)))
	      (progn (setq none nil) (%set-thread end 312) (scan-objects from end t)))))
      (loop (if (eq (%thread 336) 0) (return)) (setq none nil)
	(let* ((e (%thread 336)) (at (entry-address e))) (%set-thread (block-next e) 336) (scan-objects at (block-end e) (eq (block-space e) 19))))
      (if none (return nil)))))

;;; ---- where to begin: threads, and old objects that were stored into
(defmacro followed (x) `(let* ((x ,x) (first (%read (%address x) 0))) (if (eq (%tag first) 15) (%with-tag (%address first) (%tag x)) x)))
(defun followed-car (l)				;its first word is where a moved one says where to, and another worker may move it at any moment: so that's read once, and then looked at
  (let ((first (%read l -1))) (if (eq (%tag first) 15) (%read (%address first) 0) first)))
(defun frame-map (f)				;the maps of function F: numbers of 32 bits. Any of what's on the way may have been moved
  (let* ((facts (followed (%read (followed f) 25)))) (followed (followed-car (%read (followed (%read facts 7)) 7)))))
(defmacro map-number (m i) `(%read-32 ,m (%+ 11 (%lsl ,i 2))))
(defun find-map (m at)				;where the slots for instruction AT are listed in M: its size, how many places, (instruction, where) for each in order, then lists of slots, each after its length
  (let ((low 0) (high (map-number m 1)))
    (loop
      (if (%< low high) nil (stop-system "a place in a function has no map" at 0))
      (let* ((middle (%lsr (%+ low high) 1)) (there (map-number m (%+ 2 (%lsl middle 1)))))
	(if (eq there at) (return (map-number m (%+ 3 (%lsl middle 1))))) (if (%< there at) (setq low (%+ middle 1)) (setq high middle))))))
(defun scan-frames (fp base passed)		;all that called the function whose frame FP is, up to the thread's first. PASSED: is there what it was passed after its frame?
  (loop
    (let ((frame (%read fp 0)))
      (if (eq frame base) (return nil))
      (let* ((f (%read frame -8)) (m (frame-map f)) (at (%lsr (%- (%read fp 8) (%read (followed f) 1)) 1)) (sp (%move frame (%- 0 (map-number m 0)))) (i (find-map m at)) (n (map-number m i)))
	(if passed (scan-words (%move fp 16) sp nil) (setq passed t))	;what APPLY passed on the stack
	(loop (if (eq n 0) (return)) (setq i (%+ i 1) n (%- n 1)) (let ((p (%move sp (%lsl (map-number m i) 3)))) (scan-words p (%move p 8) nil)))
	(scan-words (%move frame -8) frame nil))
      (setq fp frame))))
(defun scan-thread (block fp)
  (scan-words (%move block 65536) (%+ block *next-place*) nil)	;its values of variables; then those it will go back to
  (scan-words (%read block 72) (%read block 32) nil)
  (scan-words (%move block 208) (%move block 216) nil)	;the process
  (if (eq block *collector*) (scan-frames fp (%read block 80) t)
      (progn (%write-raw 0 block 16) (if (eq (%read block 112) 0) nil (scan-frames (%move block 112) (%read block 80) nil)))))	;it's in C, and left where it was in its block. What's left of its room is given up
(defun scan-marked-block (e)			;an old one, or the file's: only what's on marked cards, which are kept in the thread's block meanwhile, as they're marked anew for what's still young
  (let* ((from (entry-address e)) (card (card-of from)) (any 0) (marks (%move (%block) 4096)))
    (dotimes (i 16) (setq any (%logior any (%read-64 (%+ cards-from (%lsl i 2)) card))))
    (if (eq any 0) nil
	(let* ((to (block-end e)) (p (if (eq (block-space e) 4) (block-first e) from)))
	  (dotimes (i 16) (%write-raw (%read (%+ cards-from (%lsl i 2)) card) marks (%lsl i 3)) (%write-raw 0 (%+ cards-from (%lsl i 2)) card))
	  (loop
	    (if (%u< p to) nil (return nil))
	    (let* ((first (%read p 0)) (next (%move p (object-bytes first))))
	      (if (and (headerp first) (or (raw-kind-p (%read-8 p 1)) (if (eq (%read-8 p 1) 19) (progn (if (%u< p from) nil (note-weak p)) t) nil))) nil
		  (let ((at (if (%u< p from) from p)) (end (if (%u< to next) to next)))
		    (loop
		      (if (%u< at end) nil (return))
		      (let* ((card (%lsr (%- at from) 8)) (over (%move from (%lsl (%+ card 1) 9))) (stop (if (%u< over end) over end)))
			(if (eq (%read-8 marks card) 0) nil (scan-words at stop t)) (setq at stop)))))
	      (setq p next)))))))
(defun scan-marked-large (e)
  (let* ((at (entry-address e)) (end (block-end e)))
    (if (raw-kind-p (%read-8 at 1)) nil
	(loop
	  (if (%u< at end) nil (return nil))
	  (let* ((card (card-of at)) (over (%move at 512)))
	    (if (eq (%read-8 cards-from card) 0) nil (progn (%write-8 0 cards-from card) (scan-words at (if (%u< over end) over end) t)))
	    (setq at over))))))

;;; ---- the work, shared out
(defun scan-static-block (e)			;the file's objects that begin in it
  (let* ((from (entry-address e)) (p (block-first e)))
    (if (%u< p from) (setq p (%move p (object-bytes (%read p 0)))))
    (scan-objects p (block-end e) t)))
(defun add-root (e) (%write-raw *roots* e 8) (setq *roots* e))
(defun any-cards-p (e)
  (let ((card (card-of (entry-address e))) (any 0)) (dotimes (i 16) (setq any (%logior any (%read-64 (%+ cards-from (%lsl i 2)) card)))) (if (eq any 0) nil t)))
(defun scan-roots (n)				;N of them at most: NIL when there weren't any
  (%hal 24)
  (let ((first *roots*) (k 0) (e *roots*))
    (loop (if (or (eq e 0) (eq k n)) (return)) (setq k (%+ k 1) e (block-next e)))
    (setq *roots* e)
    (%hal 25)
    (loop (if (eq k 0) (return (if (eq first 0) nil t)))
      (let ((next (block-next first)) (s (block-space first)))
	(if *all* (scan-static-block first) (if (eq s 19) (scan-marked-large first) (scan-marked-block first)))
	(setq k (%- k 1) first (if (eq k 0) first next))))))
(defun scan-next-thread ()			;NIL when they've all been taken
  (%hal 24)
  (let* ((i *next-thread*) (block (if (%< i 0) 0 (%hal 30 i))))
    (setq *next-thread* (if (eq block 0) -1 (%+ i 1)))
    (%hal 25)
    (if (eq block 0) nil (progn (scan-thread block *collector-frame*) t))))
(defun take-pooled ()				;or 0. The lock is held
  (let ((e *pool*)) (if (eq e 0) 0 (progn (setq *pool* (block-next e)) e))))
(defun next-pooled ()				;waits while others may still put something there: 0 when nobody can
  (%hal 24)
  (let ((e (take-pooled)))
    (if (eq e 0) (setq *busy* (%- *busy* 1)))
    (%hal 25)
    (loop
      (if (eq e 0) nil (return e))
      (if (eq *pool* 0) (if (eq *busy* 0) (return 0) (%hal 35))
	  (progn (%hal 24) (setq e (take-pooled)) (if (eq e 0) nil (setq *busy* (%+ *busy* 1))) (%hal 25))))))
(defun work ()					;one worker's part. It has been counted as busy
  (let ((i 256)) (loop (if (%< 344 i) (return)) (%set-thread 0 i) (setq i (%+ i 8))))
  (loop (if (scan-next-thread) (scan-survivors) (return)))
  (loop (if (scan-roots 8) (scan-survivors) (return)))
  (loop (let ((e (next-pooled))) (if (eq e 0) (return)) (scan-objects (entry-address e) (block-end e) (eq (block-space e) 3)) (scan-survivors)))
  (note-ends)
  (%hal 24) (setq *copied* (%+ *copied* (%thread 344))) (%hal 25)
  nil)
(defun gc-help () (%hal 24) (setq *busy* (%+ *busy* 1)) (%hal 25) (work) 0)	;what a helper does: C calls it

;;; ---- all of it
(defun collect (full bytes)			;the caller's frame, and all before it, are looked through. It's given a new room, for BYTES at least
  (if (eq (%hal 27) 0) (with-storage (new-room bytes)) (collect-now full bytes)))	;0: another thread was at it, and has done it
(defun collect-now (full bytes)			;every other thread has stopped
  (let ((start (%hal 3)) (full (or full (%< *old-limit* *old-blocks*))) (e 0) (top *top*) (roots 0))
    (if (eq *gc-number* 0) (find-static-starts))
    (setq *no-gc* t *gc-number* (%+ *gc-number* 1) *copied* 0 *all* full *pool* 0 *pooled* 0 *roots* 0 *next-thread* 0 *busy* 1 *called* nil *weak* 0 *collector* (%block) *collector-frame* (%frame))
    (setq e (entry-of heap-from))
    (loop					;where to begin, and what's to be emptied
      (if (%u< e top) nil (return))
      (let ((s (block-space e)))
	(if (or (eq s 4) (and (not full) (or (eq s 19) (eq s 3)))) (if (or full (eq s 19) (any-cards-p e)) (progn (add-root e) (setq roots (%+ roots 1)))))
	(if (or (eq s 1) (eq s 2) (eq s 17) (eq s 18) (and full (or (eq s 3) (eq s 19)))) (set-block-space e (%+ s 8))))
      (setq e (next-block e)))
    (if full (setq *old-blocks* 0 *old-moves* (%+ *old-moves* 1) *code-from* (%hal 107 1 0 0) *code-marks* (%hal 107 0 0 0)))
    (setq *moves* (%+ *moves* 1))
    (if (and (%< 0 *helpers*) (or full (%< 256 roots) (eq *gc-share* 0))) (progn (setq *called* t) (%hal 34 *helpers*)))
    (work)
    (if *called* (%hal 36))			;until the helpers are out of it
    (see-to-weak)
    (if (eq *code-marks* 0) nil (progn (setq *code-marks* 0) (%hal 107 2 (if *gc-test* 1 0) 0)))
    (let ((i 0)) (loop (if (eq (%hal 30 i) 0) (return)) (setq i (%+ i 1))) (setq *left* (%lsl (%* i *room-size*) 2)))	;at least a few rooms for each thread, or they'd do nothing but collect
    (setq e (entry-of *static-end*))
    (loop					;what's left in those is dead
      (if (%u< e top) nil (return))
      (let ((s (block-space e)))
	(if (eq (%logand s 8) 0) nil
	    (let ((n (if (%< s 16) 1 (large-blocks e))) (b e))
	      (dotimes (i n) (set-block-space b 5) (setq b (next-block b)))
	      (if (%u< e *low*) (setq *low* e))
	      (if (eq *gc-test* nil) nil (%hal 22 (entry-address e) (if (or (eq s 10) (eq s 11)) (%lsl (%- (block-end e) (entry-address e)) 1) (%* n block-size)) 221)))))	;(of a survivors' block, as much as was used)
      (setq e (next-block e)))
    (if full (progn (setq *old-limit* (%* 2 *old-blocks*)) (if (%< *old-limit* 1024) (setq *old-limit* 1024)) (give-back-memory)))
    (if (%< *left* *young-bytes*) (setq *left* *young-bytes*)) (setq *no-gc* nil)
    (new-room bytes)
    (if *gc-test* (if (eq (%remainder *gc-number* *gc-test-check*) 0) (check-heap)))
    (if *gc-times* (let ((n (word *gc-times* 2))) (if (%< (%+ n 2) (word *gc-times* 1)) (progn (%write-raw (%- (%hal 3) start) *gc-times* (%+ 19 (%lsl n 3))) (%write-raw *copied* *gc-times* (%+ 27 (%lsl n 3))) (set-word *gc-times* 2 (%+ n 2))))))
    (%hal 28)
    (if (eq *ending* 0) nil (if (eq *ender* 0) nil (%hal 32 *ender*)))
    nil))
(defglobal *ender* 0)				;the block of the thread that calls what's to be called at an object's end (system/weak.lisp)
(defun give-back-memory ()			;the free blocks' memory, to the operating system, but for what the next young ones will take
  (let ((e *low*) (keep (%lsr *young-bytes* 16)))
    (loop
      (if (%u< e *top*) nil (return nil))
      (if (eq (block-space e) 5)
	  (let ((from e) (n 0))
	    (loop (if (and (%u< e *top*) (eq (block-space e) 5)) (setq n (%+ n 1) e (next-block e)) (return)))
	    (if (%< 0 keep) (setq keep (%- keep n)) (%hal 23 (entry-address from) (%* n block-size))))
	  (setq e (next-block e))))))
(defun gc (&key full) (if *no-gc* nil (collect full 16)) nil)
(defun room-used () (let ((e (entry-of *static-end*)) (n 0)) (loop (if (%u< e *top*) nil (return (* n block-size))) (let ((s (block-space e))) (if (or (eq s 0) (eq s 5)) nil (setq n (%+ n 1)))) (setq e (next-block e)))))

;;; ---- for tests: does every word that's an object point at one?
(defun check-words (p end)
  (loop
    (if (%u< p end) nil (return nil))
    (let ((x (%read p 0)))
      (if (pointerp x)
	  (let* ((space (block-space (entry-of x))) (first (%read (%address x) 0)))
	    (if (or (%< (%- space 1) 4) (%< (%- space 17) 3)) (if (or (eq space 0) (%< 4 space)) (if (%< space 17) (stop-system "an object in a block that's free" p (%bits x)))) (stop-system "an object in a block that's free" p (%bits x)))
	    (if (eq (%tag x) 1) (if (headerp first) (stop-system "a cons that isn't one" p (%bits x)))
		(if (and (headerp first) (let ((k (%read-8 (%address x) 1))) (case (%tag x) (3 (eq k 18)) (7 (eq k 17)) (t (or (eq k 19) (and (%< 0 k) (%< k 17))))))) nil (stop-system "an object of the wrong kind" p (%bits x)))))))
    (setq p (%move p 8))))
(defun check-objects (p end)
  (loop
    (if (%u< p end) nil (return nil))
    (let* ((first (%read p 0)) (next (%move p (object-bytes first))))
      (if (headerp first) (if (raw-kind-p (%read-8 p 1)) nil (check-words (%move p 8) (if (eq (%read-8 p 1) 19) (%move p 16) next))) (check-words p next))
      (setq p next))))
(defun check-heap ()
  (check-objects heap-from *static-end*)
  (let ((e (entry-of *static-end*)))
    (loop (if (%u< e *top*) nil (return nil))
      (let ((s (block-space e))) (if (or (eq s 2) (eq s 3) (eq s 18) (eq s 19)) (check-objects (entry-address e) (block-end e))))
      (setq e (next-block e)))))
