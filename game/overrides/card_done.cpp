// Round LD2: the game's card manager (mcManager 0x11490f8) ends a request by writing 0 into its first word: that is the moment
// the game hears "done". Before it, what the request changed goes to the disk; only the manager's thread waits.
#include "sotc_decomp.h"

#include "ps2_runtime.h"
#include "runtime/ps2_mc.h"

#include <cstring>

namespace lift_d1
{
    void cardRequestDone(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t request)
    {
        constexpr uint32_t kAnswer = 0x2Cu; // in the request: 0 when it went well
        constexpr int32_t kFailed = 8;      // the game's number for "the card could not be read or written"
        const auto v0 = ctx->r[2];
        const bool saved = ps2mc::finish(runtime);
        ctx->r[2] = v0;
        int32_t answer = 0;
        uint8_t *at = rdram + ((request + kAnswer) & 0x1FFFFFCu);
        std::memcpy(&answer, at, 4);
        if (!saved && answer == 0)
            std::memcpy(at, &kFailed, 4);
    }
}
