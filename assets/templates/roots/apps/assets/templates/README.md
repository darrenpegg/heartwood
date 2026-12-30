# templates

What new apps here begin as: `apps/KIND/`, a folder for each kind. New Application offers them beside Heartwood's `window` and `picture`.

- `template.lisp` says what it's for: `(:about "a document with pages")`. It isn't copied.
- In the other files, and in their names, these are replaced: `{{name}}`, `{{NAME}}`, `{{title}}`, `{{about}}`; `{{"title"}}` and `{{"about"}}` as Lisp strings; and `{{letter}}` in `app.lisp`.
- What nobody can know beforehand is marked `TO BE WRITTEN`: Check Application finds it.
