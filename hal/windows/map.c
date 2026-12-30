// Whole files seen as memory: ../files.txt. For Windows 8 and later. Written from Microsoft's published descriptions of these functions
#define WIN32_LEAN_AND_MEAN
#define _WIN32_WINNT 0x0602
#include <windows.h>
#include <stdint.h>
#include <stdlib.h>

typedef int64_t word;
#define A(x) ((void *)((uint64_t)(x) << 1))
extern void leave_lisp(void), back_to_lisp(void);

static word error_number(DWORD e) { // as POSIX numbers them
  switch (e) {
    case ERROR_FILE_NOT_FOUND: case ERROR_PATH_NOT_FOUND: case ERROR_INVALID_NAME: case ERROR_BAD_NETPATH: return -2;
    case ERROR_ACCESS_DENIED: case ERROR_SHARING_VIOLATION: case ERROR_LOCK_VIOLATION: return -13;
    case ERROR_NOT_ENOUGH_MEMORY: case ERROR_OUTOFMEMORY: case ERROR_COMMITMENT_LIMIT: return -12;
    default: return -5;
  }
}
static wchar_t *wide(const char *name) { // UTF-8 to Windows' letters; to be freed
  int n = MultiByteToWideChar(CP_UTF8, MB_ERR_INVALID_CHARS, name, -1, NULL, 0); wchar_t *w = n > 0 ? malloc((size_t)n * sizeof *w) : NULL;
  if (w && !MultiByteToWideChar(CP_UTF8, MB_ERR_INVALID_CHARS, name, -1, w, n)) { free(w); w = NULL; }
  return w;
}
word h_file_map(word name, word to) {
  wchar_t *w = wide(A(name)); if (!w) return -2;
  DWORD kind = GetFileAttributesW(w); if (kind != INVALID_FILE_ATTRIBUTES && (kind & FILE_ATTRIBUTE_DIRECTORY)) { free(w); return -21; }
  HANDLE f = CreateFileW(w, GENERIC_READ, FILE_SHARE_READ | FILE_SHARE_DELETE, NULL, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, NULL); DWORD e = GetLastError(); free(w);
  if (f == INVALID_HANDLE_VALUE) return error_number(e);
  LARGE_INTEGER size; void *at = NULL;
  if (GetFileType(f) != FILE_TYPE_DISK) { CloseHandle(f); return -5; }
  if (!GetFileSizeEx(f, &size)) { e = GetLastError(); CloseHandle(f); return error_number(e); }
  if ((uint64_t)size.QuadPart != (SIZE_T)size.QuadPart) { CloseHandle(f); return -12; }
  if (size.QuadPart) { // an empty file can't be mapped
    HANDLE m = CreateFileMappingW(f, NULL, PAGE_READONLY, 0, 0, NULL); if (!m) { e = GetLastError(); CloseHandle(f); return error_number(e); }
    at = MapViewOfFile(m, FILE_MAP_READ, 0, 0, 0); e = GetLastError(); CloseHandle(m); if (!at) { CloseHandle(f); return error_number(e); }
  }
  CloseHandle(f); // the view keeps the file
  int64_t *out = A(to); out[0] = (int64_t)((uint64_t)at >> 1); out[1] = size.QuadPart; return 1;
}
word h_file_unmap(word at, word bytes) { if (!at || !bytes) return 1; leave_lisp(); BOOL right = UnmapViewOfFile(A(at)); DWORD e = GetLastError(); back_to_lisp(); return right ? 1 : error_number(e); }
word h_file_soon(word at, word bytes) { WIN32_MEMORY_RANGE_ENTRY r = { A(at), (SIZE_T)bytes }; return bytes > 0 ? PrefetchVirtualMemory(GetCurrentProcess(), 1, &r, 0) != 0 : 1; }
word h_file_touch(word at, word bytes) { // a page at a time; what the system reads ahead comes with it
  const volatile char *p = A(at); SYSTEM_INFO i_; GetSystemInfo(&i_); uint64_t page = i_.dwPageSize; if (!at || bytes < 1) return 1;
  h_file_soon(at, bytes); leave_lisp(); for (uint64_t i = 0; i < (uint64_t)bytes; i += page) (void)p[i]; (void)p[bytes - 1]; back_to_lisp(); return 1;
}
