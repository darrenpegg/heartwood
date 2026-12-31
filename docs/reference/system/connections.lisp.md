---
title: system/connections.lisp
about: Which connections to other machines there are, and whose.
kind: reference
package: KERNEL
files: system/connections.lisp
---

# system/connections.lisp

Written by the system from the source; don't change it here.

Which connections to other machines there are, and whose. The machine layer keeps the register, as it makes each of them (hal/net.txt, 87): whatever opens one, with the library or without, or listens for others', is in it. Here it's only read. Ours

- `connection` structure, [4](../../../system/connections.lisp#L4): with number, process, kind, host, port, safe, since, sent, got. as it was when it was asked for. KIND: :ASKING another machine; :LISTENING here, and then HOST is the address it listens at; or :SERVING, opened to here from HOST. SINCE: a universal time. SENT, GOT: octets
- `(process-of-block block)` function, [5](../../../system/connections.lisp#L5): NIL: it has just ended
- `(connections)` function, exported, [6](../../../system/connections.lisp#L6)
- `(http-host v n)` function, [12](../../../system/connections.lisp#L12): names of machines have no other letters
- `(end-connection c)` function, exported, [13](../../../system/connections.lisp#L13): not another one that has its number by now
