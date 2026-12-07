// SOTC_MC_SAVE (debug, round LC1's aid; off unless set): the game saves by itself, through its own card manager thread.
#include "old_call.h"
#include "runtime/ps2_diag.h"

#include <cstdio>
#include <cstdlib>
#include <cstring>

// SOTC_MC_SAVE=<frame>:<slot> (checking, with SOTC_RIDE_FLAG=1): from that frame on the game looks at the card and saves into
// the slot, as its menu does: the same two requests to its card manager thread, whose answers are logged.
void memcardTestSave(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint64_t frame)
{
    enum : uint32_t
    {
        kRequests = 0x0121AF90u, kBox = 0x0121AF50u, kSend = 0x001B0FC0u, kAllocate = 0x001AFFD8u, kHeap = 0x001E0C88u,
        kLook = 2u, kSave = 3u, kLookBytes = 0x700u, kSlots = 0xD8u,
    };
    static const char *const env = ps2_diag::env("SOTC_MC_SAVE");
    static uint64_t at = env ? std::strtoull(env, nullptr, 10) : ~0ull, sent = 0;
    static uint32_t step = 0, look = 0;
    if (!env || step > 3u || frame < at)
        return;
    const R5900Context keep = *ctx;
    {
        OldCall c(rdram, ctx, runtime);
        const uint32_t slot = std::strchr(env, ':') ? static_cast<uint32_t>(std::atoi(std::strchr(env, ':') + 1)) : 0u;
        auto request = [&](uint32_t what)
        {
            const uint32_t words[12] = {what, 0u, 0u, 0u, look + kLookBytes, slot, 0u, 0u, 0u, 0u, look, 0xFFFFFFFFu};
            c.write(kRequests, words);
            c.call(kSend, {kBox, kRequests, 0u});
            sent = frame;
        };
        if (step == 0u && c.read<uint32_t>(kRequests) == 0u)
        {
            look = c.call(kAllocate, {kHeap, kLookBytes + 0x80u, 64u});
            request(kLook);
            step = 1u;
        }
        else if (step && c.read<uint32_t>(kRequests) == 0u) // done
        {
            const int32_t answer = c.read<int32_t>(kRequests + 0x2Cu);
            std::fprintf(stderr, "[mcsave] %s: answer %d after %llu frames\n", step == 1u ? "look" : step == 2u ? "save" : "look again", static_cast<int>(answer),
                         static_cast<unsigned long long>(frame - sent));
            if (step == 1u && answer == 2) // a new card: it looks twice, as the menu
                request(kLook);
            else if (++step <= 3u && answer == 0)
            {
                if (step == 2u) // what the list shows of the save: as the first slot's
                    std::memcpy(rdram + ((look + kLookBytes) & PS2_RAM_MASK), rdram + ((look + kSlots + 0x18u) & PS2_RAM_MASK), 0x68u);
                request(step == 2u ? kSave : kLook);
            }
            else
                step = 4u;
        }
    }
    *ctx = keep;
}
