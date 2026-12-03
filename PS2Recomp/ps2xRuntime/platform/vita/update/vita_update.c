/* PS Vita: checks GitHub for a newer release of the port, downloads it and hands over to updater.bin (vita/updater).
 *
 * All of it runs on a thread of its own at the lowest priority, on cores 1 and 2 (see VU_Run): the game never waits for
 * it. The release is read from the GitHub API over HTTPS (certificates checked against app0:cacert.pem); the download
 * must match the size and the SHA-256 GitHub publishes for it, or it is thrown away. Everything (the thread, curl, the
 * certificates, the network pool and module) is freed when a check or a download ends.
 *
 * Files: only in ux0:data/celosia_update (update.log, the download, what updater.bin reads and writes). The game's
 * folder ux0:data/celosia (disc, memory cards, settings) is never touched.
 *
 * Ported from the author's other Vita ports (OpenMoHAA, Project I.G.I.). */
#include "vita_update.h"

#include <psp2/appmgr.h>
#include <psp2/io/devctl.h>
#include <psp2/io/fcntl.h>
#include <psp2/io/stat.h>
#include <psp2/net/net.h>
#include <psp2/net/netctl.h>
#include <psp2/kernel/clib.h>
#include <psp2/kernel/processmgr.h>
#include <psp2/kernel/sysmem.h>
#include <psp2/kernel/threadmgr.h>
#include <psp2/sysmodule.h>

#include <curl/curl.h>
#include <openssl/crypto.h>
#include <openssl/sha.h>
#include <openssl/err.h>
#include <openssl/ssl.h>
#include <openssl/x509.h>

#include <pthread.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#ifndef CELOSIA_PORT_VERSION
#    define CELOSIA_PORT_VERSION "0.0.0"
#endif
#ifndef CELOSIA_UPDATE_REPO
#    define CELOSIA_UPDATE_REPO "HenryKun55/celosia"
#endif

#define VPK_ASSET     "celosia.vpk" /* the release's file */
#define UPDATE_DIR    "ux0:data/celosia_update"
#define VPK_PATH      UPDATE_DIR "/" VPK_ASSET
#define PLAN_FILE     UPDATE_DIR "/plan.txt"
#define RESULT_FILE   UPDATE_DIR "/result.txt"
#define LATEST_FILE   UPDATE_DIR "/latest.txt" /* the newer version the last check found */
#define LOG_FILE      UPDATE_DIR "/update.log"
#define CA_FILE       "app0:cacert.pem"
#define USER_AGENT    "Celosia-Vita/" CELOSIA_PORT_VERSION
#define NET_POOL_SIZE (1024 * 1024) /* as in the other ports; freed after each use */
#define LOG_MAX       (64 * 1024)
#define WORK_PRIORITY 191 /* the lowest a program may ask for */

typedef struct {
    char      name[64];
    char      url[512];
    char      sha256[65]; // "" when GitHub gave no digest
    long long size;
} asset_t;

static struct {
    volatile vitaUpdateState_t state;
    volatile int               cancel;
    volatile long long         done, total;

    char newVersion[32];
    char error[256];
    char detail[256];

    asset_t vpk;

    volatile int busy;         // a thread is running (or freeing what it used)
    int          quiet;        // the check at start-up: failures are not told
    int          delaySeconds;
    volatile int wantCheck;    // the menu asked during the start-up delay
} g_vu;

static void VU_SetState(vitaUpdateState_t st)
{
    __sync_synchronize(); // what goes with the state (version, error) is written before it
    g_vu.state = st;
}

// ---------- memory of its own ----------
//
// Nothing here takes memory from the game's heap: it has one lock, and this thread, at the lowest priority, could be
// stopped while holding it; the game would then wait for this thread (round HW1 found a freeze made of exactly that).
// Two private blocks, used by this thread alone. ARENA_WORK (curl, the certificates' file, the network's pool) is given
// back when a check or a download ends. ARENA_SSL stays from the first one on: OpenSSL keeps tables for the rest of the
// run (it cannot be started again once cleaned up), and the next check uses the same block.

typedef struct {
    SceUID         block;
    char          *base;
    SceSize        size;
    SceClibMspace  space;
    unsigned       used, peak; // bytes handed out, headers included (this thread's alone)
} arena_t;

#define ARENA_HEAD 16 // before each piece: its size

#define ARENA_SSL_SIZE  (1280 * 1024) // measured: 852 KB at most (121 certificates read), 111 KB kept between checks
#define ARENA_WORK_SIZE (1664 * 1024) // measured: 1 240 KB at most (the network's pool is 1 024 of it)
static arena_t s_ssl, s_work;

static int VU_ArenaUp(arena_t *a, const char *name, SceSize size)
{
    void *base = NULL;

    if (a->space) {
        return 1;
    }
    a->block = sceKernelAllocMemBlock(name, SCE_KERNEL_MEMBLOCK_TYPE_USER_RW, size, NULL);
    if (a->block < 0 || sceKernelGetMemBlockBase(a->block, &base) < 0) {
        return 0;
    }
    a->base  = (char *)base;
    a->size  = size;
    a->space = sceClibMspaceCreate(base, size);
    return a->space != NULL;
}

static void VU_Log(const char *fmt, ...) __attribute__((format(printf, 1, 2)));
static void VU_ArenaDown(arena_t *a)
{
    if (a->space) {
        int res;
        sceClibMspaceDestroy(a->space);
        res = sceKernelFreeMemBlock(a->block);
        if (res < 0) {
            VU_Log("the work block could not be freed: 0x%08X", (unsigned)res);
        }
        memset(a, 0, sizeof(*a));
    }
}

static int VU_In(const arena_t *a, const void *p)
{
    return a->base && (const char *)p >= a->base && (const char *)p < a->base + a->size;
}

static void *VU_Get(arena_t *a, size_t n)
{
    char *p = a->space ? (char *)sceClibMspaceMalloc(a->space, n + ARENA_HEAD) : NULL;

    if (!p) {
        return NULL;
    }
    *(size_t *)p = n + ARENA_HEAD;
    a->used += n + ARENA_HEAD;
    if (a->used > a->peak) {
        a->peak = a->used;
    }
    return p + ARENA_HEAD;
}

static void VU_Put(arena_t *a, void *p)
{
    if (p) {
        char *const head = (char *)p - ARENA_HEAD;
        a->used -= *(size_t *)head;
        sceClibMspaceFree(a->space, head);
    }
}

static void *VU_Grow(arena_t *a, void *p, size_t n)
{
    void *q;

    if (!p) {
        return VU_Get(a, n);
    }
    if (!n) {
        VU_Put(a, p);
        return NULL;
    }
    q = VU_Get(a, n);
    if (q) {
        const size_t old = *(size_t *)((char *)p - ARENA_HEAD) - ARENA_HEAD;
        memcpy(q, p, old < n ? old : n);
        VU_Put(a, p);
    }
    return q;
}

static void *VU_GetZero(arena_t *a, size_t n)
{
    void *p = VU_Get(a, n);
    return p ? memset(p, 0, n) : NULL;
}

static void *VU_SslMalloc(size_t n, const char *file, int line)
{
    (void)file;
    (void)line;
    return VU_Get(&s_ssl, n);
}
static void *VU_SslRealloc(void *p, size_t n, const char *file, int line)
{
    (void)file;
    (void)line;
    return VU_Grow(&s_ssl, p, n);
}
static void VU_SslFree(void *p, const char *file, int line)
{
    (void)file;
    (void)line;
    VU_Put(&s_ssl, p);
}
static void *VU_Malloc(size_t n) { return VU_Get(&s_work, n ? n : 1); }
static void *VU_Calloc(size_t n, size_t size)
{
    if (size && n > 0x10000000u / size) {
        return NULL;
    }
    return VU_GetZero(&s_work, n > 0 && size > 0 ? n * size : 1);
}
static void *VU_Realloc(void *p, size_t n) { return VU_Grow(&s_work, p, n); }
static void  VU_Free(void *p) { VU_Put(&s_work, p); }
static char *VU_Strdup(const char *t)
{
    const size_t n = strlen(t) + 1;
    char        *p = (char *)VU_Malloc(n);
    return p ? (char *)memcpy(p, t, n) : NULL;
}

// OpenSSL's locks (vita_rwlock.c): in its block, the plain heap for anyone else's.
void *VitaUpdate_LockAlloc(unsigned size)
{
    return s_ssl.space ? VU_GetZero(&s_ssl, size) : calloc(1, size);
}
void VitaUpdate_LockFree(void *p)
{
    if (VU_In(&s_ssl, p)) {
        VU_Put(&s_ssl, p);
    } else {
        free(p);
    }
}

// Tests, in a dev build only (SOTC_RELEASE compiles it out): SOTC_UP1_TEST="key=value;key=value" in env.txt.
//   url    the release's address (a local server), in place of GitHub's
//   delay  seconds before the check at start
//   auto   1: a newer version is downloaded and installed without asking (scripts cannot press the menu's buttons)
//   loop   that many checks at start, one after the other (memory: the last must end where the first ended)
//   blocks that many times a block taken and given back before the first check, its address logged
//   tab, item   the settings menu opened there at start (host_menu.cpp), for pictures
int VitaUpdate_TestValue(const char *key, char *out, int outSize)
{
#if SOTC_RELEASE
    (void)key;
    (void)out;
    (void)outSize;
    return 0;
#else
    const char  *p = getenv("SOTC_UP1_TEST");
    const size_t n = strlen(key);

    while (p && *p) {
        const size_t len = strcspn(p, ";");
        if (len > n && !strncmp(p, key, n) && p[n] == '=') {
            snprintf(out, (size_t)outSize, "%.*s", (int)(len - n - 1), p + n + 1);
            return 1;
        }
        p += len;
        p += *p == ';';
    }
    return 0;
#endif
}

static const char *VU_TestUrl(void)
{
    static char url[256];
    return VitaUpdate_TestValue("url", url, sizeof(url)) ? url : NULL;
}

// ---------- log and errors ----------

static void VU_Log(const char *fmt, ...) __attribute__((format(printf, 1, 2)));
static void VU_Log(const char *fmt, ...)
{
    char      line[700];
    int       n;
    va_list   ap;
    SceUID    fd;
    SceIoStat st;

    n = snprintf(line, sizeof(line), "[%u ms] ", (unsigned)(sceKernelGetProcessTimeWide() / 1000u));
    va_start(ap, fmt);
    vsnprintf(line + n, sizeof(line) - (size_t)n - 1, fmt, ap);
    va_end(ap);
    strcat(line, "\n");
    sceIoMkdir(UPDATE_DIR, 0777);
    fd = sceIoOpen(LOG_FILE, SCE_O_WRONLY | SCE_O_CREAT | (sceIoGetstat(LOG_FILE, &st) >= 0 && st.st_size > LOG_MAX ? SCE_O_TRUNC : SCE_O_APPEND), 0777);
    if (fd >= 0) {
        sceIoWrite(fd, line, strlen(line));
        sceIoClose(fd);
    }
}

// A small text file, replaced.
static int VU_WriteText(const char *path, const char *text)
{
    const SceUID fd = sceIoOpen(path, SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, 0777);
    const int    n  = (int)strlen(text);
    int          ok = fd >= 0;

    if (ok) {
        ok = sceIoWrite(fd, text, (SceSize)n) == n;
        sceIoClose(fd);
    }
    return ok;
}

// 'error' is the sentence shown, 'detail' the technical part under it.
static void VU_Fail(const char *error, const char *fmt, ...) __attribute__((format(printf, 2, 3)));
static void VU_Fail(const char *error, const char *fmt, ...)
{
    va_list ap;

    snprintf(g_vu.error, sizeof(g_vu.error), "%s", error);
    va_start(ap, fmt);
    vsnprintf(g_vu.detail, sizeof(g_vu.detail), fmt, ap);
    va_end(ap);
    VU_Log("%s: %s (%s)", g_vu.quiet ? "gave up quietly" : "ERROR", g_vu.error, g_vu.detail);
    VU_SetState(g_vu.quiet ? VU_IDLE : VU_ERROR);
}

// ---------- network ----------

static void *s_netPool;

static int VU_NetUp(void)
{
    SceNetInitParam param;
    int             res, state = 0;

    res = sceSysmoduleLoadModule(SCE_SYSMODULE_NET);
    if (res < 0 && res != (int)0x80800002 /* already loaded */) {
        VU_Fail("The Vita's network could not start.", "sceSysmoduleLoadModule(NET) = 0x%08X", (unsigned)res);
        return 0;
    }
    if (!s_netPool) {
        s_netPool = VU_Malloc(NET_POOL_SIZE);
        if (!s_netPool) {
            VU_Fail("Out of memory.", "network pool (%d KB)", NET_POOL_SIZE / 1024);
            return 0;
        }
        param.memory = s_netPool;
        param.size   = NET_POOL_SIZE;
        param.flags  = 0;
        res          = sceNetInit(&param);
        if (res < 0 && res != (int)0x80410110 /* already initialised */) {
            VU_Free(s_netPool);
            s_netPool = NULL;
            VU_Fail("The Vita's network could not start.", "sceNetInit = 0x%08X", (unsigned)res);
            return 0;
        }
    }
    res = sceNetCtlInit();
    if (res < 0 && res != (int)0x80412102 /* already initialised */) {
        VU_Fail("The Vita's network could not start.", "sceNetCtlInit = 0x%08X", (unsigned)res);
        return 0;
    }
    res = sceNetCtlInetGetState(&state);
    if (res < 0) {
        VU_Fail("The Vita's network could not start.", "sceNetCtlInetGetState = 0x%08X", (unsigned)res);
        return 0;
    }
    if (state != SCE_NETCTL_STATE_CONNECTED) {
        VU_Fail("The Vita is not connected to Wi-Fi.", "network state %d", state);
        return 0;
    }
    return 1;
}

// A curl failure, told as precisely as curl knows it.
static void VU_CurlFail(CURLcode code, const char *what, const char *errbuf)
{
    const char *error;

    switch (code) {
    case CURLE_COULDNT_RESOLVE_HOST:
        error = "Could not find GitHub: check that the Wi-Fi has internet access.";
        break;
    case CURLE_COULDNT_CONNECT:
        error = "Could not connect to GitHub.";
        break;
    case CURLE_OPERATION_TIMEDOUT:
        error = "GitHub did not answer in time. Try again.";
        break;
    case CURLE_PEER_FAILED_VERIFICATION:
        // an out-of-date clock makes every certificate look expired or not valid yet
        if (strstr(errbuf, "expired") || strstr(errbuf, "not yet valid")) {
            error = "The secure connection was refused. Check that the Vita's date and time are right.";
        } else {
            error = "GitHub's certificate could not be verified.";
        }
        break;
    case CURLE_SSL_CACERT_BADFILE:
    case CURLE_SSL_CERTPROBLEM:
        error = "The game's certificate list (cacert.pem) is missing or damaged: reinstall the .vpk.";
        break;
    case CURLE_SSL_CONNECT_ERROR:
        error = "The secure connection to GitHub failed.";
        break;
    case CURLE_PARTIAL_FILE:
    case CURLE_RECV_ERROR:
    case CURLE_GOT_NOTHING:
        error = "The connection dropped while downloading. Nothing was changed.";
        break;
    case CURLE_WRITE_ERROR:
        error = "Could not write the download to the memory card.";
        break;
    case CURLE_ABORTED_BY_CALLBACK:
        error = "Download cancelled.";
        break;
    case CURLE_OUT_OF_MEMORY:
        error = "Out of memory.";
        break;
    default:
        error = "The connection to GitHub failed.";
        break;
    }
    VU_Fail(error, "%s: curl %d, %s", what, (int)code, errbuf[0] ? errbuf : curl_easy_strerror(code));
}

typedef struct {
    char  *data;
    size_t len, cap;
} buffer_t;

static size_t VU_ToBuffer(void *ptr, size_t size, size_t n, void *user)
{
    buffer_t *b   = (buffer_t *)user;
    size_t    add = size * n;

    if (b->len + add > 512 * 1024) {
        return 0; // no release's answer is this long
    }
    if (b->len + add + 1 > b->cap) {
        size_t cap  = (b->len + add + 1) * 2;
        char  *data = VU_Realloc(b->data, cap);
        if (!data) {
            return 0;
        }
        b->data = data;
        b->cap  = cap;
    }
    memcpy(b->data + b->len, ptr, add);
    b->len += add;
    b->data[b->len] = 0;
    return add;
}

typedef struct {
    long remaining; // X-RateLimit-Remaining, -1 when absent
    long reset;     // X-RateLimit-Reset (Unix time)
} rateLimit_t;

static size_t VU_Header(char *line, size_t size, size_t n, void *user)
{
    rateLimit_t *rl = (rateLimit_t *)user;

    if (!strncasecmp(line, "x-ratelimit-remaining:", 22)) {
        rl->remaining = strtol(line + 22, NULL, 10);
    } else if (!strncasecmp(line, "x-ratelimit-reset:", 18)) {
        rl->reset = strtol(line + 18, NULL, 10);
    }
    return size * n;
}

// The certificate list. On the console, OpenSSL's PEM reader fails on cacert.pem (curl 77:
// "error adding trust anchors", BIO_new "malloc failure" inside PEM_read_bio_ex, from v0.6 on,
// with the rebuilt SDK; Vita3K reads it fine, and the heap, BIO_new and the locks all work
// when tried alone). So OpenSSL never reads PEM here: the file is read with sceIo, its
// base64 blocks decoded by the game, and each certificate handed over as DER (d2i_X509,
// no BIO) straight into the connection's store, through curl's SSL_CTX callback.
static char  *s_caBlob;
static size_t s_caLen;

static void VU_LoadCA(void)
{
    SceUID fd;
    SceOff size;

    if (s_caBlob) {
        return;
    }
    fd = sceIoOpen(CA_FILE, SCE_O_RDONLY, 0);
    if (fd < 0) {
        return;
    }
    size = sceIoLseek(fd, 0, SCE_SEEK_END);
    sceIoLseek(fd, 0, SCE_SEEK_SET);
    if (size > 0 && size < 4 * 1024 * 1024) {
        char *buf = (char *)VU_Malloc((size_t)size + 1);
        if (buf && sceIoRead(fd, buf, (SceSize)size) == (int)size) {
            buf[size] = 0;
            s_caBlob  = buf;
            s_caLen   = (size_t)size;
        } else {
            VU_Free(buf);
        }
    }
    sceIoClose(fd);
}

static int VU_B64Value(int ch)
{
    if (ch >= 'A' && ch <= 'Z') return ch - 'A';
    if (ch >= 'a' && ch <= 'z') return ch - 'a' + 26;
    if (ch >= '0' && ch <= '9') return ch - '0' + 52;
    if (ch == '+') return 62;
    if (ch == '/') return 63;
    return -1;
}

// Decodes base64 from src up to end (whitespace skipped, stops at '='); returns the length.
static int VU_B64Decode(const char *src, const char *end, unsigned char *out, int outMax)
{
    unsigned int acc  = 0;
    int          bits = 0, n = 0;

    for (; src < end && *src != '='; src++) {
        const int v = VU_B64Value((unsigned char)*src);
        if (v < 0) {
            continue;
        }
        acc = (acc << 6) | (unsigned int)v;
        bits += 6;
        if (bits >= 8) {
            bits -= 8;
            if (n >= outMax) {
                return -1;
            }
            out[n++] = (unsigned char)(acc >> bits);
        }
    }
    return n;
}

// Every certificate of cacert.pem into the store; returns how many went in.
static int VU_AddCertificates(X509_STORE *store)
{
    static const char begin[] = "-----BEGIN CERTIFICATE-----";
    static const char endTag[] = "-----END CERTIFICATE-----";
    static unsigned char der[16 * 1024];
    const char          *p = s_caBlob;
    int                  added = 0;

    while (p && (p = strstr(p, begin)) != NULL) {
        const char          *body = p + sizeof(begin) - 1;
        const char          *stop = strstr(body, endTag);
        const unsigned char *q;
        X509                *x;
        int                  len;

        if (!stop) {
            break;
        }
        len = VU_B64Decode(body, stop, der, sizeof(der));
        q   = der;
        x   = len > 0 ? d2i_X509(NULL, &q, len) : NULL;
        if (x) {
            if (X509_STORE_add_cert(store, x)) {
                added++;
            }
            X509_free(x);
        }
        p = stop + sizeof(endTag) - 1;
    }
    ERR_clear_error(); // duplicates in the list are not a problem
    return added;
}

static CURLcode VU_SslCtx(CURL *c, void *sslctx, void *parm)
{
    static int logged;
    const int  added = VU_AddCertificates(SSL_CTX_get_cert_store((SSL_CTX *)sslctx));

    (void)c;
    (void)parm;
    if (!logged) {
        logged = 1;
        VU_Log("certificates: %d from %s", added, CA_FILE);
    }
    return added > 0 ? CURLE_OK : CURLE_SSL_CACERT_BADFILE;
}

static CURL *VU_Curl(char *errbuf)
{
    CURL *c = curl_easy_init();

    if (!c) {
        return NULL;
    }
    errbuf[0] = 0;
    curl_easy_setopt(c, CURLOPT_ERRORBUFFER, errbuf);
    curl_easy_setopt(c, CURLOPT_USERAGENT, USER_AGENT);
    VU_LoadCA();
    if (s_caBlob) {
        // no CA file for OpenSSL to read: the certificates come from VU_SslCtx
        curl_easy_setopt(c, CURLOPT_CAINFO, NULL);
        curl_easy_setopt(c, CURLOPT_CAPATH, NULL);
        curl_easy_setopt(c, CURLOPT_SSL_CTX_FUNCTION, VU_SslCtx);
    } else {
        curl_easy_setopt(c, CURLOPT_CAINFO, CA_FILE);
    }
    curl_easy_setopt(c, CURLOPT_SSL_VERIFYPEER, 1L);
    curl_easy_setopt(c, CURLOPT_SSL_VERIFYHOST, 2L);
    curl_easy_setopt(c, CURLOPT_FOLLOWLOCATION, 1L);
    curl_easy_setopt(c, CURLOPT_MAXREDIRS, 5L);
    curl_easy_setopt(c, CURLOPT_PROTOCOLS_STR, VU_TestUrl() ? "https,http" : "https");
    curl_easy_setopt(c, CURLOPT_REDIR_PROTOCOLS_STR, VU_TestUrl() ? "https,http" : "https");
    curl_easy_setopt(c, CURLOPT_CONNECTTIMEOUT, 15L);
    // a stalled download (under 1 KB/s for 30 s) is dropped
    curl_easy_setopt(c, CURLOPT_LOW_SPEED_LIMIT, 1024L);
    curl_easy_setopt(c, CURLOPT_LOW_SPEED_TIME, 30L);
    curl_easy_setopt(c, CURLOPT_NOSIGNAL, 1L);
    return c;
}

// ---------- the release (GitHub API JSON) ----------

// Skips a JSON string starting at the opening quote; returns the char after it.
static const char *J_SkipString(const char *p)
{
    for (p++; *p && *p != '"'; p++) {
        if (*p == '\\' && p[1]) {
            p++;
        }
    }
    return *p ? p + 1 : p;
}

// End of the object or array starting at p ('{' or '['): the char after its closing one.
static const char *J_SkipBlock(const char *p)
{
    int depth = 0;

    while (*p) {
        if (*p == '"') {
            p = J_SkipString(p);
            continue;
        }
        if (*p == '{' || *p == '[') {
            depth++;
        } else if (*p == '}' || *p == ']') {
            if (--depth == 0) {
                return p + 1;
            }
        }
        p++;
    }
    return p;
}

// The value of "key" at the top level of the object [start, end): a pointer to it or NULL.
static const char *J_Find(const char *start, const char *end, const char *key)
{
    const char *p     = start + 1;
    size_t      klen  = strlen(key);

    while (p < end && *p) {
        if (*p == '"') {
            const char *s = p + 1, *e = J_SkipString(p);
            p             = e;
            while (*p == ' ' || *p == '\n' || *p == '\r' || *p == '\t') {
                p++;
            }
            if (*p != ':') {
                continue; // a string value, not a key
            }
            p++;
            while (*p == ' ' || *p == '\n' || *p == '\r' || *p == '\t') {
                p++;
            }
            if ((size_t)(e - 1 - s) == klen && !strncmp(s, key, klen)) {
                return p;
            }
            if (*p == '{' || *p == '[') {
                p = J_SkipBlock(p);
            }
            continue;
        }
        p++;
    }
    return NULL;
}

static int J_String(const char *start, const char *end, const char *key, char *out, int outSize)
{
    const char *v = J_Find(start, end, key);
    int         n = 0;

    out[0] = 0;
    if (!v || *v != '"') {
        return 0;
    }
    for (v++; *v && *v != '"' && n < outSize - 1; v++) {
        if (*v == '\\' && v[1]) {
            v++;
        }
        out[n++] = *v;
    }
    out[n] = 0;
    return 1;
}

// "v0.3.1-vita" -> {0, 3, 1}; compares like version numbers.
static int VU_CompareVersions(const char *a, const char *b)
{
    for (;;) {
        long x = 0, y = 0;
        while (*a && (*a < '0' || *a > '9') && *a != '.') {
            if (*a == '-') {
                a = "";
                break;
            }
            a++;
        }
        while (*b && (*b < '0' || *b > '9') && *b != '.') {
            if (*b == '-') {
                b = "";
                break;
            }
            b++;
        }
        if (!*a && !*b) {
            return 0;
        }
        x = strtol(a, (char **)&a, 10);
        y = strtol(b, (char **)&b, 10);
        if (x != y) {
            return x < y ? -1 : 1;
        }
        if (*a == '.') {
            a++;
        }
        if (*b == '.') {
            b++;
        }
    }
}

// Reads the release's version and the assets this Vita needs.
static int VU_ParseRelease(const char *json)
{
    const char *end = json + strlen(json), *assets;
    char        tag[64];

    if (*json != '{' || !J_String(json, end, "tag_name", tag, sizeof(tag))) {
        VU_Fail("GitHub's answer could not be read.", "no tag_name in %.80s", json);
        return 0;
    }
    // "v0.1.0" -> "0.1.0"
    {
        const char *s = tag;
        int         n = 0;
        while (*s && (*s < '0' || *s > '9')) {
            s++;
        }
        while (*s && *s != '-' && n < (int)sizeof(g_vu.newVersion) - 1) {
            g_vu.newVersion[n++] = *s++;
        }
        g_vu.newVersion[n] = 0;
    }

    memset(&g_vu.vpk, 0, sizeof(g_vu.vpk));
    assets = J_Find(json, end, "assets");
    if (assets && *assets == '[') {
        const char *aend = J_SkipBlock(assets), *p = assets + 1;

        while (p < aend) {
            if (*p == '{') {
                const char *oend = J_SkipBlock(p), *size;
                asset_t     a;
                char        digest[80];

                memset(&a, 0, sizeof(a));
                J_String(p, oend, "name", a.name, sizeof(a.name));
                J_String(p, oend, "browser_download_url", a.url, sizeof(a.url));
                if (J_String(p, oend, "digest", digest, sizeof(digest)) && !strncmp(digest, "sha256:", 7)) {
                    snprintf(a.sha256, sizeof(a.sha256), "%.64s", digest + 7);
                }
                size = J_Find(p, oend, "size");
                if (size) {
                    a.size = strtoll(size, NULL, 10);
                }
                if (!strcmp(a.name, VPK_ASSET)) {
                    g_vu.vpk = a;
                }
                p = oend;
                continue;
            }
            p++;
        }
    }
    if (!g_vu.vpk.url[0] || g_vu.vpk.size <= 0) {
        VU_Fail("The latest release has no file for the Vita.", "release %s: no " VPK_ASSET, tag);
        return 0;
    }
    if (strlen(g_vu.vpk.sha256) != 64) {
        VU_Fail("The new version cannot be checked for damage, so it was not downloaded.", "release %s", tag);
        return 0;
    }
    VU_Log("latest release %s: vpk %lld bytes", tag, g_vu.vpk.size);
    return 1;
}

// ---------- check ----------

static void VU_CheckWork(void)
{
    char        errbuf[CURL_ERROR_SIZE], url[256];
    buffer_t    body = {0};
    rateLimit_t rl   = {-1, 0};
    CURL       *c;
    CURLcode    res;
    long        http = 0;

    VU_Log("checking for updates (this is %s)", CELOSIA_PORT_VERSION);
    sceIoRemove(VPK_PATH ".part"); // left by a game closed in the middle of a download
    if (!VU_NetUp()) {
        return;
    }
    c = VU_Curl(errbuf);
    if (!c) {
        VU_Fail("Out of memory.", "curl_easy_init");
        return;
    }
    snprintf(url, sizeof(url), "%s", VU_TestUrl() ? VU_TestUrl() : "https://api.github.com/repos/" CELOSIA_UPDATE_REPO "/releases/latest");
    curl_easy_setopt(c, CURLOPT_URL, url);
    curl_easy_setopt(c, CURLOPT_WRITEFUNCTION, VU_ToBuffer);
    curl_easy_setopt(c, CURLOPT_WRITEDATA, &body);
    curl_easy_setopt(c, CURLOPT_HEADERFUNCTION, VU_Header);
    curl_easy_setopt(c, CURLOPT_HEADERDATA, &rl);
    curl_easy_setopt(c, CURLOPT_CONNECTTIMEOUT, 5L);
    curl_easy_setopt(c, CURLOPT_TIMEOUT, 15L);
    {
        struct curl_slist *h = curl_slist_append(NULL, "Accept: application/vnd.github+json");
        curl_easy_setopt(c, CURLOPT_HTTPHEADER, h);
        res = curl_easy_perform(c);
        curl_slist_free_all(h);
    }
    curl_easy_getinfo(c, CURLINFO_RESPONSE_CODE, &http);
    curl_easy_cleanup(c);

    if (res != CURLE_OK) {
        VU_CurlFail(res, "checking the latest release", errbuf);
    } else if ((http == 403 || http == 429) && rl.remaining == 0) {
        VU_Fail("GitHub is limiting update checks from this network for a while. Try again later.", "HTTP %ld", http);
    } else if (http == 404) {
        VU_Log("no release yet");
        sceIoRemove(LATEST_FILE);
        VU_SetState(VU_NORELEASE);
    } else if (http != 200) {
        VU_Fail("GitHub answered with an error. Try again later.", "HTTP %ld", http);
    } else if (!body.data) {
        VU_Fail("GitHub's answer could not be read.", "empty answer");
    } else if (VU_ParseRelease(body.data)) {
        if (VU_CompareVersions(g_vu.newVersion, CELOSIA_PORT_VERSION) > 0) {
            VU_Log("version %s is available", g_vu.newVersion);
            VU_WriteText(LATEST_FILE, g_vu.newVersion);
            VU_SetState(VU_AVAILABLE);
        } else {
            VU_Log("up to date");
            sceIoRemove(LATEST_FILE);
            VU_SetState(VU_UPTODATE);
        }
    }
    VU_Free(body.data);
}

// ---------- download ----------

typedef struct {
    SceUID     fd;
    SHA256_CTX sha;
    int        writeFailed;
    long long  got, expected;
} download_t;

static size_t VU_ToFile(void *ptr, size_t size, size_t n, void *user)
{
    download_t *d   = (download_t *)user;
    int         len = (int)(size * n);

    d->got += len;
    if (d->got > d->expected) {
        return 0; // more than the release announced
    }
    if (sceIoWrite(d->fd, ptr, len) != len) {
        d->writeFailed = 1;
        return 0;
    }
    SHA256_Update(&d->sha, ptr, len);
    return len;
}

static int VU_Progress(void *user, curl_off_t total, curl_off_t now, curl_off_t ut, curl_off_t un)
{
    download_t *d = (download_t *)user;

    (void)total;
    (void)ut;
    (void)un;
    (void)d;
    g_vu.done = now;
    return g_vu.cancel ? 1 : 0;
}

// Downloads one asset to 'path' and checks its size and SHA-256.
static int VU_DownloadAsset(const asset_t *a, const char *path)
{
    char          errbuf[CURL_ERROR_SIZE], part[300], hex[65];
    unsigned char hash[32];
    download_t    d;
    CURL         *c;
    CURLcode      res;
    long          http = 0;
    SceIoStat     st;

    snprintf(part, sizeof(part), "%s.part", path);
    memset(&d, 0, sizeof(d));
    d.expected = a->size;
    d.fd   = sceIoOpen(part, SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, 0777);
    if (d.fd < 0) {
        VU_Fail("Could not write the download to the memory card.", "open %s = 0x%08X", part, (unsigned)d.fd);
        return 0;
    }
    SHA256_Init(&d.sha);

    c = VU_Curl(errbuf);
    if (!c) {
        sceIoClose(d.fd);
        VU_Fail("Out of memory.", "curl_easy_init");
        return 0;
    }
    VU_Log("downloading %s (%lld bytes)", a->name, a->size);
    curl_easy_setopt(c, CURLOPT_URL, a->url);
    curl_easy_setopt(c, CURLOPT_WRITEFUNCTION, VU_ToFile);
    curl_easy_setopt(c, CURLOPT_WRITEDATA, &d);
    curl_easy_setopt(c, CURLOPT_NOPROGRESS, 0L);
    curl_easy_setopt(c, CURLOPT_XFERINFOFUNCTION, VU_Progress);
    curl_easy_setopt(c, CURLOPT_XFERINFODATA, &d);
    res = curl_easy_perform(c);
    curl_easy_getinfo(c, CURLINFO_RESPONSE_CODE, &http);
    curl_easy_cleanup(c);
    sceIoClose(d.fd);

    if (d.writeFailed) {
        sceIoRemove(part);
        VU_Fail("Could not write the download to the memory card.", "writing %s failed (memory card full?)", part);
        return 0;
    }
    if (res != CURLE_OK) {
        sceIoRemove(part);
        if (d.got > d.expected) {
            VU_Fail("The download arrived damaged and was thrown away. Nothing was changed.", "%s: longer than %lld bytes", a->name, a->size);
            return 0;
        }
        VU_CurlFail(res, a->name, errbuf);
        return 0;
    }
    if (http != 200) {
        sceIoRemove(part);
        VU_Fail("GitHub answered with an error. Try again later.", "HTTP %ld for %s", http, a->name);
        return 0;
    }
    if (sceIoGetstat(part, &st) < 0 || st.st_size != a->size) {
        sceIoRemove(part);
        VU_Fail("The connection dropped while downloading. Nothing was changed.", "%s: got %lld of %lld bytes", a->name,
                (long long)st.st_size, a->size);
        return 0;
    }
    SHA256_Final(hash, &d.sha);
    for (int i = 0; i < 32; i++) {
        snprintf(hex + i * 2, 3, "%02x", hash[i]);
    }
    if (strcasecmp(hex, a->sha256)) {
        sceIoRemove(part);
        VU_Fail("The download arrived damaged and was thrown away. Nothing was changed.", "%s: sha256 %s, expected %s",
                a->name, hex, a->sha256);
        return 0;
    }
    VU_Log("%s: %lld bytes, sha256 %s (checked)", a->name, a->size, hex);
    sceIoRemove(path);
    if (sceIoRename(part, path) < 0) {
        VU_Fail("Could not write the download to the memory card.", "rename %s", part);
        return 0;
    }
    return 1;
}

static void VU_DownloadWork(void)
{
    SceIoDevInfo info;
    long long    need, freeBytes;
    char         plan[256];
    int          res;

    sceIoMkdir(UPDATE_DIR, 0777);
    sceIoRemove(PLAN_FILE); // nothing of an earlier try is used: a download always starts over
    sceIoRemove(VPK_PATH);
    // the .vpk, then unpacked by updater.bin (about 2.5 times its size)
    need = g_vu.vpk.size * 3 + 8 * 1024 * 1024;
    memset(&info, 0, sizeof(info));
    res = sceIoDevctl("ux0:", 0x3001, NULL, 0, &info, sizeof(info));
    if (res >= 0) {
        freeBytes = info.free_size;
        if (freeBytes < need) {
            VU_Fail("There is not enough free space on the memory card.", "needs %lld MB, %lld MB free",
                    need / (1024 * 1024) + 1, freeBytes / (1024 * 1024));
            return;
        }
    } else {
        VU_Log("free space unknown (sceIoDevctl = 0x%08X)", (unsigned)res);
    }
    if (!VU_NetUp()) {
        return;
    }

    g_vu.done  = 0;
    g_vu.total = g_vu.vpk.size;
    if (!VU_DownloadAsset(&g_vu.vpk, VPK_PATH)) {
        return;
    }

    // what updater.bin has to do
    snprintf(plan, sizeof(plan), "version=%s\nvpk=%s\n", g_vu.newVersion, VPK_PATH);
    if (!VU_WriteText(PLAN_FILE, plan)) {
        VU_Fail("Could not write the download to the memory card.", "write %s", PLAN_FILE);
        return;
    }
    VU_Log("ready to install %s", g_vu.newVersion);
    VU_SetState(VU_READY);
}

// ---------- the thread ----------

// Everything a check or a download took, given back.
static void VU_FreeAll(void)
{
    if (!s_work.space) {
        return;
    }
    curl_global_cleanup();
    OPENSSL_thread_stop(); // (OpenSSL's own tables stay: it cannot be started again after OPENSSL_cleanup)
    VU_Free(s_caBlob);
    s_caBlob = NULL;
    s_caLen  = 0;
    if (s_netPool) {
        sceNetCtlTerm();
        sceNetTerm();
        VU_Free(s_netPool);
        s_netPool = NULL;
        sceSysmoduleUnloadModule(SCE_SYSMODULE_NET);
    }
    VU_ArenaDown(&s_work);
}

static void VU_MemLog(const char *when)
{
    SceKernelFreeMemorySizeInfo info;

    memset(&info, 0, sizeof(info));
    info.size = sizeof(info);
    sceKernelGetFreeMemorySize(&info);
    VU_Log("memory %s: free user %d KB; own blocks: OpenSSL %u KB used, peak %u of %d; work %u KB used, peak %u of %d", when, info.size_user / 1024,
           s_ssl.used / 1024u, s_ssl.peak / 1024u, s_ssl.size / 1024, s_work.used / 1024u, s_work.peak / 1024u, s_work.size / 1024);
}

static void *VU_Main(void *arg)
{
    void (*const work)(void) = (void (*)(void))arg;
    const SceUID   self      = sceKernelGetThreadId();
    const uint64_t t0        = sceKernelGetProcessTimeWide();
    SceKernelThreadInfo info;

    // The lowest priority and never core 0 (the game's): this only runs when nothing else of the game wants cores 1 / 2.
    sceKernelChangeThreadPriority(self, WORK_PRIORITY);
    sceKernelChangeThreadCpuAffinityMask(self, SCE_KERNEL_CPU_MASK_USER_1 | SCE_KERNEL_CPU_MASK_USER_2);
    if (g_vu.delaySeconds > 0) {
        for (int i = 0; i < g_vu.delaySeconds * 4 && !g_vu.wantCheck; i++) {
            sceKernelDelayThread(250 * 1000);
        }
        g_vu.delaySeconds = 0;
        if (g_vu.wantCheck) {
            g_vu.quiet = 0;
        }
        VU_SetState(VU_CHECKING);
    }
    g_vu.wantCheck = 0;
again:
    {
        char v[16];
        if (VitaUpdate_TestValue("blocks", v, sizeof(v)) && !s_ssl.space) {
            for (int i = 0; i < atoi(v); i++) {
                void        *base = NULL;
                const SceUID b    = sceKernelAllocMemBlock("celosia_test", SCE_KERNEL_MEMBLOCK_TYPE_USER_RW, ARENA_WORK_SIZE, NULL);
                sceKernelGetMemBlockBase(b, &base);
                VU_Log("test block %d: id 0x%08X at %p, freed: 0x%08X", i, (unsigned)b, base, (unsigned)sceKernelFreeMemBlock(b));
            }
            VU_MemLog("after the test blocks");
        }
    }
    VU_MemLog("before");
    if (VU_ArenaUp(&s_ssl, "celosia_update_ssl", ARENA_SSL_SIZE) && VU_ArenaUp(&s_work, "celosia_update", ARENA_WORK_SIZE)) {
        static int once;
        if (!once) {
            once = 1;
            if (!CRYPTO_set_mem_functions(VU_SslMalloc, VU_SslRealloc, VU_SslFree)) {
                VU_Log("OpenSSL keeps the game's heap");
            }
        }
        curl_global_init_mem(CURL_GLOBAL_DEFAULT, VU_Malloc, VU_Free, VU_Realloc, VU_Strdup, VU_Calloc);
        work();
    } else {
        VU_Fail("Out of memory.", "no block of %d KB", (ARENA_SSL_SIZE + ARENA_WORK_SIZE) / 1024);
    }
    VU_MemLog("in use");
    VU_FreeAll();
    VU_MemLog("after");
    {
        static int left = -1;
        char       v[16];
        if (left < 0) {
            left = VitaUpdate_TestValue("loop", v, sizeof(v)) ? atoi(v) - 1 : 0;
        }
        if (left-- > 0) {
            goto again;
        }
    }
    memset(&info, 0, sizeof(info));
    info.size = sizeof(info);
    if (sceKernelGetThreadInfo(self, &info) >= 0) {
        VU_Log("took %u ms, %u ms of CPU time", (unsigned)((sceKernelGetProcessTimeWide() - t0) / 1000u),
               (unsigned)((uint64_t)info.runClocks / 1000u));
    }
    sceKernelChangeThreadPriority(self, 100); // (the thread's own end frees a little on the game's heap: not stopped half-way)
    __sync_synchronize();
    g_vu.busy = 0;
    return NULL;
}

static int VU_Run(void (*work)(void))
{
    pthread_attr_t attr;
    pthread_t      thread;
    int            ok;

    g_vu.busy = 1;
    pthread_attr_init(&attr);
    pthread_attr_setstacksize(&attr, 512 * 1024); // TLS handshakes need a deep stack
    pthread_attr_setdetachstate(&attr, PTHREAD_CREATE_DETACHED);
    ok = pthread_create(&thread, &attr, VU_Main, (void *)work) == 0;
    pthread_attr_destroy(&attr);
    if (!ok) {
        g_vu.busy = 0;
        VU_Fail("Out of memory.", "pthread_create");
    }
    return ok;
}

// ---------- API ----------

void VitaUpdate_CheckAtStart(int delaySeconds)
{
    if (g_vu.busy || g_vu.state != VU_IDLE) {
        return;
    }
    {
        char v[16];
        if (VitaUpdate_TestValue("delay", v, sizeof(v))) {
            delaySeconds = atoi(v);
        }
    }
    g_vu.quiet        = 1;
    g_vu.delaySeconds = delaySeconds > 0 ? delaySeconds : 1;
    VU_Run(VU_CheckWork);
}

void VitaUpdate_Check(void)
{
    if (g_vu.busy) {
        g_vu.wantCheck = 1; // during the delay at start-up: now
        return;
    }
    g_vu.quiet    = 0;
    g_vu.error[0] = g_vu.detail[0] = 0;
    VU_SetState(VU_CHECKING);
    VU_Run(VU_CheckWork);
}

void VitaUpdate_Download(void)
{
    if (g_vu.busy || (g_vu.state != VU_AVAILABLE && !(g_vu.state == VU_ERROR && g_vu.vpk.url[0]))) {
        return;
    }
    g_vu.quiet    = 0;
    g_vu.cancel   = 0;
    g_vu.error[0] = g_vu.detail[0] = 0;
    g_vu.done     = 0;
    g_vu.total    = g_vu.vpk.size;
    VU_SetState(VU_DOWNLOADING);
    VU_Run(VU_DownloadWork);
}

void VitaUpdate_Cancel(void)
{
    g_vu.cancel = 1;
}

int VitaUpdate_CanInstall(void)
{
    // Safe homebrew get this error for the memory card's device control, which VitaShell and PKGj use to tell the two
    // modes apart; anything else (unsafe mode, Vita3K) can. Asked once: the menu draws this every frame.
    static int known = -1;

    if (known < 0) {
        const int res = sceIoDevctl("ux0:", 0x3001, NULL, 0, NULL, 0);
        known         = res != (int)0x80010030;
        VU_Log("unsafe homebrew check: sceIoDevctl = 0x%08X", (unsigned)res);
    }
    return known;
}

void VitaUpdate_Launch(void)
{
    int res;

    if (g_vu.state != VU_READY) {
        return;
    }
    VU_Log("starting updater.bin");
    remove(RESULT_FILE);
    res = sceAppMgrLoadExec("app0:updater.bin", NULL, NULL);
    // Returns only when the Vita refused; an accepted call may still return first (as in
    // Vita3K) while the switch is under way: give it time before calling it a failure.
    for (int i = 0; res >= 0 && i < 50; i++) {
        sceKernelDelayThread(100 * 1000);
    }
    VU_Fail("The installer could not start. Enable Unsafe Homebrew in Settings > HENkaku Settings and try again.",
            "sceAppMgrLoadExec = 0x%08X", (unsigned)res);
}

vitaUpdateState_t VitaUpdate_State(void)
{
    return g_vu.state;
}

const char *VitaUpdate_NewVersion(void)
{
    return g_vu.newVersion;
}

void VitaUpdate_Progress(long long *done, long long *total)
{
    *done  = g_vu.done;
    *total = g_vu.total;
}

const char *VitaUpdate_Error(void)
{
    return g_vu.error;
}

int VitaUpdate_KnownNewer(char *out, int outSize)
{
    FILE *f = fopen(LATEST_FILE, "r");
    int   newer = 0;

    out[0] = 0;
    if (f) {
        if (fgets(out, outSize, f)) {
            out[strcspn(out, "\r\n")] = 0;
            newer = VU_CompareVersions(out, CELOSIA_PORT_VERSION) > 0;
        }
        fclose(f);
    }
    if (!newer) {
        out[0] = 0;
    }
    return newer;
}

int VitaUpdate_TakeInstallResult(char *version, int versionSize, char *error, int errorSize, char *detail,
                                 int detailSize)
{
    FILE *f = fopen(RESULT_FILE, "r");
    char  line[512], status[16] = "", step[32] = "", code[16] = "", det[400] = "";

    if (!f) {
        return 0;
    }
    version[0] = error[0] = detail[0] = 0;
    while (fgets(line, sizeof(line), f)) {
        line[strcspn(line, "\r\n")] = 0;
        if (!strncmp(line, "status=", 7)) {
            snprintf(status, sizeof(status), "%.15s", line + 7);
        } else if (!strncmp(line, "version=", 8)) {
            snprintf(version, versionSize, "%s", line + 8);
        } else if (!strncmp(line, "step=", 5)) {
            snprintf(step, sizeof(step), "%.31s", line + 5);
        } else if (!strncmp(line, "code=", 5)) {
            snprintf(code, sizeof(code), "%.15s", line + 5);
        } else if (!strncmp(line, "detail=", 7)) {
            snprintf(det, sizeof(det), "%.399s", line + 7);
        }
    }
    fclose(f);
    remove(RESULT_FILE);

    if (!strcmp(status, "ok")) {
        VU_Log("installed %s (reported by updater.bin)", version);
        return 1;
    }
    if (!strcmp(step, "plan")) {
        snprintf(error, errorSize, "The installer found nothing to install.");
    } else if (!strcmp(step, "extract")) {
        snprintf(error, errorSize, "The installer could not unpack the new version.");
    } else {
        snprintf(error, errorSize, "The new version could not be installed.");
    }
    snprintf(detail, detailSize, "%s (%s) %s", step, code, det);
    return -1;
}

// libc's inet_pton as POSIX has it, for curl (linked with --wrap=inet_pton). For text that is not an address it passes on
// sceNetInetPton's result, a negative error on some systems (Vita3K) instead of 0; curl takes any non-zero for "named by
// an IP address" and then refused GitHub's certificate.
int __real_inet_pton(int af, const char *src, void *dst);
int __wrap_inet_pton(int af, const char *src, void *dst)
{
    const int res = __real_inet_pton(af, src, dst);
    return res < 0 ? 0 : res;
}
