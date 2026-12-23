/* vita_https.c: the update check's HTTPS GET (see vita_https.h). Round SZ2: in place of curl + OpenSSL (1.9 MB of code,
 * 1.4 MB of the eboot) for the one thing the game asked of them. */
#include "vita_https.h"

#include <mbedtls/ctr_drbg.h>
#include <mbedtls/entropy.h>
#include <mbedtls/platform.h>
#include <mbedtls/platform_time.h>
#include <mbedtls/ssl.h>
#include <mbedtls/x509.h>

#include <arpa/inet.h>
#include <errno.h>
#include <fcntl.h>
#include <netdb.h>
#include <netinet/in.h>
#include <poll.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include <sys/socket.h>
#include <unistd.h>

#ifdef __vita__
#    include <psp2/kernel/processmgr.h>
#    include <psp2/kernel/rng.h>
#else
#    include <time.h>
#endif

#define VH_HEAD_MAX   (16 * 1024) /* an answer's status line and headers */
#define VH_URL_MAX    8192        /* GitHub's download redirects are signed addresses of 1-2 KB */
#define VH_SLICE_MS   250         /* the longest wait between two looks at the cancel and the clocks */
#define VH_BIO_FAILED (-0x004C)   /* (Mbed TLS's MBEDTLS_ERR_NET_RECV_FAILED: our socket calls failed; c->err says how) */

// ---------- the clock and randomness ----------

static long long VH_NowMs(void)
{
#ifdef __vita__
    return (long long)(sceKernelGetProcessTimeWide() / 1000u);
#else
    struct timespec ts;
    clock_gettime(CLOCK_MONOTONIC, &ts);
    return (long long)ts.tv_sec * 1000 + ts.tv_nsec / 1000000;
#endif
}

mbedtls_ms_time_t mbedtls_ms_time(void)
{
    return (mbedtls_ms_time_t)VH_NowMs();
}

// MBEDTLS_ENTROPY_HARDWARE_ALT: the Vita's random number generator.
int mbedtls_hardware_poll(void *data, unsigned char *output, size_t len, size_t *olen)
{
    (void)data;
    *olen = 0;
#ifdef __vita__
    while (*olen < len) {
        const size_t n = len - *olen > 64 ? 64 : len - *olen; // (the call's limit)
        if (sceKernelGetRandomNumber(output + *olen, (SceSize)n) < 0) {
            return MBEDTLS_ERR_ENTROPY_SOURCE_FAILED;
        }
        *olen += n;
    }
#else
    arc4random_buf(output, len);
    *olen = len;
#endif
    return 0;
}

// ---------- a connection ----------

typedef struct {
    const vh_request_t *rq;
    int                 fd;
    int                 tls;
    mbedtls_ssl_context ssl;
    mbedtls_ssl_config  conf;
    long long           deadline;   // the whole request's end (0: none)
    long long           lowStart;   // the low-speed window: its start and the bytes since
    long long           lowBytes;
    long long           body;       // body bytes so far (progress)
    vh_result_t         err;        // why a socket call failed
    char               *errbuf;
    size_t              errlen;
} vh_conn_t;

static void VH_Err(vh_conn_t *c, vh_result_t err, const char *fmt, ...) __attribute__((format(printf, 3, 4)));
static void VH_Err(vh_conn_t *c, vh_result_t err, const char *fmt, ...)
{
    va_list ap;

    if (c->err == VH_OK) {
        c->err = err;
        va_start(ap, fmt);
        vsnprintf(c->errbuf, c->errlen, fmt, ap);
        va_end(ap);
    }
}

// The cancel, the whole request's time and the low-speed limit; 0 to go on.
static int VH_Look(vh_conn_t *c)
{
    const vh_request_t *rq  = c->rq;
    const long long     now = VH_NowMs();

    if (rq->onProgress && rq->onProgress(rq->user, c->body)) {
        VH_Err(c, VH_ERR_ABORTED, "cancelled");
        return -1;
    }
    if (c->deadline && now >= c->deadline) {
        VH_Err(c, VH_ERR_TIMEOUT, "no answer within %d ms", rq->totalTimeoutMs);
        return -1;
    }
    if (rq->lowSpeedSeconds > 0 && now - c->lowStart >= rq->lowSpeedSeconds * 1000LL) {
        if (c->lowBytes < (long long)rq->lowSpeedBytes * rq->lowSpeedSeconds) {
            VH_Err(c, VH_ERR_TIMEOUT, "%lld bytes in the last %d s (under %d a second)", c->lowBytes, rq->lowSpeedSeconds,
                   rq->lowSpeedBytes);
            return -1;
        }
        c->lowStart = now;
        c->lowBytes = 0;
    }
    return 0;
}

// Waits until the socket can be read (or written), looking at the limits every slice; 0 when it can.
static int VH_Wait(vh_conn_t *c, int forWrite)
{
    for (;;) {
        struct pollfd p;
        int           n;

        if (VH_Look(c)) {
            return -1;
        }
        p.fd      = c->fd;
        p.events  = forWrite ? POLLOUT : POLLIN;
        p.revents = 0;
        n         = poll(&p, 1, VH_SLICE_MS);
        if (n > 0) {
            return 0; // (an error or a hang-up is told by the next call)
        }
        if (n < 0 && errno != EINTR) {
            VH_Err(c, forWrite ? VH_ERR_SEND : VH_ERR_RECV, "poll: errno %d", errno);
            return -1;
        }
    }
}

static int VH_Again(int e)
{
    return e == EAGAIN || e == EWOULDBLOCK || e == EINTR;
}

static int VH_SockSend(vh_conn_t *c, const unsigned char *buf, size_t len)
{
    for (;;) {
        const ssize_t n = send(c->fd, buf, len, 0);
        if (n >= 0) {
            return (int)n;
        }
        if (!VH_Again(errno)) {
            VH_Err(c, VH_ERR_SEND, "send: errno %d", errno);
            return -1;
        }
        if (VH_Wait(c, 1)) {
            return -1;
        }
    }
}

static int VH_SockRecv(vh_conn_t *c, unsigned char *buf, size_t len)
{
    for (;;) {
        const ssize_t n = recv(c->fd, buf, len, 0);
        if (n >= 0) {
            return (int)n;
        }
        if (!VH_Again(errno)) {
            VH_Err(c, VH_ERR_RECV, "recv: errno %d", errno);
            return -1;
        }
        if (VH_Wait(c, 0)) {
            return -1;
        }
    }
}

static int VH_BioSend(void *ctx, const unsigned char *buf, size_t len)
{
    const int n = VH_SockSend((vh_conn_t *)ctx, buf, len);
    return n < 0 ? VH_BIO_FAILED : n;
}

static int VH_BioRecv(void *ctx, unsigned char *buf, size_t len)
{
    const int n = VH_SockRecv((vh_conn_t *)ctx, buf, len);
    return n < 0 ? VH_BIO_FAILED : n; // (0: the peer closed; Mbed TLS tells MBEDTLS_ERR_SSL_CONN_EOF)
}

// Bytes of the answer: > 0, 0 at its end (closed), < 0 on failure (c->err).
static int VH_Read(vh_conn_t *c, unsigned char *buf, size_t len)
{
    int n;

    if (!c->tls) {
        n = VH_SockRecv(c, buf, len);
    } else {
        do {
            n = mbedtls_ssl_read(&c->ssl, buf, len);
        } while (n == MBEDTLS_ERR_SSL_WANT_READ || n == MBEDTLS_ERR_SSL_WANT_WRITE ||
                 n == MBEDTLS_ERR_SSL_RECEIVED_NEW_SESSION_TICKET);
        if (n == MBEDTLS_ERR_SSL_PEER_CLOSE_NOTIFY || n == MBEDTLS_ERR_SSL_CONN_EOF) {
            n = 0;
        } else if (n < 0) {
            VH_Err(c, VH_ERR_RECV, "TLS read: -0x%04x", (unsigned)-n);
        }
    }
    if (n > 0) {
        c->lowBytes += n;
    }
    return n < 0 ? -1 : n;
}

static int VH_WriteAll(vh_conn_t *c, const char *buf, size_t len)
{
    while (len > 0) {
        int n;
        if (!c->tls) {
            n = VH_SockSend(c, (const unsigned char *)buf, len);
        } else {
            do {
                n = mbedtls_ssl_write(&c->ssl, (const unsigned char *)buf, len);
            } while (n == MBEDTLS_ERR_SSL_WANT_READ || n == MBEDTLS_ERR_SSL_WANT_WRITE);
            if (n < 0) {
                VH_Err(c, VH_ERR_SEND, "TLS write: -0x%04x", (unsigned)-n);
            }
        }
        if (n <= 0) {
            return -1;
        }
        buf += n;
        len -= (size_t)n;
    }
    return 0;
}

// ---------- the URL ----------

typedef struct {
    int  https;
    char host[256];
    int  port;
    char path[VH_URL_MAX];
} vh_url_t;

static int VH_ParseUrl(const char *url, vh_url_t *u)
{
    const char *p, *hostEnd, *colon;
    size_t      hlen;

    memset(u, 0, sizeof(*u));
    if (!strncasecmp(url, "https://", 8)) {
        u->https = 1;
        u->port  = 443;
        p        = url + 8;
    } else if (!strncasecmp(url, "http://", 7)) {
        u->port = 80;
        p       = url + 7;
    } else {
        return 0;
    }
    hostEnd = p + strcspn(p, "/?#");
    colon   = memchr(p, ':', (size_t)(hostEnd - p));
    hlen    = (size_t)((colon ? colon : hostEnd) - p);
    if (hlen == 0 || hlen >= sizeof(u->host) || memchr(p, '@', (size_t)(hostEnd - p))) {
        return 0;
    }
    memcpy(u->host, p, hlen);
    if (colon) {
        char *end;
        long  port = strtol(colon + 1, &end, 10);
        if (end != hostEnd || port <= 0 || port > 65535) {
            return 0;
        }
        u->port = (int)port;
    }
    // the path and the query; the fragment is not sent
    {
        const size_t plen = strcspn(hostEnd, "#");
        if (plen + 2 > sizeof(u->path)) {
            return 0;
        }
        if (*hostEnd != '/') {
            u->path[0] = '/';
        }
        strncat(u->path, hostEnd, plen);
    }
    for (const char *s = u->path; *s; s++) {
        if ((unsigned char)*s <= ' ') {
            return 0; // no spaces or controls in a request line
        }
    }
    return 1;
}

// ---------- connecting ----------

static int VH_Connect(vh_conn_t *c, const vh_url_t *u)
{
    const vh_request_t *rq = c->rq;
    struct sockaddr_in  addr;
    long long           until;
    int                 fd;

    memset(&addr, 0, sizeof(addr));
    addr.sin_family = AF_INET;
    addr.sin_port   = htons((unsigned short)u->port);
    // a numeric address as it is (the Vita's inet_pton may give a negative answer for a name: not an address either)
    if (inet_pton(AF_INET, u->host, &addr.sin_addr) <= 0) {
        struct addrinfo hints, *res = NULL;
        int             rc;

        memset(&hints, 0, sizeof(hints));
        hints.ai_family   = AF_INET;
        hints.ai_socktype = SOCK_STREAM;
        rc                = getaddrinfo(u->host, NULL, &hints, &res);
        if (rc != 0 || !res) {
            VH_Err(c, VH_ERR_RESOLVE, "could not resolve %s (getaddrinfo %d)", u->host, rc);
            return -1;
        }
        addr.sin_addr = ((struct sockaddr_in *)res->ai_addr)->sin_addr;
        freeaddrinfo(res);
    }
    if (VH_Look(c)) {
        return -1;
    }

    fd = socket(AF_INET, SOCK_STREAM, 0);
    if (fd < 0) {
        VH_Err(c, VH_ERR_CONNECT, "socket: errno %d", errno);
        return -1;
    }
    c->fd = fd;
#ifdef SO_NOSIGPIPE
    {
        int one = 1;
        setsockopt(fd, SOL_SOCKET, SO_NOSIGPIPE, &one, sizeof(one));
    }
#endif
    fcntl(fd, F_SETFL, fcntl(fd, F_GETFL, 0) | O_NONBLOCK);
    if (connect(fd, (struct sockaddr *)&addr, sizeof(addr)) == 0) {
        return 0;
    }
    if (errno != EINPROGRESS && !VH_Again(errno)) {
        VH_Err(c, VH_ERR_CONNECT, "connect to %s:%d: errno %d", u->host, u->port, errno);
        return -1;
    }
    until = VH_NowMs() + rq->connectTimeoutMs;
    for (;;) {
        struct pollfd p;
        int           n;

        if (VH_Look(c)) {
            return -1;
        }
        if (VH_NowMs() >= until) {
            VH_Err(c, VH_ERR_TIMEOUT, "no connection to %s:%d within %d ms", u->host, u->port, rq->connectTimeoutMs);
            return -1;
        }
        p.fd      = fd;
        p.events  = POLLOUT;
        p.revents = 0;
        n         = poll(&p, 1, VH_SLICE_MS);
        if (n > 0) {
            int       soerr = 0;
            socklen_t sl    = sizeof(soerr);
            if (getsockopt(fd, SOL_SOCKET, SO_ERROR, &soerr, &sl) < 0) {
                soerr = (p.revents & (POLLERR | POLLHUP)) ? ECONNREFUSED : 0;
            }
            if (soerr) {
                VH_Err(c, VH_ERR_CONNECT, "connect to %s:%d: error %d", u->host, u->port, soerr);
                return -1;
            }
            return 0;
        }
        if (n < 0 && errno != EINTR) {
            VH_Err(c, VH_ERR_CONNECT, "poll (connect): errno %d", errno);
            return -1;
        }
    }
}

static int VH_Secure(vh_conn_t *c, const vh_url_t *u, mbedtls_ctr_drbg_context *drbg, unsigned *verifyFlags)
{
    int rc;

    c->tls = 1;
    mbedtls_ssl_init(&c->ssl);
    mbedtls_ssl_config_init(&c->conf);
    rc = mbedtls_ssl_config_defaults(&c->conf, MBEDTLS_SSL_IS_CLIENT, MBEDTLS_SSL_TRANSPORT_STREAM, MBEDTLS_SSL_PRESET_DEFAULT);
    if (rc == 0) {
        mbedtls_ssl_conf_authmode(&c->conf, MBEDTLS_SSL_VERIFY_REQUIRED);
        mbedtls_ssl_conf_ca_chain(&c->conf, (mbedtls_x509_crt *)c->rq->ca, NULL);
        mbedtls_ssl_conf_rng(&c->conf, mbedtls_ctr_drbg_random, drbg);
        rc = mbedtls_ssl_setup(&c->ssl, &c->conf);
    }
    if (rc == 0) {
        rc = mbedtls_ssl_set_hostname(&c->ssl, u->host);
    }
    if (rc != 0) {
        VH_Err(c, rc == MBEDTLS_ERR_SSL_ALLOC_FAILED ? VH_ERR_NOMEM : VH_ERR_TLS, "TLS set-up: -0x%04x", (unsigned)-rc);
        return -1;
    }
    mbedtls_ssl_set_bio(&c->ssl, c, VH_BioSend, VH_BioRecv, NULL);
    do {
        rc = mbedtls_ssl_handshake(&c->ssl);
    } while (rc == MBEDTLS_ERR_SSL_WANT_READ || rc == MBEDTLS_ERR_SSL_WANT_WRITE);
    if (rc == 0) {
        return 0;
    }
    if (c->err != VH_OK) {
        return -1; // the socket's own failure, time-out or cancel
    }
    if (rc == MBEDTLS_ERR_X509_CERT_VERIFY_FAILED) {
        char info[200];
        *verifyFlags = mbedtls_ssl_get_verify_result(&c->ssl);
        mbedtls_x509_crt_verify_info(info, sizeof(info), "", *verifyFlags);
        for (char *s = info; *s; s++) {
            if (*s == '\n') {
                *s = ';';
            }
        }
        VH_Err(c, VH_ERR_TLS_VERIFY, "%s's certificate: flags 0x%x: %s", u->host, *verifyFlags, info);
    } else if (rc == MBEDTLS_ERR_SSL_CONN_EOF) {
        VH_Err(c, VH_ERR_TLS, "%s closed the connection during the TLS handshake", u->host);
    } else {
        VH_Err(c, rc == MBEDTLS_ERR_SSL_ALLOC_FAILED ? VH_ERR_NOMEM : VH_ERR_TLS, "TLS handshake with %s: -0x%04x", u->host,
               (unsigned)-rc);
    }
    return -1;
}

static void VH_Close(vh_conn_t *c)
{
    if (c->tls) {
        if (c->err == VH_OK && c->fd >= 0) {
            mbedtls_ssl_close_notify(&c->ssl); // (best effort)
        }
        mbedtls_ssl_free(&c->ssl);
        mbedtls_ssl_config_free(&c->conf);
        c->tls = 0;
    }
    if (c->fd >= 0) {
        close(c->fd);
        c->fd = -1;
    }
}

// ---------- the answer ----------

typedef struct {
    unsigned char *buf; // VH_HEAD_MAX
    size_t         have, pos;
} vh_in_t;

// Next byte of the answer: 0..255, -1 at its end, -2 on failure.
static int VH_Byte(vh_conn_t *c, vh_in_t *in)
{
    if (in->pos == in->have) {
        const int n = VH_Read(c, in->buf, VH_HEAD_MAX);
        if (n <= 0) {
            return n == 0 ? -1 : -2;
        }
        in->have = (size_t)n;
        in->pos  = 0;
    }
    return in->buf[in->pos++];
}

// One line (CR LF or LF), without its end: its length, -1 at the end of the answer, -2 on failure, -3 too long.
static int VH_Line(vh_conn_t *c, vh_in_t *in, char *line, size_t max)
{
    size_t n = 0;

    for (;;) {
        const int b = VH_Byte(c, in);
        if (b < 0) {
            return n > 0 && b == -1 ? -1 : b;
        }
        if (b == '\n') {
            if (n > 0 && line[n - 1] == '\r') {
                n--;
            }
            line[n] = 0;
            return (int)n;
        }
        if (n + 1 >= max) {
            return -3;
        }
        line[n++] = (char)b;
    }
}

static int VH_Deliver(vh_conn_t *c, const void *data, size_t len)
{
    const vh_request_t *rq = c->rq;

    if (len == 0) {
        return 0;
    }
    c->body += (long long)len;
    if (rq->onData && !rq->onData(rq->user, data, len)) {
        VH_Err(c, VH_ERR_WRITE, "the data callback took %u bytes no more", (unsigned)len);
        return -1;
    }
    return VH_Look(c);
}

// The body: 'len' bytes (-1: until the end of the connection); the bytes already read come first.
static int VH_Body(vh_conn_t *c, vh_in_t *in, long long len)
{
    long long left = len;

    for (;;) {
        size_t take;

        if (in->pos == in->have) {
            int n;
            if (left == 0) {
                return 0;
            }
            n = VH_Read(c, in->buf, VH_HEAD_MAX);
            if (n < 0) {
                return -1;
            }
            if (n == 0) {
                if (len < 0) {
                    return 0;
                }
                VH_Err(c, VH_ERR_PARTIAL, "the answer ended %lld bytes early", left);
                return -1;
            }
            in->have = (size_t)n;
            in->pos  = 0;
        }
        take = in->have - in->pos;
        if (len >= 0 && (long long)take > left) {
            take = (size_t)left;
        }
        if (VH_Deliver(c, in->buf + in->pos, take)) {
            return -1;
        }
        in->pos += take;
        if (len >= 0) {
            left -= (long long)take;
            if (left == 0) {
                return 0;
            }
        }
    }
}

static int VH_Chunked(vh_conn_t *c, vh_in_t *in)
{
    char line[256];

    for (;;) {
        char     *end;
        long long size;
        int       n = VH_Line(c, in, line, sizeof(line));

        if (n < 0) {
            if (n == -1) {
                VH_Err(c, VH_ERR_PARTIAL, "the chunked answer ended early");
            } else if (n == -3) {
                VH_Err(c, VH_ERR_PROTOCOL, "a chunk's size line too long");
            }
            return -1;
        }
        size = strtoll(line, &end, 16);
        if (end == line || size < 0) {
            VH_Err(c, VH_ERR_PROTOCOL, "not a chunk size: %.40s", line);
            return -1;
        }
        if (size == 0) {
            // trailers, up to an empty line
            while ((n = VH_Line(c, in, line, sizeof(line))) > 0) {
            }
            return n == 0 || n == -1 ? 0 : -1;
        }
        if (VH_Body(c, in, size)) {
            if (c->err == VH_ERR_PARTIAL) {
                c->err = VH_OK;
                VH_Err(c, VH_ERR_PARTIAL, "the chunked answer ended inside a chunk");
            }
            return -1;
        }
        n = VH_Line(c, in, line, sizeof(line)); // the chunk's own line end
        if (n != 0) {
            if (n == -1) {
                VH_Err(c, VH_ERR_PARTIAL, "the chunked answer ended early");
            } else {
                VH_Err(c, VH_ERR_PROTOCOL, "no line end after a chunk");
            }
            return -1;
        }
    }
}

// One request on an open connection. *location: a redirect's target ("" when none).
static int VH_Exchange(vh_conn_t *c, const vh_url_t *u, long *status, char *location, size_t locSize, int *redirect)
{
    const vh_request_t *rq = c->rq;
    char                req[VH_URL_MAX + 600], line[VH_URL_MAX + 16];
    vh_in_t             in;
    long long           length  = -1;
    int                 chunked = 0, n, code;

    *redirect   = 0;
    location[0] = 0;
    n = snprintf(req, sizeof(req), "GET %s HTTP/1.1\r\nHost: %s", u->path, u->host);
    if (u->port != (u->https ? 443 : 80)) {
        n += snprintf(req + n, sizeof(req) - (size_t)n, ":%d", u->port);
    }
    n += snprintf(req + n, sizeof(req) - (size_t)n, "\r\nUser-Agent: %s\r\nAccept: %s\r\nConnection: close\r\n\r\n", rq->userAgent,
                  rq->accept ? rq->accept : "*/*");
    if (n >= (int)sizeof(req)) {
        VH_Err(c, VH_ERR_URL, "request too long");
        return -1;
    }
    if (VH_WriteAll(c, req, (size_t)n)) {
        return -1;
    }

    in.buf  = (unsigned char *)mbedtls_calloc(1, VH_HEAD_MAX); // (the allocator given to Mbed TLS: the update thread's block)
    in.have = in.pos = 0;
    if (!in.buf) {
        VH_Err(c, VH_ERR_NOMEM, "answer buffer");
        return -1;
    }
    // the status line; "100 Continue" and the like are skipped
    for (;;) {
        n = VH_Line(c, &in, line, sizeof(line));
        if (n < 0) {
            if (n == -1) {
                VH_Err(c, VH_ERR_RECV, "the connection closed with no answer");
            } else if (n == -3) {
                VH_Err(c, VH_ERR_PROTOCOL, "status line too long");
            }
            mbedtls_free(in.buf);
            return -1;
        }
        if (strncmp(line, "HTTP/1.", 7) || strlen(line) < 12 || line[8] != ' ') {
            VH_Err(c, VH_ERR_PROTOCOL, "not an HTTP answer: %.40s", line);
            mbedtls_free(in.buf);
            return -1;
        }
        code = atoi(line + 9);
        if (rq->onHeader) {
            rq->onHeader(rq->headerUser, line, (size_t)n);
        }
        // the headers
        for (;;) {
            n = VH_Line(c, &in, line, sizeof(line));
            if (n < 0) {
                if (n == -1) {
                    VH_Err(c, VH_ERR_RECV, "the connection closed inside the headers");
                } else if (n == -3) {
                    VH_Err(c, VH_ERR_PROTOCOL, "a header line too long");
                }
                mbedtls_free(in.buf);
                return -1;
            }
            if (n == 0) {
                break;
            }
            if (rq->onHeader) {
                rq->onHeader(rq->headerUser, line, (size_t)n);
            }
            if (!strncasecmp(line, "content-length:", 15)) {
                length = strtoll(line + 15, NULL, 10);
            } else if (!strncasecmp(line, "transfer-encoding:", 18)) {
                chunked = strstr(line + 18, "chunked") != NULL || strstr(line + 18, "Chunked") != NULL;
            } else if (!strncasecmp(line, "location:", 9)) {
                const char *v = line + 9;
                while (*v == ' ' || *v == '\t') {
                    v++;
                }
                if (strlen(v) >= locSize) {
                    VH_Err(c, VH_ERR_PROTOCOL, "a redirect's address too long (%u bytes)", (unsigned)strlen(v));
                    mbedtls_free(in.buf);
                    return -1;
                }
                memcpy(location, v, strlen(v) + 1);
            }
        }
        if (code >= 100 && code < 200) {
            length  = -1;
            chunked = 0;
            location[0] = 0;
            continue;
        }
        break;
    }
    *status = code;
    if ((code == 301 || code == 302 || code == 303 || code == 307 || code == 308) && location[0]) {
        *redirect = 1;
        mbedtls_free(in.buf);
        return 0; // (its body is not read: the connection is closed)
    }
    if (code == 204 || code == 304) {
        n = 0;
    } else if (chunked) {
        n = VH_Chunked(c, &in);
    } else {
        n = VH_Body(c, &in, length);
    }
    mbedtls_free(in.buf);
    return n;
}

// ---------- the request ----------

vh_result_t vh_get(const vh_request_t *rq, long *status, char *errbuf, size_t errlen, unsigned *verifyFlags)
{
    mbedtls_entropy_context  entropy;
    mbedtls_ctr_drbg_context drbg;
    vh_conn_t                c;
    char                     url[VH_URL_MAX], location[VH_URL_MAX];
    int                      drbgReady = 0;

    *status      = 0;
    *verifyFlags = 0;
    errbuf[0]    = 0;
    memset(&c, 0, sizeof(c));
    c.rq       = rq;
    c.fd       = -1;
    c.errbuf   = errbuf;
    c.errlen   = errlen;
    c.deadline = rq->totalTimeoutMs > 0 ? VH_NowMs() + rq->totalTimeoutMs : 0;
    c.lowStart = VH_NowMs();
    snprintf(url, sizeof(url), "%s", rq->url);
    mbedtls_entropy_init(&entropy);
    mbedtls_ctr_drbg_init(&drbg);

    for (int hop = 0;; hop++) {
        vh_url_t u;
        int      redirect = 0, rc;

        if (!VH_ParseUrl(url, &u) || (!u.https && !rq->allowHttp)) {
            VH_Err(&c, VH_ERR_URL, "not a URL to follow: %.120s", url);
            break;
        }
        if (u.https && !drbgReady) {
            static const char who[] = "celosia update";
            rc = mbedtls_ctr_drbg_seed(&drbg, mbedtls_entropy_func, &entropy, (const unsigned char *)who, sizeof(who) - 1);
            if (rc != 0) {
                VH_Err(&c, VH_ERR_TLS, "random generator: -0x%04x", (unsigned)-rc);
                break;
            }
            drbgReady = 1;
        }
        rc = VH_Connect(&c, &u);
        if (rc == 0 && u.https) {
            rc = VH_Secure(&c, &u, &drbg, verifyFlags);
        }
        if (rc == 0) {
            rc = VH_Exchange(&c, &u, status, location, sizeof(location), &redirect);
        }
        VH_Close(&c);
        if (rc != 0 || !redirect) {
            break;
        }
        if (hop >= rq->maxRedirects) {
            VH_Err(&c, VH_ERR_REDIRECTS, "more than %d redirects", rq->maxRedirects);
            break;
        }
        // the next address: absolute, or a path on the same host
        {
            int len;
            if (location[0] == '/' && location[1] == '/') {
                len = snprintf(url, sizeof(url), "%s:%s", u.https ? "https" : "http", location);
            } else if (location[0] == '/' && u.port == (u.https ? 443 : 80)) {
                len = snprintf(url, sizeof(url), "%s://%s%s", u.https ? "https" : "http", u.host, location);
            } else if (location[0] == '/') {
                len = snprintf(url, sizeof(url), "%s://%s:%d%s", u.https ? "https" : "http", u.host, u.port, location);
            } else {
                len = snprintf(url, sizeof(url), "%s", location);
            }
            if (len >= (int)sizeof(url)) {
                VH_Err(&c, VH_ERR_PROTOCOL, "a redirect's address too long (%d bytes)", len);
                break;
            }
        }
        *status = 0;
    }
    mbedtls_ctr_drbg_free(&drbg);
    mbedtls_entropy_free(&entropy);
    return c.err;
}

int vh_load_ca(mbedtls_x509_crt *chain, const char *pem, size_t len)
{
    static const char begin[] = "-----BEGIN CERTIFICATE-----";
    int               taken = 0;

    // one certificate at a time: one that Mbed TLS cannot read does not stop the others
    for (const char *p = pem; p && (p = strstr(p, begin)) != NULL;) {
        const char *end = strstr(p, "-----END CERTIFICATE-----");
        char       *one;
        size_t      n;

        if (!end) {
            break;
        }
        end += sizeof("-----END CERTIFICATE-----") - 1;
        n   = (size_t)(end - p);
        one = (char *)mbedtls_calloc(1, n + 1);
        if (!one) {
            break;
        }
        memcpy(one, p, n);
        one[n] = 0;
        if (mbedtls_x509_crt_parse(chain, (const unsigned char *)one, n + 1) == 0) {
            taken++;
        }
        mbedtls_free(one);
        p = end;
    }
    (void)len;
    return taken;
}
