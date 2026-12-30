---
title: apps/chat/claude.lisp
about: Models that run elsewhere: Claude, by Anthropic's Messages API over HTTPS.
kind: reference
package: CHAT
files: apps/chat/claude.lisp
---

# apps/chat/claude.lisp

Written by the system from the source; don't change it here.

Models that run elsewhere: Claude, by Anthropic's Messages API over HTTPS. The chat's loop, its tools and what they may do are the same as for a model on this machine; only who answers differs. Written from the API's documentation (platform.claude.com/docs). Ours
The key: kept where this system keeps secrets, or in ANTHROPIC_API_KEY. It's sent to \*ANTHROPIC\* and nowhere else, only by TLS, and taken out of whatever a tool gives back

- `*anthropic*` parameter, [6](../../../../apps/chat/claude.lisp#L6): at first `"https://api.anthropic.com"`
- `*api-version*` parameter, [7](../../../../apps/chat/claude.lisp#L7): at first `"2026-10-21"`
- `*claude-key*` variable, [8](../../../../apps/chat/claude.lisp#L8): at first `nil`. a secret, once it's been fetched: the user may be asked each time

## The key

- `(claude-key)` function, [12](../../../../apps/chat/claude.lisp#L12): a secret, or NIL
- `(likely-key-p s)` function, [14](../../../../apps/chat/claude.lisp#L14)
- `(without-key text)` function, [15](../../../../apps/chat/claude.lisp#L15): TEXT, without the key if it's in there
- `(local-place-p url)` function, [18](../../../../apps/chat/claude.lisp#L18)
- `(claude-headers &optional more)` function, [19](../../../../apps/chat/claude.lisp#L19)

## Asking. What may pass by itself is tried again, as long as nothing of the answer has come

- `*most-tries*` parameter, [25](../../../../apps/chat/claude.lisp#L25): at first `5`
- `(api-problem answer)` function, [26](../../../../apps/chat/claude.lisp#L26): as a text
- `(wait-a-while seconds stop)` function, [29](../../../../apps/chat/claude.lisp#L29)
- `(ask-anthropic path &key body events stop more (patience 120) (most *most-tries*))` function, [30](../../../../apps/chat/claude.lisp#L30): the answer, if it's 200

## Which models

- `(find-claudes)` function, [44](../../../../apps/chat/claude.lisp#L44): as ENTRYs, the newest first, as Anthropic lists them

## The conversation as the API has it. MESSAGES are the chat's own: a model on this machine can go on with what Claude said, and the other way round

What Claude said is kept as it came, under "blocks", as its thoughts are signed and only good in the conversation they were thought in. When something before them has been changed, all thoughts go

- `far` structure, [50](../../../../apps/chat/claude.lisp#L50): with entry, used, wrote, read, cached, seconds, head, sent, tools
- `(text-block s)` function, [51](../../../../apps/chat/claude.lisp#L51)
- `(block-type b)` function, [52](../../../../apps/chat/claude.lisp#L52)
- `(thought-p b)` function, [53](../../../../apps/chat/claude.lisp#L53)
- `(object-or-none x)` function, [54](../../../../apps/chat/claude.lisp#L54)
- `(far-messages messages)` function, [55](../../../../apps/chat/claude.lisp#L55): without the first, the system's. What several tools gave goes in one message
- `(far-tools-of tools)` function, [68](../../../../apps/chat/claude.lisp#L68)
- `(forget-thoughts messages)` function, [69](../../../../apps/chat/claude.lisp#L69)
- `(goes-on-p talk head messages)` function, [71](../../../../apps/chat/claude.lisp#L71)
- `*with-fallback*` parameter, [72](../../../../apps/chat/claude.lisp#L72): another Claude may answer what these decline
- `(effort thinking)` function, [73](../../../../apps/chat/claude.lisp#L73)
- `(older-p id)` function, [74](../../../../apps/chat/claude.lisp#L74): they don't know this way of thinking
- `(far-request talk messages tools thinking)` function, [75](../../../../apps/chat/claude.lisp#L75): the body, and more headers

## The answer, as it comes: a list of blocks, each in pieces

- `(with-entry b name value)` function, [86](../../../../apps/chat/claude.lisp#L86)
- `(answer-reader talk tell)` function, [87](../../../../apps/chat/claude.lisp#L87): a function of events' data, and one that gives, at the end: the blocks, the calls, and why it ended
- `(blocks-text blocks type part)` function, [112](../../../../apps/chat/claude.lisp#L112)
- `(far-answer talk messages &key (tools nil) (thinking :off) (tell nil) (stop nil) &allow-other-keys)` function, [113](../../../../apps/chat/claude.lisp#L113): as LLAMA::ANSWER: the message, and why it ended

## Whoever answers

- `(talk-answer talk messages &key tools (thinking :off) names stop tell)` function, [127](../../../../apps/chat/claude.lisp#L127): NAMES: how much to think, in the words of a local model's template; THINKING: the same for Claude
- `(compress-at talk)` function, [129](../../../../apps/chat/claude.lisp#L129): the rest is for the answer, and for the summary to be written
- `(talk-room talk)` function, [130](../../../../apps/chat/claude.lisp#L130)
- `(talk-size talk)` function, [131](../../../../apps/chat/claude.lisp#L131)
- `(talk-seconds talk)` function, [132](../../../../apps/chat/claude.lisp#L132)
- `(talk-wrote talk)` function, [133](../../../../apps/chat/claude.lisp#L133)
- `(talk-forget talk)` function, [134](../../../../apps/chat/claude.lisp#L134)
