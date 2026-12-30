// Other programs, on Windows: ../program.txt. Written from Microsoft's documentation of CreateProcess, job objects and consoles
// Pipes can't be waited for here together with other things, so each has a thread that reads it, or writes it, and what's between that and Lisp is kept in a Pipe
#define WIN32_LEAN_AND_MEAN
#define _WIN32_WINNT 0x0A00
#include <windows.h>
#include <errno.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <wchar.h>
#include <wctype.h>
#include "threads.h"

typedef int64_t word;
#define A(x) ((void *)((uint64_t)(x) << 1))
extern void leave_lisp(void), back_to_lisp(void); extern word this_thread(void);
enum { most = 32, none = -1000, piece = 1 << 16, longest = 32768 };

// Who holds one: its place in the register, the threads that see to it, whoever's calling
typedef struct { HANDLE h; int shut; size_t from, to; char at[piece]; } Pipe; // SHUT: nobody will put any more in, or nobody will take it
typedef struct { pthread_mutex_t lock; pthread_cond_t change; int holders, closed, ended, told; HANDLE process, job, over; DWORD id; word status, by, since, sent, got; Pipe in, out, err; char *what, *folder; size_t length; } Program;
static Program *programs[most]; static pthread_mutex_t all = PTHREAD_MUTEX_INITIALIZER;

static void shut_handle(HANDLE *h) { if (*h) CloseHandle(*h); *h = NULL; }
static void let_go(Program *p) {
  pthread_mutex_lock(&all); int last = !--p->holders; pthread_mutex_unlock(&all); if (!last) return;
  shut_handle(&p->in.h); shut_handle(&p->out.h); shut_handle(&p->err.h); shut_handle(&p->process); shut_handle(&p->job); shut_handle(&p->over); free(p->what); free(p->folder); free(p);
}
static Program *hold(word i) { Program *p = NULL; if (i >= 0 && i < most) { pthread_mutex_lock(&all); if ((p = programs[i])) p->holders++; pthread_mutex_unlock(&all); } return p; }
static int aside(LPTHREAD_START_ROUTINE f, Program *p) {
  pthread_mutex_lock(&all); p->holders++; pthread_mutex_unlock(&all); HANDLE h = CreateThread(NULL, 256 << 10, f, p, STACK_SIZE_PARAM_IS_A_RESERVATION, NULL);
  if (h) { CloseHandle(h); return 0; } let_go(p); return EAGAIN;
}

static void reads(Program *p, Pipe *f) {
  char *b = malloc(piece); DWORD n;
  while (b && ReadFile(f->h, b, piece, &n, NULL)) { // it fails once nobody has the other end
    size_t done = 0; pthread_mutex_lock(&p->lock);
    while (done < n && !p->closed) {
      if (f->from == f->to) f->from = f->to = 0;
      size_t k = piece - f->to; if (!k) { SleepConditionVariableSRW(&p->change, &p->lock, INFINITE, 0); continue; }
      if (k > n - done) k = n - done; memcpy(f->at + f->to, b + done, k); f->to += k; done += k; pthread_cond_broadcast(&p->change);
    }
    int stop = p->closed; pthread_mutex_unlock(&p->lock); if (stop) break;
  }
  free(b); pthread_mutex_lock(&p->lock); f->shut = 1; pthread_cond_broadcast(&p->change); pthread_mutex_unlock(&p->lock);
}
static DWORD WINAPI reads_out(void *x) { Program *p = x; reads(p, &p->out); let_go(p); return 0; }
static DWORD WINAPI reads_err(void *x) { Program *p = x; reads(p, &p->err); let_go(p); return 0; }
static DWORD WINAPI writes(void *x) {
  Program *p = x; Pipe *f = &p->in; char *b = malloc(piece); DWORD n; int bad = !b; pthread_mutex_lock(&p->lock);
  for (;;) {
    while (!bad && f->from == f->to && !f->shut && !p->closed) SleepConditionVariableSRW(&p->change, &p->lock, INFINITE, 0);
    size_t k = f->to - f->from; if (bad || p->closed || !k) break;
    memcpy(b, f->at + f->from, k); f->from = f->to = 0; pthread_cond_broadcast(&p->change); pthread_mutex_unlock(&p->lock);
    for (size_t done = 0; !bad && done < k; done += n) bad = !WriteFile(f->h, b + done, (DWORD)(k - done), &n, NULL);
    pthread_mutex_lock(&p->lock);
  }
  f->shut = 1; f->from = f->to = 0; shut_handle(&f->h); pthread_cond_broadcast(&p->change); pthread_mutex_unlock(&p->lock); free(b); let_go(p); return 0; // now it finds the end
}
static void limit(HANDLE job, DWORD flags) { JOBOBJECT_EXTENDED_LIMIT_INFORMATION l = { .BasicLimitInformation.LimitFlags = flags }; SetInformationJobObject(job, JobObjectExtendedLimitInformation, &l, sizeof l); }
static DWORD WINAPI watch(void *x) { // until it ends
  Program *p = x; DWORD code = 0; WaitForSingleObject(p->process, INFINITE); GetExitCodeProcess(p->process, &code);
  pthread_mutex_lock(&p->lock); p->ended = 1; p->status = p->told && code == (DWORD)STATUS_CONTROL_C_EXIT ? -p->told : code == (DWORD)STATUS_CONTROL_C_EXIT ? -2 : code == (DWORD)STATUS_ACCESS_VIOLATION ? -11 : (word)code; // the numbers other systems have for these
  if (!p->told) limit(p->job, 0); // what it has left behind goes on
  SetEvent(p->over); pthread_cond_broadcast(&p->change); pthread_mutex_unlock(&p->lock); let_go(p); return 0;
}

// Asking one to end. Control-C is for all that share a console, and Heartwood isn't at theirs: so this program itself is run once more, only to join it and say that (ask_and_leave, from system.h)
static void ask(DWORD id, int kind) {
  wchar_t own[4096], line[4200]; DWORD n = GetModuleFileNameW(NULL, own, 4096); if (!n || n >= 4096) return; _snwprintf(line, 4200, L"\"%ls\" --tell-console %lu %d", own, id, kind);
  STARTUPINFOW s = { .cb = sizeof s }; PROCESS_INFORMATION i; if (CreateProcessW(own, line, NULL, NULL, FALSE, DETACHED_PROCESS, NULL, NULL, &s, &i)) { CloseHandle(i.hThread); CloseHandle(i.hProcess); }
}
static BOOL WINAPI not_us(DWORD kind) { (void)kind; return TRUE; }
void ask_and_leave(int n, wchar_t **w) {
  if (n != 4 || wcscmp(w[1], L"--tell-console")) return;
  FreeConsole(); if (AttachConsole(wcstoul(w[2], NULL, 10))) { SetConsoleCtrlHandler(not_us, TRUE); GenerateConsoleCtrlEvent(w[3][0] == L'1' ? CTRL_BREAK_EVENT : CTRL_C_EVENT, 0); Sleep(50); }
  ExitProcess(0);
}
static BOOL CALLBACK close_window(HWND w, LPARAM id) { DWORD its; GetWindowThreadProcessId(w, &its); if (its == (DWORD)id && IsWindowVisible(w)) PostMessageW(w, WM_CLOSE, 0, 0); return TRUE; }
static void tell(Program *p, int signal) { // as other systems number them: 2, 9, 15
  pthread_mutex_lock(&p->lock); int ended = p->ended; if (!ended) { p->told = signal; if (signal == 9) TerminateJobObject(p->job, (UINT)STATUS_CONTROL_C_EXIT); } pthread_mutex_unlock(&p->lock); if (ended || signal == 9) return;
  ask(p->id, signal == 15); if (signal == 15) EnumWindows(close_window, (LPARAM)p->id);
}
static DWORD WINAPI insist(void *x) { Program *p = x; if (WaitForSingleObject(p->over, 3000) == WAIT_TIMEOUT) { pthread_mutex_lock(&p->lock); if (!p->ended) p->told = 9; pthread_mutex_unlock(&p->lock); } TerminateJobObject(p->job, (UINT)STATUS_CONTROL_C_EXIT); let_go(p); return 0; } // what it started too, even if it has ended itself
static void to_end(Program *p) { tell(p, 15); aside(insist, p); }

static size_t whole(const char *s, size_t many) { size_t n = 0; while (many--) n += strlen(s + n) + 1; return n; } // of so many strings, one after another
static char *copy(const char *s, size_t n) { char *c = malloc(n + 1); memcpy(c, s, n); return c; }
static wchar_t *wide(const char *s) { int n = MultiByteToWideChar(CP_UTF8, 0, s, -1, NULL, 0); wchar_t *w = calloc((size_t)n + 1, sizeof *w); MultiByteToWideChar(CP_UTF8, 0, s, -1, w, n); return w; }
static wchar_t *path_of(const char *s) { wchar_t *w = wide(s); for (wchar_t *p = w; *p; p++) if (*p == L'/') *p = L'\\'; return w; }
static int may_run(const wchar_t *f) { // Windows runs what's named so, and nothing else: a script for sh is run by naming sh
  DWORD a = GetFileAttributesW(f); if (a == INVALID_FILE_ATTRIBUTES) return ENOENT; if (a & FILE_ATTRIBUTE_DIRECTORY) return EACCES;
  const wchar_t *e = wcsrchr(f, L'.'); return e && (!_wcsicmp(e, L".exe") || !_wcsicmp(e, L".com") || !_wcsicmp(e, L".bat") || !_wcsicmp(e, L".cmd")) ? 0 : EACCES;
}
static int try_names(const wchar_t *base, wchar_t *to) { // as it is, or with what such names end in
  static const wchar_t *const ends[] = { L"", L".exe", L".com", L".cmd", L".bat" }; int e = ENOENT;
  for (int k = 0; k < 5; k++) { if (_snwprintf(to, longest, L"%ls%ls", base, ends[k]) < 0) return ENAMETOOLONG; int w = may_run(to); if (!w) return 0; if (w == EACCES) e = w; }
  return e;
}
static int find(const wchar_t *name, const wchar_t *folder, const wchar_t *path, wchar_t *to) { // 0, or what's wrong. Not in the folder it's to run in, unless that's said: a program there may only have the name of another
  static __thread wchar_t base[longest]; if (!*name) return ENOENT;
  if (wcspbrk(name, L"\\:")) { if (*name == L'\\' || name[1] == L':') _snwprintf(base, longest, L"%ls", name); else _snwprintf(base, longest, L"%ls\\%ls", folder, name); base[longest - 1] = 0; return try_names(base, to); }
  int e = ENOENT;
  while (*path) { size_t n = wcscspn(path, L";"), q = n && *path == L'"'; size_t m = n - 2 * q;
    if (n > 2 * q + 2 && m < longest - 300 && (path[q + 1] == L':' || path[q] == L'\\')) { _snwprintf(base, longest, L"%.*ls\\%ls", (int)m, path + q, name); base[longest - 1] = 0; int w = try_names(base, to); if (!w) return 0; if (w == EACCES) e = w; }
    path += n; if (*path) path++; }
  return e;
}
// One line for all it's told: that's how Windows has it. Most programs take it apart by the rules of Microsoft's C library, which are followed here
static wchar_t *quoted(wchar_t *to, const wchar_t *s, int always) {
  int plain = *s != 0; for (const wchar_t *p = s; *p; p++) if (!(iswalnum(*p) || wcschr(L"-_./\\:=,+", *p))) plain = 0; // some programs look for * and ' themselves, but not within quotes
  if (!always && plain) { while (*s) *to++ = *s++; return to; }
  *to++ = L'"'; for (;; s++) { size_t k = 0; while (*s == L'\\') s++, k++; if (!*s) { for (k *= 2; k; k--) *to++ = L'\\'; break; } if (*s == L'"') k = 2 * k + 1; for (; k; k--) *to++ = L'\\'; *to++ = *s; }
  *to++ = L'"'; return to;
}
static int command_line(wchar_t *file, char *what, size_t n, wchar_t **line) {
  size_t room = 100 + 2 * wcslen(file); char *s = what; for (size_t i = 0; i < n; i++) { room += 2 * strlen(s) + 4; s += strlen(s) + 1; }
  wchar_t *l = *line = calloc(room, sizeof *l), *e = wcsrchr(file, L'.'); int batch = !_wcsicmp(e, L".bat") || !_wcsicmp(e, L".cmd");
  if (batch) { // these are read by cmd.exe, which has rules of its own: what it would take for something else, even within quotes, isn't let through
    wcscpy(l, L"cmd.exe /d /v:off /s /c \""); l += wcslen(l); if (wcschr(file, L'%')) return EINVAL; *l++ = L'"'; wcscpy(l, file); l += wcslen(l); *l++ = L'"';
  } else l = quoted(l, file, 1);
  s = what + strlen(what) + 1;
  for (size_t i = 1; i < n; i++) { wchar_t *w = wide(s); int bad = batch && wcspbrk(w, L"\"%\r\n") != NULL; *l++ = L' '; if (!bad) l = quoted(l, w, batch); free(w); if (bad) return EINVAL; s += strlen(s) + 1; }
  if (batch) *l++ = L'"';
  *l = 0; if (l - *line >= longest - 1) return E2BIG;
  if (batch) { DWORD k = GetSystemDirectoryW(file, longest); wcscpy(file + k, L"\\cmd.exe"); }
  return 0;
}
static size_t name_length(const wchar_t *s) { const wchar_t *e = wcschr(s + (*s == L'='), L'='); return e ? (size_t)(e - s) : wcslen(s); }
static wchar_t *new_environment(char *changes, size_t m, const wchar_t **path) { // capitals and small letters are the same in names here
  wchar_t **c = calloc(m + 1, sizeof *c), *old = GetEnvironmentStringsW(); size_t room = 4; for (size_t j = 0; j < m; j++) { c[j] = wide(changes); changes += strlen(changes) + 1; room += wcslen(c[j]) + 1; }
  for (wchar_t *s = old; *s; s += wcslen(s) + 1) room += wcslen(s) + 1;
  wchar_t *e = calloc(room, sizeof *e), *to = e; *path = L"";
#define PUT(s) { if (!_wcsnicmp(s, L"PATH=", 5)) *path = to + 5; wcscpy(to, s); to += wcslen(s) + 1; }
  for (wchar_t *s = old; *s; s += wcslen(s) + 1) { size_t g = name_length(s); int keep = 1; for (size_t j = 0; j < m; j++) if (name_length(c[j]) == g && !_wcsnicmp(c[j], s, g)) keep = 0; if (keep) PUT(s) }
  for (size_t j = 0; j < m; j++) { if (wcschr(c[j], L'=')) PUT(c[j]) free(c[j]); }
  FreeEnvironmentStringsW(old); free(c); return e;
}
static int a_pipe(HANDLE *ours, HANDLE *its, int it_reads) {
  SECURITY_ATTRIBUTES yes = { sizeof yes, NULL, TRUE }; HANDLE r, w; if (!CreatePipe(&r, &w, &yes, piece)) return EMFILE;
  *ours = it_reads ? w : r; *its = it_reads ? r : w; SetHandleInformation(*ours, HANDLE_FLAG_INHERIT, 0); return 0;
}
static int spawn(Program *p, wchar_t *file, wchar_t *line, wchar_t *environment, wchar_t *folder, word how) {
  HANDLE in = NULL, out = NULL, err = NULL, given[3]; SECURITY_ATTRIBUTES yes = { sizeof yes, NULL, TRUE }; int e;
  if (how & 1) e = a_pipe(&p->in.h, &in, 1); else { in = CreateFileW(L"NUL", GENERIC_READ, FILE_SHARE_READ | FILE_SHARE_WRITE, &yes, OPEN_EXISTING, 0, NULL); e = 0; if (in == INVALID_HANDLE_VALUE) in = NULL, e = EMFILE; }
  if (!e) e = a_pipe(&p->out.h, &out, 0);
  if (!e && (how & 2)) e = a_pipe(&p->err.h, &err, 0);
  if (!e) {
    STARTUPINFOEXW s = { .StartupInfo = { .cb = sizeof s, .dwFlags = STARTF_USESTDHANDLES, .hStdInput = in, .hStdOutput = out, .hStdError = how & 2 ? err : out } }; PROCESS_INFORMATION i; SIZE_T size = 0;
    given[0] = in; given[1] = out; given[2] = err; InitializeProcThreadAttributeList(NULL, 1, 0, &size); s.lpAttributeList = malloc(size); InitializeProcThreadAttributeList(s.lpAttributeList, 1, 0, &size);
    UpdateProcThreadAttribute(s.lpAttributeList, 0, PROC_THREAD_ATTRIBUTE_HANDLE_LIST, given, (how & 2 ? 3 : 2) * sizeof *given, NULL, NULL); // these, and no other program's
    p->job = CreateJobObjectW(NULL, NULL); p->over = CreateEventW(NULL, TRUE, FALSE, NULL); limit(p->job, JOB_OBJECT_LIMIT_KILL_ON_JOB_CLOSE); // however Heartwood ends, it's closed then
    // a console of its own, that isn't shown. Not none: then each it starts in turn would open one
    if (CreateProcessW(file, line, NULL, NULL, TRUE, CREATE_NO_WINDOW | CREATE_SUSPENDED | CREATE_UNICODE_ENVIRONMENT | EXTENDED_STARTUPINFO_PRESENT, environment, folder, &s.StartupInfo, &i)) {
      p->process = i.hProcess; p->id = i.dwProcessId; if (AssignProcessToJobObject(p->job, i.hProcess)) ResumeThread(i.hThread); else { TerminateProcess(i.hProcess, 1); e = EAGAIN; } CloseHandle(i.hThread);
    } else { DWORD w = GetLastError(); e = w == ERROR_FILE_NOT_FOUND || w == ERROR_PATH_NOT_FOUND ? ENOENT : w == ERROR_NOT_ENOUGH_MEMORY || w == ERROR_COMMITMENT_LIMIT ? ENOMEM : EACCES; }
    DeleteProcThreadAttributeList(s.lpAttributeList); free(s.lpAttributeList);
  }
  shut_handle(&in); shut_handle(&out); shut_handle(&err); return e;
}
word h_program_start(word what, word changes, word folder, word how) {
  size_t n = (size_t)(how >> 8 & 0xffffff), m = (size_t)(how >> 32); Program *p = calloc(1, sizeof *p); if (!p) return -ENOMEM; pthread_mutex_init(&p->lock, NULL); pthread_cond_init(&p->change, NULL); p->holders = 1;
  p->length = whole(A(what), n); p->what = copy(A(what), p->length); p->folder = _strdup(A(folder)); p->by = this_thread(); p->since = (word)time(NULL); char *changed = copy(A(changes), whole(A(changes), m));
  leave_lisp(); // from here on nothing of Lisp's is looked at
  const wchar_t *path; wchar_t *environment = new_environment(changed, m, &path), *where = path_of(p->folder), *name = n ? path_of(p->what) : NULL, *file = calloc(longest + 20, sizeof *file), *line = NULL; int e = n ? 0 : ENOENT; word r = none;
  size_t k = wcslen(where); if (k > 3 && where[k - 1] == L'\\') where[k - 1] = 0;
  DWORD a = GetFileAttributesW(where); if (!e && (a == INVALID_FILE_ATTRIBUTES || !(a & FILE_ATTRIBUTE_DIRECTORY))) e = ENOTDIR;
  if (!e) e = find(name, where, path, file);
  if (!e) e = command_line(file, p->what, n, &line);
  if (!e) { // its place first, so that one that runs is always in the register
    static int first; pthread_mutex_lock(&p->lock); pthread_mutex_lock(&all); if (!first) { first = 1; SetConsoleCtrlHandler(NULL, FALSE); } // whether Control-C counts is passed on to them: it's to
    int i = 0; while (i < most && programs[i]) i++; if (i < most) { programs[i] = p; p->holders++; r = i; } pthread_mutex_unlock(&all);
    if (r >= 0) { e = spawn(p, file, line, environment, where, how); if (e) p->ended = 1; }
    if (p->in.h == NULL) p->in.shut = 1;
    if (p->err.h == NULL) p->err.shut = 1;
    pthread_mutex_unlock(&p->lock);
    if (r >= 0 && !e) e = aside(watch, p);
    if (r >= 0 && !e) { if (aside(reads_out, p) || (p->err.h && aside(reads_err, p)) || (p->in.h && aside(writes, p))) e = EAGAIN; }
    if (r >= 0 && e) { if (p->job) TerminateJobObject(p->job, 1); pthread_mutex_lock(&p->lock); p->closed = 1; pthread_cond_broadcast(&p->change); pthread_mutex_unlock(&p->lock); pthread_mutex_lock(&all); programs[r] = NULL; pthread_mutex_unlock(&all); let_go(p); }
  }
  free(environment); free(where); free(name); free(file); free(line); free(changed); let_go(p); back_to_lisp(); return e ? -(word)e : r;
}
word h_program_wait(word i, word what, word ms) {
  Program *p = hold(i); if (!p) return 8; word r = 0;
  leave_lisp(); ULONGLONG until = GetTickCount64() + (ULONGLONG)(ms < 0 ? 0 : ms); pthread_mutex_lock(&p->lock);
  for (;;) { // what's shut already is ready: its end can be taken
    r = what & ((p->out.shut || p->out.to > p->out.from ? 1 : 0) | (p->err.shut || p->err.to > p->err.from ? 2 : 0) | (p->in.shut || p->in.to < piece ? 4 : 0) | (p->ended ? 8 : 0));
    ULONGLONG now = GetTickCount64(); if (r || now >= until) break; SleepConditionVariableSRW(&p->change, &p->lock, (DWORD)(until - now), 0);
  }
  pthread_mutex_unlock(&p->lock); let_go(p); back_to_lisp(); return r;
}
word h_program_send(word i, word at, word bytes) {
  Program *p = hold(i); if (!p) return -1; word r = -1; pthread_mutex_lock(&p->lock); Pipe *f = &p->in;
  if (bytes <= 0) { f->shut = 1; r = 0; } else if (!f->shut) { size_t k = piece - f->to; if (k > (size_t)bytes) k = (size_t)bytes; memcpy(f->at + f->to, A(at), k); f->to += k; p->sent += (word)k; r = (word)k; }
  pthread_cond_broadcast(&p->change); pthread_mutex_unlock(&p->lock); let_go(p); return r;
}
word h_program_take(word i, word which, word to, word many) {
  Program *p = hold(i); if (!p) return 0; word r; pthread_mutex_lock(&p->lock); Pipe *f = which == 2 ? &p->err : &p->out; size_t k = f->to - f->from;
  if (k && many > 0) { if (k > (size_t)many) k = (size_t)many; memcpy(A(to), f->at + f->from, k); f->from += k; p->got += (word)k; r = (word)k; pthread_cond_broadcast(&p->change); } else r = f->shut ? 0 : -1;
  pthread_mutex_unlock(&p->lock); let_go(p); return r;
}
word h_program_end(word i, word how) { Program *p = hold(i); if (!p) return 0; if (how == 1) to_end(p); else tell(p, how ? 9 : 2); let_go(p); return 1; }
word h_program_close(word i) {
  Program *p = hold(i); if (!p) return 0;
  pthread_mutex_lock(&all); int mine = programs[i] == p; if (mine) programs[i] = NULL; pthread_mutex_unlock(&all);
  if (mine) { pthread_mutex_lock(&p->lock); int ended = p->ended; p->closed = 1; pthread_cond_broadcast(&p->change); pthread_mutex_unlock(&p->lock); if (!ended) to_end(p); let_go(p); }
  let_go(p); return 1;
}
word h_program_about(word i, word to) {
  Program *p = hold(i); if (!p) return 0; word *w = A(to); size_t n = p->length > 4000 ? 4000 : p->length, m = strlen(p->folder); if (m > 1000) m = 1000;
  pthread_mutex_lock(&p->lock); w[0] = p->by; w[1] = p->id; w[2] = p->since; w[3] = p->sent; w[4] = p->got; w[5] = p->ended; w[6] = p->status; pthread_mutex_unlock(&p->lock);
  w[7] = (word)n; w[8] = (word)m; memcpy(w + 9, p->what, n); memcpy((char *)(w + 9) + n, p->folder, m); let_go(p); return 1;
}
void programs_thread_ends(word by) { for (word i = 0; i < most; i++) { Program *p = hold(i); if (p) { int its = p->by == by; let_go(p); if (its) h_program_close(i); } } } // what a process leaves running ends with it
