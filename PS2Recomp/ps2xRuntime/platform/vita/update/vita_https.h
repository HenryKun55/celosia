/* vita_https.h: the update check's HTTPS GET (round SZ2, in place of curl + OpenSSL; docs/sz2_size.md).
 *
 * One request at a time, on the caller's thread: HTTP/1.1 GET over TLS 1.2 (Mbed TLS, certificates checked against the
 * chain given, the host name checked), redirects followed, chunked or sized answers, timeouts and a cancel. Plain HTTP
 * only when the request allows it (the dev build's local test server). The C library's sockets (the Vita's SceNet
 * underneath) so the same file builds on a computer for its tests (build/agent-scratch/sz2/hst). */
#ifndef VITA_HTTPS_H
#define VITA_HTTPS_H

#include <stddef.h>

#include <mbedtls/x509_crt.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef enum {
    VH_OK = 0,
    VH_ERR_URL,        /* not a URL this client takes (or a redirect to another scheme) */
    VH_ERR_RESOLVE,    /* the host name has no address */
    VH_ERR_CONNECT,    /* refused or unreachable */
    VH_ERR_TIMEOUT,    /* connect, whole-request or low-speed time limit */
    VH_ERR_TLS_VERIFY, /* the server's certificate was not accepted (flags: MBEDTLS_X509_BADCERT_*) */
    VH_ERR_TLS,        /* the secure connection failed otherwise */
    VH_ERR_SEND,       /* the connection failed while sending */
    VH_ERR_RECV,       /* the connection failed while receiving */
    VH_ERR_PARTIAL,    /* closed before the announced end of the answer */
    VH_ERR_PROTOCOL,   /* an answer that is not HTTP (or headers too long) */
    VH_ERR_REDIRECTS,  /* more redirects than allowed */
    VH_ERR_WRITE,      /* the data callback refused the bytes */
    VH_ERR_ABORTED,    /* the progress callback asked to stop */
    VH_ERR_NOMEM
} vh_result_t;

typedef struct {
    const char *url;
    const char *userAgent;
    const char *accept;   /* the Accept header's value */
    int         allowHttp; /* plain http:// too (tests) */
    int         maxRedirects;
    int         connectTimeoutMs;
    int         totalTimeoutMs;  /* 0: none */
    int         lowSpeedBytes;   /* under this many bytes a second ... */
    int         lowSpeedSeconds; /* ... for this long: a time-out (0: no such limit) */
    const mbedtls_x509_crt *ca;  /* the trusted roots */

    /* the final answer's body; returns 0 to stop (VH_ERR_WRITE) */
    int (*onData)(void *user, const void *data, size_t len);
    /* every answer's header lines (without the line end) */
    void (*onHeader)(void *user, const char *line, size_t len);
    /* now and then, and after each piece of the body; returns non-zero to stop (VH_ERR_ABORTED) */
    int (*onProgress)(void *user, long long bodyBytes);
    void *user;       /* onData's and onProgress's */
    void *headerUser; /* onHeader's */
} vh_request_t;

/* *status: the final answer's HTTP status (0 when there was none); errbuf: a line for the log; *verifyFlags: the
 * certificate's MBEDTLS_X509_BADCERT_* flags on VH_ERR_TLS_VERIFY. */
vh_result_t vh_get(const vh_request_t *rq, long *status, char *errbuf, size_t errlen, unsigned *verifyFlags);

/* The trusted roots from a PEM list (cacert.pem): the number taken (certificates Mbed TLS cannot read, e.g. curves it
 * was built without, are skipped). */
int vh_load_ca(mbedtls_x509_crt *chain, const char *pem, size_t len);

#ifdef __cplusplus
}
#endif

#endif
