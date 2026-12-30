// What Windows has in place of POSIX, for start.c, and the seed's machine layer (hal/c/machine.c). Names of files come as UTF-8, with / between their parts
// Memory's only spoken for at first; it's given a place as it's needed: a room before it's handed out, as Windows itself may be the first to write there, the rest as it's touched
static struct { uint64_t from, to; } spoken_for[16]; static int regions;
static LONG CALLBACK touched(EXCEPTION_POINTERS *e) {
  if (e->ExceptionRecord->ExceptionCode != EXCEPTION_ACCESS_VIOLATION) return EXCEPTION_CONTINUE_SEARCH;
  uint64_t at = (uint64_t)e->ExceptionRecord->ExceptionInformation[1];
  for (int k = 0; k < regions; k++) if (at >= spoken_for[k].from && at < spoken_for[k].to) return VirtualAlloc((void *)(at & ~65535ull), 65536, MEM_COMMIT, PAGE_READWRITE) ? EXCEPTION_CONTINUE_EXECUTION : EXCEPTION_CONTINUE_SEARCH;
  return EXCEPTION_CONTINUE_SEARCH;
}
static void *map_at(void *at, uint64_t bytes) {
  bytes = (bytes + 65535) & ~65535ull; void *p = VirtualAlloc(at, bytes, MEM_RESERVE, PAGE_READWRITE);
  if (!p || (at && p != at) || regions == 16) { fprintf(stderr, "The memory a world needs isn't free\n"); exit(1); }
  spoken_for[regions].from = (uint64_t)p; spoken_for[regions++].to = (uint64_t)p + bytes; return p;
}
static void use(void *at, uint64_t bytes) { if (!VirtualAlloc(at, bytes, MEM_COMMIT, PAGE_READWRITE)) { fprintf(stderr, "There's no more memory\n"); exit(1); } }
static void begin_files(void) { AddVectoredExceptionHandler(1, touched); for (int k = 0; k < 3; k++) _setmode(k, _O_BINARY); }
static wchar_t *wide(const char *s) { static __thread wchar_t w[2][4096]; static __thread int n; n ^= 1; if (s[0] == '/' && s[1] && s[2] == ':') s++; if (!MultiByteToWideChar(CP_UTF8, 0, s, -1, w[n], 4096)) w[n][0] = 0; return w[n]; } // good until the next but one
static int64_t nanoseconds(void) { LARGE_INTEGER t, f; QueryPerformanceCounter(&t); QueryPerformanceFrequency(&f); return t.QuadPart / f.QuadPart * 1000000000 + t.QuadPart % f.QuadPart * 1000000000 / f.QuadPart; }
static int64_t seconds_ahead(void) { time_t now = time(NULL); struct tm local; localtime_s(&local, &now); return (int64_t)(_mkgmtime(&local) - now); }
static int64_t modified(const char *path) { // Windows counts tenths of microseconds from 1601
  WIN32_FILE_ATTRIBUTE_DATA d; if (!GetFileAttributesExW(wide(path), GetFileExInfoStandard, &d)) return -1;
  return (int64_t)(((uint64_t)d.ftLastWriteTime.dwHighDateTime << 32 | d.ftLastWriteTime.dwLowDateTime) / 10) - 11644473600000000ll;
}
static char *true_name(const char *path, int *folder) {
  wchar_t w[4096]; DWORD a = GetFileAttributesW(wide(path)), n = GetFullPathNameW(wide(path), 4096, w, NULL);
  if (a == INVALID_FILE_ATTRIBUTES || !n || n >= 4096) { errno = ENOENT; return NULL; }
  char *r = malloc(4 * n + 4); WideCharToMultiByte(CP_UTF8, 0, w, -1, r, 4 * (int)n + 4, NULL, NULL); for (char *p = r; *p; p++) if (*p == '\\') *p = '/';
  *folder = (a & FILE_ATTRIBUTE_DIRECTORY) != 0; return r;
}
static int replace(const char *from, const char *to) { if (MoveFileExW(wide(from), wide(to), MOVEFILE_REPLACE_EXISTING)) return 0; errno = EACCES; return -1; }
static int make_folder(const char *path) { return _wmkdir(wide(path)); }
static int open_file(const char *path, int how, int mode) { (void)mode; return _wopen(wide(path), how | _O_BINARY, _S_IREAD | _S_IWRITE); }
static int64_t seek_file(int fd, int64_t to, int from) { return _lseeki64(fd, to, from); }
#define open open_file
#define lseek seek_file
#define unlink(path) _wunlink(wide(path))
#define isatty _isatty
#define close _close
#define read(fd, at, n) _read(fd, at, (unsigned)((n) > 1 << 30 ? 1 << 30 : (n)))
#define write(fd, at, n) _write(fd, at, (unsigned)((n) > 1 << 30 ? 1 << 30 : (n)))
#define stat _stat64
#define fstat _fstat64
