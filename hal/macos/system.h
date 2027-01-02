// What start.c asks of the system: macOS, with ../posix/system.h
#include <mach/mach.h>
#include <libkern/OSCacheControl.h>
#include <sys/sysctl.h>
#include <sys/ucontext.h>
static uint64_t lisp_code; // where Lisp's code starts: 1 GB of it
#include "../posix/system.h"
#include "../arm64/processor.h"

static word nanoseconds(void) { return (word)clock_gettime_nsec_np(CLOCK_UPTIME_RAW); }
// memory
static void *code_at(void *at, uint64_t bytes) { void *p = mmap(at, bytes, PROT_READ | PROT_WRITE | PROT_EXEC, MAP_PRIVATE | MAP_ANON | MAP_JIT, -1, 0); return p == at ? p : NULL; }
static word give_back(void *at, uint64_t bytes) { return madvise(at, bytes, MADV_FREE_REUSABLE); }
static void put_code(void *to, const void *from, uint64_t bytes) { pthread_jit_write_protect_np(0); memcpy(to, from, bytes); pthread_jit_write_protect_np(1); sys_icache_invalidate(to, bytes); }
// files
static word modified(const char *path) { struct stat s; return stat(path, &s) ? -1 : (word)(s.st_mtimespec.tv_sec * 1000000 + s.st_mtimespec.tv_nsec / 1000); }
// the machine
static int about(word which, char *text, size_t n, word *number) { // 1: it's a number. The rest are start.c's
  int count = 0; uint64_t bytes = 0; *number = 0;
  switch (which) {
    case 0: sysctlbyname("machdep.cpu.brand_string", text, &n, NULL, 0); return 0;
    case 1: strcpy(text, "macOS "); n -= 6; sysctlbyname("kern.osproductversion", text + 6, &n, NULL, 0); return 0;
    case 2: n = sizeof count; sysctlbyname("hw.ncpu", &count, &n, NULL, 0); *number = count; return 1;
    case 3: n = sizeof bytes; sysctlbyname("hw.memsize", &bytes, &n, NULL, 0); *number = (word)bytes; return 1;
    case 6: { // what's free now, or holds only what can be read from a file again
      vm_statistics64_data_t v; mach_msg_type_number_t c = HOST_VM_INFO64_COUNT; mach_port_t host = mach_host_self(); kern_return_t r = host_statistics64(host, HOST_VM_INFO64, (host_info64_t)&v, &c); mach_port_deallocate(mach_task_self(), host);
      *number = r ? 0 : (word)(((uint64_t)v.free_count + v.external_page_count + v.purgeable_count) * vm_kernel_page_size); return 1; }
    case 7: { task_vm_info_data_t v; mach_msg_type_number_t c = TASK_VM_INFO_COUNT; *number = task_info(mach_task_self(), TASK_VM_INFO, (task_info_t)&v, &c) ? 0 : (word)v.phys_footprint; return 1; }
    case 8: *number = processor_time(); return 1;
  }
  return 0;
}
// threads
typedef mach_port_t system_thread;
static system_thread this_system_thread(void) { return pthread_mach_thread_np(pthread_self()); }
static uint64_t time_of(system_thread port) { // how long it has had a processor, in nanoseconds
  thread_basic_info_data_t i; mach_msg_type_number_t n = THREAD_BASIC_INFO_COUNT; if (thread_info(port, THREAD_BASIC_INFO, (thread_info_t)&i, &n)) return 0;
  return 1000000000ull * (uint64_t)(i.user_time.seconds + i.system_time.seconds) + 1000ull * (uint64_t)(i.user_time.microseconds + i.system_time.microseconds);
}
static void wait_for(pthread_cond_t *c, pthread_mutex_t *m, word ns) { struct timespec w = { ns / 1000000000, ns % 1000000000 }; pthread_cond_timedwait_relative_np(c, m, &w); }
static char *stack_starts(void) { // the lowest place of this thread's; and faults have one of their own, in case it's full
  a_stack_for_faults(); char *top = pthread_get_stackaddr_np(pthread_self()); return top - pthread_get_stacksize_np(pthread_self());
}
static int traps_seen;
static int traps_work(void) { // does this processor stop at a division by 0? (catch_faults first)
  volatile double one = 1, none = 0; uint64_t on = 0x700; __asm__ volatile("msr fpcr, %0" : : "r"(on)); one = one / none; no_traps(); return traps_seen > 0;
}
static int trapped(ucontext_t *u) { // was it a double's trap, and is all well now?
  _STRUCT_ARM_THREAD_STATE64 *s = &u->uc_mcontext->__ss; _STRUCT_ARM_NEON_STATE64 *f = &u->uc_mcontext->__ns; if (u->uc_mcontext->__es.__esr >> 26 != 0x2c) return 0;
  if (s->__pc - lisp_code >= 1ull << 30) { f->__fpcr &= ~0x9f00u; traps_seen++; return 1; } // in C: it goes on without
  char *to = after_trap((char *)s->__pc); if (to) { s->__pc = (uint64_t)to; return 1; }
  if (!work_out(*(uint32_t *)s->__pc, s->__x, f->__v, &s->__cpsr)) return 0;
  s->__pc += 4; return 1;
}
static void fault(int number, siginfo_t *info, void *context) {
  if (number == SIGILL && trapped(context)) return;
  ucontext_t *u = context; _STRUCT_ARM_THREAD_STATE64 *s = &u->uc_mcontext->__ss; char line[256];
  int n = snprintf(line, sizeof line, "\n[fault %d at %p, pc %llx, lr %llx, fp %llx, sp %llx, function %llx]\n", number, info->si_addr, s->__pc, s->__lr, s->__fp, s->__sp, s->__x[23]); write(2, line, n);
  for (int i = 0; i < 29; i++) { n = snprintf(line, sizeof line, "x%d=%llx%s", i, s->__x[i], i % 6 == 5 ? "\n" : " "); write(2, line, n); }
  uint64_t *f = (uint64_t *)s->__fp; for (int i = 0; i < 24 && f && f[0] > (uint64_t)f; i++) { n = snprintf(line, sizeof line, "\n  from %llx", f[1]); write(2, line, n); f = (uint64_t *)f[0]; }
  write(2, "\n", 1); _exit(70);
}
