/*
 * Round CR3 (docs/cr3_flight.md): shared by the game (src/lib/ps2_vita_flight.cpp) and the bridge celosia_cr3u.suprx.
 * The bridge imports kubridge's two exception calls; the game loads it with sceKernelLoadStartModule (args =
 * sizeof(Cr3KuBridge *), &ptr) and its module_start fills the game's Cr3KuBridge. Without kubridge on the console the
 * bridge's load fails (its imports are not weak) and the game goes on without a handler.
 */
#ifndef CELOSIA_CR3_H
#define CELOSIA_CR3_H
#include <stdint.h>

#define CR3_BRIDGE_MAGIC 0x43523342u /* 'CR3B' */
#define CR3_VERSION 1u

struct KuKernelExceptionContext;
typedef void (*Cr3ExceptionHandler)(struct KuKernelExceptionContext *);
typedef struct Cr3KuBridge
{
    uint32_t magic, version;
    /* kuKernelRegisterExceptionHandler(type, handler, old (may be 0), opt (may be 0)) */
    int (*reg)(uint32_t type, Cr3ExceptionHandler handler, Cr3ExceptionHandler *old, void *opt);
    /* kuKernelReleaseExceptionHandler(type) */
    void (*release)(uint32_t type);
} Cr3KuBridge;
#endif
