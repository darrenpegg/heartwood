(in-package "{{NAME}}")
;;; (apps:expect "what's looked at" (a form) what-it-should-give), for each function that works something out
(apps:expect "a greeting" (greeting "you") "Hello, you")
