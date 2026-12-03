// The sequencer's boundary with the old game (round PS1; sound_notes.h, old_call.h): the sound's start and its turn (the frame
// release's), the banks the sheet loader opens, sends and closes (it waits for the disc: the old code), the output mode.
// Below it is the native sound processor of round N2 (ps2xSg2Serve): once a tick it takes the commands, four words each, and
// answers with the voices' envelopes, the streams' places and whether a sample transfer is still going.
#include "sound_notes.h"
#include "sound_effects.h"

#include "old_call.h"
#include "ps2_sg2_direct.h"

#include <vector>

namespace sound_notes
{
    namespace
    {
        enum Engine : uint32_t
        {
            kReverbWanted = 0x001E16E4u, kMono = 0x001E1560u, kBankRecords = 0x001CB170u,
        };
        uint8_t *s_ram = nullptr; // (from the sound's start on)
        OldCall *cur = nullptr;
        std::vector<uint32_t> s_queue;
        struct Answer
        {
            int32_t loudness[kVoices], place[kVoices], pcm, transferring, unused[2];
        } s_answer = {};
        static_assert(sizeof(Answer) == 400);
        constexpr int kTransfers = 32;
        struct Transfer // samples from the loader's buffer, one at a time
        {
            uint32_t from = 0, to = 0, bytes = 0;
            int state = 0; // 0 done, -1 waiting, -2 going
        } s_transfers[kTransfers];
        int s_transferNext = 0, s_transferNow = 0;

        void soundStart(OldCall &c)
        {
            s_ram = c.rdram;
            c.write(kReverbWanted, 0u);
            s_queue.clear();
            for (Transfer &t : s_transfers)
                t = Transfer();
            s_transferNext = s_transferNow = 0;
            start(c.read<uint32_t>(kMono) == 1u);
            c.call(kBankRecords);
            sound_effects::init();
        }
        void soundTurn(OldCall &c)
        {
            OldCall *const keep = cur;
            cur = &c;
            turn(c.arg(0) != 0u);
            cur = keep;
        }
        void setMode(OldCall &c) { outputMode(static_cast<int>(c.arg(0))); }
        void openBank(OldCall &c) { c.result(bankOpen(c.arg(0))); }
        void placeBank(OldCall &c)
        {
            bankPlace(static_cast<int>(c.arg(0)), c.arg(1));
            c.result(0);
        }
        void closeBank(OldCall &c)
        {
            bankClose(static_cast<int>(c.arg(0)));
            c.result(0);
        }
        void sendSamples(OldCall &c) // (from, to, bytes): which one it is
        {
            s_transfers[s_transferNext] = {c.arg(0), c.arg(1), c.arg(2), -1};
            c.result(s_transferNext);
            s_transferNext = (s_transferNext + 1) % kTransfers;
        }
        void samplesSent(OldCall &c) { c.result(s_transfers[c.arg(0) % kTransfers].state); }
    }

    namespace env
    {
        void bytes(uint32_t at, void *to, uint32_t n) { std::memcpy(to, s_ram + (at & PS2_RAM_MASK), n); }
        void command(uint32_t what, uint32_t a, uint32_t b, uint32_t c) { s_queue.insert(s_queue.end(), {what, a, b, c}); }
        int loudnessOf(int voice) { return s_answer.loudness[voice]; }
        bool reverbWanted() { return read<uint32_t>(kReverbWanted) != 0u; }
        void send()
        {
            constexpr uint32_t kTransfer = 19;
            Transfer &t = s_transfers[s_transferNow];
            if (t.state == -1)
            {
                t.state = -2, s_answer.transferring = 1;
                command(kTransfer, t.from, t.to, t.bytes);
            }
            if (!ps2xSg2Serve(cur->runtime, cur->rdram, cur->ctx, s_queue.data(), s_queue.size(), reinterpret_cast<uint8_t *>(&s_answer)))
                return; // (its module is not loaded yet: the commands wait)
            s_queue.clear();
            if (t.state == -2 && s_answer.transferring == 0)
                t.state = 0, s_transferNow = (s_transferNow + 1) % kTransfers;
        }
    }
    int streamPlace(int voice) { return s_answer.place[voice]; }
}

SOTC_REMADE(0x001CB1A8u, initSound, oldEntry<sound_notes::soundStart>);
SOTC_REMADE(0x001CB2C0u, tickProcSound, oldEntry<sound_notes::soundTurn>);
SOTC_REMADE(0x001D7458u, Sg2SlotSetOutputMode, oldEntry<sound_notes::setMode>);
SOTC_REMADE(0x001DA420u, Sg2VabHdOpen, oldEntry<sound_notes::openBank>);
SOTC_REMADE(0x001DA530u, Sg2VabBdOpen, oldEntry<sound_notes::placeBank>);
SOTC_REMADE(0x001DA598u, Sg2VabClose, oldEntry<sound_notes::closeBank>);
SOTC_REMADE(0x001CC2D0u, Sg2DmaTransVoice, oldEntry<sound_notes::sendSamples>);
SOTC_REMADE(0x001CC300u, Sg2DmaTransStatus, oldEntry<sound_notes::samplesSent>);
