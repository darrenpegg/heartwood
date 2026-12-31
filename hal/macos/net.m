// Connections and secrets on macOS: ../net.txt. Written from Apple's documentation of Network and Security
#import <Foundation/Foundation.h>
#import <Network/Network.h>
#import <Security/Security.h>
#include <pthread.h>
#include <sys/time.h>

typedef int64_t word;
#define A(x) ((void *)((uint64_t)(x) << 1))
extern void leave_lisp(void), back_to_lisp(void); extern word this_thread(void);
enum { most = 64, most_kept = 1 << 20 }; // no more is asked for while so many bytes wait for Lisp

@interface Net : NSObject { @public nw_connection_t c; pthread_mutex_t lock; pthread_cond_t change; NSMutableData *in; NSUInteger from; BOOL ready, ended, failed, asked, closed; NSString *why; char *host; word by, port, safe, since, sent, got; } @end
@implementation Net - (void)dealloc { free(host); } @end
static Net *nets[most]; static pthread_mutex_t all = PTHREAD_MUTEX_INITIALIZER; static dispatch_queue_t queue;

static Net *net_of(word i) { Net *n = nil; if (i >= 0 && i < most) { pthread_mutex_lock(&all); n = nets[i]; pthread_mutex_unlock(&all); } return n; }
static void fails(Net *n, nw_error_t e) { // the lock is held
  if (n->failed || n->closed) return;
  n->failed = YES; NSString *s = nil;
  if (e) { int code = nw_error_get_error_code(e);
    if (nw_error_get_error_domain(e) == nw_error_domain_posix) s = @(strerror(code)); else if (nw_error_get_error_domain(e) == nw_error_domain_tls) s = CFBridgingRelease(SecCopyErrorMessageString(code, NULL)); else if (nw_error_get_error_domain(e) == nw_error_domain_dns) s = @"there's no machine of that name, or no network";
    if (!s) s = [NSString stringWithFormat:@"error %d", code]; }
  n->why = s ?: @"it was ended"; pthread_cond_broadcast(&n->change);
}
static void ask(Net *n) { // for more, if there's room. The lock is held
  if (n->asked || n->ended || n->failed || n->closed || !n->ready || n->in.length - n->from > most_kept) return;
  n->asked = YES;
  nw_connection_receive(n->c, 1, 65536, ^(dispatch_data_t data, nw_content_context_t context, bool whole, nw_error_t e) {
    pthread_mutex_lock(&n->lock); n->asked = NO;
    if (data) dispatch_data_apply(data, ^bool(dispatch_data_t part, size_t at, const void *bytes, size_t size) { [n->in appendBytes:bytes length:size]; n->got += (word)size; return true; });
    if (e) fails(n, e); else if (whole && (!context || nw_content_context_get_is_final(context))) n->ended = YES; else ask(n);
    pthread_cond_broadcast(&n->change); pthread_mutex_unlock(&n->lock);
  });
}
word h_net_open(word name, word port, word safe) {
  @autoreleasepool {
    char number[16]; snprintf(number, sizeof number, "%d", (int)port); nw_endpoint_t to = nw_endpoint_create_host(A(name), number); if (!to) return -1;
    Net *n = [Net new]; pthread_mutex_init(&n->lock, NULL); pthread_cond_init(&n->change, NULL); n->in = [NSMutableData data]; n->host = strdup(A(name)); n->by = this_thread(); n->port = port; n->safe = safe ? 1 : 0; n->since = (word)time(NULL);
    pthread_mutex_lock(&all); if (!queue) queue = dispatch_queue_create("heartwood.net", DISPATCH_QUEUE_SERIAL);
    int i = 0; while (i < most && nets[i]) i++;
    if (i < most) nets[i] = n;
    pthread_mutex_unlock(&all); if (i == most) return -1;
    nw_parameters_t p = nw_parameters_create_secure_tcp(safe ? ^(nw_protocol_options_t o) {
      sec_protocol_options_t s = nw_tls_copy_sec_protocol_options(o); sec_protocol_options_set_min_tls_protocol_version(s, tls_protocol_version_TLSv12); sec_protocol_options_add_tls_application_protocol(s, "http/1.1");
    } : NW_PARAMETERS_DISABLE_PROTOCOL, NW_PARAMETERS_DEFAULT_CONFIGURATION);
    n->c = nw_connection_create(to, p); nw_connection_set_queue(n->c, queue);
    nw_connection_set_state_changed_handler(n->c, ^(nw_connection_state_t state, nw_error_t e) {
      pthread_mutex_lock(&n->lock);
      if (state == nw_connection_state_ready) { n->ready = YES; ask(n); } else if (state == nw_connection_state_waiting || state == nw_connection_state_failed) fails(n, e); // waiting: it would try again when the network changes. Lisp decides that
      pthread_cond_broadcast(&n->change); pthread_mutex_unlock(&n->lock);
    });
    nw_connection_start(n->c); return i;
  }
}
word h_net_wait(word i, word what, word ms) {
  Net *n = net_of(i); if (!n) return -1;
  struct timespec w = { ms / 1000, ms % 1000 * 1000000 }; word r = 0;
  leave_lisp(); pthread_mutex_lock(&n->lock);
  for (int turn = 0; ; turn++) {
    if (what ? n->in.length > n->from : n->ready) r = 1; else if (n->failed || n->closed) r = -1; else if (what && n->ended) r = 2;
    if (r || turn) break;
    struct timeval now; gettimeofday(&now, NULL); struct timespec until = { now.tv_sec + w.tv_sec, now.tv_usec * 1000 + w.tv_nsec }; if (until.tv_nsec >= 1000000000) until.tv_sec++, until.tv_nsec -= 1000000000;
    while (!(what ? n->in.length > n->from : n->ready) && !n->failed && !n->closed && !(what && n->ended)) if (pthread_cond_timedwait(&n->change, &n->lock, &until)) break;
  }
  pthread_mutex_unlock(&n->lock); back_to_lisp(); return r;
}
word h_net_send(word i, word at, word bytes) {
  Net *n = net_of(i); if (!n || bytes < 0) return -1;
  @autoreleasepool {
    dispatch_data_t data = dispatch_data_create(A(at), (size_t)bytes, NULL, DISPATCH_DATA_DESTRUCTOR_DEFAULT); // copied
    pthread_mutex_lock(&n->lock); BOOL bad = n->failed || n->closed; if (!bad) n->sent += bytes; pthread_mutex_unlock(&n->lock); if (bad) return -1;
    nw_connection_send(n->c, data, NW_CONNECTION_DEFAULT_MESSAGE_CONTEXT, true, ^(nw_error_t e) { if (e) { pthread_mutex_lock(&n->lock); fails(n, e); pthread_mutex_unlock(&n->lock); } });
  }
  return 1;
}
word h_net_take(word i, word to, word many) {
  Net *n = net_of(i); if (!n) return 0;
  pthread_mutex_lock(&n->lock); NSUInteger k = n->in.length - n->from; if ((word)k > many) k = (NSUInteger)many;
  memcpy(A(to), (const char *)n->in.bytes + n->from, k); n->from += k; if (n->from == n->in.length) n->in.length = n->from = 0;
  @autoreleasepool { ask(n); }
  pthread_mutex_unlock(&n->lock); return (word)k;
}
word h_net_close(word i) {
  Net *n = net_of(i); if (!n) return 0;
  pthread_mutex_lock(&all); nets[i] = nil; pthread_mutex_unlock(&all);
  pthread_mutex_lock(&n->lock); n->closed = YES; pthread_cond_broadcast(&n->change); pthread_mutex_unlock(&n->lock);
  @autoreleasepool { nw_connection_set_state_changed_handler(n->c, NULL); nw_connection_cancel(n->c); }
  return 1;
}
word h_net_why(word i, word to, word many) {
  Net *n = net_of(i); if (!n) return 0;
  @autoreleasepool { pthread_mutex_lock(&n->lock); NSData *d = [(n->why ?: @"") dataUsingEncoding:NSUTF8StringEncoding]; pthread_mutex_unlock(&n->lock); word k = (word)d.length < many ? (word)d.length : many; memcpy(A(to), d.bytes, (size_t)k); return k; }
}
// The register: it's kept here, where every connection is made, so none can be without it. Lisp only reads it
word h_net_about(word i, word to) {
  Net *n = net_of(i); if (!n) return 0;
  word *w = A(to); pthread_mutex_lock(&n->lock); w[0] = n->by; w[1] = 0; w[2] = n->port; w[3] = n->safe; w[4] = n->since; w[5] = n->sent; w[6] = n->got; pthread_mutex_unlock(&n->lock);
  size_t k = strlen(n->host); if (k > 1000) k = 1000; w[7] = (word)k; memcpy(w + 8, n->host, k); return 1;
}
word h_net_end(word i) { Net *n = net_of(i); if (!n) return 0; pthread_mutex_lock(&n->lock); if (!n->failed) { n->failed = YES; n->why = @"it was ended from here"; pthread_cond_broadcast(&n->change); } pthread_mutex_unlock(&n->lock); return 1; }
// It's another thread's from now on: the one that has it gives it, no other can take it
word h_net_give(word i, word to) { Net *n = net_of(i); if (!n) return 0; pthread_mutex_lock(&n->lock); BOOL its = n->by == this_thread() && !n->closed; if (its) n->by = to; pthread_mutex_unlock(&n->lock); return its; }
void net_thread_ends(word by) { for (word i = 0; i < most; i++) { Net *n = net_of(i); if (n && n->by == by) h_net_close(i); } } // what a process leaves open goes with it
word h_secret(word what, word name, word at, word bytes) {
  @autoreleasepool {
    NSDictionary *which = @{ (id)kSecClass: (id)kSecClassGenericPassword, (id)kSecAttrService: @"Heartwood", (id)kSecAttrAccount: @((const char *)A(name)) };
    if (what == 0) {
      NSMutableDictionary *q = [which mutableCopy]; q[(id)kSecReturnData] = @YES; CFTypeRef found = NULL;
      leave_lisp(); OSStatus s = SecItemCopyMatching((__bridge CFDictionaryRef)q, &found); NSData *d = CFBridgingRelease(found); // the user may be asked
      if (!s) memcpy(A(at), d.bytes, d.length < (NSUInteger)bytes ? d.length : (NSUInteger)bytes);
      back_to_lisp(); return s ? -1 : (word)d.length;
    }
    NSData *d = what == 1 ? [NSData dataWithBytes:A(at) length:(NSUInteger)bytes] : nil; leave_lisp(); OSStatus s = SecItemDelete((__bridge CFDictionaryRef)which);
    if (what == 1) { NSMutableDictionary *q = [which mutableCopy]; q[(id)kSecValueData] = d; q[(id)kSecAttrLabel] = @"Heartwood"; s = SecItemAdd((__bridge CFDictionaryRef)q, NULL); } else if (s == errSecItemNotFound) s = 0;
    back_to_lisp(); return s > 0 ? -s : s;
  }
}
