# {{root}}

Programs for Heartwood, laid out as its own sources are. What's in a folder is found because it's there: nothing has to be built.

| | |
|---|---|
| `root.lisp` | its version, the roots it needs, and the files its apps share |
| `apps/` | the apps, a folder for each |
| `system/` | what several apps share |
| `providers/` | what else it can do: kinds of pictures, databases |
| `assets/` | fonts, skins, translations and templates |
| `docs/` | pages for the Document Examiner |
| `tests/` | tests of what the apps share |

Each folder has a README that says what goes into it and in which form.

In Heartwood F1, A lists the apps and roots. There New Application makes an app here, Load Root loads everything again, and Check Root runs all tests.
