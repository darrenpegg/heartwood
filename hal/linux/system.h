// What start.c asks of the system: Linux, with ../posix/system.h. Written from the Linux manual pages (mmap, madvise, proc, sigaction, pthread_cond_clockwait) and os-release's
#include <sys/ucontext.h>
static uint64_t lisp_code; // where Lisp's code starts: 1 GB of it
#include "../posix/system.h"
#if defined __aarch64__
#include "../arm64/processor.h"
static int traps_work(void) { return 0; } // few of arm64's can
#else
#include "../x86-64/processor.h"
#endif

static word nanoseconds(void) { struct timespec t; clock_gettime(CLOCK_MONOTONIC, &t); return t.tv_sec * 1000000000ll + t.tv_nsec; }
// memory
static void *code_at(void *at, uint64_t bytes) { void *p = mmap(at, bytes, PROT_READ | PROT_WRITE | PROT_EXEC, MAP_PRIVATE | MAP_ANONYMOUS | MAP_NORESERVE, -1, 0); return p == at ? p : NULL; }
static word give_back(void *at, uint64_t bytes) { return madvise(at, bytes, MADV_DONTNEED); }
static void put_code(void *to, const void *from, uint64_t bytes) { memcpy(to, from, bytes); __builtin___clear_cache((char *)to, (char *)to + bytes); }
// files
static word modified(const char *path) { struct stat s; return stat(path, &s) ? -1 : (word)(s.st_mtim.tv_sec * 1000000 + s.st_mtim.tv_nsec / 1000); }
// the machine
static int line_of(const char *file, const char *name, char *to, size_t n) { // what's after NAME, and = or : and spaces, on the first line of FILE that begins with it. The kernel's own files are texts
  FILE *f = fopen(file, "r"); char line[512]; size_t l = strlen(name); int found = 0; if (!f) return 0;
  while (!found && fgets(line, sizeof line, f)) if (!strncmp(line, name, l) && strchr("=: \t", line[l])) { char *p = line + l; p += strspn(p, "=: \t\""); p[strcspn(p, "\"\n")] = 0; snprintf(to, n, "%s", p); found = 1; }
  fclose(f); return found;
}
static word kilobytes(const char *file, const char *name) { char s[64]; return line_of(file, name, s, sizeof s) ? (word)atoll(s) * 1024 : 0; }
static int about(word which, char *text, size_t n, word *number) { // 1: it's a number. The rest are start.c's
  *number = 0;
  switch (which) {
    case 0: { // ARM's say only who made them, by a number; so what the machine calls itself, if it does
      if (line_of("/proc/cpuinfo", "model name", text, n)) return 0;
      FILE *f = fopen("/sys/firmware/devicetree/base/model", "r"); if (!f) f = fopen("/sys/devices/virtual/dmi/id/product_name", "r"); size_t k = f ? fread(text, 1, n - 1, f) : 0; if (f) fclose(f);
      text[k] = 0; text[strcspn(text, "\n")] = 0; if (!text[0]) snprintf(text, n, "%s", PROCESSOR == 86 ? "x86-64" : "ARM, 64 bits"); return 0; }
    case 1: if (!line_of("/etc/os-release", "PRETTY_NAME", text, n)) snprintf(text, n, "Linux"); else if (!strstr(text, "Linux")) { size_t k = strlen(text); snprintf(text + k, n - k, " (Linux)"); } return 0;
    case 2: { cpu_set_t s; *number = sched_getaffinity(0, sizeof s, &s) ? sysconf(_SC_NPROCESSORS_ONLN) : CPU_COUNT(&s); return 1; }
    case 3: *number = kilobytes("/proc/meminfo", "MemTotal"); return 1;
    case 6: *number = kilobytes("/proc/meminfo", "MemAvailable"); return 1;
    case 7: *number = kilobytes("/proc/self/status", "VmRSS"); return 1;
    case 8: *number = processor_time(); return 1;
  }
  return 0;
}
// threads
typedef pid_t system_thread; // its number
static system_thread this_system_thread(void) { return gettid(); }
static uint64_t time_of(system_thread t) { // how long it has had a processor, in nanoseconds: the first number there
  char name[64]; unsigned long long ns = 0; snprintf(name, sizeof name, "/proc/self/task/%d/schedstat", (int)t); FILE *f = fopen(name, "r"); if (!f) return 0; if (fscanf(f, "%llu", &ns) != 1) ns = 0; fclose(f); return ns;
}
static void wait_for(pthread_cond_t *c, pthread_mutex_t *m, word ns) { struct timespec t; clock_gettime(CLOCK_MONOTONIC, &t); ns += t.tv_nsec; t.tv_sec += ns / 1000000000; t.tv_nsec = ns % 1000000000; pthread_cond_clockwait(c, m, CLOCK_MONOTONIC, &t); }
static char *stack_starts(void) { // the lowest place of this thread's
  pthread_attr_t a; void *low = NULL; size_t size = 0; a_stack_for_faults(); if (!pthread_getattr_np(pthread_self(), &a)) { pthread_attr_getstack(&a, &low, &size); pthread_attr_destroy(&a); } return low;
}
static void fault(int number, siginfo_t *info, void *context) {
  ucontext_t *u = context; char line[256]; int n;
#if defined __x86_64__
  if (number == SIGFPE && u->uc_mcontext.fpregs) {
    greg_t *r = u->uc_mcontext.gregs; static const int order[16] = { REG_RAX, REG_RCX, REG_RDX, REG_RBX, REG_RSP, REG_RBP, REG_RSI, REG_RDI, REG_R8, REG_R9, REG_R10, REG_R11, REG_R12, REG_R13, REG_R14, REG_R15 }; uint64_t *g[16]; for (int k = 0; k < 16; k++) g[k] = (uint64_t *)&r[order[k]];
    uint32_t flags = (uint32_t)r[REG_EFL]; if (trapped((uint64_t *)&r[REG_RIP], g, (__m128i *)u->uc_mcontext.fpregs->_xmm, &flags, &u->uc_mcontext.fpregs->mxcsr)) { r[REG_EFL] = (greg_t)((uint64_t)r[REG_EFL] & ~0xffffffffull) | flags; return; }
  }
#endif
#define TELL(...) { n = snprintf(line, sizeof line, __VA_ARGS__); if (write(2, line, (size_t)n) < 0) _exit(70); }
#if defined __aarch64__
  mcontext_t *s = &u->uc_mcontext; unsigned long long frame = s->regs[29];
  TELL("\n[fault %d at %p, pc %llx, lr %llx, fp %llx, sp %llx, function %llx]\n", number, info->si_addr, (unsigned long long)s->pc, (unsigned long long)s->regs[30], frame, (unsigned long long)s->sp, (unsigned long long)s->regs[23])
  for (int i = 0; i < 29; i++) TELL("x%d=%llx%s", i, (unsigned long long)s->regs[i], i % 6 == 5 ? "\n" : " ")
#else
  greg_t *g = u->uc_mcontext.gregs; unsigned long long frame = (unsigned long long)g[REG_RBP];
  TELL("\n[fault %d at %p, pc %llx, fp %llx, sp %llx, function %llx]\n", number, info->si_addr, (unsigned long long)g[REG_RIP], frame, (unsigned long long)g[REG_RSP], (unsigned long long)g[REG_RBX])
  for (int i = 0; i < 16; i++) TELL("%d=%llx%s", i, (unsigned long long)g[i], i % 6 == 5 ? "\n" : " ")
#endif
  uint64_t *f = (uint64_t *)frame; for (int i = 0; i < 24 && f && f[0] > (uint64_t)f; i++) { TELL("\n  from %llx", (unsigned long long)f[1]) f = (uint64_t *)f[0]; }
  TELL("\n") _exit(70);
}
