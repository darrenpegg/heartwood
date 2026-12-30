---
title: Chat
about: Talking to a language model that runs in Heartwood: conversations, summaries, programs, and tools it may use.
kind: part
order: 71
package: CHAT
files: apps/chat/library.lisp, apps/chat/tools.lisp, apps/chat/claude.lisp, apps/chat/models.lisp, apps/chat/chat.lisp, apps/chat/tree.lisp
tests: tests/chat.lisp
needs: llama.md, examiner.md
see: http.md, ../apps/chat/README.md, apps.md, writing-apps.md
---

# Chat

F1, C, then click on a model: those of Ollama, Hugging Face and the Downloads folder are listed. What's typed is said to it; after a colon it's a command, as `:summarize`. [Its README](../apps/chat/README.md) says what it can do.

## A model as a type

Wherever a program needs a model, it asks for one as for a file or a number, and gets those there are now:

```
(accept 'chat:language-model)                 ; any that can be talked to, here or at Anthropic
(accept 'chat:local-model)                    ; only those of this machine
(chat:choose-model :where :here)              ; from a menu
(chat:current-models :where :here :runs t)    ; a list
```

Names are completed as they're typed, Help lists them, and a model that's shown anywhere can be clicked on. As a command's argument it's `((m 'chat:language-model :prompt "model"))`. `Show Models` lists them in any window with commands. A setting that holds a model has its name:

```
(kernel:add-setting "who-does-it" "" :label "Model that does it" :type 'string
  :choices #'(lambda () (chat:model-choices "None" :where :here)))
(chat:model-named (kernel:setting-value-now "who-does-it"))
```

## Long conversations

What's older is summarized, but as a tree, and nothing's thrown away:

- It's cut into parts of whole exchanges, and each part is summarized by itself, once. So a part has to fit into the model, not the whole conversation.
- When there are more than six summaries, the oldest four become one, a level higher. So what's long ago takes less and less room, and isn't summarized again each time.
- Under each summary the words themselves are kept. The model can look them up with the tool `recall`, by the number of a part or by a word that was said; and you with Show Summaries: click on a part to see what's in it.

The latest exchanges stay word for word. If a part can't be summarized, because it's stopped or the model fails, it stays as it was, with all that come after it. Compress does it now, `:summarize` with the latest exchanges too, and a saved conversation has the tree in its file.

## Claude

Models that run at Anthropic are in the same list, under those of this machine, and everything else is the same: the tools, the questions before they do something, apps, Compress. Only who answers differs, and a conversation can go from one to the other.

It needs a key, made at platform.claude.com. Copy it, then choose Set API Key: it goes from the clipboard to where this system keeps secrets (on a Mac the Keychain), and is never shown. If `ANTHROPIC_API_KEY` is set, that one comes first. `:forget API key` has it forgotten here.

- What's said, and what the tools read, goes to Anthropic, and is paid for by whoever owns the key. Under each answer it says how much was sent, and how much of that Anthropic knew already, which costs less.
- The key is sent to Anthropic only, and only by TLS. If it's in what a tool gives back, it's taken out. It's no wall: a program that's evaluated here could get at it, so look at what you allow.
- Thinking off, low and high ask for little, medium and high effort: these models can't be told not to think at all.
- When a model declines a question, another Claude may answer it. It's said when that happens.
- All of the conversation is sent with each question, so a smaller "Conversation size before compression" in the settings costs less. Haiku 4.5 and older ones are asked without thinking.

## Tools

A model can ask for functions of the system's by name. It has some for files, for evaluating Lisp, and for reading this documentation: `find_documentation` and `read_documentation`. One of your own:

```lisp
(chat::define-tool "count_letters" "Says how often a letter is in a text."
    ((text "text" "string" "The text")
     (letter "letter" "string" "One letter"))
  (count (char letter 0) text :test #'char-equal))
```

Its name and what it's for are all the model knows, so say it plainly. Of each argument: the variable, its name for the model, its type (`string`, `integer`, `number`, `boolean`, `array` or `object`), what it is, and `:optional t` if it may be missing. The body's value is told to the model as text; an error, too.

With `:asks t` before the body the user's asked first. **Everything that changes something should ask**: a model can be talked into things by what it reads.

## Apps

Asked for an app, a model makes it with `start_app`, `edit_file` and `check_app`: a folder in [apps](apps.md) with all its parts. The user's asked once, before the folder's made; within it the model needn't ask again. When the model thinks it's finished, the chat checks the app itself. If something's missing, the model's told, and goes on. `look_at_app` lets it see what the app shows. The line at the bottom says which app it's making and how many things are left to do. It's stopped only when it gets no further, or by you.

## How long it goes on

As long as it gets anywhere. It's stopped by `:stop`; when it makes the same call with the same answer again and again; when just the same is missing from an app after several reminders; or after as many uses of tools as the settings say, 300 at first. When the conversation gets long, its older part is compressed to a summary, and it goes on by itself. How long is in the settings, "Conversation size before compression": 200K tokens at first, for any model. A model that can't remember that many has it done when seven tenths of what it can are full; the line at the top says how many tokens there are, and at how many it happens.

## How much it remembers

Conversation Size in the menu, or in the settings: up to 256K tokens, if the model was made for so many. More take more memory. Qwen4-35B with its draft needs about 1.4 GB for 32K, and 8.4 GB for 256K, besides the model itself and some to work with.

## Within

One process reads what's typed, another has the model; they send each other messages. The conversation is a vector of `(llama::dict "role" ... "content" ...)`, as the models' templates want them. What the model remembers stays from turn to turn, so only what's new is read.
