// Connections and secrets on Linux: ../net.txt. Written from POSIX's sockets, OpenSSL's manual pages (libssl 3 and later) and libsecret's documentation
// Each connection has a thread of its own, which alone touches the socket and TLS' state: it sends what waits in OUT, and puts what comes in IN
#include <dlfcn.h>
#include <errno.h>
#include <fcntl.h>
#include <arpa/inet.h>
#include <netdb.h>
#include <netinet/in.h>
#include <netinet/tcp.h>
#include <openssl/err.h>
#include <openssl/ssl.h>
#include <openssl/x509v3.h>
#include <poll.h>
#include <pthread.h>
#include <signal.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/eventfd.h>
#include <sys/socket.h>
#include <time.h>
#include <unistd.h>

typedef int64_t word;
#define A(x) ((void *)((uint64_t)(x) << 1))
extern void leave_lisp(void), back_to_lisp(void); extern word this_thread(void);
enum { most = 64, most_kept = 1 << 20, piece = 1 << 14 }; // no more is read while so many bytes wait for Lisp

typedef struct { char *at; size_t from, to, room; } bytes; // what's in it is from FROM to TO
typedef struct {
  pthread_mutex_t lock; pthread_cond_t change; int wake, holders; // whoever has it: the register, its thread, callers
  bytes in, out; int ready, ended, failed, closed; char why[400], *host; word by, port, safe, since, sent, got;
  int s; SSL *tls; char going[piece]; int going_bytes; // the thread's own. GOING: what TLS was given and hasn't taken yet; it wants the same again then
} Net;
static Net *nets[most]; static pthread_mutex_t all = PTHREAD_MUTEX_INITIALIZER;

static size_t held(const bytes *b) { return b->to - b->from; }
static void add(bytes *b, const void *from, size_t n) {
  if (!n) return;
  if (b->from) { memmove(b->at, b->at + b->from, held(b)); b->to -= b->from; b->from = 0; }
  if (b->to + n > b->room) { size_t r = b->room ? b->room : 16384; while (r < b->to + n) r *= 2; b->at = realloc(b->at, r); if (!b->at) abort(); b->room = r; }
  memcpy(b->at + b->to, from, n); b->to += n;
}
static void let_go(Net *n) {
  pthread_mutex_lock(&all); int last = !--n->holders; pthread_mutex_unlock(&all); if (!last) return;
  if (n->out.at) explicit_bzero(n->out.at, n->out.room); // there may have been a key in it
  explicit_bzero(n->going, sizeof n->going); free(n->in.at); free(n->out.at); free(n->host); close(n->wake); pthread_mutex_destroy(&n->lock); pthread_cond_destroy(&n->change); free(n);
}
static Net *hold(word i) { Net *n = NULL; if (i >= 0 && i < most) { pthread_mutex_lock(&all); if ((n = nets[i])) n->holders++; pthread_mutex_unlock(&all); } return n; }
static void wakes(Net *n) { uint64_t one = 1; if (write(n->wake, &one, sizeof one) < 0) {} }
static void fails(Net *n, const char *why) { // the first reason counts
  pthread_mutex_lock(&n->lock); if (!n->failed && !n->closed) { n->failed = 1; snprintf(n->why, sizeof n->why, "%s", why && *why ? why : "it was ended"); } pthread_cond_broadcast(&n->change); pthread_mutex_unlock(&n->lock);
}
static int over(Net *n) { pthread_mutex_lock(&n->lock); int o = n->failed || n->closed; pthread_mutex_unlock(&n->lock); return o; }
static void rest(Net *n, short events, int ms) { struct pollfd f[2] = { { .fd = n->s, .events = events }, { .fd = n->wake, .events = POLLIN } }; uint64_t x; if (poll(f, 2, ms) > 0 && f[1].revents && read(n->wake, &x, sizeof x) < 0) {} } // until something's changed

static int connected(Net *n) {
  char port[16]; struct addrinfo want = { .ai_family = AF_UNSPEC, .ai_socktype = SOCK_STREAM }, *found = NULL; snprintf(port, sizeof port, "%d", (int)n->port);
  if (getaddrinfo(n->host, port, &want, &found)) { fails(n, "there's no machine of that name, or no network"); return 0; }
  int wrong = ECONNREFUSED;
  for (struct addrinfo *a = found; a && n->s < 0 && !over(n); a = a->ai_next) { // one address after another
    int s = socket(a->ai_family, a->ai_socktype | SOCK_CLOEXEC | SOCK_NONBLOCK, a->ai_protocol), one = 1; if (s < 0) { wrong = errno; continue; }
    n->s = s; int right = !connect(s, a->ai_addr, a->ai_addrlen);
    if (!right && (wrong = errno) == EINPROGRESS) {
      wrong = ETIMEDOUT; struct timespec t; clock_gettime(CLOCK_MONOTONIC, &t); time_t until = t.tv_sec + 20;
      while (!over(n) && t.tv_sec < until) { struct pollfd f = { .fd = s, .events = POLLOUT }; rest(n, POLLOUT, 1000); if (poll(&f, 1, 0) > 0) { socklen_t l = sizeof wrong; getsockopt(s, SOL_SOCKET, SO_ERROR, &wrong, &l); right = !wrong; break; } clock_gettime(CLOCK_MONOTONIC, &t); }
    }
    if (right) { setsockopt(s, IPPROTO_TCP, TCP_NODELAY, &one, sizeof one); setsockopt(s, SOL_SOCKET, SO_KEEPALIVE, &one, sizeof one); } else { close(s); n->s = -1; }
  }
  freeaddrinfo(found); if (n->s < 0) { fails(n, strerror(wrong)); return 0; }
  return 1;
}
static void tls_fails(Net *n, int r) { // in OpenSSL's words
  int e = SSL_get_error(n->tls, r), was = errno; long bad = SSL_get_verify_result(n->tls); unsigned long code = ERR_get_error(); char s[256];
  if (bad != X509_V_OK) fails(n, X509_verify_cert_error_string(bad)); else if (code) { const char *t = ERR_reason_error_string(code); if (!t) { ERR_error_string_n(code, s, sizeof s); t = s; } fails(n, t); } else if (e == SSL_ERROR_SYSCALL && was) fails(n, strerror(was)); else fails(n, "it was cut off");
}
static SSL_CTX *context; // the same for all: TLS 1.2 or later, and the certificates this system trusts
static void begin(void) {
  signal(SIGPIPE, SIG_IGN); SSL_CTX *c = SSL_CTX_new(TLS_client_method()); static const unsigned char http[] = "\x08http/1.1";
  if (c && SSL_CTX_set_min_proto_version(c, TLS1_2_VERSION) && SSL_CTX_set_default_verify_paths(c) && !SSL_CTX_set_alpn_protos(c, http, 9)) { SSL_CTX_set_verify(c, SSL_VERIFY_PEER, NULL); SSL_CTX_set_mode(c, SSL_MODE_ENABLE_PARTIAL_WRITE | SSL_MODE_ACCEPT_MOVING_WRITE_BUFFER); context = c; } else SSL_CTX_free(c);
}
static int begin_tls(Net *n) { // OpenSSL looks at the certificate: whether it's trusted, and whether it's for this name
  struct in6_addr x; X509_VERIFY_PARAM *names; int address = inet_pton(AF_INET, n->host, &x) == 1 || inet_pton(AF_INET6, n->host, &x) == 1;
  if (!context || !(n->tls = SSL_new(context)) || !SSL_set_fd(n->tls, n->s) || !(names = SSL_get0_param(n->tls)) || !(address ? X509_VERIFY_PARAM_set1_ip_asc(names, n->host) : X509_VERIFY_PARAM_set1_host(names, n->host, 0) && SSL_set_tlsext_host_name(n->tls, n->host))) { fails(n, "TLS can't be used here"); return 0; }
  SSL_set_connect_state(n->tls); return 1;
}
static void is_ready(Net *n) { pthread_mutex_lock(&n->lock); n->ready = 1; pthread_cond_broadcast(&n->change); pthread_mutex_unlock(&n->lock); }
static void talk(Net *n) {
  if (n->safe) {
    if (!begin_tls(n)) return;
    for (;;) { // agreeing on keys
      ERR_clear_error(); errno = 0; int r = SSL_do_handshake(n->tls); if (r == 1) break;
      int e = SSL_get_error(n->tls, r); if (e != SSL_ERROR_WANT_READ && e != SSL_ERROR_WANT_WRITE) { tls_fails(n, r); return; }
      rest(n, e == SSL_ERROR_WANT_READ ? POLLIN : POLLOUT, -1); if (over(n)) return;
    }
  }
  is_ready(n); char *b = malloc(piece);
  for (;;) {
    pthread_mutex_lock(&n->lock); int stop = n->failed || n->closed || !b, room = held(&n->in) < most_kept, ended = n->ended;
    if (!n->going_bytes && held(&n->out)) { size_t k = held(&n->out); if (k > piece) k = piece; memcpy(n->going, n->out.at + n->out.from, k); n->out.from += k; n->going_bytes = (int)k; }
    pthread_mutex_unlock(&n->lock); if (stop) break;
    int did = 0; short want = 0;
    if (n->going_bytes) {
      ERR_clear_error(); errno = 0; int r = n->safe ? SSL_write(n->tls, n->going, n->going_bytes) : (int)send(n->s, n->going, (size_t)n->going_bytes, MSG_NOSIGNAL);
      if (r > 0) { memmove(n->going, n->going + r, (size_t)(n->going_bytes - r)); n->going_bytes -= r; did = 1; }
      else if (n->safe) { int e = SSL_get_error(n->tls, r); if (e == SSL_ERROR_WANT_READ) want |= POLLIN; else if (e == SSL_ERROR_WANT_WRITE) want |= POLLOUT; else { tls_fails(n, r); break; } }
      else if (errno == EAGAIN || errno == EINTR) want |= POLLOUT; else { fails(n, strerror(errno)); break; }
    }
    if (room && !ended) {
      ERR_clear_error(); errno = 0; int r = n->safe ? SSL_read(n->tls, b, piece) : (int)recv(n->s, b, piece, 0);
      if (r > 0) { pthread_mutex_lock(&n->lock); add(&n->in, b, (size_t)r); n->got += r; pthread_cond_broadcast(&n->change); pthread_mutex_unlock(&n->lock); did = 1; }
      else if (n->safe ? SSL_get_error(n->tls, r) == SSL_ERROR_ZERO_RETURN : r == 0) { pthread_mutex_lock(&n->lock); n->ended = 1; pthread_cond_broadcast(&n->change); pthread_mutex_unlock(&n->lock); did = 1; } // TLS says when it's the end. If it doesn't, it may be somebody else's doing
      else if (n->safe) { int e = SSL_get_error(n->tls, r); if (e == SSL_ERROR_WANT_READ) want |= POLLIN; else if (e == SSL_ERROR_WANT_WRITE) want |= POLLOUT; else { tls_fails(n, r); break; } }
      else if (errno == EAGAIN || errno == EINTR) want |= POLLIN; else { fails(n, strerror(errno)); break; }
    }
    if (!did) rest(n, want, -1);
  }
  free(b);
}
static void *its_thread(void *x) {
  Net *n = x; if (connected(n)) talk(n);
  if (n->tls) SSL_free(n->tls);
  if (n->s >= 0) close(n->s);
  let_go(n); return NULL;
}

word h_net_open(word name, word port, word safe) {
  static pthread_once_t once = PTHREAD_ONCE_INIT; pthread_once(&once, begin); Net *n = calloc(1, sizeof *n); if (!n) return -1;
  pthread_mutex_init(&n->lock, NULL); pthread_condattr_t c; pthread_condattr_init(&c); pthread_condattr_setclock(&c, CLOCK_MONOTONIC); pthread_cond_init(&n->change, &c); pthread_condattr_destroy(&c);
  n->wake = eventfd(0, EFD_CLOEXEC | EFD_NONBLOCK); n->s = -1; n->holders = 2; n->host = strdup(A(name)); n->by = this_thread(); n->port = port; n->safe = safe ? 1 : 0; n->since = (word)time(NULL);
  pthread_mutex_lock(&all); int i = 0; while (i < most && nets[i]) i++;
  if (i < most) nets[i] = n;
  pthread_mutex_unlock(&all); if (i == most) { n->holders = 1; let_go(n); return -1; }
  pthread_t t; pthread_attr_t a; pthread_attr_init(&a); pthread_attr_setdetachstate(&a, PTHREAD_CREATE_DETACHED); pthread_attr_setstacksize(&a, 512 << 10); if (pthread_create(&t, &a, its_thread, n)) { fails(n, "there's no thread for it"); let_go(n); } pthread_attr_destroy(&a);
  return i;
}
word h_net_wait(word i, word what, word ms) {
  Net *n = hold(i); if (!n) return -1; word r = 0; struct timespec until; clock_gettime(CLOCK_MONOTONIC, &until); if (ms > 0) { until.tv_sec += ms / 1000; until.tv_nsec += ms % 1000 * 1000000; if (until.tv_nsec >= 1000000000) until.tv_sec++, until.tv_nsec -= 1000000000; }
  leave_lisp(); pthread_mutex_lock(&n->lock);
  for (int late = 0;;) {
    if (what ? held(&n->in) > 0 : n->ready) r = 1; else if (n->failed || n->closed) r = -1; else if (what && n->ended) r = 2;
    if (r || late) break;
    late = pthread_cond_timedwait(&n->change, &n->lock, &until) == ETIMEDOUT;
  }
  pthread_mutex_unlock(&n->lock); let_go(n); back_to_lisp(); return r;
}
word h_net_send(word i, word at, word many) {
  Net *n = hold(i); if (!n) return -1;
  pthread_mutex_lock(&n->lock); int bad = n->failed || n->closed || many < 0; if (!bad) { add(&n->out, A(at), (size_t)many); n->sent += many; } pthread_mutex_unlock(&n->lock);
  wakes(n); let_go(n); return bad ? -1 : 1;
}
word h_net_take(word i, word to, word many) {
  Net *n = hold(i); if (!n) return 0;
  pthread_mutex_lock(&n->lock); size_t k = held(&n->in); if (many < 0) k = 0; else if ((word)k > many) k = (size_t)many; if (k) memcpy(A(to), n->in.at + n->in.from, k);
  n->in.from += k; pthread_mutex_unlock(&n->lock); wakes(n); let_go(n); return (word)k;
}
word h_net_close(word i) {
  Net *n = hold(i); if (!n) return 0;
  pthread_mutex_lock(&all); int mine = nets[i] == n; if (mine) nets[i] = NULL; pthread_mutex_unlock(&all);
  pthread_mutex_lock(&n->lock); n->closed = 1; pthread_cond_broadcast(&n->change); pthread_mutex_unlock(&n->lock); wakes(n); if (mine) let_go(n);
  let_go(n); return 1;
}
word h_net_why(word i, word to, word many) { Net *n = hold(i); if (!n) return 0; pthread_mutex_lock(&n->lock); word k = (word)strlen(n->why); if (k > many) k = many; memcpy(A(to), n->why, (size_t)k); pthread_mutex_unlock(&n->lock); let_go(n); return k; }
// The register: it's kept here, where every connection is made, so none can be without it. Lisp only reads it
word h_net_about(word i, word to) {
  Net *n = hold(i); if (!n) return 0;
  word *w = A(to); pthread_mutex_lock(&n->lock); w[0] = n->by; w[1] = 0; w[2] = n->port; w[3] = n->safe; w[4] = n->since; w[5] = n->sent; w[6] = n->got; pthread_mutex_unlock(&n->lock);
  size_t k = strlen(n->host); if (k > 1000) k = 1000; w[7] = (word)k; memcpy(w + 8, n->host, k); let_go(n); return 1;
}
word h_net_end(word i) { Net *n = hold(i); if (!n) return 0; fails(n, "it was ended from here"); wakes(n); let_go(n); return 1; }
// It's another thread's from now on: the one that has it gives it, no other can take it
word h_net_give(word i, word to) { Net *n = hold(i); if (!n) return 0; pthread_mutex_lock(&n->lock); int its = n->by == this_thread() && !n->closed; if (its) n->by = to; pthread_mutex_unlock(&n->lock); let_go(n); return its; }
void net_thread_ends(word by) { for (word i = 0; i < most; i++) { Net *n = hold(i); if (n) { int its = n->by == by; let_go(n); if (its) h_net_close(i); } } } // what a process leaves open goes with it

// Secrets: with whatever the desktop has for them, asked by libsecret if that's here. Without a desktop there's no such place. What's kept has to be a text
typedef struct { const char *name; int flags; struct { const char *name; int type; } attributes[32]; int kept; void *more[7]; } schema;
static const schema ours = { "heartwood.secret", 0, { { "name", 0 } }, 0, { 0 } };
word h_secret(word what, word name, word at, word many) {
  static char *(*look)(const schema *, void *, void **, ...); static int (*keep)(const schema *, const char *, const char *, const char *, void *, void **, ...), (*forget)(const schema *, void *, void **, ...); static void (*rid)(char *), (*no_error)(void **);
  static pthread_mutex_t lock = PTHREAD_MUTEX_INITIALIZER; pthread_mutex_lock(&lock);
  if (!no_error) { void *l = dlopen("libsecret-1.so.0", RTLD_NOW | RTLD_LOCAL); if (l) { *(void **)&look = dlsym(l, "secret_password_lookup_sync"); *(void **)&keep = dlsym(l, "secret_password_store_sync"); *(void **)&forget = dlsym(l, "secret_password_clear_sync"); *(void **)&rid = dlsym(l, "secret_password_free"); *(void **)&no_error = dlsym(l, "g_clear_error"); } }
  int there = look && keep && forget && rid && no_error; pthread_mutex_unlock(&lock); if (!there) return what == 0 ? -1 : -ENOSYS;
  char *key = strdup(A(name)), *value = NULL; void *error = NULL; word r = 0;
  if (what == 1) { if (many < 0 || memchr(A(at), 0, (size_t)many)) { free(key); return -EINVAL; } value = strndup(A(at), (size_t)many); }
  leave_lisp(); // the user may be asked
  if (what == 0) { value = look(&ours, NULL, &error, "name", key, NULL); r = value ? (word)strlen(value) : -1; if (value) { memcpy(A(at), value, (size_t)(r < many ? r : many)); rid(value); } }
  else if (what == 1) { r = keep(&ours, NULL, "Heartwood", value, NULL, &error, "name", key, NULL) ? 0 : -EIO; explicit_bzero(value, (size_t)many); free(value); }
  else { forget(&ours, NULL, &error, "name", key, NULL); r = error ? -EIO : 0; } // that there was none isn't an error
  if (error) no_error(&error);
  back_to_lisp(); free(key); return r;
}
