(in-package "{{NAME}}")
;;; (apps:expect "what's looked at" (a form) what-it-should-give), for each function that works something out
(apps:expect "a line more" (with-line '("a") "b") '("a" "b"))
