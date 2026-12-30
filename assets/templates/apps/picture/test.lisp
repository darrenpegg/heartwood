(in-package "{{NAME}}")
;;; (apps:expect "what's looked at" (a form) what-it-should-give), for each function that works something out
(apps:expect "a picture has all its dots" (length (paint nil 16 16 -1.0 1.0 0.1)) 256)
