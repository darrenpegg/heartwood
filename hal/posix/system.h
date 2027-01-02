// What start.c asks of the system, as far as it's the same on macOS and Linux: macos/system.h and linux/system.h have the rest, and include this
#include <dirent.h>
#include <dlfcn.h>
#include <fcntl.h>
#include <limits.h>
#include <pthread.h>
#include <sched.h>
#include <signal.h>
#include <sys/mman.h>
#include <sys/resource.h>
#include <sys/stat.h>
#include <unistd.h>
typedef int64_t word;
#define A(x) ((void *)((uint64_t)(x) << 1))

static void begin(int *n, char ***arguments) { (void)n; (void)arguments; }
static const char *environment(const char *name) { return getenv(name); }
// memory
static void *memory(uint64_t bytes) { void *p = mmap(NULL, bytes, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANON, -1, 0); return p == MAP_FAILED ? NULL : p; }
static void *memory_at(void *at, uint64_t bytes) { void *p = mmap(at, bytes, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANON | MAP_NORESERVE, -1, 0); return p == at ? p : NULL; }
static void use(void *at, uint64_t bytes) { (void)at; (void)bytes; } // that memory's about to be: it's there already
// files
static void *file_seen(const char *path, uint64_t *bytes) { // all of it, to read
  int f = open(path, O_RDONLY); struct stat s; if (f < 0) return NULL;
  void *p = fstat(f, &s) || !s.st_size ? MAP_FAILED : mmap(NULL, (size_t)s.st_size, PROT_READ, MAP_PRIVATE, f, 0); close(f); if (p == MAP_FAILED) return NULL; *bytes = (uint64_t)s.st_size; return p;
}
static int part_of_file(void *at, const char *path, uint64_t from, uint64_t bytes) { // there in place of what was, a page of the file for each of memory, if they line up
  int f = open(path, O_RDONLY); if (f < 0) return 0; void *p = mmap(at, bytes, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_FIXED, f, (off_t)from); close(f); return p != MAP_FAILED;
}
static char *true_name(const char *path, int *folder) { char *real = realpath(path, NULL); struct stat s; if (!real) return NULL; if (stat(real, &s)) { free(real); return NULL; } *folder = S_ISDIR(s.st_mode); return real; } // with no links left in it
static int make_folder(const char *path) { return mkdir(path, 0755); }
static int replace(const char *from, const char *to) { // and with TO's permissions; if that's a link, it's what it leads to that's replaced
  char real[PATH_MAX]; struct stat s; const char *t = realpath(to, real); if (!t) t = to;
  if (!stat(t, &s)) chmod(from, s.st_mode & 07777);
  return rename(from, t);
}
static word folder(const char *name, char *to, word most, int all) { // ALL: names that begin with a point too, and what leads to a folder counts as one
  DIR *d = opendir(name); if (!d) return -errno;
  word n = 0;
  for (struct dirent *e; (e = readdir(d));) {
    if (all ? !strcmp(e->d_name, ".") || !strcmp(e->d_name, "..") : e->d_name[0] == '.') continue;
    struct stat about; size_t l = strlen(e->d_name); int folder = e->d_type == DT_DIR || (all && (e->d_type == DT_LNK || e->d_type == DT_UNKNOWN) && !fstatat(dirfd(d), e->d_name, &about, 0) && S_ISDIR(about.st_mode));
    if (n + (word)l + 2 <= most) { char *p = to + n; memcpy(p, e->d_name, l); if (folder) p[l++] = '/'; p[l++] = '\n'; } else l += 1 + folder;
    n += l;
  }
  closedir(d); return n;
}
// the machine
static word seconds_ahead(void) { time_t now = time(NULL); struct tm local; localtime_r(&now, &local); return (word)local.tm_gmtoff; }
static word processor_time(void) { struct rusage u; getrusage(RUSAGE_SELF, &u); return 1000000000ll * (u.ru_utime.tv_sec + u.ru_stime.tv_sec) + 1000ll * (u.ru_utime.tv_usec + u.ru_stime.tv_usec); } // in nanoseconds
// C libraries
static void *library(const char *name, char *wrong, size_t most) { void *l = dlopen(name, RTLD_NOW | RTLD_LOCAL); const char *e = l ? "" : dlerror(); snprintf(wrong, most, "%s", e ? e : ""); return l; }
static void *library_function(void *library, const char *name) { return dlsym(library ? library : RTLD_DEFAULT, name); } // of none: of all that's here already
// threads
static int start_thread(void *(*f)(void *), void *with, size_t stack) { pthread_attr_t a; pthread_t p; pthread_attr_init(&a); pthread_attr_setstacksize(&a, stack); pthread_attr_setdetachstate(&a, PTHREAD_CREATE_DETACHED); return !pthread_create(&p, &a, f, with); }
static void let_others(void) { sched_yield(); }
static void a_stack_for_faults(void) { stack_t a = { .ss_sp = malloc(65536), .ss_size = 65536 }; sigaltstack(&a, NULL); } // in case a thread's own is full
static void stack_ends(void) { stack_t old, off = { .ss_flags = SS_DISABLE }; sigaltstack(&off, &old); free(old.ss_sp); }
static void fault(int number, siginfo_t *info, void *context); // says where, and ends it all
static void catch_faults(void) { struct sigaction a = { .sa_sigaction = fault, .sa_flags = SA_SIGINFO | SA_ONSTACK }; sigaction(SIGSEGV, &a, NULL); sigaction(SIGBUS, &a, NULL); sigaction(SIGILL, &a, NULL); sigaction(SIGFPE, &a, NULL); sigaction(SIGTRAP, &a, NULL); }
