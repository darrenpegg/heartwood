// What start.c asks of the system: Windows 10 and later. Written from Microsoft's published descriptions of these functions
#define WIN32_LEAN_AND_MEAN
#define _WIN32_WINNT 0x0A00
#include <windows.h>
#include <psapi.h>
#include <shellapi.h>
#include <timeapi.h>
#include <io.h>
#include <direct.h>
#include <fcntl.h>
#include <sys/stat.h>
typedef int64_t word;
#define A(x) ((void *)((uint64_t)(x) << 1))
#include "posix.h"
#include "threads.h"
static uint64_t lisp_code; // where Lisp's code starts: 1 GB of it
#include "../x86-64/processor.h"

static char *narrow(const wchar_t *w, char *to, int most) { if (!WideCharToMultiByte(CP_UTF8, 0, w, -1, to, most, NULL, NULL)) to[0] = 0; return to; }
static char *slashes(char *s) { for (char *p = s; *p; p++) if (*p == '\\') *p = '/'; return s; }
extern void ask_and_leave(int, wchar_t **); // program.c
static void begin(int *n, char ***arguments) { // they come as UTF-8 too
  begin_files(); SetConsoleOutputCP(CP_UTF8); SetConsoleCP(CP_UTF8); timeBeginPeriod(1); // else a wait of a millisecond is one of 15
  int many; wchar_t **w = CommandLineToArgvW(GetCommandLineW(), &many); if (!w) return;
  ask_and_leave(many, w);
  char **a = calloc((size_t)many + 1, sizeof *a); for (int k = 0; k < many; k++) { int size = 4 * (int)wcslen(w[k]) + 1; a[k] = narrow(w[k], malloc((size_t)size), size); }
  *n = many; *arguments = a; LocalFree(w);
}
static const char *environment(const char *name) { // HOME and TMPDIR are what every other system calls them
  static __thread wchar_t w[8192]; static __thread char s[32768]; DWORD n = GetEnvironmentVariableW(wide(name), w, 8192);
  if (!n && !strcmp(name, "HOME")) n = GetEnvironmentVariableW(L"USERPROFILE", w, 8192); else if (!n && !strcmp(name, "TMPDIR")) n = GetEnvironmentVariableW(L"TEMP", w, 8192);
  if (!n || n >= 8192) return NULL; narrow(w, s, sizeof s); return s[0] && s[1] == ':' && s[2] == '\\' ? slashes(s) : s; // a file's name, as Heartwood has them
}
// memory
static void *memory(uint64_t bytes) { return VirtualAlloc(NULL, bytes, MEM_RESERVE | MEM_COMMIT, PAGE_READWRITE); }
static void *memory_at(void *at, uint64_t bytes) { return map_at(at, bytes); }
static void *code_at(void *at, uint64_t bytes) { return VirtualAlloc(at, bytes, MEM_RESERVE, PAGE_EXECUTE_READWRITE); }
static word give_back(void *at, uint64_t bytes) { return VirtualAlloc(at, bytes, MEM_RESET, PAGE_READWRITE) ? 0 : -1; }
static void put_code(void *to, const void *from, uint64_t bytes) { if (!VirtualAlloc(to, bytes, MEM_COMMIT, PAGE_EXECUTE_READWRITE)) { fprintf(stderr, "There's no more memory for code\n"); exit(1); } memcpy(to, from, bytes); FlushInstructionCache(GetCurrentProcess(), to, bytes); }
// files
static void *file_seen(const char *path, uint64_t *bytes) { // all of it, to read. The file may be replaced meanwhile
  HANDLE f = CreateFileW(wide(path), GENERIC_READ, FILE_SHARE_READ | FILE_SHARE_DELETE, NULL, OPEN_EXISTING, 0, NULL); LARGE_INTEGER size; errno = ENOENT; if (f == INVALID_HANDLE_VALUE) return NULL;
  HANDLE m = GetFileSizeEx(f, &size) && size.QuadPart ? CreateFileMappingW(f, NULL, PAGE_READONLY, 0, 0, NULL) : NULL; CloseHandle(f); errno = EIO; if (!m) return NULL;
  void *p = MapViewOfFile(m, FILE_MAP_READ, 0, 0, 0); CloseHandle(m); *bytes = (uint64_t)size.QuadPart; return p;
}
static int part_of_file(void *at, const char *path, uint64_t from, uint64_t bytes) { (void)at; (void)path; (void)from; (void)bytes; return 0; } // the heap is one piece here, so it's copied
static word folder(const char *name, char *to, word most, int all) { // ALL: names that begin with a point too, and what leads to a folder counts as one
  if (!strcmp(name, "/")) { word n = 0; DWORD there = GetLogicalDrives(); for (int d = 0; d < 26; d++) if (there >> d & 1) { if (n + 4 <= most) { to[n] = (char)('A' + d); memcpy(to + n + 1, ":/\n", 3); } n += 4; } return n; } // the drives
  wchar_t w[4096]; char l[1200]; int k = _snwprintf(w, 4096, L"%ls/*", wide(name)); if (k < 0 || k >= 4096) return -ENAMETOOLONG;
  WIN32_FIND_DATAW d; HANDLE h = FindFirstFileW(w, &d); word n = 0; if (h == INVALID_HANDLE_VALUE) return GetLastError() == ERROR_ACCESS_DENIED ? -EACCES : -ENOENT;
  do {
    narrow(d.cFileName, l, sizeof l); if (all ? !strcmp(l, ".") || !strcmp(l, "..") : l[0] == '.') continue;
    size_t s = strlen(l); int folder = (d.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) && (all || !(d.dwFileAttributes & FILE_ATTRIBUTE_REPARSE_POINT));
    if (n + (word)s + 2 <= most) { char *p = to + n; memcpy(p, l, s); if (folder) p[s++] = '/'; p[s++] = '\n'; } else s += 1 + folder;
    n += s;
  } while (FindNextFileW(h, &d));
  FindClose(h); return n;
}
// the machine
static uint64_t since(FILETIME a, FILETIME b) { return 100 * (((uint64_t)a.dwHighDateTime << 32 | a.dwLowDateTime) + ((uint64_t)b.dwHighDateTime << 32 | b.dwLowDateTime)); } // in nanoseconds
static int about(word which, char *text, size_t n, word *number) { // 1: it's a number. The rest are start.c's
  MEMORYSTATUSEX m = { .dwLength = sizeof m }; PROCESS_MEMORY_COUNTERS_EX c = { .cb = sizeof c }; FILETIME made, ended, inside, own; wchar_t w[256]; DWORD size = sizeof w; *number = 0;
  switch (which) {
    case 0: if (!RegGetValueW(HKEY_LOCAL_MACHINE, L"HARDWARE\\DESCRIPTION\\System\\CentralProcessor\\0", L"ProcessorNameString", RRF_RT_REG_SZ, NULL, w, &size)) narrow(w, text, (int)n); return 0;
    case 1: { // GetVersionEx tells programs what they'd like to hear
      OSVERSIONINFOW v = { .dwOSVersionInfoSize = sizeof v }; LONG (WINAPI *tell)(OSVERSIONINFOW *) = (LONG (WINAPI *)(OSVERSIONINFOW *))(void *)GetProcAddress(GetModuleHandleW(L"ntdll.dll"), "RtlGetVersion");
      if (tell) tell(&v); snprintf(text, n, "Windows %d build %d", v.dwBuildNumber >= 22000 ? 11 : (int)v.dwMajorVersion, (int)v.dwBuildNumber); return 0; }
    case 2: *number = GetActiveProcessorCount(ALL_PROCESSOR_GROUPS); return 1;
    case 3: GlobalMemoryStatusEx(&m); *number = (word)m.ullTotalPhys; return 1;
    case 6: GlobalMemoryStatusEx(&m); *number = (word)m.ullAvailPhys; return 1;
    case 7: GetProcessMemoryInfo(GetCurrentProcess(), (PROCESS_MEMORY_COUNTERS *)&c, sizeof c); *number = (word)c.WorkingSetSize; return 1;
    case 8: GetProcessTimes(GetCurrentProcess(), &made, &ended, &inside, &own); *number = (word)since(inside, own); return 1;
  }
  return 0;
}
// C libraries
static void *library(const char *name, char *wrong, size_t most) { wrong[0] = 0; void *l = LoadLibraryW(wide(name)); if (!l) snprintf(wrong, most, "%s: Windows' error %lu", name, GetLastError()); return l; }
static void *library_function(void *library, const char *name) { // of none: of all that's here already
  if (library) return (void *)GetProcAddress(library, name);
  HMODULE all[512]; DWORD size; if (!EnumProcessModules(GetCurrentProcess(), all, sizeof all, &size)) return NULL;
  for (DWORD k = 0; k < size / sizeof *all && k < 512; k++) { void *f = (void *)GetProcAddress(all[k], name); if (f) return f; }
  return NULL;
}
// threads: what start.c uses of POSIX' locks, by Windows' own
static void wait_for(pthread_cond_t *c, pthread_mutex_t *m, word ns) { word ms = (ns + 999999) / 1000000; SleepConditionVariableSRW(c, m, ms > 0x7fffffff ? 0x7fffffff : (DWORD)ms, 0); }
typedef DWORD system_thread; // its number
static system_thread this_system_thread(void) { return GetCurrentThreadId(); }
static uint64_t time_of(system_thread t) { // how long it has had a processor, in nanoseconds
  HANDLE h = OpenThread(THREAD_QUERY_LIMITED_INFORMATION, FALSE, t); FILETIME made, ended, inside, own; if (!h) return 0;
  BOOL right = GetThreadTimes(h, &made, &ended, &inside, &own); CloseHandle(h); return right ? since(inside, own) : 0;
}
typedef struct { void *(*f)(void *); void *with; } to_run;
static DWORD WINAPI run_it(void *p) { to_run t = *(to_run *)p; free(p); t.f(t.with); return 0; }
static int start_thread(void *(*f)(void *), void *with, size_t stack) { // all of its stack is there from the start: Lisp doesn't go down it a page at a time, as Windows expects
  to_run *t = malloc(sizeof *t); t->f = f; t->with = with; HANDLE h = CreateThread(NULL, stack, run_it, t, 0, NULL); if (!h) { free(t); return 0; } CloseHandle(h); return 1;
}
static void let_others(void) { SwitchToThread(); }
static char *stack_starts(void) { ULONG_PTR low, high; GetCurrentThreadStackLimits(&low, &high); return (char *)low; }
static void stack_ends(void) {}
static LONG CALLBACK fault(EXCEPTION_POINTERS *e) { // in Lisp's code: there's nobody else to see to it. C's own go on to whoever wants them
  CONTEXT *c = e->ContextRecord; DWORD why = e->ExceptionRecord->ExceptionCode;
  if ((why >= 0xC000008D && why <= 0xC0000093) || why == 0xC00002B4 || why == 0xC00002B5) { // a double's
    uint64_t *g[16] = { (uint64_t *)&c->Rax, (uint64_t *)&c->Rcx, (uint64_t *)&c->Rdx, (uint64_t *)&c->Rbx, (uint64_t *)&c->Rsp, (uint64_t *)&c->Rbp, (uint64_t *)&c->Rsi, (uint64_t *)&c->Rdi, (uint64_t *)&c->R8, (uint64_t *)&c->R9, (uint64_t *)&c->R10, (uint64_t *)&c->R11, (uint64_t *)&c->R12, (uint64_t *)&c->R13, (uint64_t *)&c->R14, (uint64_t *)&c->R15 };
    uint32_t flags = c->EFlags, how = c->MxCsr; if (trapped((uint64_t *)&c->Rip, g, (__m128i *)&c->Xmm0, &flags, &how)) { c->EFlags = flags; c->MxCsr = c->FltSave.MxCsr = how; return EXCEPTION_CONTINUE_EXECUTION; }
  }
  if (c->Rip - 0x080000000000 >= 1ull << 30) return EXCEPTION_CONTINUE_SEARCH;
  EXCEPTION_RECORD *r = e->ExceptionRecord; fprintf(stderr, "\n[fault %lx at %llx, pc %llx, fp %llx, sp %llx, function %llx]\n", r->ExceptionCode, r->NumberParameters > 1 ? (uint64_t)r->ExceptionInformation[1] : 0, c->Rip, c->Rbp, c->Rsp, c->Rbx);
  fprintf(stderr, "x0-5 %llx %llx %llx %llx %llx %llx\n9 10 %llx %llx, 16 17 %llx %llx, nil %llx, room %llx, block %llx\n", c->Rdx, c->Rsi, c->Rdi, c->R8, c->R9, c->R10, c->R11, c->R12, c->Rax, c->Rcx, c->R13, c->R14, c->R15);
  fprintf(stderr, "code"); for (int k = -32; k < 16; k++) fprintf(stderr, "%s%02x", k ? " " : " | ", ((unsigned char *)c->Rip)[k]); fprintf(stderr, "\n");
  uint64_t *f = (uint64_t *)c->Rbp; for (int k = 0; k < 24 && f && f[0] > (uint64_t)f; k++) { fprintf(stderr, "  from %llx\n", f[1]); f = (uint64_t *)f[0]; }
  fflush(stderr); _exit(70);
}
static void catch_faults(void) { AddVectoredExceptionHandler(0, fault); }
