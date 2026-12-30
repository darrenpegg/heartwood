// Other programs, on macOS and Linux: ../program.txt. Written from POSIX's posix_spawn, poll and waitid, and Apple's manual pages for what it adds
#if defined __linux__ && !defined _GNU_SOURCE
#define _GNU_SOURCE
#endif
#include <errno.h>
#include <fcntl.h>
#include <limits.h>
#include <poll.h>
#include <pthread.h>
#include <signal.h>
#include <spawn.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <sys/wait.h>
#include <time.h>
#include <unistd.h>

typedef int64_t word;
#define A(x) ((void *)((uint64_t)(x) << 1))
extern char **environ; extern void leave_lisp(void), back_to_lisp(void); extern word this_thread(void);
enum { most = 32, none = -1000 };

// Who holds one: its place in the register, the thread that waits for its end, whoever's calling
typedef struct { pthread_mutex_t lock; int holders, in, out, err, over[2]; pid_t pid; int ended, status; word by, since, sent, got; char *what, *folder; size_t length; } Program;
static Program *programs[most]; static pthread_mutex_t all = PTHREAD_MUTEX_INITIALIZER;

static void shut(int *f) { if (*f >= 0) close(*f); *f = -1; }
static void let_go(Program *p) {
  pthread_mutex_lock(&all); int last = !--p->holders; pthread_mutex_unlock(&all); if (!last) return;
  shut(&p->in); shut(&p->out); shut(&p->err); shut(&p->over[0]); shut(&p->over[1]); pthread_mutex_destroy(&p->lock); free(p->what); free(p->folder); free(p);
}
static Program *hold(word i) { Program *p = NULL; if (i >= 0 && i < most) { pthread_mutex_lock(&all); if ((p = programs[i])) p->holders++; pthread_mutex_unlock(&all); } return p; }
static void tell(Program *p, int signal) { pthread_mutex_lock(&p->lock); if (!p->ended) killpg(p->pid, signal); pthread_mutex_unlock(&p->lock); } // it isn't taken note of as ended until after this, so its number is still its own
static void *watch(void *x) { // until it ends
  Program *p = x; siginfo_t info; int s = 0;
  while (waitid(P_PID, (id_t)p->pid, &info, WEXITED | WNOWAIT) && errno == EINTR);
  pthread_mutex_lock(&p->lock); while (waitpid(p->pid, &s, 0) < 0 && errno == EINTR);
  p->ended = 1; p->status = WIFSIGNALED(s) ? -WTERMSIG(s) : WEXITSTATUS(s); shut(&p->over[1]); pthread_mutex_unlock(&p->lock); // that OVER has ended wakes who waits
  let_go(p); return NULL;
}
static void *insist(void *x) { Program *p = x; struct pollfd f = { .fd = p->over[0], .events = POLLIN }; while (poll(&f, 1, 3000) < 0 && errno == EINTR) {} tell(p, SIGKILL); let_go(p); return NULL; }
static int aside(void *(*f)(void *), Program *p) {
  pthread_t t; pthread_attr_t a; pthread_attr_init(&a); pthread_attr_setdetachstate(&a, PTHREAD_CREATE_DETACHED); pthread_attr_setstacksize(&a, 256 << 10);
  pthread_mutex_lock(&all); p->holders++; pthread_mutex_unlock(&all); int e = pthread_create(&t, &a, f, p); pthread_attr_destroy(&a); if (e) let_go(p); return e;
}
static void to_end(Program *p) { tell(p, SIGTERM); aside(insist, p); }
static void all_end(void) { for (int i = 0; i < most; i++) { Program *p = hold(i); if (p) { tell(p, SIGTERM); let_go(p); } } }

static int a_pipe(int f[2]) { // no other program gets these
#ifdef __linux__
  return pipe2(f, O_CLOEXEC);
#else
  if (pipe(f)) return -1;
  fcntl(f[0], F_SETFD, FD_CLOEXEC); fcntl(f[1], F_SETFD, FD_CLOEXEC); return 0;
#endif
}
static void no_waiting(int f) { fcntl(f, F_SETFL, fcntl(f, F_GETFL) | O_NONBLOCK); }
static size_t whole(const char *s, size_t many) { size_t n = 0; while (many--) n += strlen(s + n) + 1; return n; } // of so many strings, one after another
static char *copy(const char *s, size_t n) { char *c = malloc(n + 1); memcpy(c, s, n); return c; }
static char **listed(char *s, size_t many) { char **l = calloc(many + 1, sizeof *l); for (size_t i = 0; i < many; i++) { l[i] = s; s += strlen(s) + 1; } return l; }
static size_t name_length(const char *s) { const char *e = strchr(s, '='); return e ? (size_t)(e - s) : strlen(s); }
static char *whole_path(void) { // PATH, and what a program that wasn't started from a terminal doesn't have in it
  static const char *const more[] = { "/opt/homebrew/bin", "/usr/local/bin", "/usr/bin", "/bin", "/usr/sbin", "/sbin" };
  const char *old = getenv("PATH"); if (!old) old = ""; char *s = malloc(strlen(old) + 256); snprintf(s, strlen(old) + 256, "PATH=%s", old);
  for (size_t i = 0; i < sizeof more / sizeof *more; i++) { size_t n = strlen(more[i]); int there = 0; for (const char *p = s + 5; (p = strstr(p, more[i])); p += n) if ((p[-1] == ':' || p[-1] == '=') && (!p[n] || p[n] == ':')) there = 1;
    if (!there) { if (s[5]) strcat(s, ":"); strcat(s, more[i]); } }
  return s;
}
static int may_run(const char *f) { struct stat s; if (stat(f, &s)) return errno; if (!S_ISREG(s.st_mode)) return EACCES; return access(f, X_OK) ? errno : 0; }
static int find(const char *name, const char *folder, const char *path, char to[PATH_MAX]) { // 0, or what's wrong
  if (strchr(name, '/')) { if (*name == '/') snprintf(to, PATH_MAX, "%s", name); else snprintf(to, PATH_MAX, "%s/%s", folder, name); return may_run(to); }
  int e = ENOENT; if (!*name) return e;
  while (*path) { size_t n = strcspn(path, ":"); if (*path == '/') { snprintf(to, PATH_MAX, "%.*s/%s", (int)n, path, name); int w = may_run(to); if (!w) return 0; if (w == EACCES) e = w; } path += n; if (*path) path++; }
  return e;
}
static int spawn(Program *p, char **what, char **environment, const char *file, word how) {
  int in[2] = { -1, -1 }, out[2] = { -1, -1 }, err[2] = { -1, -1 }, e = 0;
  if (a_pipe(p->over) || ((how & 1) && a_pipe(in)) || a_pipe(out) || ((how & 2) && a_pipe(err))) e = errno;
  if (!e) {
    posix_spawn_file_actions_t f; posix_spawnattr_t a; sigset_t s; posix_spawn_file_actions_init(&f); posix_spawnattr_init(&a);
    if (how & 1) posix_spawn_file_actions_adddup2(&f, in[0], 0); else posix_spawn_file_actions_addopen(&f, 0, "/dev/null", O_RDONLY, 0);
    posix_spawn_file_actions_adddup2(&f, out[1], 1); posix_spawn_file_actions_adddup2(&f, how & 2 ? err[1] : out[1], 2);
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
    posix_spawn_file_actions_addchdir_np(&f, p->folder);
#pragma clang diagnostic pop
    sigemptyset(&s); posix_spawnattr_setsigmask(&a, &s); sigfillset(&s); sigdelset(&s, SIGKILL); sigdelset(&s, SIGSTOP); posix_spawnattr_setsigdefault(&a, &s);
    short flags = POSIX_SPAWN_SETSIGMASK | POSIX_SPAWN_SETSIGDEF | POSIX_SPAWN_SETSID; // a session of its own: no terminal, and a group that can be told to end
#ifdef POSIX_SPAWN_CLOEXEC_DEFAULT
    flags |= POSIX_SPAWN_CLOEXEC_DEFAULT;
#endif
    posix_spawnattr_setflags(&a, flags); e = posix_spawn(&p->pid, file, &f, &a, what, environment); posix_spawn_file_actions_destroy(&f); posix_spawnattr_destroy(&a);
  }
  shut(&in[0]); shut(&out[1]); shut(&err[1]); p->in = in[1]; p->out = out[0]; p->err = err[0]; if (e) return e;
  no_waiting(p->out); if (p->err >= 0) no_waiting(p->err);
  if (p->in >= 0) { no_waiting(p->in);
#ifdef F_SETNOSIGPIPE
    fcntl(p->in, F_SETNOSIGPIPE, 1);
#else
    signal(SIGPIPE, SIG_IGN);
#endif
  }
  return 0;
}
word h_program_start(word what, word changes, word folder, word how) {
  size_t n = (size_t)(how >> 8 & 0xffffff), m = (size_t)(how >> 32); Program *p = calloc(1, sizeof *p); pthread_mutex_init(&p->lock, NULL); p->holders = 1; p->in = p->out = p->err = p->over[0] = p->over[1] = -1;
  p->length = whole(A(what), n); p->what = copy(A(what), p->length); p->folder = strdup(A(folder)); p->by = this_thread(); p->since = (word)time(NULL); char *changed = copy(A(changes), whole(A(changes), m));
  leave_lisp(); // from here on nothing of Lisp's is looked at
  size_t k = 0, old = 0; char **l = listed(p->what, n), **c = listed(changed, m), *path = whole_path(), file[PATH_MAX]; while (environ[old]) old++;
  char **environment = calloc(old + m + 2, sizeof *environment); const char *look = path + 5; int e = n ? 0 : ENOENT; word r = none; struct stat s;
  for (size_t i = 0; i < old; i++) { size_t g = name_length(environ[i]); int keep = !(g == 4 && !strncmp(environ[i], "PATH", 4)); for (size_t j = 0; j < m; j++) if (name_length(c[j]) == g && !strncmp(c[j], environ[i], g)) keep = 0; if (keep) environment[k++] = environ[i]; }
  for (size_t j = 0; j < m; j++) if (strchr(c[j], '=')) { environment[k++] = c[j]; if (!strncmp(c[j], "PATH=", 5)) look = c[j] + 5; }
  if (look == path + 5) environment[k++] = path;
  if (!e && (stat(p->folder, &s) || !S_ISDIR(s.st_mode))) e = ENOTDIR;
  if (!e) e = find(l[0], p->folder, look, file);
  if (!e) { static pthread_mutex_t first = PTHREAD_MUTEX_INITIALIZER; static int done; pthread_mutex_lock(&first); if (!done) { done = 1; atexit(all_end); } pthread_mutex_unlock(&first); }
  if (!e) { // its place first, so that one that runs is always in the register
    pthread_mutex_lock(&p->lock); pthread_mutex_lock(&all); int i = 0; while (i < most && programs[i]) i++; if (i < most) { programs[i] = p; p->holders++; r = i; } pthread_mutex_unlock(&all);
    if (r >= 0) { e = spawn(p, l, environment, file, how); if (e) p->ended = 1; }
    pthread_mutex_unlock(&p->lock);
    if (r >= 0 && !e && aside(watch, p)) { tell(p, SIGKILL); waitpid(p->pid, NULL, 0); pthread_mutex_lock(&p->lock); p->ended = 1; pthread_mutex_unlock(&p->lock); e = EAGAIN; }
    if (r >= 0 && e) { pthread_mutex_lock(&all); programs[r] = NULL; pthread_mutex_unlock(&all); let_go(p); }
  }
  free(environment); free(l); free(c); free(changed); free(path); let_go(p); back_to_lisp(); return e ? -(word)e : r;
}
word h_program_wait(word i, word what, word ms) {
  Program *p = hold(i); if (!p) return 8; word r = 0;
  leave_lisp(); struct timespec now; clock_gettime(CLOCK_MONOTONIC, &now); word until = now.tv_sec * 1000 + now.tv_nsec / 1000000 + ms;
  for (;;) {
    pthread_mutex_lock(&p->lock); struct pollfd f[4]; int bits[4], n = 0; // what's shut already is ready: its end can be taken
#define ASK(bit, which, kind) if (what & bit) { if (which < 0) r |= bit; else { f[n] = (struct pollfd){ .fd = which, .events = kind }; bits[n++] = bit; } }
    ASK(1, p->out, POLLIN) ASK(2, p->err, POLLIN) ASK(4, p->in, POLLOUT)
    if (what & 8) { if (p->ended) r |= 8; else { f[n] = (struct pollfd){ .fd = p->over[0], .events = POLLIN }; bits[n++] = 8; } }
    pthread_mutex_unlock(&p->lock);
    clock_gettime(CLOCK_MONOTONIC, &now); word left = r ? 0 : until - (now.tv_sec * 1000 + now.tv_nsec / 1000000); int k = poll(f, (nfds_t)n, left > 0 ? (int)left : 0);
    if (k < 0 && errno == EINTR) continue;
    for (int j = 0; j < n && k > 0; j++) if (f[j].revents) r |= bits[j];
    break;
  }
  let_go(p); back_to_lisp(); return r;
}
word h_program_send(word i, word at, word bytes) {
  Program *p = hold(i); if (!p) return -1; word r = -1;
  pthread_mutex_lock(&p->lock);
  if (bytes <= 0) { shut(&p->in); r = 0; }
  else if (p->in >= 0) { ssize_t k = write(p->in, A(at), (size_t)bytes); if (k >= 0) { p->sent += k; r = k; } else if (errno == EAGAIN || errno == EINTR) r = 0; else shut(&p->in); }
  pthread_mutex_unlock(&p->lock); let_go(p); return r;
}
word h_program_take(word i, word which, word to, word many) {
  Program *p = hold(i); if (!p) return 0; word r = 0;
  pthread_mutex_lock(&p->lock); int *f = which == 2 ? &p->err : &p->out;
  if (*f >= 0) { ssize_t k = read(*f, A(to), (size_t)many); if (k > 0) { p->got += k; r = k; } else if (k < 0 && (errno == EAGAIN || errno == EINTR)) r = -1; else shut(f); }
  pthread_mutex_unlock(&p->lock); let_go(p); return r;
}
word h_program_end(word i, word how) { Program *p = hold(i); if (!p) return 0; if (how == 1) to_end(p); else tell(p, how ? SIGKILL : SIGINT); let_go(p); return 1; }
word h_program_close(word i) {
  Program *p = hold(i); if (!p) return 0;
  pthread_mutex_lock(&all); int mine = programs[i] == p; if (mine) programs[i] = NULL; pthread_mutex_unlock(&all);
  if (mine) { pthread_mutex_lock(&p->lock); int ended = p->ended; pthread_mutex_unlock(&p->lock); if (!ended) to_end(p); let_go(p); }
  let_go(p); return 1;
}
word h_program_about(word i, word to) {
  Program *p = hold(i); if (!p) return 0; word *w = A(to); size_t n = p->length > 4000 ? 4000 : p->length, m = strlen(p->folder); if (m > 1000) m = 1000;
  pthread_mutex_lock(&p->lock); w[0] = p->by; w[1] = p->pid; w[2] = p->since; w[3] = p->sent; w[4] = p->got; w[5] = p->ended; w[6] = p->status; pthread_mutex_unlock(&p->lock);
  w[7] = (word)n; w[8] = (word)m; memcpy(w + 9, p->what, n); memcpy((char *)(w + 9) + n, p->folder, m); let_go(p); return 1;
}
void programs_thread_ends(word by) { for (word i = 0; i < most; i++) { Program *p = hold(i); if (p) { int its = p->by == by; let_go(p); if (its) h_program_close(i); } } } // what a process leaves running ends with it
