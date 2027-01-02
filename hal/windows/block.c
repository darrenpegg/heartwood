// Parts of files, read and written where they are, and connections that others open: ../blocks.txt. For Windows 8 and later. Written from Microsoft's published descriptions of these functions. It hasn't been tried
#define WIN32_LEAN_AND_MEAN
#define _WIN32_WINNT 0x0602
#include <winsock2.h>
#include <ws2tcpip.h>
#include <windows.h>
#include <bcrypt.h>
#pragma comment(lib, "bcrypt.lib")
#include <errno.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "threads.h"

typedef int64_t word;
#define A(x) ((void *)((uint64_t)(x) << 1))
#define H(x) ((HANDLE)(intptr_t)(x))
extern void leave_lisp(void), back_to_lisp(void);

static word error_number(DWORD e) { // as POSIX numbers them
  switch (e) {
    case ERROR_FILE_NOT_FOUND: case ERROR_PATH_NOT_FOUND: case ERROR_INVALID_NAME: return -2;
    case ERROR_ACCESS_DENIED: case ERROR_SHARING_VIOLATION: case ERROR_LOCK_VIOLATION: return -13;
    case ERROR_FILE_EXISTS: case ERROR_ALREADY_EXISTS: return -17;
    case ERROR_DISK_FULL: case ERROR_HANDLE_DISK_FULL: return -28;
    default: return -5;
  }
}
static OVERLAPPED place(word at) { OVERLAPPED o; memset(&o, 0, sizeof o); o.Offset = (DWORD)at; o.OffsetHigh = (DWORD)(at >> 32); return o; }
word h_block_open(word name, word how) {
  int n = MultiByteToWideChar(CP_UTF8, MB_ERR_INVALID_CHARS, A(name), -1, NULL, 0); wchar_t *w = n > 0 ? malloc((size_t)n * sizeof *w) : NULL; if (!w) return -2;
  MultiByteToWideChar(CP_UTF8, MB_ERR_INVALID_CHARS, A(name), -1, w, n);
  DWORD make = how & 4 ? CREATE_NEW : how & 8 ? (how & 2 ? CREATE_ALWAYS : TRUNCATE_EXISTING) : how & 2 ? OPEN_ALWAYS : OPEN_EXISTING;
  HANDLE f = CreateFileW(w, GENERIC_READ | (how & 1 ? GENERIC_WRITE : 0), FILE_SHARE_READ | FILE_SHARE_WRITE | FILE_SHARE_DELETE, NULL, make, FILE_ATTRIBUTE_NORMAL, NULL); DWORD e = GetLastError(); free(w);
  return f == INVALID_HANDLE_VALUE ? error_number(e) : (word)(intptr_t)f;
}
word h_block_close(word f) { return CloseHandle(H(f)) ? 0 : error_number(GetLastError()); }
word h_block_read(word f, word to, word at, word bytes) {
  char *p = A(to); word n = 0, wrong = 0; leave_lisp();
  while (n < bytes) {
    OVERLAPPED o = place(at + n); DWORD r = 0, want = bytes - n > 1 << 30 ? 1 << 30 : (DWORD)(bytes - n);
    if (!ReadFile(H(f), p + n, want, &r, &o)) { DWORD e = GetLastError(); if (e != ERROR_HANDLE_EOF) wrong = error_number(e); break; }
    if (!r) break; n += r;
  }
  back_to_lisp(); return wrong ? wrong : n;
}
word h_block_write(word f, word from, word at, word bytes) {
  const char *p = A(from); word n = 0, wrong = 0; leave_lisp();
  while (n < bytes) {
    OVERLAPPED o = place(at + n); DWORD r = 0, want = bytes - n > 1 << 30 ? 1 << 30 : (DWORD)(bytes - n);
    if (!WriteFile(H(f), p + n, want, &r, &o)) { wrong = error_number(GetLastError()); break; }
    n += r;
  }
  back_to_lisp(); return wrong ? wrong : n;
}
word h_block_map(word f, word at, word bytes) { // a part begins at a multiple of 65536 here, so what's before it is mapped with it
  HANDLE m = CreateFileMappingW(H(f), NULL, PAGE_READWRITE, 0, 0, NULL); if (!m) return error_number(GetLastError());
  word from = at & ~(word)65535; char *p = MapViewOfFile(m, FILE_MAP_READ | FILE_MAP_WRITE, (DWORD)(from >> 32), (DWORD)from, (SIZE_T)(bytes + at - from)); DWORD e = GetLastError(); CloseHandle(m);
  return p ? (word)((uint64_t)(p + (at - from)) >> 1) : error_number(e);
}
word h_block_unmap(word where, word bytes) { (void)bytes; return UnmapViewOfFile((void *)((uint64_t)A(where) & ~(uint64_t)65535)) ? 0 : error_number(GetLastError()); }
word h_block_sync(word f, word how) { (void)how; leave_lisp(); BOOL r = FlushFileBuffers(H(f)); DWORD e = GetLastError(); back_to_lisp(); return r ? 0 : error_number(e); }
word h_block_size(word f, word to) {
  if (to >= 0) { FILE_END_OF_FILE_INFO i; i.EndOfFile.QuadPart = to; if (!SetFileInformationByHandle(H(f), FileEndOfFileInfo, &i, sizeof i)) return error_number(GetLastError()); }
  LARGE_INTEGER s; return GetFileSizeEx(H(f), &s) ? s.QuadPart : error_number(GetLastError());
}
word h_block_lock(word f, word kind, word at, word bytes) {
  OVERLAPPED o = place(at); DWORD low = (DWORD)bytes, high = (DWORD)(bytes >> 32);
  if (kind == 0) { UnlockFileEx(H(f), 0, low, high, &o); return 1; }
  BOOL r = LockFileEx(H(f), LOCKFILE_FAIL_IMMEDIATELY | (kind == 1 ? 0 : LOCKFILE_EXCLUSIVE_LOCK), 0, low, high, &o); DWORD e = GetLastError();
  if (kind == 3) { if (r) UnlockFileEx(H(f), 0, low, high, &o); return !r; }
  return r ? 1 : e == ERROR_LOCK_VIOLATION || e == ERROR_IO_PENDING ? 0 : error_number(e);
}

// ---- what ../serving.h needs
typedef SOCKET SOCK; typedef struct { volatile LONG on; } WAKER;
#define NO_SOCK INVALID_SOCKET
static word net_error(void) { int e = WSAGetLastError(); return e == WSAEADDRINUSE ? -48 : e == WSAEACCES ? -13 : -5; }
static int new_waker(WAKER *w) { w->on = 0; return 1; }
static void end_waker(WAKER *w) { (void)w; }
static void wake_it(WAKER *w) { InterlockedExchange(&w->on, 1); }
static void cut(SOCK s) { if (s != NO_SOCK) shutdown(s, SD_BOTH); }
static void shut(SOCK s) { closesocket(s); }
static int ready(SOCK s, WAKER *w, int ms) { // it looks ten times a second whether it's been woken
  for (int left = ms;; left -= 100) { WSAPOLLFD p = { .fd = s, .events = POLLRDNORM }; int r = WSAPoll(&p, 1, left < 100 ? (left < 0 ? 0 : left) : 100); if (r) return r > 0; if (w->on || left <= 100) return 0; }
}
static word accept_error(void) { int e = WSAGetLastError(); return e == WSAEWOULDBLOCK || e == WSAECONNRESET || e == WSAEINTR ? 0 : net_error(); }
static void prepare(SOCK c) { u_long wait = 0; BOOL yes = TRUE; ioctlsocket(c, FIONBIO, &wait); SetHandleInformation((HANDLE)c, HANDLE_FLAG_INHERIT, 0); setsockopt(c, IPPROTO_TCP, TCP_NODELAY, (const char *)&yes, sizeof yes); }
static word some_in(SOCK s, void *to, word most) { int r = recv(s, to, most > 1 << 30 ? 1 << 30 : (int)most, 0); return r < 0 ? net_error() : r; }
static word some_out(SOCK s, const void *from, word bytes) { int r = send(s, from, bytes > 1 << 30 ? 1 << 30 : (int)bytes, 0); return r < 0 ? net_error() : r; }
#include "../serving.h"
word h_serve_listen(word port, word wide) {
  WSADATA d; if (WSAStartup(MAKEWORD(2, 2), &d)) return -5;
  SOCKET s = socket(AF_INET, SOCK_STREAM, 0); if (s == INVALID_SOCKET) return net_error();
  u_long no_wait = 1; BOOL yes = TRUE; ioctlsocket(s, FIONBIO, &no_wait); SetHandleInformation((HANDLE)s, HANDLE_FLAG_INHERIT, 0); setsockopt(s, SOL_SOCKET, SO_EXCLUSIVEADDRUSE, (const char *)&yes, sizeof yes); // or another program could take the same port
  struct sockaddr_in a; int n = sizeof a; memset(&a, 0, sizeof a); a.sin_family = AF_INET; a.sin_port = htons((uint16_t)port); a.sin_addr.s_addr = htonl(wide ? INADDR_ANY : INADDR_LOOPBACK);
  if (bind(s, (struct sockaddr *)&a, sizeof a) || listen(s, 64) || getsockname(s, (struct sockaddr *)&a, &n)) { word e = net_error(); closesocket(s); return e; }
  return register_it(s, 1, &a);
}
word h_process(word n) { if (!n) return (word)GetCurrentProcessId(); HANDLE h = OpenProcess(SYNCHRONIZE, FALSE, (DWORD)n); if (!h) return 0; word there = WaitForSingleObject(h, 0) == WAIT_TIMEOUT; CloseHandle(h); return there; }
word h_random(word to, word bytes) { return BCryptGenRandom(NULL, A(to), (ULONG)bytes, BCRYPT_USE_SYSTEM_PREFERRED_RNG) ? -5 : bytes; }
