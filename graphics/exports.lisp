;;; -*- Mode: Lisp; Package: KERNEL -*-
;;; What programs may rely on in KERNEL: written with one colon, as kernel:send-message, and kept as they are. All else is the system's own, reached with two, and may change at any time. After all of KERNEL's files, before the first that uses it from outside. Ours
(in-package "KERNEL")

(defmacro define-exports (&rest groups)		;each a text, what they're for, and names. tests/parts.sh sees that each is something
  (let ((names (mapcan #'(lambda (g) (copy-list (cdr g))) groups)))
    `(eval-when (:compile-toplevel :load-toplevel :execute) (export ',names "KERNEL"))))

(define-exports
  ("Processes, messages, locks" process process-p process-run-function process-name process-state process-time current-process all-processes process-from process-sleep process-join process-interrupt process-abort process-kill without-requests doing
    make-mailbox send-message receive-message lock make-lock with-lock with-lock-held call-with-workers)
  ("C libraries, and arrays it may keep" define-c-library define-c-function make-c-array c-address string-for-c string-from-c from-c held)
  ("Files, and files in memory" folder-contents folder-p file-date read-whole-file write-whole-file read-file-octets replace-file environment-variable file-map map-file unmap-file with-mapped-file in-map file-map-size file-map-name map-part part-soon touch-part map-octet map-quad)
  ("Files read and written in parts" block-file block-file-p block-file-name open-block-file close-block-file read-block write-block sync-block-file block-file-size set-block-file-size lock-block-file map-block-file unmap-block-file take-mapped put-mapped mapped-part)
  ("Others' connections to here" listen-here listening-port accept-connection take-octets send-octets end-served cut-served serve-in-process serving-error random-octets same-octets crc-32c)
  ("Streams of one's own" new-stream behind character-reader character-writer)
  ("Settings, secrets" add-setting setting-value-now change-setting find-setting secret make-secret set-secret reveal)
  ("Languages" tr tr-if-known numbered-tr translated-p *language* language-of-text language-name language-code translate-passages)
  ("Roots and their files" *user-roots* usable-roots own-root-name own-root-folder full-folder short-folder asset-folders world-folder)
  ("What Heartwood and roots can do beside apps" provider provider-p providers provider-kinds find-provider load-provider provider-function provide-functions add-provider add-provider-kind provider-kind provider-name provider-title provider-version provider-about provider-can provider-notes provider-root provider-folder provider-trouble provider-loaded)
  ("Sound" open-sound play-samples sound-waiting set-loudness close-sound sound-rate sound-channels)
  ("Looking into things" object-parts part-label part-value part-there set-part what-it-is calls-now call-name)
  ("Memory" gc room-used make-weak-pointer weak-pointer-value weak-pointer-p finalize cancel-finalization)
  ("The machine, and what runs on it" machine-number machine-text note-part connections connection-host connection-port end-connection)
  ("The screen without CLIM" *screen* *draw-lock* open-window close-window show-in-window make-surface-of free-surface surface-width surface-height put-pixels show-changes next-frame save-picture draw-box draw-line draw-lines draw-ellipse draw-rounded draw-triangle draw-polygon draw-picture draw-drawing free-drawing make-layer draw-layer keep-within keep-by draw-text with-clip clipboard next-event event-kind event-x event-y event-character event-modifiers))
