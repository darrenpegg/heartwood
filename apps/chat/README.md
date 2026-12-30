# Chat

Talk to a language model that runs in Heartwood itself (`apps/llama`): F1, then C.

- **Models.** It lists those in Ollama's folder, Hugging Face's and Downloads; click on one. Their files are only read. Kinds that can't be run yet are listed too.
- **Talking.** What's typed is said; Option-Return or Shift-Return begins another line, Command-V pastes many. After a colon it's a command: `:summarize`. The window stays usable while the model writes, and what's said meanwhile waits its turn.
- **Thinking**: off, low or high, for models that can. It's shown in gray.
- **Claude**, at Anthropic, is in the list too, once there's a key: [how](../../docs/chat.md).
- **Compress** has the model write down what matters of the older part of the conversation, part by part, as a tree; the latest exchanges stay word for word, and all the words can still be looked up, by you with Show Summaries and by the model. It happens by itself at the "Conversation size before compression" of the settings, or when seven tenths of what the model can remember are used, whichever comes first. `:summarize` does it with everything.
- **Conversation Size** says how many tokens a model on this machine can remember: 16K, 32K, 64K, 128K or 256K. It's in the settings too. A model that was made for fewer gets as many as it was made for, and one there's not enough memory for gets fewer; the chat says so. Changed while a model's there, it's loaded again and the conversation stays.
- **Programs** have Run (Lisp), Edit, Copy and Save below them. What a run gave is told to the model with the next message.
- **Apps.** "I'd like an app that...": it makes a folder in `apps/` with all an app needs, and isn't done until that loads, opens and passes its tests. Then it's among the Applications (F1, A).
- **Tools.** The model may read files, list folders, look up Lisp symbols and Heartwood's documentation; to evaluate Lisp or write a file it has to ask, each time or once for the conversation. Tools off: it isn't told of any.
- **Save** and **Open Conversation**: JSON.

A tool of your own:

    (chat::define-tool "add" "Adds two numbers." ((a "a" "integer" "The first") (b "b" "integer" "The second")) (+ a b))

With `:asks t` before the body the user's asked first.

| File | |
|---|---|
| `library.lisp` | which models there are |
| `../../tools/pages/markdown.lisp` | what a model writes, shown as it comes: Markdown |
| `tools.lisp` | tools |
| `chat.lisp` | the window: one process reads what's typed, another has the model |
| `../llama/talk.lisp` | a conversation: the model's memory stays from turn to turn, only what's new is read |
| `../llama/templates.lisp` | how each model wants a conversation written: its own template, in Jinja |

`sh tests/chat.sh build` checks it, with a model that only pretends.

## Not yet

- Always the likeliest word is taken; no temperature.
- What a model does with files isn't kept to one folder: that's what the asking is for.
