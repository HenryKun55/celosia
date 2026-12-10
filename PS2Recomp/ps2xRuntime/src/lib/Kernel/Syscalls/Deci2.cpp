#include "System.h"
#include "Common.h"
#include "ps2_runtime.h"

namespace ps2_syscalls
{
    // Syscall 0x7C (Deci2Call): the development kit's host debug channel. Round RT1: its emulation (sessions, a fake
    // send / poll protocol) was compiled only into _DEBUG / RUNTIME_DECI2CALL builds, never one of this port's; every
    // build ran this empty body, and no route calls it. Kept as the syscall's answer: no effect, the registers as they are.
    void Deci2Call(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        (void)rdram;
        (void)ctx;
        (void)runtime;
    }
}
