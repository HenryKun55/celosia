/*
 * Round CR3 (docs/cr3_flight.md): celosia_cr3u.suprx, the user-side bridge to kubridge's exception calls (the kubridge
 * kernel plugin, when the console loads it from its own config). The eboot cannot import them itself: without kubridge it
 * would not start. module_start(sizeof(Cr3KuBridge *), &ptr) fills the game's Cr3KuBridge with the import stubs' addresses.
 */
#include <stdint.h>
#include "celosia_cr3.h"

int kuKernelRegisterExceptionHandler(uint32_t exceptionType, Cr3ExceptionHandler pHandler, Cr3ExceptionHandler *pOldHandler, void *pOpt);
void kuKernelReleaseExceptionHandler(uint32_t exceptionType);

int module_start(unsigned int args, void *argp);
int _start(unsigned int args, void *argp) __attribute__((weak, alias("module_start")));
int module_start(unsigned int args, void *argp)
{
    if (args < sizeof(Cr3KuBridge *) || !argp)
        return 1; /* SCE_KERNEL_START_NO_RESIDENT */
    Cr3KuBridge *b = *(Cr3KuBridge **)argp;
    if (!b)
        return 1;
    b->reg = kuKernelRegisterExceptionHandler;
    b->release = kuKernelReleaseExceptionHandler;
    b->version = CR3_VERSION;
    b->magic = CR3_BRIDGE_MAGIC;
    return 0; /* SCE_KERNEL_START_SUCCESS */
}

int module_stop(unsigned int args, void *argp)
{
    (void)args;
    (void)argp;
    return 0;
}
