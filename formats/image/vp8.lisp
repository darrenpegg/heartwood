;;; -*- Mode: Lisp; Package: FORMATS -*-
;;; The lossy pictures inside WebP: one key frame of VP8, from RFC 6386, whose numbered sections are named below; its five tables of likelihoods and steps are the RFC's
(in-package "FORMATS")

(defvar *vp8-updates* '#(255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 176 246 255 255 255 255 255 255 255 255 255 223 241 252 255 255 255 255 255 255 255 255 249 253
253 255 255 255 255 255 255 255 255 255 244 252 255 255 255 255 255 255 255 255 234 254 254 255 255 255 255 255 255 255 255 253 255 255 255 255 255 255 255 255 255 255 255 246 254 255 255 255 255 255 255 255 255 239 253 254 255
255 255 255 255 255 255 255 254 255 254 255 255 255 255 255 255 255 255 255 248 254 255 255 255 255 255 255 255 255 251 255 254 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 253 254 255 255 255
255 255 255 255 255 251 254 254 255 255 255 255 255 255 255 255 254 255 254 255 255 255 255 255 255 255 255 255 254 253 255 254 255 255 255 255 255 255 250 255 254 255 254 255 255 255 255 255 255 254 255 255 255 255 255 255 255
255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 217 255 255 255 255 255 255 255 255 255 255 225 252 241 253 255 255 254 255 255 255
255 234 250 241 250 253 255 253 254 255 255 255 255 254 255 255 255 255 255 255 255 255 255 223 254 254 255 255 255 255 255 255 255 255 238 253 254 254 255 255 255 255 255 255 255 255 248 254 255 255 255 255 255 255 255 255 249
254 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 253 255 255 255 255 255 255 255 255 255 247 254 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 253 254
255 255 255 255 255 255 255 255 252 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 254 254 255 255 255 255 255 255 255 255 253 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255
255 255 255 255 255 255 255 254 253 255 255 255 255 255 255 255 255 250 255 255 255 255 255 255 255 255 255 255 254 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255
255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 186 251 250 255 255 255 255 255 255 255 255 234 251 244 254 255 255 255 255 255 255 255 251 251 243 253 254 255 254 255 255 255 255 255 253 254 255 255 255 255 255 255
255 255 236 253 254 255 255 255 255 255 255 255 255 251 253 253 254 254 255 255 255 255 255 255 255 254 254 255 255 255 255 255 255 255 255 254 254 254 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255
255 254 255 255 255 255 255 255 255 255 255 254 254 255 255 255 255 255 255 255 255 255 254 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 254 255 255 255 255 255 255 255 255 255 255 255 255
255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255
255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 248 255 255 255 255 255
255 255 255 255 255 250 254 252 254 255 255 255 255 255 255 255 248 254 249 253 255 255 255 255 255 255 255 255 253 253 255 255 255 255 255 255 255 255 246 253 253 255 255 255 255 255 255 255 255 252 254 251 254 254 255 255 255
255 255 255 255 254 252 255 255 255 255 255 255 255 255 248 254 253 255 255 255 255 255 255 255 255 253 255 254 254 255 255 255 255 255 255 255 255 251 254 255 255 255 255 255 255 255 255 245 251 254 255 255 255 255 255 255 255
255 253 253 254 255 255 255 255 255 255 255 255 255 251 253 255 255 255 255 255 255 255 255 252 253 254 255 255 255 255 255 255 255 255 255 254 255 255 255 255 255 255 255 255 255 255 252 255 255 255 255 255 255 255 255 255 249
255 254 255 255 255 255 255 255 255 255 255 255 254 255 255 255 255 255 255 255 255 255 255 253 255 255 255 255 255 255 255 255 250 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255
255 255 255 255 255 255 255 255 254 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255 255))	;how likely each probability is another in a picture: by the block's kind, the place's band, what came before, and where in the tree
(defvar *vp8-usual* '#(128 128 128 128 128 128 128 128 128 128 128 128 128 128 128 128 128 128 128 128 128 128 128 128 128 128 128 128 128 128 128 128 128 253 136 254 255 228 219 128 128 128 128 128 189 129 242 255 227 213 255 219 128 128 128 106 126
227 252 214 209 255 255 128 128 128 1 98 248 255 236 226 255 255 128 128 128 181 133 238 254 221 234 255 154 128 128 128 78 134 202 247 198 180 255 219 128 128 128 1 185 249 255 243 255 128 128 128 128 128 184 150 247 255 236 224
128 128 128 128 128 77 110 216 255 236 230 128 128 128 128 128 1 101 251 255 241 255 128 128 128 128 128 170 139 241 252 236 209 255 255 128 128 128 37 116 196 243 228 255 255 255 128 128 128 1 204 254 255 245 255 128 128 128 128
128 207 160 250 255 238 128 128 128 128 128 128 102 103 231 255 211 171 128 128 128 128 128 1 152 252 255 240 255 128 128 128 128 128 177 135 243 255 234 225 128 128 128 128 128 80 129 211 255 194 224 128 128 128 128 128 1 1 255
128 128 128 128 128 128 128 128 246 1 255 128 128 128 128 128 128 128 128 255 128 128 128 128 128 128 128 128 128 128 198 35 237 223 193 187 162 160 145 155 62 131 45 198 221 172 176 220 157 252 221 1 68 47 146 208 149 167 221 162
255 223 128 1 149 241 255 221 224 255 255 128 128 128 184 141 234 253 222 220 255 199 128 128 128 81 99 181 242 176 190 249 202 255 255 128 1 129 232 253 214 197 242 196 255 255 128 99 121 210 250 201 198 255 202 128 128 128 23 91
163 242 170 187 247 210 255 255 128 1 200 246 255 234 255 128 128 128 128 128 109 178 241 255 231 245 255 255 128 128 128 44 130 201 253 205 192 255 255 128 128 128 1 132 239 251 219 209 255 165 128 128 128 94 136 225 251 218 190
255 255 128 128 128 22 100 174 245 186 161 255 199 128 128 128 1 182 249 255 232 235 128 128 128 128 128 124 143 241 255 227 234 128 128 128 128 128 35 77 181 251 193 211 255 205 128 128 128 1 157 247 255 236 231 255 255 128 128
128 121 141 235 255 225 227 255 255 128 128 128 45 99 188 251 195 217 255 224 128 128 128 1 1 251 255 213 255 128 128 128 128 128 203 1 248 255 255 128 128 128 128 128 128 137 1 177 255 224 255 128 128 128 128 128 253 9 248 251
207 208 255 192 128 128 128 175 13 224 243 193 185 249 198 255 255 128 73 17 171 221 161 179 236 167 255 234 128 1 95 247 253 212 183 255 255 128 128 128 239 90 244 250 211 209 255 255 128 128 128 155 77 195 248 188 195 255 255
128 128 128 1 24 239 251 218 219 255 205 128 128 128 201 51 219 255 196 186 128 128 128 128 128 69 46 190 239 201 218 255 228 128 128 128 1 191 251 255 255 128 128 128 128 128 128 223 165 249 255 213 255 128 128 128 128 128 141
124 248 255 255 128 128 128 128 128 128 1 16 248 255 255 128 128 128 128 128 128 190 36 230 255 236 255 128 128 128 128 128 149 1 255 128 128 128 128 128 128 128 128 1 226 255 128 128 128 128 128 128 128 128 247 192 255 128 128
128 128 128 128 128 128 240 128 255 128 128 128 128 128 128 128 128 1 134 252 255 255 128 128 128 128 128 128 213 62 250 255 255 128 128 128 128 128 128 55 93 255 128 128 128 128 128 128 128 128 128 128 128 128 128 128 128 128 128
128 128 128 128 128 128 128 128 128 128 128 128 128 128 128 128 128 128 128 128 128 128 128 128 202 24 213 235 186 191 220 160 240 175 255 126 38 182 232 169 184 228 174 255 187 128 61 46 138 219 151 178 240 170 255 216 128 1 112
230 250 199 191 247 159 255 255 128 166 109 228 252 211 215 255 174 128 128 128 39 77 162 232 172 180 245 178 255 255 128 1 52 220 246 198 199 249 220 255 255 128 124 74 191 243 183 193 250 221 255 255 128 24 71 130 219 154 170
243 182 255 255 128 1 182 225 249 219 240 255 224 128 128 128 149 150 226 252 216 205 255 171 128 128 128 28 108 170 242 183 194 254 223 255 255 128 1 81 230 252 204 203 255 192 128 128 128 123 102 209 247 188 196 255 233 128 128
128 20 95 153 243 164 173 255 203 128 128 128 1 222 248 255 216 213 128 128 128 128 128 168 175 246 252 235 205 255 255 128 128 128 47 116 215 255 211 212 255 255 128 128 128 1 121 236 253 212 214 255 255 128 128 128 141 84 213
252 201 202 255 219 128 128 128 42 80 160 240 162 185 255 205 128 128 128 1 1 255 128 128 128 128 128 128 128 128 244 1 255 128 128 128 128 128 128 128 128 238 1 255 128 128 128 128 128 128 128 128))	;and what they are otherwise
(defvar *vp8-block-modes* '#(231 120 48 89 115 113 120 152 112 152 179 64 126 170 118 46 70 95 175 69 143 80 85 82 72 155 103 56 58 10 171 218 189 17 13 152 144 71 10 38 171 213 144 34 26 114 26 17 163 44 195 21 10 173 121 24 80 195 26 62 44 64 85 170 46 55
19 136 160 33 206 71 63 20 8 114 114 208 12 9 226 81 40 11 96 182 84 29 16 36 134 183 89 137 98 101 106 165 148 72 187 100 130 157 111 32 75 80 66 102 167 99 74 62 40 234 128 41 53 9 178 241 141 26 8 107 104 79 12 27 217 255 87 17
7 74 43 26 146 73 166 49 23 157 65 38 105 160 51 52 31 115 128 87 68 71 44 114 51 15 186 23 47 41 14 110 182 183 21 17 194 66 45 25 102 197 189 23 18 22 88 88 147 150 42 46 45 196 205 43 97 183 117 85 38 35 179 61 39 53 200 87 26
21 43 232 171 56 34 51 104 114 102 29 93 77 107 54 32 26 51 1 81 43 31 39 28 85 171 58 165 90 98 64 34 22 116 206 23 34 43 166 73 68 25 106 22 64 171 36 225 114 34 19 21 102 132 188 16 76 124 62 18 78 95 85 57 50 48 51 193 101 35
159 215 111 89 46 111 60 148 31 172 219 228 21 18 111 112 113 77 85 179 255 38 120 114 40 42 1 196 245 209 10 25 109 100 80 8 43 154 1 51 26 71 88 43 29 140 166 213 37 43 154 61 63 30 155 67 45 68 1 209 142 78 78 16 255 128 34 197
171 41 40 5 102 211 183 4 1 221 51 50 17 168 209 192 23 25 82 125 98 42 88 104 85 117 175 82 95 84 53 89 128 100 113 101 45 75 79 123 47 51 128 81 171 1 57 17 5 71 102 57 53 41 49 115 21 2 10 102 255 166 23 6 38 33 13 121 57 73 26
1 85 41 10 67 138 77 110 90 47 114 101 29 16 10 85 128 101 196 26 57 18 10 102 102 213 34 20 43 117 20 15 36 163 128 68 1 26 138 31 36 171 27 166 38 44 229 67 87 58 169 82 115 26 59 179 63 59 90 180 59 166 93 73 154 40 40 21 116
143 209 34 39 175 57 46 22 24 128 1 54 17 37 47 15 16 183 34 223 49 45 183 46 17 33 183 6 98 15 32 183 65 32 73 115 28 128 23 128 205 40 3 9 115 51 192 18 6 223 87 37 9 115 59 77 64 21 47 104 55 44 218 9 54 53 130 226 64 90 70 205
40 41 23 26 57 54 57 112 184 5 41 38 166 213 30 34 26 133 152 116 10 32 134 75 32 12 51 192 255 160 43 51 39 19 53 221 26 114 32 73 255 31 9 65 234 2 15 1 118 73 88 31 35 67 102 85 55 186 85 56 21 23 111 59 205 45 37 192 55 38 70
124 73 102 1 34 98 102 61 71 37 34 53 31 243 192 69 60 71 38 73 119 28 222 37 68 45 128 34 1 47 11 245 171 62 17 19 70 146 85 55 62 70 75 15 9 9 64 255 184 119 16 37 43 37 154 100 163 85 160 1 63 9 92 136 28 64 32 201 85 86 6 28 5
64 255 25 248 1 56 8 17 132 137 255 55 116 128 58 15 20 82 135 57 26 121 40 164 50 31 137 154 133 25 35 218 51 103 44 131 131 123 31 6 158 86 40 64 135 148 224 45 183 128 22 26 17 131 240 154 14 1 209 83 12 13 54 192 255 68 47 28
45 16 21 91 64 222 7 1 197 56 21 39 155 60 138 23 102 213 85 26 85 85 128 128 32 146 171 18 11 7 63 144 171 4 4 246 35 27 10 146 174 171 12 26 128 190 80 35 99 180 80 126 54 45 85 126 47 87 176 51 41 20 32 101 75 128 139 118 146
116 128 85 56 41 15 176 236 85 37 9 62 146 36 19 30 171 255 97 27 20 71 30 17 119 118 255 17 18 138 101 38 60 138 55 70 43 26 142 138 45 61 62 219 1 81 188 64 32 41 20 117 151 142 20 21 163 112 19 12 61 195 128 48 4 24))	;of a small block's mode, by those above and to the left
(defvar *vp8-dc-steps* '#(4 5 6 7 8 9 10 10 11 12 13 14 15 16 17 17 18 19 20 20 21 21 22 22 23 23 24 25 25 26 27 28 29 30 31 32 33 34 35 36 37 37 38 39 40 41 42 43 44 45 46 46 47 48 49 50 51 52 53 54 55 56 57 58 59 60 61 62 63 64 65 66 67 68 69 70 71 72 73
74 75 76 76 77 78 79 80 81 82 83 84 85 86 87 88 89 91 93 95 96 98 100 101 102 104 106 108 110 112 114 116 118 122 124 126 128 130 132 134 136 138 140 143 145 148 151 154 157))
(defvar *vp8-ac-steps* '#(4 5 6 7 8 9 10 11 12 13 14 15 16 17 18 19 20 21 22 23 24 25 26 27 28 29 30 31 32 33 34 35 36 37 38 39 40 41 42 43 44 45 46 47 48 49 50 51 52 53 54 55 56 57 58 60 62 64 66 68 70 72 74 76 78 80 82 84 86 88 90 92 94 96 98 100 102 104
106 108 110 112 114 116 119 122 125 128 131 134 137 140 143 146 149 152 155 158 161 164 167 170 173 177 181 185 189 193 197 201 205 209 213 217 221 225 229 234 239 245 249 254 259 264 269 274 279 284))

(defun vp8-damaged () (damaged "WebP"))
(defmacro sar (x k) `(int (ash (int ,x) (- ,k))))
(defmacro clip8 (x) (let ((v (gensym))) `(let ((,v ,x)) (declare (fixnum ,v)) (if (< ,v -128) -128 (if (> ,v 127) 127 ,v)))))
(defvar *vp8-shifts* (let ((v (make-array 256))) (dotimes (i 256 v) (setf (svref v i) (if (= i 0) 0 (- 8 (integer-length i)))))))	;how far a range is moved up until it's 128 at least

;;;; Yes or no, each with its likelihood of 256 (section 7). A reader is #(octets place end value range bits): VALUE has 8 and BITS bits, fetched ahead
(defun new-bools (in from to) (vector in from (min to (length in)) 0 255 -8))
(defmacro with-bools ((r) &body body)		;(BOOL P) inside is 1 or 0. The reader's state is in variables until the end, so there's no way out but it
  (let ((in (gensym)) (at (gensym)) (end (gensym)) (value (gensym)) (range (gensym)) (bits (gensym)) (shifts (gensym)))
    `(let ((,in (svref ,r 0)) (,at (svref ,r 1)) (,end (svref ,r 2)) (,value (svref ,r 3)) (,range (svref ,r 4)) (,bits (svref ,r 5)) (,shifts *vp8-shifts*)) (declare (fixnum ,at ,end ,value ,range ,bits))
       (with-octets (,in)
	 (macrolet ((bool (p)
		      `(progn (if (< ,',bits 0) (do () ((> ,',bits 40)) (setq ,',value (logior (up ,',value 8) (if (< ,',at ,',end) (b8 ,',in ,',at) 0)) ,',at (int (+ ,',at 1)) ,',bits (int (+ ,',bits 8)))))
			      (let* ((split (int (+ 1 (down (times (int (- ,',range 1)) ,p) 8)))) (high (up split ,',bits)) (it 0)) (declare (fixnum split high it))
				(if (>= ,',value high) (setq ,',value (int (- ,',value high)) ,',range (int (- ,',range split)) it 1) (setq ,',range split))
				(let ((s (svref ,',shifts ,',range))) (declare (fixnum s)) (setq ,',range (up ,',range s) ,',bits (int (- ,',bits s))))
				it))))
	   (prog1 (progn ,@body) (setf (svref ,r 1) ,at (svref ,r 3) ,value (svref ,r 4) ,range (svref ,r 5) ,bits)))))))
(defun take-bool (r p) (declare (fixnum p)) (with-bools (r) (bool p)))
(defun take-number (r n) (declare (fixnum n)) (let ((x 0)) (declare (fixnum x)) (with-bools (r) (dotimes (i n) (setq x (logior (up x 1) (int (bool 128)))))) x))
(defun take-signed (r n) (let ((x (take-number r n))) (if (= 1 (take-number r 1)) (- x) x)))
(defun maybe-signed (r n) (if (= 1 (take-number r 1)) (take-signed r n) 0))

;;;; How a macroblock is foretold (section 11). The modes of a small block and a large one have the same numbers: 0 the mean, 1 true motion, 2 down from above, 3 across from the left; 4 to 9 are slanting ones, for small blocks only
(defun small-mode (r above left)
  (let ((v *vp8-block-modes*) (o (* 9 (+ left (* 10 above))))) (declare (fixnum o))
    (with-bools (r)
      (macrolet ((q (k) `(= 0 (int (bool (int (svref v (int (+ o ,k)))))))))
	(cond ((q 0) 0) ((q 1) 1) ((q 2) 2) ((q 3) (if (q 4) 3 (if (q 5) 5 6))) ((q 6) 4) ((q 7) 7) ((q 8) 8) (t 9))))))
(defun luma-mode (r) (if (= 0 (take-bool r 145)) nil (if (= 0 (take-bool r 156)) (if (= 0 (take-bool r 163)) 0 2) (if (= 0 (take-bool r 128)) 3 1))))	;NIL: each small block has its own
(defun chroma-mode (r) (cond ((= 0 (take-bool r 142)) 0) ((= 0 (take-bool r 114)) 2) ((= 0 (take-bool r 183)) 3) (t 1)))

;;;; What's to be added to that (section 13). TAKE-BLOCK puts 16 numbers in OUT from O, times their steps, and gives how far they went
(defvar *vp8-bands* '#(0 1 2 3 6 4 5 6 6 6 6 6 6 6 6 7 0))
(defvar *vp8-order* '#(0 1 4 8 5 2 3 6 9 12 13 10 7 11 14 15))
(defun take-block (r likely kind before first out o dc ac)
  (declare (fixnum kind before first o dc ac))
  (let* ((bands *vp8-bands*) (order *vp8-order*) (n first) (k (times kind 24)) (p (int (+ (int (* 11 before)) (times 33 (int (+ (int (* 8 kind)) (int (svref bands n))))))))) (declare (fixnum n k p))
    (setq k (int (* 8 kind)))
    (with-bools (r)
      (macrolet ((q (i) `(= 1 (int (bool (int (svref likely (int (+ p ,i)))))))) (b (p) `(int (bool ,p))) (go-to (c) `(setq p (int (+ (int (* 11 ,c)) (times 33 (int (+ k (int (svref bands n))))))))) (more (base &rest ps) (let ((f 0)) (dolist (p ps `(int (+ ,base ,f))) (setq f `(int (+ (int (* 2 ,f)) (b ,p))))))))
	(if (q 0)
	    (loop
	      (if (q 1)
		  (let* ((v (if (q 2) (if (q 3) (if (q 6) (if (q 8) (if (q 10) (more 67 254 254 243 230 196 177 153 140 133 130 129) (more 35 180 157 141 134 130)) (if (q 9) (more 19 176 155 140 135) (more 11 173 148 140))) (if (q 7) (more 7 165 145) (more 5 159))) (if (q 4) (more 3 (int (svref likely (int (+ p 5))))) 2)) 1))
			 (at n)) (declare (fixnum v at))
		    (setq n (int (+ n 1))) (go-to (if (= v 1) 1 2))
		    (setf (svref out (int (+ o (int (svref order at))))) (times (if (= 1 (b 128)) (int (- v)) v) (if (= at 0) dc ac)))
		    (if (= n 16) (return n)) (if (q 0) nil (return n)))
		  (progn (setq n (int (+ n 1))) (if (= n 16) (return n)) (go-to 0))))
	    n)))))
(defun undo-walsh (in out)			;a macroblock's 16 means, IN from 384, each to its block in OUT
  (macrolet ((x (i) `(int (svref in (int (+ 384 ,i))))) (add (&rest l) (reduce #'(lambda (a b) `(int (+ ,a ,b))) l)) (less (a b) `(int (- ,a ,b))))
    (dotimes (i 4) (let* ((a (add (x i) (x (+ 12 i)))) (b (add (x (+ 4 i)) (x (+ 8 i)))) (c (less (x (+ 4 i)) (x (+ 8 i)))) (d (less (x i) (x (+ 12 i))))) (declare (fixnum a b c d)) (setf (svref in (+ 384 i)) (add a b) (svref in (+ 388 i)) (add c d) (svref in (+ 392 i)) (less a b) (svref in (+ 396 i)) (less d c))))
    (dotimes (i 4)
      (let* ((k (* 4 i)) (a (add (x k) (x (+ k 3)))) (b (add (x (+ k 1)) (x (+ k 2)))) (c (less (x (+ k 1)) (x (+ k 2)))) (d (less (x k) (x (+ k 3)))) (o (* 64 i))) (declare (fixnum a b c d k o))
	(setf (svref out o) (sar (add a b 3) 3) (svref out (+ o 16)) (sar (add c d 3) 3) (svref out (+ o 32)) (sar (add (less a b) 3) 3) (svref out (+ o 48)) (sar (add (less d c) 3) 3))))))
(defun add-block (v at span in o)		;IN's 16 numbers from O turned to differences, and added to the 4 by 4 octets of V at AT. IN is left 0
  (declare (fixnum at span o))
  (with-octets (v)
    (macrolet ((x (i) `(svref in (int (+ o ,i)))) (add (a b) `(int (+ ,a ,b))) (less (a b) `(int (- ,a ,b))) (m1 (a) `(add ,a (sar (times ,a 20091) 16))) (m2 (a) `(sar (times ,a 35468) 16)))
      (if (and (eql 0 (x 1)) (eql 0 (x 4)) (eql 0 (x 2)) (eql 0 (x 3)) (eql 0 (x 5)) (eql 0 (x 6)) (eql 0 (x 7)) (eql 0 (x 8)) (eql 0 (x 9)) (eql 0 (x 10)) (eql 0 (x 11)) (eql 0 (x 12)) (eql 0 (x 13)) (eql 0 (x 14)) (eql 0 (x 15)))
	  (let ((d (sar (add (int (x 0)) 4) 3))) (declare (fixnum d))
	    (if (= d 0) nil (dotimes (j 4) (dotimes (i 4) (let ((k (add at i))) (declare (fixnum k)) (p8 v k (clip (add (b8 v k) d))))) (setq at (add at span)))) (setf (x 0) 0))
	  (progn
	    (dotimes (i 4)
	      (let* ((p (x i)) (q (x (add 4 i))) (r (x (add 8 i))) (s (x (add 12 i)))) (declare (fixnum p q r s))
		(let* ((a (add p r)) (b (less p r)) (c (less (m2 q) (m1 s))) (d (add (m1 q) (m2 s)))) (declare (fixnum a b c d))
		  (setf (x i) (add a d) (x (add 12 i)) (less a d) (x (add 4 i)) (add b c) (x (add 8 i)) (less b c)))))
	    (dotimes (j 4)
	      (let* ((p (x 0)) (q (x 1)) (r (x 2)) (s (x 3))) (declare (fixnum p q r s))
		(let* ((a (add (add p r) 4)) (b (add (less p r) 4)) (c (less (m2 q) (m1 s))) (d (add (m1 q) (m2 s)))) (declare (fixnum a b c d))
		  (macrolet ((put (i e) `(let ((k (add at ,i))) (declare (fixnum k)) (p8 v k (clip (add (b8 v k) (sar ,e 3)))))))
		    (put 0 (add a d)) (put 1 (add b c)) (put 2 (less b c)) (put 3 (less a d)))
		  (setf (x 0) 0 (x 1) 0 (x 2) 0 (x 3) 0)))
	      (setq o (add o 4) at (add at span))))))))

;;;; The foretelling (section 12), from the octets above and to the left, that are there for the edges too: 127 above, 129 to the left
(defun foretell (v at span n mode above left)	;N by N octets. ABOVE and LEFT: are there any, for the mean?
  (declare (fixnum at span n mode))
  (with-octets (v)
    (let ((top (int (- at span)))) (declare (fixnum top))
      (macrolet ((each (form) `(let ((o at)) (declare (fixnum o)) (dotimes (j n) (let ((l (b8 v (int (- o 1))))) (declare (fixnum l)) (dotimes (i n) (p8 v (int (+ o i)) ,form))) (setq o (int (+ o span)))))))
	(case mode
	  (0 (let ((sum 0) (bits (if (= n 16) 4 3))) (declare (fixnum sum bits))
	       (if above (dotimes (i n) (setq sum (int (+ sum (b8 v (int (+ top i)))))))) (if left (let ((o (int (- at 1)))) (declare (fixnum o)) (dotimes (i n) (setq sum (int (+ sum (b8 v o))) o (int (+ o span))))))
	       (let ((m (cond ((and above left) (down (int (+ sum n)) (int (+ bits 1)))) ((or above left) (down (int (+ sum (down n 1))) bits)) (t 128)))) (declare (fixnum m)) (each (progn l m)))))
	  (1 (let ((p (b8 v (int (- top 1))))) (declare (fixnum p)) (each (clip (int (+ (int (- l p)) (b8 v (int (+ top i)))))))))
	  (2 (each (progn l (b8 v (int (+ top i))))))
	  (t (each l)))))))
(defun foretell-small (v at span mode e)	;4 by 4. E: 13 numbers, the left from below upward, the corner, and 8 above
  (declare (fixnum at span mode))
  (with-octets (v)
    (macrolet ((e (i) `(int (svref e ,i))) (put (x y form) `(p8 v (int (+ at (int (+ ,x (times ,y span))))) ,form)) (two (i) `(down (int (+ (int (+ (e ,i) (e ,(+ i 1)))) 1)) 1)) (three (i) `(down (int (+ (int (+ (int (+ (e ,(- i 1)) (int (* 2 (e ,i))))) (e ,(+ i 1)))) 2)) 2))
	       (end (a b) `(down (int (+ (int (+ (e ,a) (int (* 3 (e ,b))))) 2)) 2))	;the last one's taken twice
	       (lines (&rest l) `(progn ,@(mapcar #'(lambda (x) `(let ((c ,(car x))) (declare (fixnum c)) ,@(mapcar #'(lambda (at) `(put ,(floor at 10) ,(mod at 10) c)) (cdr x)))) l))))	;a value, and where: x and y as two figures
      (case mode
	(0 (let ((m 4)) (declare (fixnum m)) (dotimes (i 4) (setq m (int (+ m (int (+ (e i) (e (int (+ i 5)))))))))  (setq m (down m 3)) (dotimes (j 4) (dotimes (i 4) (put i j m)))))
	(1 (let ((p (e 4))) (declare (fixnum p)) (dotimes (j 4) (let ((l (int (- (e (int (- 3 j))) p)))) (declare (fixnum l)) (dotimes (i 4) (put i j (clip (int (+ l (e (int (+ i 5)))))))))))) 
	(2 (lines ((three 5) 0 1 2 3) ((three 6) 10 11 12 13) ((three 7) 20 21 22 23) ((three 8) 30 31 32 33)))
	(3 (lines ((three 3) 0 10 20 30) ((three 2) 1 11 21 31) ((three 1) 2 12 22 32) ((end 1 0) 3 13 23 33)))
	(4 (lines ((three 6) 0) ((three 7) 10 1) ((three 8) 20 11 2) ((three 9) 30 21 12 3) ((three 10) 31 22 13) ((three 11) 32 23) ((end 11 12) 33)))
	(5 (lines ((three 1) 3) ((three 2) 13 2) ((three 3) 23 12 1) ((three 4) 33 22 11 0) ((three 5) 32 21 10) ((three 6) 31 20) ((three 7) 30)))
	(6 (lines ((three 2) 3) ((three 3) 2) ((three 4) 13 1) ((two 4) 12 0) ((three 5) 23 11) ((two 5) 22 10) ((three 6) 33 21) ((two 6) 32 20) ((three 7) 31) ((two 7) 30)))
	(7 (lines ((two 5) 0) ((three 6) 1) ((two 6) 2 10) ((three 7) 11 3) ((two 7) 12 20) ((three 8) 13 21) ((two 8) 22 30) ((three 9) 23 31) ((three 10) 32) ((three 11) 33)))
	(8 (lines ((two 0) 3) ((three 1) 13) ((two 1) 2 23) ((three 2) 12 33) ((two 2) 22 1) ((three 3) 32 11) ((two 3) 21 0) ((three 4) 31 10) ((three 5) 20) ((three 6) 30)))
	(t (lines ((two 2) 0) ((three 2) 10) ((two 1) 20 1) ((three 1) 30 11) ((two 0) 21 2) ((end 1 0) 31 12) ((e 0) 22 32 3 13 23 33)))))))

;;;; Edges smoothed (section 15): the four or eight octets across an edge, STEP apart, at N places ALONG apart
(defmacro off (a b) `(let ((d (int (- ,a ,b)))) (declare (fixnum d)) (if (< d 0) (int (- d)) d)))
(defmacro nudge (outer) `(let* ((a (clip8 (int (+ ,(if outer `(clip8 (int (- p1 q1))) 0) (int (* 3 (int (- q0 p0)))))))) (b (sar (if (> a 124) 127 (int (+ a 3))) 3))) (declare (fixnum a b)) (setq a (sar (if (> a 123) 127 (int (+ a 4))) 3)) (p8 v at (clip (int (- q0 a)))) (p8 v (int (- at step)) (clip (int (+ p0 b)))) a))
(defun smooth-simply (v at step along n limit)
  (declare (fixnum at step along n limit))
  (with-octets (v)
    (dotimes (i n)
      (let ((p1 (b8 v (int (- at (int (* 2 step)))))) (p0 (b8 v (int (- at step)))) (q0 (b8 v at)) (q1 (b8 v (int (+ at step))))) (declare (fixnum p1 p0 q0 q1))
	(if (<= (int (+ (int (* 2 (off p0 q0))) (down (off p1 q1) 1))) limit) (nudge t)))
      (setq at (int (+ at along))))))
(defun smooth (v at step along n limit inside-limit rough whole)	;WHOLE: between macroblocks, where three to each side are changed
  (declare (fixnum at step along n limit inside-limit rough))
  (with-octets (v)
    (let ((two (int (* 2 step)))) (declare (fixnum two))
      (dotimes (i n)
	(let ((p1 (b8 v (int (- at two)))) (p0 (b8 v (int (- at step)))) (q0 (b8 v at)) (q1 (b8 v (int (+ at step))))) (declare (fixnum p1 p0 q0 q1))
	  (when (<= (int (+ (int (* 2 (off p0 q0))) (down (off p1 q1) 1))) limit)
	    (let ((p2 (b8 v (int (- at (int (+ two step)))))) (q2 (b8 v (int (+ at two)))) (d1 (off p1 p0)) (d2 (off q1 q0))) (declare (fixnum p2 q2 d1 d2))
	      (when (and (<= d1 inside-limit) (<= d2 inside-limit) (<= (off p2 p1) inside-limit) (<= (off q2 q1) inside-limit) (<= (off (b8 v (int (- at (int (* 2 two))))) p2) inside-limit) (<= (off (b8 v (int (+ at (int (+ two step))))) q2) inside-limit))
		(cond ((or (> d1 rough) (> d2 rough)) (nudge t))
		      (whole (let ((w (clip8 (int (+ (clip8 (int (- p1 q1))) (int (* 3 (int (- q0 p0))))))))) (declare (fixnum w))
			       (macrolet ((by (k p q pat qat) `(let ((a (sar (int (+ (int (* ,k w)) 63)) 7))) (declare (fixnum a)) (p8 v ,qat (clip (int (- ,q a)))) (p8 v ,pat (clip (int (+ ,p a)))))))
				 (by 27 p0 q0 (int (- at step)) at) (by 18 p1 q1 (int (- at two)) (int (+ at step))) (by 9 p2 q2 (int (- at (int (+ two step)))) (int (+ at two))))))
		      (t (let ((a (sar (int (+ (int (nudge nil)) 1)) 1))) (declare (fixnum a)) (p8 v (int (+ at step)) (clip (int (- q1 a)))) (p8 v (int (- at two)) (clip (int (+ p1 a)))))))))))
	(setq at (int (+ at along)))))))

;;;; Colors (as RFC 9649 has them, by ITU-R BT.601), with what's between the coarser ones of U and V made from the four around: 9, 3, 3 and 1 parts of 16
(defun vp8-colors (y yspan u v uvspan w h)	;each plane's first octet is its picture's at (SPAN + 1)
  (declare (fixnum yspan uvspan w h))
  (let ((out (octets (* 4 w h))) (o 0) (last (floor (- h 1) 2)) (middle (floor (- w 1) 2))) (declare (fixnum o last middle))
    (with-octets (y u v out)
      (dotimes (row h out)
	(let* ((near (down row 1)) (far (if (= 1 (logand row 1)) (min last (int (+ near 1))) (max 0 (int (- near 1))))) (yat (int (+ 1 (times (int (+ row 1)) yspan)))) (n (int (+ 1 (times (int (+ near 1)) uvspan)))) (f (int (+ 1 (times (int (+ far 1)) uvspan))))) (declare (fixnum near far yat n f))
	  (macrolet ((put (uu vv)
		       `(let* ((l (down (times 19077 (b8 y yat)) 8)) (uu ,uu) (vv ,vv)) (declare (fixnum l uu vv))
			  (p-pixel out o (clip (sar (int (- (int (+ l (down (times vv 26149) 8))) 14234)) 6)) (clip (sar (int (+ (int (- (int (- l (down (times uu 6419) 8))) (down (times vv 13320) 8))) 8708)) 6)) (clip (sar (int (- (int (+ l (down (times uu 33050) 8))) 17685)) 6)) 255)
			  (setq o (int (+ o 4)) yat (int (+ yat 1)))))
		     (end (p k) `(down (int (+ (int (+ (int (* 3 (b8 ,p (int (+ n ,k))))) (b8 ,p (int (+ f ,k))))) 2)) 2)))
	    (put (end u 0) (end v 0))
	    (let ((un (b8 u n)) (uf (b8 u f)) (vn (b8 v n)) (vf (b8 v f))) (declare (fixnum un uf vn vf))
	      (do ((x 1 (int (+ x 1)))) ((> x middle)) (declare (fixnum x))
		(let* ((un1 (b8 u (int (+ n x)))) (uf1 (b8 u (int (+ f x)))) (vn1 (b8 v (int (+ n x)))) (vf1 (b8 v (int (+ f x)))) (us (int (+ (int (+ (int (+ un un1)) (int (+ uf uf1)))) 8))) (vs (int (+ (int (+ (int (+ vn vn1)) (int (+ vf vf1)))) 8)))) (declare (fixnum un1 uf1 vn1 vf1 us vs))
		  (macrolet ((mix (s a b with) `(down (int (+ (down (int (+ ,s (int (* 2 (int (+ ,a ,b)))))) 3) ,with)) 1)))
		    (put (mix us un1 uf un) (mix vs vn1 vf vn)) (put (mix us un uf1 un1) (mix vs vn vf1 vn1)))
		  (setq un un1 uf uf1 vn vn1 vf vf1))))
	    (if (= 0 (logand w 1)) (put (end u middle) (end v middle)))))))))

;;;; A picture: one key frame
(defun vp8-picture (in from to w h)		;W times H times 4 octets
  (declare (fixnum w h))
  (let* ((in (plain-octets in)) (tag (if (< (- to from) 10) (vp8-damaged) (+ (b16 in from) (ash (aref in (+ from 2)) 16)))) (first-end (+ from 10 (ash tag -5))) (r (new-bools in (+ from 10) (min to first-end)))
	 (across (ceiling w 16)) (rows (ceiling h 16)) (yspan (+ 5 (* 16 across))) (uvspan (+ 1 (* 8 across))) (y (octets (* yspan (+ 1 (* 16 rows))))) (u (octets (* uvspan (+ 1 (* 8 rows))))) (v (octets (* uvspan (+ 1 (* 8 rows)))))
	 (likely (copy-seq *vp8-usual*)) (parts nil) (segments nil) (map nil) (sure nil) (steps (list 0 0 0 0)) (levels (list 0 0 0 0)) (ways (list 255 255 255)) (simple nil) (level 0) (sharp 0) (by-kind nil) (kind-0 0) (mode-0 0) (skip nil) (scales nil) (smoothings nil))
    (declare (fixnum across rows yspan uvspan))
    (if (or (logtest tag 1) (> first-end to)) (vp8-damaged))
    ;; What holds for all of it (section 9)
    (take-number r 2)
    (when (setq segments (= 1 (take-number r 1)))
      (setq map (= 1 (take-number r 1)))
      (when (= 1 (take-number r 1)) (setq sure (= 1 (take-number r 1)) steps (loop repeat 4 collect (maybe-signed r 7)) levels (loop repeat 4 collect (maybe-signed r 6))))
      (if map (setq ways (loop repeat 3 collect (if (= 1 (take-number r 1)) (take-number r 8) 255)))))
    (setq simple (= 1 (take-number r 1)) level (take-number r 6) sharp (take-number r 3))
    (when (setq by-kind (= 1 (take-number r 1)))
      (when (= 1 (take-number r 1)) (setq kind-0 (maybe-signed r 6)) (dotimes (i 3) (maybe-signed r 6)) (setq mode-0 (maybe-signed r 6)) (dotimes (i 3) (maybe-signed r 6))))
    (let* ((n (ash 1 (take-number r 2))) (at (+ first-end (* 3 (- n 1))))) (if (> at to) (vp8-damaged))
      (dotimes (i n) (let* ((k (+ first-end (* 3 i))) (size (if (= i (- n 1)) (- to at) (+ (b16 in k) (ash (aref in (+ k 2)) 16))))) (push (new-bools in at (min to (+ at size))) parts) (setq at (min to (+ at size)))))
      (setq parts (coerce (nreverse parts) 'simple-vector)))
    (let* ((q (take-number r 7)) (y1 (maybe-signed r 4)) (y2 (maybe-signed r 4)) (y2a (maybe-signed r 4)) (uvd (maybe-signed r 4)) (uva (maybe-signed r 4)))
      (setq scales (coerce (loop for s in steps for k = (if segments (if sure s (+ q s)) q)
				 collect (flet ((at (table d most) (svref table (max 0 (min most (+ k d)))))) (vector (at *vp8-dc-steps* y1 127) (at *vp8-ac-steps* 0 127) (* 2 (at *vp8-dc-steps* y2 127)) (max 8 (floor (* 155 (at *vp8-ac-steps* y2a 127)) 100)) (at *vp8-dc-steps* uvd 117) (at *vp8-ac-steps* uva 127)))) 'simple-vector)))
    (setq smoothings (coerce (loop for l in levels for base = (if segments (if sure l (+ level l)) level)
				   collect (coerce (loop for small in '(nil t) collect (let* ((k (max 0 (min 63 (+ base (if by-kind (+ kind-0 (if small mode-0 0)) 0))))) (i (if (> sharp 0) (min (- 9 sharp) (ash k (if (> sharp 4) -2 -1))) k))) (if (or (= k 0) (= level 0)) nil (progn (setq i (max 1 i)) (vector (+ k k i) i (if (>= k 40) 2 (if (>= k 15) 1 0))))))) 'simple-vector)) 'simple-vector))
    (take-number r 1)
    (dotimes (i 1056) (if (= 1 (take-bool r (svref *vp8-updates* i))) (setf (svref likely i) (take-number r 8))))
    (setq skip (if (= 1 (take-number r 1)) (take-number r 8) nil))
    ;; Every macroblock: what's foretold of it, and what's added
    (fill y 127 :end yspan) (fill u 127 :end uvspan) (fill v 127 :end uvspan)
    (with-octets (y u v) (let ((k 0)) (declare (fixnum k)) (dotimes (i (* 16 rows)) (setq k (int (+ k yspan))) (p8 y k 129))) (let ((k 0)) (declare (fixnum k)) (dotimes (i (* 8 rows)) (setq k (int (+ k uvspan))) (p8 u k 129) (p8 v k 129))))
    (let ((modes-above (make-array (* 4 across) :initial-element 0)) (modes-left (make-array 4)) (some-above (make-array (* 9 across) :initial-element 0)) (some-left (make-array 9)) (numbers (make-array 400 :initial-element 0)) (modes (make-array 16 :initial-element 0)) (e (make-array 13)) (smoothing (make-array (* across rows) :initial-element nil)) (inner (make-array (* across rows) :initial-element nil)))
      (dotimes (row rows)
	(fill modes-left 0) (fill some-left 0)
	(let ((part (svref parts (logand row (- (length parts) 1)))))
	  (if (or (> (svref r 1) (+ 16 (svref r 2))) (> (svref part 1) (+ 16 (svref part 2)))) (vp8-damaged))
	  (dotimes (col across)
	    (let* ((segment (if map (if (= 0 (take-bool r (first ways))) (take-bool r (second ways)) (+ 2 (take-bool r (third ways)))) 0)) (none (and skip (= 1 (take-bool r skip)))) (large (luma-mode r)) (ma (* 4 col)) (sa (* 9 col)) (scale (svref scales segment)) (any nil)) (declare (fixnum segment ma sa))
	      (if large (progn (fill modes-left large) (fill modes-above large :start ma :end (+ ma 4)))
		  (dotimes (j 4) (dotimes (i 4) (let ((m (small-mode r (svref modes-above (+ ma i)) (svref modes-left j)))) (setf (svref modes (+ i (* 4 j))) m (svref modes-above (+ ma i)) m (svref modes-left j) m)))))
	      (let ((chroma (chroma-mode r)) (yat (int (+ 1 (int (+ (int (* 16 col)) (times (int (+ 1 (int (* 16 row)))) yspan)))))) (uvat (int (+ 1 (int (+ (int (* 8 col)) (times (int (+ 1 (int (* 8 row)))) uvspan))))))) (declare (fixnum yat uvat))
		;; The numbers added
		(if none
		    (progn (fill some-left 0 :end 8) (fill some-above 0 :start sa :end (+ sa 8)) (if large (setf (svref some-left 8) 0 (svref some-above (+ sa 8)) 0)))
		    (let ((first 0) (kind 3))
		      (if large
			  (let ((n (take-block part likely 1 (+ (svref some-left 8) (svref some-above (+ sa 8))) 0 numbers 384 (svref scale 2) (svref scale 3)))) (setf (svref some-left 8) (setf (svref some-above (+ sa 8)) (if (> n 0) 1 0))) (setq first 1 kind 0) (if (> n 0) (progn (undo-walsh numbers numbers) (fill numbers 0 :start 384)))))
		      (macrolet ((one (kind first l a o dc ac) `(let ((n (take-block part likely ,kind (int (+ (int (svref some-left ,l)) (int (svref some-above ,a)))) ,first numbers ,o (svref scale ,dc) (svref scale ,ac)))) (declare (fixnum n)) (setf (svref some-left ,l) (setf (svref some-above ,a) (if (> n (int ,first)) 1 0))) (if (or (> n 1) (/= 0 (int (svref numbers ,o)))) (setq any t)))))
			(dotimes (j 4) (dotimes (i 4) (one kind first j (int (+ sa i)) (int (* 16 (int (+ i (int (* 4 j)))))) 0 1)))
			(dotimes (c 2) (dotimes (j 2) (dotimes (i 2) (one 2 0 (int (+ 4 (int (+ j (int (* 2 c)))))) (int (+ sa (int (+ 4 (int (+ i (int (* 2 c)))))))) (int (+ 256 (int (* 16 (int (+ i (int (+ (int (* 2 j)) (int (* 4 c)))))))))) 4 5)))))))
		;; The octets
		(if large
		    (progn (foretell y yat yspan 16 large (> row 0) (> col 0)) (if any (dotimes (j 4) (dotimes (i 4) (add-block y (int (+ yat (int (+ (int (* 4 i)) (times (int (* 4 j)) yspan))))) yspan numbers (int (* 16 (int (+ i (int (* 4 j)))))))))))
		    (with-octets (y)
		      (let ((top (int (- yat yspan)))) (declare (fixnum top))	;the four above and to the right are for all the blocks at the right end
			(if (= col (- across 1)) (let ((x (if (= row 0) 127 (b8 y (int (+ top 15)))))) (dotimes (i 4) (p8 y (int (+ top (int (+ 16 i)))) x))))
			(dotimes (j 4)
			  (dotimes (i 4)
			    (let* ((at (int (+ yat (int (+ (int (* 4 i)) (times (int (* 4 j)) yspan)))))) (above (int (- at yspan))) (right (if (= i 3) (int (+ top 16)) (int (+ above 4))))) (declare (fixnum at above right))
			      (dotimes (k 4) (setf (svref e (int (- 3 k))) (b8 y (int (- (int (+ at (times k yspan))) 1))) (svref e (int (+ 5 k))) (b8 y (int (+ above k))) (svref e (int (+ 9 k))) (b8 y (int (+ right k)))))
			      (setf (svref e 4) (b8 y (int (- above 1))))
			      (foretell-small y at yspan (svref modes (int (+ i (int (* 4 j))))) e)
			      (if any (add-block y at yspan numbers (int (* 16 (int (+ i (int (* 4 j)))))))))))
			(if (= col (- across 1)) nil))))
		(foretell u uvat uvspan 8 chroma (> row 0) (> col 0)) (foretell v uvat uvspan 8 chroma (> row 0) (> col 0))
		(if any (dotimes (j 2) (dotimes (i 2) (let ((at (int (+ uvat (int (+ (int (* 4 i)) (times (int (* 4 j)) uvspan)))))) (o (int (+ 256 (int (* 16 (int (+ i (int (* 2 j)))))))))) (declare (fixnum at o)) (add-block u at uvspan numbers o) (add-block v at uvspan numbers (int (+ o 64)))))))
		(let ((k (+ col (* row across)))) (setf (svref smoothing k) (svref (svref smoothings segment) (if large 0 1)) (svref inner k) (or (not large) any))))))))
      ;; The edges
      (dotimes (row rows)
	(dotimes (col across)
	  (let* ((k (+ col (* row across))) (s (svref smoothing k)))
	    (when s
	      (let ((yat (int (+ 1 (int (+ (int (* 16 col)) (times (int (+ 1 (int (* 16 row)))) yspan)))))) (uvat (int (+ 1 (int (+ (int (* 8 col)) (times (int (+ 1 (int (* 8 row)))) uvspan)))))) (limit (svref s 0)) (i (svref s 1)) (rough (svref s 2)) (in (svref inner k))) (declare (fixnum yat uvat limit))
		(macrolet ((both (at step along n) `(progn (smooth u ,at ,step ,along ,n (+ limit 4) i rough t) (smooth v ,at ,step ,along ,n (+ limit 4) i rough t))) (inside-both (at step along) `(progn (smooth u ,at ,step ,along 8 limit i rough nil) (smooth v ,at ,step ,along 8 limit i rough nil))))
		  (if simple
		      (progn (if (> col 0) (smooth-simply y yat 1 yspan 16 (+ limit 4))) (if in (dolist (x '(4 8 12)) (smooth-simply y (+ yat x) 1 yspan 16 limit))) (if (> row 0) (smooth-simply y yat yspan 1 16 (+ limit 4))) (if in (dolist (x '(4 8 12)) (smooth-simply y (+ yat (* x yspan)) yspan 1 16 limit))))
		      (progn (if (> col 0) (progn (smooth y yat 1 yspan 16 (+ limit 4) i rough t) (both uvat 1 uvspan 8))) (if in (progn (dolist (x '(4 8 12)) (smooth y (+ yat x) 1 yspan 16 limit i rough nil)) (inside-both (+ uvat 4) 1 uvspan)))
			     (if (> row 0) (progn (smooth y yat yspan 1 16 (+ limit 4) i rough t) (both uvat uvspan 1 8))) (if in (progn (dolist (x '(4 8 12)) (smooth y (+ yat (* x yspan)) yspan 1 16 limit i rough nil)) (inside-both (+ uvat (* 4 uvspan)) uvspan 1)))))))))))
      (vp8-colors y yspan u v uvspan w h))))
