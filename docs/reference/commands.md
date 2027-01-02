---
title: Every command
about: The commands of each activity, as they're typed, with what each wants.
kind: list
---

# Every command

Taken from the running system. An activity has its own commands and those of `system-commands`. Type enough of each word to tell it from the others.

## system-commands

- `Add Root` com-add-root
- `Clear Output History` com-clear-output [system/listener.lisp](system/listener.lisp.md)
- `Debug Process` com-debug-process: `(com-debug-process (process 'process :gesture (nil :documentation "Stop it, and look where it is")))` [system/debugger.lisp](system/debugger.lisp.md)
- `Describe` com-describe-value: `(com-describe-value (form 'form :prompt "what a form gives"))` [system/listener.lisp](system/listener.lisp.md)
- `Edit Definition` com-edit-definition: `(com-edit-definition (name 'string :prompt "of"))` [tools/editor/editor.lisp](tools/editor/editor.lisp.md)
- `Edit File` com-edit-file: `(com-edit-file (file 'pathname :prompt "file" :gesture (:edit :documentation "Edit this file")))` [tools/editor/editor.lisp](tools/editor/editor.lisp.md)
- `Help` com-help [system/listener.lisp](system/listener.lisp.md)
- `Inspect` com-inspect-value: `(com-inspect-value (form 'form :prompt "what a form gives"))` [system/inspector.lisp](system/inspector.lisp.md)
- `Load File` com-load-file: `(com-load-file (file '((pathname) :kinds (("Lisp" "lisp" "lsp" "cl"))) :prompt "file"))` [system/listener.lisp](system/listener.lisp.md)
- `New Root` com-new-root
- `Quit Heartwood` com-quit-heartwood [system/listener.lisp](system/listener.lisp.md)
- `Run Program` com-run-program: `(com-run-program (what 'command-line :prompt "program and what it's told"))` [system/running.lisp](system/running.lisp.md)
- `Select Activity` com-select-activity: (com-select-activity (name \`(member-alist ,(mapcar #'(lambda (a) (list (second a) (third a))) \*activities\*)) :prompt "activity")) [system/listener.lisp](system/listener.lisp.md)
- `Set Folder` com-set-folder: `(com-set-folder (folder 'folder :prompt "folder" :default "~"))` [system/running.lisp](system/running.lisp.md)
- `Set Package` com-set-package: `(com-set-package (name 'string :prompt "package"))` [system/listener.lisp](system/listener.lisp.md)
- `Show Directory` com-show-directory: `(com-show-directory (folder 'folder :prompt "folder" :default "."))` [system/listener.lisp](system/listener.lisp.md)
- `Show Documentation` com-show-documentation: `(com-show-documentation (x 'spot :prompt "page or name"))` [tools/pages/examiner.lisp](tools/pages/examiner.lisp.md)
- `Show File` com-show-file: `(com-show-file (file 'pathname :prompt "file" :gesture (:select :documentation "Show this file")))` [system/listener.lisp](system/listener.lisp.md)
- `Show Herald` com-show-herald [system/listener.lisp](system/listener.lisp.md)
- `Show Models` com-show-models [apps/chat/models.lisp](apps/chat/models.lisp.md)
- `Show Processes` com-show-processes [system/listener.lisp](system/listener.lisp.md)
- `Stop Process` com-stop-process: `(com-stop-process (process 'process :gesture (nil :documentation "Stop this process")))` [system/listener.lisp](system/listener.lisp.md)

## debugger-commands

- `Call Again` com-call-again: `(com-call-again (call 'call :gesture (nil :documentation "Make this call again")))` [system/debugger.lisp](system/debugger.lisp.md)
- `Edit Function` com-edit-function [tools/editor/editor.lisp](tools/editor/editor.lisp.md)
- `Go On` com-go-on: `(com-go-on (way 'way-on :gesture (:select :documentation "Do this")))` [system/debugger.lisp](system/debugger.lisp.md)
- `Next Call` com-next-call [system/debugger.lisp](system/debugger.lisp.md)
- `Previous Call` com-previous-call [system/debugger.lisp](system/debugger.lisp.md)
- `Return From Call` com-return-from-call: `(com-return-from-call (call 'call :gesture (nil :documentation "Return a value from this call")) (value 'form :prompt "value"))` [system/debugger.lisp](system/debugger.lisp.md)
- `Show All Calls` com-show-all-calls [system/debugger.lisp](system/debugger.lisp.md)
- `Show Backtrace` com-show-backtrace [system/debugger.lisp](system/debugger.lisp.md)
- `Show Call` com-show-call: `(com-show-call (call 'call :gesture (:select :documentation "Look at this call")))` [system/debugger.lisp](system/debugger.lisp.md)
- `Show Error` com-show-error [system/debugger.lisp](system/debugger.lisp.md)

## settings-panel

- `Change Setting` com-change-setting: `(com-change-setting (x 'setting :prompt "which" :gesture (:select :documentation "Change this" :echo nil)))` [tools/settings.lisp](tools/settings.lisp.md)
- `Reset Setting` com-as-at-first: `(com-as-at-first (x 'setting :prompt "which"))` [tools/settings.lisp](tools/settings.lisp.md)
- `Show Section` com-show-section: `(com-show-section (x 'section :prompt "which" :gesture (:select :documentation "Show these settings" :echo nil)))` [tools/settings.lisp](tools/settings.lisp.md)

## applications

- `Check Root` com-check-root: `(com-check-root (r 'user-root :prompt "root" :gesture (nil :documentation "Run its tests, and check all its applications")))` [tools/roots.lisp](tools/roots.lisp.md)
- `Edit Application` com-edit-application: `(com-edit-application (x 'listed :prompt "application" :gesture (nil :documentation "Edit its program")))` [tools/apps.lisp](tools/apps.lisp.md)
- `Load Application` com-load-application: `(com-load-application (x 'listed :prompt "application" :gesture (nil :documentation "Load it from its files again")))` [tools/apps.lisp](tools/apps.lisp.md)
- `Load Root` com-load-root: `(com-load-root (r 'user-root :prompt "root" :gesture (nil :documentation "Load its programs again")))` [tools/roots.lisp](tools/roots.lisp.md)
- `New Application` com-new-application: `(com-new-application (title 'string :prompt "title") (about 'string :prompt "what it's for") (kind 'app-kind :prompt "kind" :default (let ((l (app-templates (current-root)))) (template-name (or (find-if #'template-root l) (find "window" l :key #'template-name ...` [tools/roots.lisp](tools/roots.lisp.md)
- `Open Application` com-open-application: `(com-open-application (x 'listed :prompt "application" :gesture (:select :documentation "Open this application")))` [tools/apps.lisp](tools/apps.lisp.md)
- `Remove Root` com-remove-root: `(com-remove-root (r 'user-root :prompt "root" :gesture (nil :documentation "Take it from the list; its files stay")))` [tools/roots.lisp](tools/roots.lisp.md)
- `Show Kind` com-show-kind: `(com-show-kind (k 'provider-kind :prompt "kind" :gesture (:select :documentation "Show these")))` [tools/providers.lisp](tools/providers.lisp.md)
- `Switch Root` com-switch-root: `(com-switch-root (r 'user-root :prompt "root" :gesture (:select :documentation "Switch it on or off")))` [tools/roots.lisp](tools/roots.lisp.md)

## chat

- `Choose Model` com-choose-model [apps/chat/chat.lisp](apps/chat/chat.lisp.md)
- `Compress` com-compress [apps/chat/chat.lisp](apps/chat/chat.lisp.md)
- `Conversation Size` com-conversation-size: (com-conversation-size (n \`(member-alist ,\*sizes\*) :prompt "tokens")) [apps/chat/chat.lisp](apps/chat/chat.lisp.md)
- `Copy Answer` com-copy-answer [apps/chat/chat.lisp](apps/chat/chat.lisp.md)
- `Forget API Key` com-forget-api-key [apps/chat/chat.lisp](apps/chat/chat.lisp.md)
- `New Conversation` com-new-conversation [apps/chat/chat.lisp](apps/chat/chat.lisp.md)
- `Open Conversation` com-open-conversation: `(com-open-conversation (file '((pathname) :kinds (("Conversations" "json"))) :prompt "from the file"))` [apps/chat/chat.lisp](apps/chat/chat.lisp.md)
- `Save Conversation` com-save-conversation: `(com-save-conversation (file '((pathname) :to-write t :kinds (("Conversations" "json"))) :prompt "in the file"))` [apps/chat/chat.lisp](apps/chat/chat.lisp.md)
- `Set API Key` com-set-api-key [apps/chat/chat.lisp](apps/chat/chat.lisp.md)
- `Show Summaries` com-show-summaries [apps/chat/tree.lisp](apps/chat/tree.lisp.md)
- `Stop` com-stop [apps/chat/chat.lisp](apps/chat/chat.lisp.md)
- `Summarize` com-summarize [apps/chat/chat.lisp](apps/chat/chat.lisp.md)
- `Thinking` com-thinking: `(com-thinking (how '(member-alist (("Off" :off) ("Low" :low) ("High" :high))) :prompt "how much"))` [apps/chat/chat.lisp](apps/chat/chat.lisp.md)
- `Tools` com-tools [apps/chat/chat.lisp](apps/chat/chat.lisp.md)
- `Use Model` com-use-model: `(com-use-model (e 'language-model :prompt "model" :gesture (:select :documentation "Talk to this model")))` [apps/chat/chat.lisp](apps/chat/chat.lisp.md)

## examiner

- `Bookmark` com-bookmark [tools/pages/examiner.lisp](tools/pages/examiner.lisp.md)
- `Contents` com-contents [tools/pages/examiner.lisp](tools/pages/examiner.lisp.md)
- `Edit Page` com-edit-page [tools/pages/examiner.lisp](tools/pages/examiner.lisp.md)
- `English or Translated` com-show-english [tools/pages/examiner.lisp](tools/pages/examiner.lisp.md)
- `Find` com-find: `(com-find (words 'string :prompt "what"))` [tools/pages/examiner.lisp](tools/pages/examiner.lisp.md)
- `Go Back` com-go-back [system/inspector.lisp](system/inspector.lisp.md)
- `Go Forward` com-go-forward [system/inspector.lisp](system/inspector.lisp.md)
- `Home` com-home [tools/pages/examiner.lisp](tools/pages/examiner.lisp.md)
- `Read Again` com-read-again [tools/pages/examiner.lisp](tools/pages/examiner.lisp.md)
- `Show Page` com-show-page: `(com-show-page (x 'spot :prompt "page or name" :gesture (:select :documentation "Read this" :echo nil)))` [tools/pages/examiner.lisp](tools/pages/examiner.lisp.md)

## git-window

- `Commit` com-commit: `(com-commit (message 'clim::whole-line :prompt "message"))` [tools/git/window.lisp](tools/git/window.lisp.md)
- `Fetch` com-fetch [tools/git/window.lisp](tools/git/window.lisp.md)
- `Look Again` com-look-again [system/inspector.lisp](system/inspector.lisp.md)
- `New Branch` com-new-branch: `(com-new-branch (name 'string :prompt "name"))` [tools/git/window.lisp](tools/git/window.lisp.md)
- `Open Repository` com-open-repository: `(com-open-repository (name 'clim::folder :prompt "folder"))` [tools/git/window.lisp](tools/git/window.lisp.md)
- `Pull` com-pull [tools/git/window.lisp](tools/git/window.lisp.md)
- `Push` com-push [tools/git/window.lisp](tools/git/window.lisp.md)
- `Show Branches` com-show-branches [tools/git/window.lisp](tools/git/window.lisp.md)
- `Show Changes` com-show-changes [tools/git/window.lisp](tools/git/window.lisp.md)
- `Show History` com-show-history [tools/git/window.lisp](tools/git/window.lisp.md)
- `Show Repository` com-show-repository: `(com-show-repository (x 'place :prompt "which" :gesture (:select :documentation "Look at this repository" :echo nil)))` [tools/git/window.lisp](tools/git/window.lisp.md)
- `Switch Branch` com-switch-branch: `(com-switch-branch (b 'some-branch :prompt "branch" :gesture (nil :documentation "Switch to this branch")))` [tools/git/window.lisp](tools/git/window.lisp.md)
- `Undo Changes` com-undo-changes: `(com-undo-changes (c 'changed-file :prompt "to"))` [tools/git/window.lisp](tools/git/window.lisp.md)

## inspector

- `Go Back` com-go-back [system/inspector.lisp](system/inspector.lisp.md)
- `Go Forward` com-go-forward [system/inspector.lisp](system/inspector.lisp.md)
- `Look Again` com-look-again [system/inspector.lisp](system/inspector.lisp.md)
- `Next Parts` com-next-parts [system/inspector.lisp](system/inspector.lisp.md)
- `Previous Parts` com-previous-parts [system/inspector.lisp](system/inspector.lisp.md)
- `Set Part` com-set-part: `(com-set-part (p 'part :prompt "part" :gesture (:edit :documentation "Give it another value" :priority 1 :tester ((object) (kernel::part-put object)))) (value 'form :prompt "new value"))` [system/inspector.lisp](system/inspector.lisp.md)

## system-info

- `End Connection` com-end-connection: `(com-end-connection (connection 'connection :gesture (nil :documentation "End this connection")))` [tools/system-info.lisp](tools/system-info.lisp.md)
- `End Process` com-end-process: `(com-end-process (process 'clim::process :gesture (nil :documentation "End this process")))` [tools/system-info.lisp](tools/system-info.lisp.md)
- `End Program` com-end-program: `(com-end-program (program 'clim::running-program :gesture (nil :documentation "End this program")))` [tools/system-info.lisp](tools/system-info.lisp.md)
- `Select Window` com-select-window: `(com-select-window (window 'window :gesture (nil :documentation "Bring this window to the front")))` [tools/system-info.lisp](tools/system-info.lisp.md)
- `Show Tab` com-show-tab: `(com-show-tab (x 'tab-name :prompt "which" :gesture (:select :documentation "Show these" :echo nil)))` [tools/system-info.lisp](tools/system-info.lisp.md)

## shapes

- `Clear` com-clear [apps/shapes.lisp](apps/shapes.lisp.md)
- `Create` com-create: (com-create (kind \`(member-alist ,\*kinds\*) :prompt "a")) [apps/shapes.lisp](apps/shapes.lisp.md)
- `Delete` com-delete: `(com-delete (s 'shape :prompt "shape"))` [apps/shapes.lisp](apps/shapes.lisp.md)
- `Grid` com-grid [apps/shapes.lisp](apps/shapes.lisp.md)
- `Paint` com-paint: (com-paint (s 'shape :prompt "shape") (color \`(member-alist ,\*paints\*) :prompt "color")) [apps/shapes.lisp](apps/shapes.lisp.md)
- `See All` com-see-all [apps/shapes.lisp](apps/shapes.lisp.md)
- `Show As` com-show-as: `(com-show-as (style '(member-alist (("Shaded" :shaded) ("Shaded with Edges" :edged) ("Edges" :hidden) ("All Edges" :edges))) :prompt "what"))` [apps/shapes.lisp](apps/shapes.lisp.md)
- `Show Corners` com-show-corners: `(com-show-corners (s 'shape :prompt "shape"))` [apps/shapes.lisp](apps/shapes.lisp.md)
