---
title: apps/chat/chat.lisp
about: The window.
kind: reference
package: CHAT
files: apps/chat/chat.lisp
---

# apps/chat/chat.lisp

Written by the system from the source; don't change it here.

The window. What's typed is said to the model, but after a colon it's a command. One process, the frame's own, reads what's typed and pointed at. Another, its worker, has the model: it does one thing after another, and only it writes in the conversation. So the window's never held up, and what's said meanwhile waits for its turn. Ours

- `typing-pane` class, [5](../../../../apps/chat/chat.lisp#L5): of `interactor-pane`
- `(pastes-itself-p (s typing-pane))` method, [5](../../../../apps/chat/chat.lisp#L5)
- `state-pane` class, [6](../../../../apps/chat/chat.lisp#L6): of `clim-stream-pane`
- `(compose-space (s state-pane))` method, exported, [7](../../../../apps/chat/chat.lisp#L7)
- `(chat)` application frame, [8](../../../../apps/chat/chat.lisp#L8)
- `(initialize-instance (f chat) &key &allow-other-keys)` :after method, standard, [15](../../../../apps/chat/chat.lisp#L15)
- `(its f slot)` macro, [18](../../../../apps/chat/chat.lisp#L18)
- `(said f)` function, [19](../../../../apps/chat/chat.lisp#L19)
- `*sizes*` parameter, [20](../../../../apps/chat/chat.lisp#L20): tokens a conversation may have
- `*how-to-be*` parameter, [22](../../../../apps/chat/chat.lisp#L22)
- `*how-to-make-apps*` parameter, [24](../../../../apps/chat/chat.lisp#L24)

## The worker

- `(job f function)` function, [32](../../../../apps/chat/chat.lisp#L32)
- `(work f)` function, [33](../../../../apps/chat/chat.lisp#L33)
- `(problem f c)` function, [41](../../../../apps/chat/chat.lisp#L41)
- `(remark f text &rest l)` function, [42](../../../../apps/chat/chat.lisp#L42)
- `(split s by)` function, [43](../../../../apps/chat/chat.lisp#L43)
- `(stopped-p f)` function, [44](../../../../apps/chat/chat.lisp#L44)
- `(doing f text)` function, [45](../../../../apps/chat/chat.lisp#L45)
- `(loading-teller f e)` function, [46](../../../../apps/chat/chat.lisp#L46): says how far it is. The shares are how the time goes with a draft, and without one: weights are copied, programs compiled, and at the first run the GPU takes it all in, which is one long step
- `(state-text f)` function, [51](../../../../apps/chat/chat.lisp#L51)
- `(show-state f)` function, [54](../../../../apps/chat/chat.lisp#L54)

## Which model

- `(list-models f)` function, [61](../../../../apps/chat/chat.lisp#L61)
- `(programs-of voice)` function, [64](../../../../apps/chat/chat.lisp#L64)
- `(put-model-away f)` function, [67](../../../../apps/chat/chat.lisp#L67)
- `(free-memory)` function, [73](../../../../apps/chat/chat.lisp#L73)
- `(size-for m e free)` function, [74](../../../../apps/chat/chat.lisp#L74): how many tokens it's to remember: as many as the user wants, if it was made for so many and there's memory. FREE: how much there is, 0 if that isn't known. And what it needs, in bytes
- `(size-changed n)` function, [79](../../../../apps/chat/chat.lisp#L79): the setting's another now: conversations that are open get it too
- `(new-size f)` function, [81](../../../../apps/chat/chat.lisp#L81): the model's loaded anew, and reads the conversation again with the next thing that's said
- `(use-model f e)` function, [86](../../../../apps/chat/chat.lisp#L86)
- `(use-claude f e)` function, [87](../../../../apps/chat/chat.lisp#L87): nothing's loaded: only from now on it's asked
- `(use-local f e)` function, [91](../../../../apps/chat/chat.lisp#L91)
- `(its-talk f)` function, [105](../../../../apps/chat/chat.lisp#L105)

## Saying something, and the answer

- `(heading f name)` function, [108](../../../../apps/chat/chat.lisp#L108)
- `(show-plain f text)` function, [109](../../../../apps/chat/chat.lisp#L109)
- `(thought-pen f)` function, [110](../../../../apps/chat/chat.lisp#L110)
- `(answer-pen f)` function, [111](../../../../apps/chat/chat.lisp#L111)
- `(teller f)` function, [112](../../../../apps/chat/chat.lisp#L112): shows the pieces of an answer as they come
- `(thinking-names f &optional (how (its f thinking)))` function, [119](../../../../apps/chat/chat.lisp#L119): how models are told how much to think: they don't all know the same words, so the first that this one's template takes
- `(all-messages f)` function, [123](../../../../apps/chat/chat.lisp#L123)
- `(one-turn f &optional (tools (its f tools)))` function, [124](../../../../apps/chat/chat.lisp#L124): the message, and why it ended
- `(call-of c i)` function, [129](../../../../apps/chat/chat.lisp#L129)

A model may go on for as long as it gets anywhere. It's stopped when it does the same thing again and again, or by the user; and by a number in the settings, for when nobody's there. While it makes an app it isn't let off before the app's whole

- `*most-repeats*` parameter, [132](../../../../apps/chat/chat.lisp#L132): at first `4`. of the same call with the same answer
- `*most-reminders*` parameter, [133](../../../../apps/chat/chat.lisp#L133): at first `4`. that an app isn't done, while just the same is missing
- `(without-calls m)` function, [134](../../../../apps/chat/chat.lisp#L134)
- `(converse f)` function, [135](../../../../apps/chat/chat.lisp#L135): the model's answer to what's been said, and the tools it wants on the way there
- `(asks-the-user-p m)` function, [163](../../../../apps/chat/chat.lisp#L163)
- `(app-missing f)` function, [164](../../../../apps/chat/chat.lisp#L164): what the app that's being made hasn't got yet, a list of texts; NIL: nothing, or there's none
- `(app-done f name letter)` function, [167](../../../../apps/chat/chat.lisp#L167)
- `(after-call f name arguments answer)` function, [168](../../../../apps/chat/chat.lisp#L168): what that was for the app
- `(its-own-file-p f arguments)` function, [173](../../../../apps/chat/chat.lisp#L173)
- `(free-to-p f name arguments)` function, [174](../../../../apps/chat/chat.lisp#L174): what needn't be asked any more: the user has said yes to this app
- `(permission)` presentation type, [176](../../../../apps/chat/chat.lisp#L176)
- `(presentation-typep x (type permission))` presentation method, exported, [176](../../../../apps/chat/chat.lisp#L176)
- `(present x (type permission) s (view t) &key)` presentation method, exported, [177](../../../../apps/chat/chat.lisp#L177)
- `(do-call f c)` function, [178](../../../../apps/chat/chat.lisp#L178)
- `(show-call f name arguments)` function, [184](../../../../apps/chat/chat.lisp#L184)
- `(allowed-p f x)` function, [187](../../../../apps/chat/chat.lisp#L187): asks the user, and waits
- `(show-result f text)` function, [192](../../../../apps/chat/chat.lisp#L192)
- `(user-says f text)` function, [194](../../../../apps/chat/chat.lisp#L194)
- `(show-message f m)` function, [197](../../../../apps/chat/chat.lisp#L197)

## A long conversation, in less: tree.lisp has the summaries

- `(unread-letters f)` function, [203](../../../../apps/chat/chat.lisp#L203): the model hasn't had these yet
- `(make-room f)` function, [204](../../../../apps/chat/chat.lisp#L204): when it's as long as the setting says, or seven tenths of what the model can remember are full: a summary, and it goes on from that by itself

## Programs

- `(run-code f c)` function, [212](../../../../apps/chat/chat.lisp#L212)
- `(edit-text name text lisp)` function, [215](../../../../apps/chat/chat.lisp#L215)

## Commands

- `(message-or-command)` presentation type, [218](../../../../apps/chat/chat.lisp#L218)
- `(presentation-typep x (type message-or-command))` presentation method, exported, [219](../../../../apps/chat/chat.lisp#L219)
- `(present x (type message-or-command) s (view t) &key)` presentation method, exported, [219](../../../../apps/chat/chat.lisp#L219)
- `(accept (type message-or-command) e view &key)` presentation method, exported, [220](../../../../apps/chat/chat.lisp#L220)
- `(chat-top-level f)` function, [228](../../../../apps/chat/chat.lisp#L228)
- `(refit-frame (f chat))` method, [242](../../../../apps/chat/chat.lisp#L242): the conversation's window belongs to the worker
- `(in-chat &body body)` macro, [243](../../../../apps/chat/chat.lisp#L243)
- `(com-choose-model)` command, [244](../../../../apps/chat/chat.lisp#L244)
- `(com-use-model (e 'language-model :prompt "model" :gesture (:select :documentation "Talk to this model")))` command, [246](../../../../apps/chat/chat.lisp#L246)
- `(com-new-conversation)` command, [247](../../../../apps/chat/chat.lisp#L247)
- `(com-stop)` command, [248](../../../../apps/chat/chat.lisp#L248)
- `(com-compress)` command, [249](../../../../apps/chat/chat.lisp#L249)
- `(com-summarize)` command, [250](../../../../apps/chat/chat.lisp#L250)
- `(com-conversation-size (n (member-alist ,*sizes*) :prompt "tokens"))` command, [251](../../../../apps/chat/chat.lisp#L251)
- `(com-set-api-key)` command, [252](../../../../apps/chat/chat.lisp#L252): from the clipboard, so that it's never shown, nor kept among what was typed
- `(com-forget-api-key)` command, [258](../../../../apps/chat/chat.lisp#L258)
- `(com-thinking (how '(member-alist (("Off" :off) ("Low" :low) ("High" :high))) :prompt "how much"))` command, [259](../../../../apps/chat/chat.lisp#L259)
- `(com-tools)` command, [260](../../../../apps/chat/chat.lisp#L260)
- `(com-permit (a 'permission :gesture (:select :documentation "Answer so")))` command, [261](../../../../apps/chat/chat.lisp#L261)
- `(com-do-with-code (x 'code-part :gesture (:select :documentation "Do this with the program above")))` command, [262](../../../../apps/chat/chat.lisp#L262)
- `(write-new-file file text)` function, [264](../../../../apps/chat/chat.lisp#L264)
- `(com-copy-answer)` command, [267](../../../../apps/chat/chat.lisp#L267)
- `(com-save-conversation (file '((pathname) :to-write t :kinds (("Conversations" "json"))) :prompt "in the file"))` command, [268](../../../../apps/chat/chat.lisp#L268)
- `(unsaved-conversations &optional (frames (frame-manager-frames (find-frame-manager))))` function, [269](../../../../apps/chat/chat.lisp#L269): as one's asked whether to leave
- `(would-lose (f chat))` method, [271](../../../../apps/chat/chat.lisp#L271)
- `(com-open-conversation (file '((pathname) :kinds (("Conversations" "json"))) :prompt "from the file"))` command, [272](../../../../apps/chat/chat.lisp#L272)

## The models, as a tab of System Info's

- `*asking-there*` variable, [276](../../../../apps/chat/chat.lisp#L276): at first `nil`
- `(models-lately)` function, [277](../../../../apps/chat/chat.lisp#L277): without ever waiting for the network: Claude's are asked for beside, and are there a moment later
- `(chats-with e)` function, [282](../../../../apps/chat/chat.lisp#L282)
- `(talk-to-in-window e)` function, [283](../../../../apps/chat/chat.lisp#L283)
