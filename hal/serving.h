// Connections that others open to here, and what listens for them, in the register of connections: blocks.txt, and net.txt from 87 on. The same for every system: posix/block.c and windows/block.c have it in them, after
// they've said what a SOCK is, NO_SOCK, and how one is ended both ways (cut), closed (shut), waited for (ready) and woken (a WAKER). The numbers from 0 to 63 are net.c's, which asks other machines; these come after
enum { first = 64, places = 1024, ended_here = -100000 };
typedef struct { SOCK s; WAKER wake; int holders, listens, failed, closed; word by, port, since, sent, got; char host[64]; } Served;
static Served *serving[places]; static pthread_mutex_t served_lock = PTHREAD_MUTEX_INITIALIZER; // the lock is for all that's in them, too
extern word this_thread(void), h_net_about(word, word), h_net_end(word), h_net_give(word, word); extern void net_thread_ends(word);

static Served *hold(word i) { Served *n = NULL; i -= first; if (i >= 0 && i < places) { pthread_mutex_lock(&served_lock); if ((n = serving[i])) n->holders++; pthread_mutex_unlock(&served_lock); } return n; }
static void let_go(Served *n) { // the register is one of those that hold it. The socket is closed when nobody can be using it any more, so its number can't be another's meanwhile
  pthread_mutex_lock(&served_lock); int left = --n->holders; SOCK s = NO_SOCK;
  if (!left || (left == 1 && n->failed && n->listens && !n->closed)) { s = n->s; n->s = NO_SOCK; } // a port that was ended from another thread is free at once
  pthread_mutex_unlock(&served_lock); if (s != NO_SOCK) shut(s);
  if (!left) { end_waker(&n->wake); free(n); }
}
static word register_it(SOCK s, int listens, struct sockaddr_in *a) { // its number; or minus the error's, and then it's closed
  Served *n = calloc(1, sizeof *n); if (!n || !new_waker(&n->wake)) { free(n); shut(s); return -ENOMEM; }
  n->s = s; n->listens = listens; n->holders = 1; n->by = this_thread(); n->port = ntohs(a->sin_port); n->since = (word)time(NULL); if (!inet_ntop(AF_INET, &a->sin_addr, n->host, sizeof n->host)) n->host[0] = 0;
  pthread_mutex_lock(&served_lock); int i = 0; while (i < places && serving[i]) i++;
  if (i < places) serving[i] = n;
  pthread_mutex_unlock(&served_lock); if (i == places) { let_go(n); return -EMFILE; }
  return first + i;
}
static int stopped(Served *n) { pthread_mutex_lock(&served_lock); int r = n->failed || n->closed; pthread_mutex_unlock(&served_lock); return r; }

word h_serve_port(word i) { Served *n = hold(i); if (!n) return -EBADF; word p = n->port; let_go(n); return p; }
word h_serve_accept(word i, word ms) {
  Served *n = hold(i); if (!n) return -EBADF;
  word r = 0; struct sockaddr_in a; socklen_t size = sizeof a; leave_lisp();
  if (!stopped(n) && ready(n->s, &n->wake, (int)ms)) { SOCK c = accept(n->s, (struct sockaddr *)&a, &size); if (c == NO_SOCK) r = accept_error(); else { prepare(c); r = 1; back_to_lisp(); if (stopped(n)) { shut(c); r = ended_here; } else r = register_it(c, 0, &a); let_go(n); return r; } }
  if (stopped(n)) r = ended_here;
  let_go(n); back_to_lisp(); return r;
}
word h_serve_take(word i, word to, word most) {
  Served *n = hold(i); if (!n) return -EBADF;
  if (stopped(n)) { let_go(n); return ended_here; }
  leave_lisp(); word r = some_in(n->s, A(to), most);
  pthread_mutex_lock(&served_lock); if (n->failed) r = ended_here; else if (r > 0) n->got += r; pthread_mutex_unlock(&served_lock);
  let_go(n); back_to_lisp(); return r;
}
word h_serve_send(word i, word from, word bytes) {
  Served *n = hold(i); if (!n) return -EBADF;
  if (stopped(n)) { let_go(n); return ended_here; }
  const char *p = A(from); word done = 0, r = 0; leave_lisp();
  while (done < bytes && (r = some_out(n->s, p + done, bytes - done)) > 0) done += r;
  pthread_mutex_lock(&served_lock); n->sent += done; r = n->failed ? ended_here : r < 0 ? r : done; pthread_mutex_unlock(&served_lock);
  let_go(n); back_to_lisp(); return r;
}
word h_serve_end(word i) { // whoever has it, and whatever's going on
  Served *n = hold(i); if (!n) return -EBADF;
  pthread_mutex_lock(&served_lock); int mine = serving[i - first] == n; if (mine) serving[i - first] = NULL; n->closed = 1; pthread_mutex_unlock(&served_lock);
  cut(n->s); wake_it(&n->wake); if (mine) let_go(n);
  let_go(n); return 0;
}
word h_serve_cut(word i) { Served *n = hold(i); if (!n) return -EBADF; cut(n->s); let_go(n); return 0; }

// The register, of these and net.c's: what 87, 88 and 106 are
word h_connection_about(word i, word to) {
  if (i < first) return h_net_about(i, to);
  Served *n = hold(i); if (!n) return 0;
  word *w = A(to); pthread_mutex_lock(&served_lock); w[0] = n->by; w[1] = n->listens ? 1 : 2; w[2] = n->port; w[3] = 0; w[4] = n->since; w[5] = n->sent; w[6] = n->got; pthread_mutex_unlock(&served_lock);
  size_t k = strlen(n->host); w[7] = (word)k; memcpy(w + 8, n->host, k); let_go(n); return 1;
}
word h_connection_end(word i) {
  if (i < first) return h_net_end(i);
  Served *n = hold(i); if (!n) return 0;
  pthread_mutex_lock(&served_lock); n->failed = 1; pthread_mutex_unlock(&served_lock); if (!n->listens) cut(n->s);
  wake_it(&n->wake); let_go(n); return 1;
}
word h_connection_give(word i, word to) {
  if (i < first) return h_net_give(i, to);
  Served *n = hold(i); if (!n) return 0;
  pthread_mutex_lock(&served_lock); int its = n->by == this_thread() && !n->closed; if (its) n->by = to; pthread_mutex_unlock(&served_lock); let_go(n); return its;
}
void connections_thread_ends(word by) { // what a process leaves open goes with it
  net_thread_ends(by);
  for (word i = first; i < first + places; i++) { Served *n = hold(i); if (n) { pthread_mutex_lock(&served_lock); int its = n->by == by; pthread_mutex_unlock(&served_lock); let_go(n); if (its) h_serve_end(i); } }
}
