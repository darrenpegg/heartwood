# providers

What this root can do beside its apps: read a kind of picture, reach a database. Each is a folder, `KIND/NAME/`:

| File | |
|---|---|
| `provider.lisp` | title, version, what it's for, what it can do, and its files |
| `NAME.lisp` | the program; it says what it does with `kernel:provide-functions` |
| `test.lisp` | its tests, with `apps:expect` |

Applications (F1, A) lists them by kind. A program is loaded when it's first used. Heartwood's page Providers says more.
