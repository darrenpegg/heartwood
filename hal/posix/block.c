// Parts of files, read and written where they are, and connections that others open: ../blocks.txt. For macOS, Linux, and whatever else has POSIX. Written from POSIX.1-2017 and the systems' manual pages of fcntl
#define _FILE_OFFSET_BITS 64
#ifdef __linux__
#ifndef _GNU_SOURCE
#define _GNU_SOURCE // locks that are the opened file's
#endif
#endif
#include <signal.h>
#include <arpa/inet.h>
#include <errno.h>
#include <fcntl.h>
#include <netinet/in.h>
#include <netinet/tcp.h>
#include <poll.h>
#include <pthread.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#include <sys/socket.h>
#include <sys/mman.h>
#include <sys/stat.h>
#include <time.h>
#include <unistd.h>
#include <sys/random.h>

typedef int64_t word;
#define A(x) ((void *)((uint64_t)(x) << 1))
extern void leave_lisp(void), back_to_lisp(void);

word h_block_open(word name, word how) {
  int f, flags = (how & 1 ? O_RDWR : O_RDONLY) | (how & 2 ? O_CREAT : 0) | (how & 4 ? O_EXCL : 0) | (how & 8 ? O_TRUNC : 0) | O_CLOEXEC;
  do f = open(A(name), flags, 0644); while (f < 0 && errno == EINTR);
  if (f < 0) return -errno;
  struct stat s; if (!fstat(f, &s) && S_ISDIR(s.st_mode)) { close(f); return -EISDIR; }
  return f;
}
word h_block_close(word f) { return close((int)f) ? -errno : 0; }
word h_block_read(word f, word to, word at, word bytes) {
  char *p = A(to); word n = 0, r = 0; leave_lisp();
  while (n < bytes) { r = pread((int)f, p + n, (size_t)(bytes - n), (off_t)(at + n)); if (r < 0 && errno == EINTR) continue; if (r <= 0) break; n += r; }
  word e = r < 0 ? -errno : n; back_to_lisp(); return e;
}
word h_block_write(word f, word from, word at, word bytes) {
  const char *p = A(from); word n = 0, r = 0; leave_lisp();
  while (n < bytes) { r = pwrite((int)f, p + n, (size_t)(bytes - n), (off_t)(at + n)); if (r < 0 && errno == EINTR) continue; if (r <= 0) break; n += r; }
  word e = r < 0 ? -errno : n < bytes ? -ENOSPC : n; back_to_lisp(); return e;
}
word h_block_map(word f, word at, word bytes) { void *p = mmap(NULL, (size_t)bytes, PROT_READ | PROT_WRITE, MAP_SHARED, (int)f, (off_t)at); return p == MAP_FAILED ? -errno : (word)((uint64_t)p >> 1); }
word h_block_unmap(word where, word bytes) { return munmap(A(where), (size_t)bytes) ? -errno : 0; }
word h_block_sync(word f, word how) {
  int r = -1; leave_lisp();
#ifdef F_FULLFSYNC
  if (how == 1) r = fcntl((int)f, F_FULLFSYNC);
#endif
#ifdef F_BARRIERFSYNC
  if (how == 2) r = fcntl((int)f, F_BARRIERFSYNC);
#endif
  if (r < 0) do r = fsync((int)f); while (r < 0 && errno == EINTR); // a disk that hasn't those has this
  word e = r < 0 ? -errno : 0; (void)how; back_to_lisp(); return e;
}
word h_block_size(word f, word to) {
  if (to >= 0) { int r; do r = ftruncate((int)f, (off_t)to); while (r && errno == EINTR); if (r) return -errno; }
  struct stat s; return fstat((int)f, &s) ? -errno : (word)s.st_size;
}
word h_block_lock(word f, word kind, word at, word bytes) {
  struct flock l; memset(&l, 0, sizeof l); l.l_type = kind == 0 ? F_UNLCK : kind == 1 ? F_RDLCK : F_WRLCK; l.l_whence = SEEK_SET; l.l_start = (off_t)at; l.l_len = (off_t)bytes;
#ifdef F_OFD_SETLK
  int set = F_OFD_SETLK, get = F_OFD_GETLK;
#else
  int set = F_SETLK, get = F_GETLK;
#endif
  if (kind == 3) return fcntl((int)f, get, &l) ? -errno : l.l_type != F_UNLCK;
  int r; do r = fcntl((int)f, set, &l); while (r && errno == EINTR);
  return !r ? 1 : errno == EAGAIN || errno == EACCES ? 0 : -errno;
}

// ---- what serving.h needs
typedef int SOCK; typedef struct { int in, out; } WAKER; // a pipe: what's written to it ends the wait
#define NO_SOCK (-1)
static int new_waker(WAKER *w) { int f[2]; if (pipe(f)) return 0; for (int k = 0; k < 2; k++) { fcntl(f[k], F_SETFD, FD_CLOEXEC); fcntl(f[k], F_SETFL, O_NONBLOCK); } w->in = f[0]; w->out = f[1]; return 1; }
static void end_waker(WAKER *w) { close(w->in); close(w->out); }
static void wake_it(WAKER *w) { if (write(w->out, "", 1) < 0) {} } // full: then it's awake
static void cut(SOCK s) { if (s >= 0) shutdown(s, SHUT_RDWR); }
static void shut(SOCK s) { close(s); }
static int ready(SOCK s, WAKER *w, int ms) { struct pollfd p[2] = { { .fd = s, .events = POLLIN }, { .fd = w->in, .events = POLLIN } }; return poll(p, 2, ms) > 0 && p[0].revents; }
static word accept_error(void) { return errno == EINTR || errno == EAGAIN || errno == EWOULDBLOCK || errno == ECONNABORTED ? 0 : -errno; } // 0: whoever it was has gone, or another thread has it
static void prepare(SOCK c) { // one that's just been opened from outside. What listens doesn't wait, and on macOS and BSD this has that from it
  int yes = 1; fcntl(c, F_SETFD, FD_CLOEXEC); fcntl(c, F_SETFL, fcntl(c, F_GETFL) & ~O_NONBLOCK); setsockopt(c, IPPROTO_TCP, TCP_NODELAY, &yes, sizeof yes);
#ifdef SO_NOSIGPIPE
  setsockopt(c, SOL_SOCKET, SO_NOSIGPIPE, &yes, sizeof yes);
#endif
}
static word some_in(SOCK s, void *to, word most) { word r; do r = recv(s, to, (size_t)most, 0); while (r < 0 && errno == EINTR); return r < 0 ? -errno : r; }
static word some_out(SOCK s, const void *from, word bytes) {
#ifdef MSG_NOSIGNAL
  int how = MSG_NOSIGNAL;
#else
  int how = 0;
#endif
  word r; do r = send(s, from, (size_t)bytes, how); while (r < 0 && errno == EINTR); return r < 0 ? -errno : r;
}
#include "../serving.h"
word h_serve_listen(word port, word wide) {
  int s = socket(AF_INET, SOCK_STREAM, 0), yes = 1; if (s < 0) return -errno;
  fcntl(s, F_SETFD, FD_CLOEXEC); fcntl(s, F_SETFL, O_NONBLOCK); setsockopt(s, SOL_SOCKET, SO_REUSEADDR, &yes, sizeof yes);
  struct sockaddr_in a; socklen_t n = sizeof a; memset(&a, 0, sizeof a); a.sin_family = AF_INET; a.sin_port = htons((uint16_t)port); a.sin_addr.s_addr = htonl(wide ? INADDR_ANY : INADDR_LOOPBACK);
  if (bind(s, (struct sockaddr *)&a, sizeof a) || listen(s, 64) || getsockname(s, (struct sockaddr *)&a, &n)) { int e = errno; close(s); return -e; }
  return register_it(s, 1, &a);
}
word h_process(word n) { return !n ? (word)getpid() : !kill((pid_t)n, 0) || errno == EPERM; }
word h_random(word to, word bytes) { return getentropy(A(to), (size_t)bytes) ? -errno : bytes; }
