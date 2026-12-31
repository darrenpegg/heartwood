// Connections and secrets on Windows: ../net.txt. Written from Microsoft's documentation of Winsock, Schannel and the Credential Manager
// Each connection has a thread of its own, which alone touches the socket and TLS' state: it sends what waits in OUT, and puts what comes in IN
#define WIN32_LEAN_AND_MEAN
#define _WIN32_WINNT 0x0A00
#include <winsock2.h>
#include <ws2tcpip.h>
#include <windows.h>
#include <winternl.h>
#define SECURITY_WIN32
#define SCHANNEL_USE_BLACKLISTS
#include <security.h>
#include <schannel.h>
#include <wincred.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "threads.h"

typedef int64_t word;
#define A(x) ((void *)((uint64_t)(x) << 1))
extern void leave_lisp(void), back_to_lisp(void); extern word this_thread(void);
enum { most = 64, most_kept = 1 << 20, most_raw = 1 << 16 }; // no more is read while so many bytes wait for Lisp

typedef struct { char *at; size_t from, to, room; } bytes; // what's in it is from FROM to TO
typedef struct {
  pthread_mutex_t lock; pthread_cond_t change; HANDLE wake; int holders; // whoever has it: the register, its thread, callers
  bytes in, out; int ready, ended, failed, closed; char why[400], *host; word by, port, safe, since, sent, got;
  SOCKET s; WSAEVENT event; bytes raw, sealed; CredHandle its; CtxtHandle tls; int has_its, has_tls, shaking, more; SecPkgContext_StreamSizes sizes; // the thread's own. MORE: what's in RAW isn't a whole piece yet
} Net;
static Net *nets[most]; static pthread_mutex_t all = PTHREAD_MUTEX_INITIALIZER;

static size_t held(const bytes *b) { return b->to - b->from; }
static char *room_for(bytes *b, size_t n) { // at its end
  if (b->from) { memmove(b->at, b->at + b->from, held(b)); b->to -= b->from; b->from = 0; }
  if (b->to + n > b->room) { size_t r = b->room ? b->room : 16384; while (r < b->to + n) r *= 2; b->at = realloc(b->at, r); if (!b->at) abort(); b->room = r; }
  return b->at + b->to;
}
static void add(bytes *b, const void *from, size_t n) { if (n) { memcpy(room_for(b, n), from, n); b->to += n; } }

static void let_go(Net *n) {
  pthread_mutex_lock(&all); int last = !--n->holders; pthread_mutex_unlock(&all); if (!last) return;
  if (n->out.at) SecureZeroMemory(n->out.at, n->out.room); // there may have been a key in it
  free(n->in.at); free(n->out.at); free(n->raw.at); free(n->sealed.at); free(n->host); CloseHandle(n->wake); free(n);
}
static Net *hold(word i) { Net *n = NULL; if (i >= 0 && i < most) { pthread_mutex_lock(&all); if ((n = nets[i])) n->holders++; pthread_mutex_unlock(&all); } return n; }
static void fails(Net *n, const char *why) { // the first reason counts
  pthread_mutex_lock(&n->lock); if (!n->failed && !n->closed) { n->failed = 1; snprintf(n->why, sizeof n->why, "%s", why); } pthread_cond_broadcast(&n->change); pthread_mutex_unlock(&n->lock);
}
static void fails_by(Net *n, DWORD code) { // in Windows' words
  wchar_t w[300]; char s[400]; DWORD k = FormatMessageW(FORMAT_MESSAGE_FROM_SYSTEM | FORMAT_MESSAGE_IGNORE_INSERTS, NULL, code, 0, w, 300, NULL); while (k && w[k - 1] <= ' ') w[--k] = 0;
  if (!k || !WideCharToMultiByte(CP_UTF8, 0, w, -1, s, sizeof s, NULL, NULL)) snprintf(s, sizeof s, "error %lx", code);
  fails(n, s);
}
static int over(Net *n) { pthread_mutex_lock(&n->lock); int o = n->failed || n->closed; pthread_mutex_unlock(&n->lock); return o; }
static void rest(Net *n, DWORD ms) { HANDLE h[2] = { n->event, n->wake }; WSAWaitForMultipleEvents(2, h, FALSE, ms, FALSE); } // until something's changed

static int connected(Net *n) {
  wchar_t name[1024], port[16]; ADDRINFOW want = { .ai_family = AF_UNSPEC, .ai_socktype = SOCK_STREAM }, *found = NULL; _snwprintf(port, 16, L"%d", (int)n->port);
  if (!MultiByteToWideChar(CP_UTF8, 0, n->host, -1, name, 1024) || GetAddrInfoW(name, port, &want, &found)) { fails(n, "there's no machine of that name, or no network"); return 0; }
  int wrong = WSAECONNREFUSED;
  for (ADDRINFOW *a = found; a && n->s == INVALID_SOCKET && !over(n); a = a->ai_next) { // one address after another
    SOCKET s = WSASocketW(a->ai_family, a->ai_socktype, a->ai_protocol, NULL, 0, WSA_FLAG_OVERLAPPED | WSA_FLAG_NO_HANDLE_INHERIT); if (s == INVALID_SOCKET) { wrong = WSAGetLastError(); continue; }
    WSAEventSelect(s, n->event, FD_CONNECT | FD_READ | FD_WRITE | FD_CLOSE); int right = !connect(s, a->ai_addr, (int)a->ai_addrlen);
    if (!right && (wrong = WSAGetLastError()) == WSAEWOULDBLOCK) {
      ULONGLONG until = GetTickCount64() + 20000; wrong = WSAETIMEDOUT;
      while (!over(n) && GetTickCount64() < until) {
        rest(n, 1000); WSANETWORKEVENTS e; if (WSAEnumNetworkEvents(s, n->event, &e) || !(e.lNetworkEvents & FD_CONNECT)) continue;
        wrong = e.iErrorCode[FD_CONNECT_BIT]; right = !wrong; break;
      }
    }
    if (right) { BOOL yes = TRUE; setsockopt(s, IPPROTO_TCP, TCP_NODELAY, (char *)&yes, sizeof yes); setsockopt(s, SOL_SOCKET, SO_KEEPALIVE, (char *)&yes, sizeof yes); n->s = s; } else closesocket(s);
  }
  FreeAddrInfoW(found); if (n->s == INVALID_SOCKET) { fails_by(n, (DWORD)wrong); return 0; }
  return 1;
}

static int begin_tls(Net *n) { // Windows looks at the certificate itself: whether it trusts it, and whether it's for this name
  DWORD flags = SCH_CRED_AUTO_CRED_VALIDATION | SCH_CRED_NO_DEFAULT_CREDS | SCH_USE_STRONG_CRYPTO; TimeStamp t;
  TLS_PARAMETERS p = { .grbitDisabledProtocols = (DWORD)~(SP_PROT_TLS1_2_CLIENT | SP_PROT_TLS1_3_CLIENT) };
  SCH_CREDENTIALS c = { .dwVersion = SCH_CREDENTIALS_VERSION, .dwFlags = flags, .cTlsParameters = 1, .pTlsParameters = &p };
  SECURITY_STATUS r = AcquireCredentialsHandleW(NULL, (wchar_t *)UNISP_NAME_W, SECPKG_CRED_OUTBOUND, NULL, &c, NULL, NULL, &n->its, &t);
  if (r) { SCHANNEL_CRED old = { .dwVersion = SCHANNEL_CRED_VERSION, .grbitEnabledProtocols = SP_PROT_TLS1_2_CLIENT, .dwFlags = flags }; r = AcquireCredentialsHandleW(NULL, (wchar_t *)UNISP_NAME_W, SECPKG_CRED_OUTBOUND, NULL, &old, NULL, NULL, &n->its, &t); } // Windows before 1809
  if (r) { fails_by(n, (DWORD)r); return 0; }
  n->has_its = n->shaking = 1; return 1;
}
static int shake(Net *n) { // a step of agreeing on keys, with what's in RAW: 1 something was done, 0 more has to come, -1 it has failed
  wchar_t name[1024]; MultiByteToWideChar(CP_UTF8, 0, n->host, -1, name, 1024);
  static const unsigned char http[] = "\x08http/1.1"; unsigned char ask[32]; // the protocols we know: how many bytes follow, which list, how long that is, the names
  unsigned long a = 4 + 2 + 9, b = SecApplicationProtocolNegotiationExt_ALPN; unsigned short k = 9; memcpy(ask, &a, 4); memcpy(ask + 4, &b, 4); memcpy(ask + 8, &k, 2); memcpy(ask + 10, http, 9);
  SecBuffer in[2] = { { (unsigned long)held(&n->raw), SECBUFFER_TOKEN, n->raw.at + n->raw.from }, { 0, SECBUFFER_EMPTY, NULL } }, first = { 19, SECBUFFER_APPLICATION_PROTOCOLS, ask }, out[2] = { { 0, SECBUFFER_TOKEN, NULL }, { 0, SECBUFFER_ALERT, NULL } };
  SecBufferDesc i = { SECBUFFER_VERSION, 2, in }, f = { SECBUFFER_VERSION, 1, &first }, o = { SECBUFFER_VERSION, 2, out }; ULONG has; TimeStamp t;
  if (n->has_tls && !held(&n->raw)) return 0;
  SECURITY_STATUS r = InitializeSecurityContextW(&n->its, n->has_tls ? &n->tls : NULL, name, ISC_REQ_SEQUENCE_DETECT | ISC_REQ_REPLAY_DETECT | ISC_REQ_CONFIDENTIALITY | ISC_REQ_ALLOCATE_MEMORY | ISC_REQ_STREAM | ISC_REQ_USE_SUPPLIED_CREDS,
    0, 0, n->has_tls ? &i : &f, 0, n->has_tls ? NULL : &n->tls, &o, &has, &t);
  int begun = n->has_tls; if (r == SEC_E_OK || r == SEC_I_CONTINUE_NEEDED) n->has_tls = 1;
  for (int q = 0; q < 2; q++) if (out[q].pvBuffer) { if (out[q].BufferType == SECBUFFER_TOKEN) add(&n->sealed, out[q].pvBuffer, out[q].cbBuffer); FreeContextBuffer(out[q].pvBuffer); }
  if (r == SEC_E_INCOMPLETE_MESSAGE) { n->more = 1; return 0; }
  if (r != SEC_E_OK && r != SEC_I_CONTINUE_NEEDED) { fails_by(n, (DWORD)r); return -1; }
  if (begun) n->raw.from = in[1].BufferType == SECBUFFER_EXTRA ? n->raw.to - in[1].cbBuffer : n->raw.to;
  if (r == SEC_E_OK) {
    n->shaking = 0; if ((r = QueryContextAttributesW(&n->tls, SECPKG_ATTR_STREAM_SIZES, &n->sizes))) { fails_by(n, (DWORD)r); return -1; }
    pthread_mutex_lock(&n->lock); n->ready = 1; pthread_cond_broadcast(&n->change); pthread_mutex_unlock(&n->lock);
  }
  return 1;
}
static void came(Net *n, const char *at, size_t k) { pthread_mutex_lock(&n->lock); add(&n->in, at, k); n->got += (word)k; pthread_cond_broadcast(&n->change); pthread_mutex_unlock(&n->lock); }
static void ends(Net *n) { pthread_mutex_lock(&n->lock); n->ended = 1; pthread_cond_broadcast(&n->change); pthread_mutex_unlock(&n->lock); }
static int unseal(Net *n) { // as SHAKE
  if (!held(&n->raw)) return 0;
  SecBuffer b[4] = { { (unsigned long)held(&n->raw), SECBUFFER_DATA, n->raw.at + n->raw.from }, { 0, SECBUFFER_EMPTY, NULL }, { 0, SECBUFFER_EMPTY, NULL }, { 0, SECBUFFER_EMPTY, NULL } }; SecBufferDesc d = { SECBUFFER_VERSION, 4, b };
  SECURITY_STATUS r = DecryptMessage(&n->tls, &d, 0, NULL); if (r == SEC_E_INCOMPLETE_MESSAGE) { n->more = 1; return 0; }
  if (r != SEC_E_OK && r != SEC_I_CONTEXT_EXPIRED && r != SEC_I_RENEGOTIATE) { fails_by(n, (DWORD)r); return -1; }
  size_t left = 0; for (int i = 0; i < 4; i++) if (b[i].BufferType == SECBUFFER_DATA && b[i].cbBuffer && r != SEC_I_CONTEXT_EXPIRED) came(n, b[i].pvBuffer, b[i].cbBuffer); else if (b[i].BufferType == SECBUFFER_EXTRA) left = b[i].cbBuffer;
  n->raw.from = n->raw.to - left; if (r == SEC_I_CONTEXT_EXPIRED) { ends(n); return 1; }
  if (r == SEC_I_RENEGOTIATE) n->shaking = 1; // with TLS 1.3 also new keys, or a ticket: what's left is for SHAKE
  return 1;
}
static int seal(Net *n) { // some of what's to be sent
  char *to = room_for(&n->sealed, n->sizes.cbHeader + n->sizes.cbMaximumMessage + n->sizes.cbTrailer); size_t k;
  pthread_mutex_lock(&n->lock); k = held(&n->out); if (k > n->sizes.cbMaximumMessage) k = n->sizes.cbMaximumMessage; memcpy(to + n->sizes.cbHeader, n->out.at + n->out.from, k); n->out.from += k; pthread_mutex_unlock(&n->lock);
  SecBuffer b[4] = { { n->sizes.cbHeader, SECBUFFER_STREAM_HEADER, to }, { (unsigned long)k, SECBUFFER_DATA, to + n->sizes.cbHeader }, { n->sizes.cbTrailer, SECBUFFER_STREAM_TRAILER, to + n->sizes.cbHeader + k }, { 0, SECBUFFER_EMPTY, NULL } }; SecBufferDesc d = { SECBUFFER_VERSION, 4, b };
  SECURITY_STATUS r = EncryptMessage(&n->tls, 0, &d, 0); if (r) { fails_by(n, (DWORD)r); return -1; }
  n->sealed.to += b[0].cbBuffer + b[1].cbBuffer + b[2].cbBuffer; return 1;
}
static void talk(Net *n) {
  if (n->safe) { if (!begin_tls(n)) return; } else { pthread_mutex_lock(&n->lock); n->ready = 1; pthread_cond_broadcast(&n->change); pthread_mutex_unlock(&n->lock); }
  int shut = 0; // the other side sends no more
  for (;;) {
    pthread_mutex_lock(&n->lock); int stop = n->failed || n->closed, room = held(&n->in) < most_kept, waits = held(&n->out) > 0, ended = n->ended; pthread_mutex_unlock(&n->lock); if (stop) return;
    int did = 0, r;
    if (n->safe && n->shaking && !n->more) { if ((r = shake(n)) < 0) { if (held(&n->sealed)) send(n->s, n->sealed.at + n->sealed.from, (int)held(&n->sealed), 0); return; } did |= r; }
    if (n->safe && !n->shaking && !n->more && room && !ended) { if ((r = unseal(n)) < 0) return; did |= r; }
    if (waits && !n->shaking && !held(&n->sealed)) {
      if (n->safe) { if (seal(n) < 0) return; } else { pthread_mutex_lock(&n->lock); size_t k = held(&n->out); if (k > most_raw) k = most_raw; add(&n->sealed, n->out.at + n->out.from, k); n->out.from += k; pthread_mutex_unlock(&n->lock); }
      did = 1;
    }
    if (held(&n->sealed)) { r = send(n->s, n->sealed.at + n->sealed.from, (int)held(&n->sealed), 0); if (r > 0) { n->sealed.from += (size_t)r; did = 1; } else if (WSAGetLastError() != WSAEWOULDBLOCK) { fails_by(n, (DWORD)WSAGetLastError()); return; } }
    if (!shut && !ended && room && held(&n->raw) < 2 * most_raw) {
      r = recv(n->s, room_for(&n->raw, most_raw), most_raw, 0);
      if (r > 0) { did = 1; n->more = 0; if (n->safe) n->raw.to += (size_t)r; else came(n, n->raw.at + n->raw.to, (size_t)r); }
      else if (r == 0) { shut = did = 1; if (!n->safe) ends(n); }
      else if (WSAGetLastError() != WSAEWOULDBLOCK) { fails_by(n, (DWORD)WSAGetLastError()); return; }
    }
    if (did) continue;
    if (shut && n->safe && !ended && room) { fails(n, "it was cut off"); return; } // TLS says when it's the end. This may be somebody else's doing
    rest(n, INFINITE); WSANETWORKEVENTS e; WSAEnumNetworkEvents(n->s, n->event, &e);
  }
}
static DWORD WINAPI its_thread(void *x) {
  Net *n = x; n->s = INVALID_SOCKET; n->event = WSACreateEvent(); if (connected(n)) talk(n);
  if (n->has_tls) DeleteSecurityContext(&n->tls);
  if (n->has_its) FreeCredentialsHandle(&n->its);
  if (n->s != INVALID_SOCKET) closesocket(n->s);
  WSACloseEvent(n->event); let_go(n); return 0;
}

word h_net_open(word name, word port, word safe) {
  static int begun; Net *n = calloc(1, sizeof *n); if (!n) return -1;
  pthread_mutex_init(&n->lock, NULL); pthread_cond_init(&n->change, NULL); n->wake = CreateEventW(NULL, FALSE, FALSE, NULL); n->holders = 2; n->host = _strdup(A(name)); n->by = this_thread(); n->port = port; n->safe = safe ? 1 : 0; n->since = (word)time(NULL);
  pthread_mutex_lock(&all); if (!begun) { WSADATA d; begun = !WSAStartup(MAKEWORD(2, 2), &d); }
  int i = 0; while (i < most && nets[i]) i++;
  if (i < most) nets[i] = n;
  pthread_mutex_unlock(&all); if (i == most) { n->holders = 1; let_go(n); return -1; }
  HANDLE h = CreateThread(NULL, 256 << 10, its_thread, n, STACK_SIZE_PARAM_IS_A_RESERVATION, NULL); if (h) CloseHandle(h); else { fails(n, "there's no thread for it"); let_go(n); }
  return i;
}
word h_net_wait(word i, word what, word ms) {
  Net *n = hold(i); if (!n) return -1; word r = 0;
  leave_lisp(); ULONGLONG until = GetTickCount64() + (ULONGLONG)(ms < 0 ? 0 : ms); pthread_mutex_lock(&n->lock);
  for (;;) {
    if (what ? held(&n->in) > 0 : n->ready) r = 1; else if (n->failed || n->closed) r = -1; else if (what && n->ended) r = 2;
    ULONGLONG now = GetTickCount64(); if (r || now >= until) break;
    SleepConditionVariableSRW(&n->change, &n->lock, until - now > 1000000 ? 1000000 : (DWORD)(until - now), 0);
  }
  pthread_mutex_unlock(&n->lock); let_go(n); back_to_lisp(); return r;
}
word h_net_send(word i, word at, word many) {
  Net *n = hold(i); if (!n) return -1; int bad;
  pthread_mutex_lock(&n->lock); bad = n->failed || n->closed || many < 0; if (!bad) { add(&n->out, A(at), (size_t)many); n->sent += many; } pthread_mutex_unlock(&n->lock);
  SetEvent(n->wake); let_go(n); return bad ? -1 : 1;
}
word h_net_take(word i, word to, word many) {
  Net *n = hold(i); if (!n) return 0;
  pthread_mutex_lock(&n->lock); size_t k = held(&n->in); if (many < 0) k = 0; else if ((word)k > many) k = (size_t)many; if (k) memcpy(A(to), n->in.at + n->in.from, k);
  n->in.from += k; pthread_mutex_unlock(&n->lock); SetEvent(n->wake); let_go(n); return (word)k;
}
word h_net_close(word i) {
  Net *n = hold(i); if (!n) return 0;
  pthread_mutex_lock(&all); int mine = nets[i] == n; if (mine) nets[i] = NULL; pthread_mutex_unlock(&all);
  pthread_mutex_lock(&n->lock); n->closed = 1; pthread_cond_broadcast(&n->change); pthread_mutex_unlock(&n->lock); SetEvent(n->wake); if (mine) let_go(n);
  let_go(n); return 1;
}
word h_net_why(word i, word to, word many) { Net *n = hold(i); if (!n) return 0; pthread_mutex_lock(&n->lock); word k = (word)strlen(n->why); if (k > many) k = many; memcpy(A(to), n->why, (size_t)k); pthread_mutex_unlock(&n->lock); let_go(n); return k; }
// The register: it's kept here, where every connection is made, so none can be without it. Lisp only reads it
word h_net_about(word i, word to) {
  Net *n = hold(i); if (!n) return 0;
  word *w = A(to); pthread_mutex_lock(&n->lock); w[0] = n->by; w[1] = 0; w[2] = n->port; w[3] = n->safe; w[4] = n->since; w[5] = n->sent; w[6] = n->got; pthread_mutex_unlock(&n->lock);
  size_t k = strlen(n->host); if (k > 1000) k = 1000; w[7] = (word)k; memcpy(w + 8, n->host, k); let_go(n); return 1;
}
word h_net_end(word i) { Net *n = hold(i); if (!n) return 0; fails(n, "it was ended from here"); SetEvent(n->wake); let_go(n); return 1; }
// It's another thread's from now on: the one that has it gives it, no other can take it
word h_net_give(word i, word to) { Net *n = hold(i); if (!n) return 0; pthread_mutex_lock(&n->lock); int its = n->by == this_thread() && !n->closed; if (its) n->by = to; pthread_mutex_unlock(&n->lock); let_go(n); return its; }
void net_thread_ends(word by) { for (word i = 0; i < most; i++) { Net *n = hold(i); if (n) { int its = n->by == by; let_go(n); if (its) h_net_close(i); } } } // what a process leaves open goes with it

word h_secret(word what, word name, word at, word many) { // the Credential Manager takes 2,560 bytes
  wchar_t w[512]; char s[1024]; snprintf(s, sizeof s, "Heartwood/%s", (const char *)A(name)); if (!MultiByteToWideChar(CP_UTF8, 0, s, -1, w, 512)) return -1;
  if (what == 0) { CREDENTIALW *c; if (!CredReadW(w, CRED_TYPE_GENERIC, 0, &c)) return -1; word k = (word)c->CredentialBlobSize; memcpy(A(at), c->CredentialBlob, (size_t)(k < many ? k : many)); SecureZeroMemory(c->CredentialBlob, c->CredentialBlobSize); CredFree(c); return k; }
  if (what == 1) { CREDENTIALW c = { .Type = CRED_TYPE_GENERIC, .TargetName = w, .CredentialBlobSize = (DWORD)many, .CredentialBlob = A(at), .Persist = CRED_PERSIST_LOCAL_MACHINE, .UserName = (wchar_t *)L"Heartwood" }; return CredWriteW(&c, 0) ? 0 : -(word)GetLastError(); }
  if (CredDeleteW(w, CRED_TYPE_GENERIC, 0)) return 0;
  DWORD e = GetLastError(); return e == ERROR_NOT_FOUND ? 0 : -(word)e;
}
