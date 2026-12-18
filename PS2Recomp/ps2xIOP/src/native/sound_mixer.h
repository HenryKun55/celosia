#pragma once

#include <array>
#include <atomic>
#include <cstddef>
#include <cstdint>
#include <deque>
#include <functional>
#include <mutex>
#include <vector>

namespace ps2x::iop::detail
{
    // Host sound mixer for the native sound driver: 48 voices playing PS2
    // ADPCM from 2 MiB of sound memory, ADSR envelopes, two mix stages
    // (core 0 into core 1, as the game's routing expects), a sound data
    // input (streamed PCM) and the PS2 reverb. No register file, no IOP DMA,
    // no interrupt: the driver sets values through typed calls. The sound
    // is the same as the emulated SPU2's (same decoding, interpolation,
    // envelope and reverb arithmetic).
    //
    // Time: advanceTo(IOP cycle) mixes up to that point (the emulated
    // timeline, deterministic for tests); with PS2X_AUDIO_PULL=1 the host
    // audio thread mixes on demand instead (readOutput).
    //
    // Thread safety: setters and getters need hold(); advanceTo and
    // readOutput take it themselves.
    class SoundMixer
    {
    public:
        static constexpr uint32_t RamBytes = 2u << 20u;
        static constexpr uint32_t CyclesPerSample = 768u; // IOP clock / 48 kHz

        SoundMixer();

        [[nodiscard]] std::unique_lock<std::mutex> hold() { return std::unique_lock<std::mutex>(m_lock); }
        // The driver's status request (the game thread, each sound tick):
        // tries the lock for a while before sleeping on it. The audio thread
        // holds it a mix piece at a time (~0.1 ms); a sleeping waiter's wake
        // took far longer than that in calibrated Vita3K (round 12).
        // Round 14: it also says it is waiting (m_driverWaiting), and the
        // audio thread, between its pieces, lets it in before taking the lock
        // again (it re-took it at once, so the request often waited a whole
        // 2 048-frame mix: 115-312 ms of lock waits per 5 s on the game thread
        // in calibrated Vita3K, 2-6% of it). PS2X_MIX_HANDOFF=0: the old way.
        [[nodiscard]] std::unique_lock<std::mutex> holdSpinning()
        {
            std::unique_lock<std::mutex> lock(m_lock, std::try_to_lock);
            if (lock.owns_lock())
                return lock;
            m_driverWaiting.fetch_add(1, std::memory_order_acq_rel);
            for (int i = 0; !lock.owns_lock() && i < 20000; ++i)
                lock.try_lock();
            if (!lock.owns_lock())
                lock.lock();
            m_driverWaiting.fetch_sub(1, std::memory_order_acq_rel);
            return lock;
        }
        void reset();
        // Round 139 (sg2q139): the driver's hook, run on the audio thread between its pieces with the
        // lock held, once each time it is asked; and the lock itself for a try.
        void setPieceHook(void (*fn)(void *), void *arg)
        {
            m_pieceHookArg = arg;
            m_pieceHookFn.store(fn, std::memory_order_release);
        }
        void askPieceHook() { m_pieceHookAsked.store(true, std::memory_order_release); }
        [[nodiscard]] std::unique_lock<std::mutex> tryHold() { return std::unique_lock<std::mutex>(m_lock, std::try_to_lock); }
        // (lock held)
        void runPieceHook()
        {
            if (__builtin_expect(m_pieceHookAsked.load(std::memory_order_acquire), 0))
            {
                m_pieceHookAsked.store(false, std::memory_order_relaxed);
                if (void (*fn)(void *) = m_pieceHookFn.load(std::memory_order_acquire))
                    fn(m_pieceHookArg);
            }
        }

        // Voices 0..47 (core = voice / 24). Volumes and envelope settings
        // keep the PS2 encodings (that is what the game's data holds).
        void setVolume(int voice, uint16_t left, uint16_t right);
        void setPitch(int voice, uint16_t pitch);
        void setAdsr1(int voice, uint16_t value) { m_voices[voice].adsr1 = value, m_voices[voice].envCycles = 0; }
        void setAdsr2(int voice, uint16_t value) { m_voices[voice].adsr2 = value, m_voices[voice].envCycles = 0; }
        void setStart(int voice, uint32_t byteAddress) { m_voices[voice].start = toWords(byteAddress); }
        void setLoop(int voice, uint32_t byteAddress) { m_voices[voice].loop = toWords(byteAddress); }
        void setNext(int voice, uint32_t byteAddress) { m_voices[voice].next = toWords(byteAddress); }
        void keyOn(int core, uint32_t mask);
        void keyOff(int core, uint32_t mask);
        [[nodiscard]] uint16_t envelope(int voice) const { return static_cast<uint16_t>(m_voices[voice].level); }

        // Round AU1 (docs/decomp_au1.md): sound time by the driver's ticks. The game's sound tick (one a VBlank) is the
        // PS2's unit of sound time: between two ticks the SPU2 played kTickFrames frames. Here the audio thread mixes when
        // the device asks (2048 frames a call on the Vita) while the ticks come in bursts (2-4 back to back at the end of a
        // slow game frame), so a voice keyed on in one tick may not have been mixed at all two ticks later. setTick: the
        // tick the commands that follow belong to. envelopeAt: the voice's ENVX at the current tick's sound time: when the
        // mix has not reached it yet (fewer frames mixed since the key on than ticks since it x kTickFrames, within
        // kWindowTicks), the envelope and the sample's end worked out ahead on a copy of the voice. keyOff of such a voice
        // is held until the frames of its tick are mixed. SOTC_AU1=0: off (the reply is the mix's state, key offs at once).
        static constexpr uint32_t kTickFrames = 800u, kWindowTicks = 8u;
        void setTick(uint32_t tick) { m_tick = tick; }
        [[nodiscard]] uint32_t tick() const { return m_tick; }
        [[nodiscard]] static bool au1();
        // lagging: the mix had not reached the tick's sound time for this voice (whatever the switch says).
        [[nodiscard]] uint16_t envelopeAt(int voice, bool &lagging);
        [[nodiscard]] uint32_t nextAddress(int voice) const { return m_voices[voice].next << 1u; }

        // Cores: dry and reverb sends per voice, the routing bits (MMIX
        // layout), master / reverb return / external input / sound data
        // input volumes.
        void setDry(int core, uint32_t left, uint32_t right);
        void setWet(int core, uint32_t left, uint32_t right);
        void setDryLeft(int core, uint32_t mask) { m_cores[core].dryL = mask; }
        void setDryRight(int core, uint32_t mask) { m_cores[core].dryR = mask; }
        void setWetLeft(int core, uint32_t mask) { m_cores[core].wetL = mask; }
        void setWetRight(int core, uint32_t mask) { m_cores[core].wetR = mask; }
        void setRouting(int core, uint16_t mmix) { m_cores[core].routing = mmix; }
        void setMasterVolume(int core, uint16_t left, uint16_t right);
        [[nodiscard]] std::array<uint16_t, 2> masterVolume(int core) const { return {m_cores[core].masterRawL, m_cores[core].masterRawR}; }
        void setReverbVolume(int core, uint16_t left, uint16_t right);
        void setExternalVolume(int core, uint16_t left, uint16_t right);
        void setInputVolume(int core, uint16_t left, uint16_t right);

        // Reverb: on/off, work area (word addresses, inclusive) and the 22
        // offsets / 10 coefficients of a preset.
        void setReverbOn(int core, bool on);
        void setReverbArea(int core, uint32_t startWord, uint32_t endWord);
        // Round 90 (PS2X_MIX_CHECK=90, checking): the mixer's state copied
        // from another one, and compared with it (0: the same).
        void copyStateFrom(const SoundMixer &other);
        [[nodiscard]] int compareState(const SoundMixer &other) const;
        void renderForCheck(int16_t *destination, uint32_t frames) { render(destination, frames); }
        void setReverbPreset(int core, const uint16_t (&offsets)[22], const uint16_t (&coefficients)[10]);

        void writeRam(uint32_t byteAddress, const uint8_t *source, uint32_t bytes);
        void readRam(uint32_t byteAddress, uint8_t *destination, uint32_t bytes) const;
        void clearRam(uint32_t startWord, uint32_t endWord);

        // Sound data input of a core: blocks of 256 left then 256 right
        // samples; the callback runs (lock held) when one block is left.
        void pushInputBlock(int core, const uint8_t *block);
        void clearInput(int core) { m_cores[core].input.clear(); }
        void setInputRefill(std::function<void(int core)> refill) { m_inputRefill = std::move(refill); }

        void advanceTo(uint64_t iopCycle);
        // Interleaved stereo frames for the host audio device (any thread).
        size_t readOutput(int16_t *destination, size_t frames);
        [[nodiscard]] static bool pullMode();
        [[nodiscard]] static bool reverbFast();
        [[nodiscard]] static bool mixSplit(); // round 90: PS2X_MIX_SPLIT=0, no clock reads a piece (the log's split)

    private:
        enum class Phase : uint8_t
        {
            Off,
            Attack,
            Decay,
            Sustain,
            Release
        };

        struct Voice
        {
            int32_t volL = 0, volR = 0;
            uint16_t pitch = 0, adsr1 = 0, adsr2 = 0;
            uint32_t start = 0, loop = 0, next = 0; // words
            Phase phase = Phase::Off;
            int32_t level = 0;
            uint32_t envCounter = 0;
            // tickEnvelope's samples per step in the phase as it is (0: not
            // known, worked out at the next call). Anything that changes the
            // phase, level or ADSR outside it sets 0.
            uint32_t envCycles = 0;
            uint32_t counter = 0;
            int32_t prev1 = 0, prev2 = 0;
            std::array<int16_t, 28> block{};
            uint32_t blockIndex = 28;
            uint8_t blockFlags = 0;
            uint32_t blockAddress = 0;
            std::array<int16_t, 4> history{};
            // Round AU1 (docs/decomp_au1.md): the voice's own sound time. onTick: the driver's sound tick (one VBlank,
            // kTickFrames of output) of its last key on; rendered: frames mixed since that key on; offAt: a key off
            // that came before its tick's frames were mixed, held until rendered reaches it (offPending).
            uint32_t onTick = 0, rendered = 0, offAt = 0;
            bool offPending = false;
        };

        struct Core
        {
            uint32_t dryL = 0, dryR = 0, wetL = 0, wetR = 0;
            uint16_t routing = 0;
            uint16_t masterRawL = 0, masterRawR = 0;
            int32_t masterL = 0, masterR = 0;
            int32_t reverbL = 0, reverbR = 0, externalL = 0, externalR = 0, inputL = 0, inputR = 0;
            bool reverbOn = false;
            std::array<uint32_t, 22> revAddr{};
            std::array<int16_t, 10> revVol{};
            uint32_t esa = 0, eea = 0, reverbX = 0;
            bool reverbOdd = false;
            int32_t revInL = 0, revInR = 0;
            int32_t revOutL = 0, revOutR = 0, revPrevL = 0, revPrevR = 0;
            std::deque<std::array<int16_t, 2>> input;
            // The reverb's 30 offsets, each wrapped into the work area once
            // (reverb(): one compare per access instead of a modulo path);
            // rebuilt when the area's size or the preset changes.
            std::array<uint32_t, 30> revWrapped{};
            uint32_t revWrappedSize = 0;
            bool revWrappedDirty = true;
            // Round 90: reverb steps in a row that wrote only zeros with no
            // input (once it reaches the area's size, the whole work area is
            // zero: each of the 8 written offsets has passed over every word
            // of it, and the steps that follow, with no input, would write
            // zeros and give zeros). Any write into sound RAM, a new area
            // or preset, or a step on the older path starts it again.
            uint32_t zeroSteps = 0;
            // Round 90's residue clear: steps in a row with nothing sent in and
            // every written word / return within audio_stats::mix90FlushMax().
            uint32_t quietSteps = 0;
        };

        static constexpr uint32_t kRamWords = RamBytes / 2u;
        static constexpr uint32_t kBlock = 64u;

        [[nodiscard]] static uint32_t toWords(uint32_t byteAddress) { return (byteAddress >> 1u) & (kRamWords - 1u); }
        [[nodiscard]] static int32_t sweepVolume(uint16_t value);
        void decodeBlock(Voice &voice);
        int32_t nextSample(Voice &voice);
        void tickEnvelope(Voice &voice);
        void tickEnvelopeStep(Voice &voice);
        static uint32_t envelopeCycles(const Voice &voice);
        void mixVoice(Voice &voice, int32_t *dryL, int32_t *dryR, int32_t *wetL, int32_t *wetR, uint32_t frames);
        void mixVoiceScalar(Voice &voice, int32_t *dryL, int32_t *dryR, int32_t *wetL, int32_t *wetR, uint32_t frames);
        void mixVoiceBlock(Voice &voice, int32_t *dryL, int32_t *dryR, int32_t *wetL, int32_t *wetR, uint32_t frames);
        void reverb(Core &core, int32_t inL, int32_t inR, int32_t &outL, int32_t &outR);
        void render(int16_t *destination, uint32_t frames);
        void renderMix(int16_t *destination, uint32_t frames);
        // Round AU1: the frames mixed since each key on; a held key off applied at its frame.
        void advanceVoiceTime(uint32_t frames);
        // nextSample's walk over the blocks' flags, nothing decoded; reads: each block header read (word, flags byte).
        void skipSample(Voice &voice, std::vector<uint32_t> *reads = nullptr) const;
        // Round PERF2: envelopeAt's projection kept per voice. base: the voice as it was when the projection started
        // (the fields the projection reads); proj: the copy played on up to frame `at`; reads: the block headers it
        // read ((word << 8) | flags). Taken again when the voice still has those fields, every header still has those
        // flags and the new end is not before `at`: the projection is a function of these alone, so playing on from
        // `at` gives what playing from `rendered` gives. Anything else starts over.
        struct EnvProjection
        {
            bool valid = false;
            Voice base, proj;
            uint32_t at = 0;
            std::vector<uint32_t> reads;
        };
        [[nodiscard]] static bool sameProjectionInput(const Voice &a, const Voice &b);
        [[gnu::noinline]] uint16_t projectEnvelope(int index, uint32_t end);
        uint32_t m_tick = 0;
        uint32_t m_offPending = 0; // voices with a held key off
        // Round 90 (audio_stats::mix90Voice / mix90Core): the same results.
        uint32_t takeSamples(Voice &voice, int16_t *out, uint32_t want);
        void mixVoice90(Voice &voice, int32_t *dryL, int32_t *dryR, int32_t *wetL, int32_t *wetR, uint32_t frames);
        static void mixSamples(const int16_t *h0, const int16_t *h1, const int16_t *h2, const int16_t *h3, const uint32_t *count, const int32_t *level,
                               uint32_t n, int32_t volL, int32_t volR, int32_t *dryL, int32_t *dryR, int32_t *wetL, int32_t *wetR);
        void renderCores90(int32_t (&sums)[2][4][kBlock], int16_t *destination, uint32_t n, uint32_t &pcmUnder, uint32_t (&steps)[2], uint32_t (&idle)[2]);
        void reverb90(Core &core, int32_t inL, int32_t inR, int32_t &outL, int32_t &outR, uint32_t &steps, uint32_t &idle, uint16_t *const *lin = nullptr, uint32_t j = 0);
        static void wrapReverb(Core &core, uint32_t size);
        // A write into sound RAM over [first, first + words): the reverb
        // work areas it touches are no longer known to be zero.
        void ramWritten(uint32_t first, uint32_t words);
        void updateReverbOverlap();
        bool m_revOverlap = true; // the two cores' work areas share words: no idle skip
        uint32_t m_revFlushes[2] = {0, 0};
        bool m_flush90 = false; // render()'s: the residue clear this piece
        uint32_t m_revLoud[2] = {0, 0}, m_revFed[2] = {0, 0}, m_revQuietMax[2] = {0, 0}, m_revQuietWordMax[2] = {0, 0}; // round 90's log: reverb steps whose return was not 0
        int m_pathOverride = -1; // round 90's checking: 0 the older paths, 1 round 90's, -1 the switches
        void pushOutput(const int16_t *frames, size_t count);

        // Round N2 (audio_stats::n2Mix): each ADPCM block decoded once. A block's 28 samples are a function of its
        // 8 words and the two samples before it (the filter's history), so a block decoded from the same history
        // gives the same samples: kept per block (direct-mapped by block number), taken again when the history
        // matches (a sample played again, a loop's next pass). A write into sound RAM drops the blocks it touches;
        // blocks inside a reverb work area (written by the reverb itself) are never kept.
        struct DecodedBlock
        {
            uint32_t tag = ~0u; // block number (word address / 8)
            int16_t prev1 = 0, prev2 = 0; // the history it was decoded from
            int16_t samples[28]{};
        };
        static constexpr uint32_t kDecodedEntries = 2048u;
        void decodeBlockN2(Voice &voice);
        void dropDecoded(uint32_t first, uint32_t words);
        std::vector<DecodedBlock> m_decoded;
        bool m_n2 = false; // render()'s: the N2 paths this piece
        uint64_t m_decodeHits = 0, m_decodeMisses = 0;
        // Round N2: the reverb's 24 kHz steps of a block in one loop (renderCores90's linear case).
        void reverbRunN2(Core &core, const int32_t *inL, const int32_t *inR, int32_t *outL, int32_t *outR, uint32_t n, uint16_t *const *lin,
                         uint32_t &steps, uint32_t &idle);

    public:
        [[nodiscard]] uint64_t decodeHits() const { return m_decodeHits; }
        [[nodiscard]] uint64_t decodeMisses() const { return m_decodeMisses; }

    private:
        std::mutex m_lock;
        std::atomic<int> m_driverWaiting{0}; // holdSpinning callers waiting for m_lock
        std::atomic<void (*)(void *)> m_pieceHookFn{nullptr};
        void *m_pieceHookArg = nullptr;
        std::atomic<bool> m_pieceHookAsked{false};
        std::vector<uint16_t> m_ram;
        std::array<Voice, 48> m_voices{};
        std::array<Core, 2> m_cores{};
        std::function<void(int core)> m_inputRefill;
        uint64_t m_cycle = 0;
        bool m_cycleValid = false;

        static constexpr size_t kRingFrames = 1u << 15u;
        std::vector<int16_t> m_ring;
        std::atomic<size_t> m_ringWrite{0};
        std::atomic<size_t> m_ringRead{0};
        bool m_outputStarted = false; // consumer side only
        std::array<EnvProjection, 48> m_envProj{}; // (round PERF2: last, the other members' offsets as they were)
    };
}
