---
title: Templates
about: What new apps and roots begin as, folders of files with places to fill in, and how to make your own.
kind: guide
order: 8
package: APPS
files: tools/templates.lisp
tests: tests/roots.lisp, tests/apps.lisp
needs: roots.md
see: apps.md, writing-apps.md
---

# Templates

A new app or root is a copy of a template: a folder of files, with places where a name or a title is put in. To change what new ones begin as, change files, not a program.

| Template | For |
|---|---|
| `assets/templates/apps/window/` | an app with text, tables, drawings and commands |
| `assets/templates/apps/picture/` | an app with a picture that the GPU computes |
| `assets/templates/roots/apps/` | a root, with every folder and a README in each |
| `assets/templates/roots/suite/` | the same, with a library, its tests, and a template for its apps |

## Your own kind of app

Make a folder in one of your [roots](roots.md), such as `~/office/assets/templates/apps/document/`, with the files a new app should have. The easiest way is to copy an app that you like, and put the places in. New Application offers it from then on, in that root and in those that need it. Chat uses the first one a root has, if it doesn't ask for a kind.

`template.lisp` says what it's for, and isn't copied:

```text
(:about "a document with pages")
```

With `:with "NAME"` the files of another template beside it are taken too, where this one has none of the same name.

## Places

They're replaced in the files, and in their names:

| Place | In an app |
|---|---|
| `{{name}}` | `star-map` |
| `{{NAME}}` | `STAR-MAP`, for the package and the frame |
| `{{title}}` | `Star Map` |
| `{{about}}` | what it's for |
| `{{"title"}}`, `{{"about"}}` | the same as Lisp strings, with their quotes |
| `{{letter}}` | the line `:letter #\M` in `app.lisp`, or nothing |

A root has `{{root}}`, `{{ROOT}}` and `{{heartwood}}`, this Heartwood's version. Any other place stays as it is; so a root's template can have templates in it.

A file named `dot-gitignore` becomes `.gitignore`. A file that's there already is never written over.

What nobody can know beforehand is marked TO BE WRITTEN, and `check-app` finds the mark. Everything else should run as it is: a new app that works is the best explanation of how it's done.
