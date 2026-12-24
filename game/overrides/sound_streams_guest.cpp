// The streams' boundary with the old game (round PS1; sound_streams.h, old_call.h): the calls of the music code (a stream is its
// number), the two turns a frame (the main loop's and the frame release's), and what the streams ask: the sheet manager's
// loader for sectors, the sound processor's commands, a piece's chooser (the opening, the
// ending, some stages).
// In the old RAM, where the old records were: the 14 words a chooser may write its next pieces in, and the loader's answer
// words.
#include "sound_streams.h"
#include "sound_notes.h"

#include "old_call.h"
#include "ps2x/iop/audio_stats.h"

#include <algorithm>

namespace sound_streams
{
    namespace
    {
        enum Engine : uint32_t
        {
            kRecords = 0x0121BCD8u, kRecordSize = 0x560u, kInfo = 4u, kAnswers = 0x94u, kAnswerStep = 0x18u,
            kMusicFrame = 0x0118FAFCu, kRingBytes = 0x0118FAF4u, kRows = 0x01587C58u, kNullSheet = 0x001E0ED4u, kMainTurn = 0x001E1330u, kReleaseTurn = 0x001E1318u,
            kMono = 0x001E1560u, kLoad = 0x0115F580u, kIopMemory = 0x0010DDE0u, kIopMemoryNote = 0x00102830u,
        };
        OldCall *cur = nullptr; // (a chooser may call back: it nests)
        struct Moment
        {
            OldCall *const keep = cur, *const mine;
            explicit Moment(OldCall &c) : mine(&c) { cur = &c; }
            ~Moment()
            {
                OldCall::ended(cur == mine, "streams");
                cur = keep;
            }
        };
        uint32_t recordAt(int i) { return kRecords + static_cast<uint32_t>(i) * kRecordSize; }
        uint32_t rowAt(int index)
        {
            const uint32_t rows = cur->read<uint32_t>(kNullSheet) == kRows ? 0u : cur->read<uint32_t>(kRows + 0x10u);
            return rows + static_cast<uint32_t>(index) * 20u;
        }
        // The sound processor's commands for the streams' voices.
        enum Command : uint32_t { kReset = 22, kOpen = 24, kClose = 25, kVolume = 26, kRate = 27, kPlay = 28, kStop = 29 };
        void command(Command what, uint64_t voices, uint32_t value)
        {
            if (voices)
                sound_notes::env::command(what, static_cast<uint32_t>(voices & 0xFFFFFFu), static_cast<uint32_t>(voices >> 24), value);
        }

        // ---- the calls ------------------------------------------------------------------------------------------------------
        void managerInit(OldCall &c)
        {
            const Moment now(c);
            sound_notes::env::command(kReset, 0, 0, 0);
            reserveVoices();
            uint32_t ring[kStreams];
            const uint32_t bytes = c.read<uint32_t>(kRingBytes);
            for (uint32_t &r : ring)
            {
                r = c.call(kIopMemory, {0u, bytes, 0u});
                c.call(kIopMemoryNote, {r, bytes});
            }
            init(bytes, 360, ring);
            c.write(kMainTurn, 0x01157250u), c.write(kReleaseTurn, 0x01156F18u);
        }
        void openStream(OldCall &c)
        {
            const Moment now(c);
            const struct Info { uint32_t w[14]; } info = c.read<Info>(c.arg(0));
            c.result(open(rowAt(static_cast<int>(info.w[2])), info.w, (c.arg(1) & 1u) != 0u, c.arg(2), c.arg(3)));
        }
        void isOpen(OldCall &c) { c.result(stream(static_cast<int>(c.arg(0))).ready); }
        void playStream(OldCall &c)
        {
            const Moment now(c);
            play(static_cast<int>(c.arg(0)), c.farg(0));
        }
        void closeStream(OldCall &c)
        {
            const Moment now(c);
            close(static_cast<int>(c.arg(0)), c.arg(1));
        }
        void closeWithFade(OldCall &c)
        {
            const Moment now(c);
            closeFading(static_cast<int>(c.arg(0)), c.arg(1), c.farg(0));
        }
        void fadeSpeed(OldCall &c)
        {
            Stream &s = stream(static_cast<int>(c.arg(0)));
            if (s.volume != 0.0f)
                s.step = c.farg(0);
        }
        void isClosed(OldCall &c) { c.result(c.arg(0) == 1u); }
        void volumeTo(OldCall &c)
        {
            Stream &s = stream(static_cast<int>(c.arg(0)));
            if (!s.fading)
                s.target = c.farg(0), s.step = c.farg(1);
        }
        void pitchTo(OldCall &c)
        {
            Stream &s = stream(static_cast<int>(c.arg(0)));
            s.pitchTarget = c.farg(0), s.pitchStep = c.farg(1);
        }
        void side(OldCall &c) { stream(static_cast<int>(c.arg(0))).pan = c.farg(0); }
        void gamePause(OldCall &c) { pauseAll(c.arg(0) != 0u); }
        void releaseTurn(OldCall &c)
        {
            const Moment now(c);
            fadeFrame();
        }
        // Round AU1 (measuring, SOTC_AUDIO_LOG on): how much sound each playing stream's voices have ahead of them before
        // the first ring region whose disc load is not in yet (asked of the loader or still held for the next send).
        void aheadCheck(OldCall &c)
        {
            namespace as = ps2x::iop::audio_stats;
            const int ringBytes = static_cast<int>(c.read<uint32_t>(kRingBytes));
            for (int i = 0; i < kStreams; ++i)
            {
                const Stream &s = stream(i);
                if (!s.used || s.state != State::Playing || s.held || ringBytes <= 0 || s.head.rate <= 0 || s.head.channels <= 0)
                    continue;
                int voice = -1;
                for (int v = 0; v < kVoices && voice < 0; ++v)
                    if (s.voices >> v & 1u)
                        voice = v;
                if (voice < 0)
                    continue;
                const int now = sound_notes::streamPlace(voice);
                int ahead = ringBytes;
                bool starved = false;
                auto look = [&](int p) {
                    const Piece &piece = s.pieces[p];
                    if (piece.sectors == 0)
                        return;
                    const int start = static_cast<int>(piece.at - s.ring), length = piece.sectors * kSector;
                    const int distance = ((start - now) % ringBytes + ringBytes) % ringBytes;
                    if (distance > ringBytes - length)
                        starved = true; // the voice is inside it
                    ahead = std::min(ahead, distance);
                };
                for (int p = s.waiting; p >= 0; p = s.pieces[p].next)
                    look(p);
                for (int p = s.asked; p >= 0; p = s.pieces[p].next)
                    if (!env::loaded(i, p))
                        look(p);
                as::streamChecks.fetch_add(1, std::memory_order_relaxed);
                if (starved)
                    as::streamStarved.fetch_add(1, std::memory_order_relaxed);
                // ring bytes a second: rate x channels x 16 / 28 (ADPCM)
                const double perSecond = static_cast<double>(s.head.rate) * s.head.channels * 16.0 / 28.0 * std::max(1, s.pitch) / 100.0;
                const uint64_t ms = starved ? 0u : static_cast<uint64_t>(static_cast<double>(ahead) * 1000.0 / perSecond);
                uint64_t old = as::streamAheadMinMs.load(std::memory_order_relaxed);
                while (ms < old && !as::streamAheadMinMs.compare_exchange_weak(old, ms, std::memory_order_relaxed))
                {
                }
            }
        }
        void mainTurn(OldCall &c)
        {
            const Moment now(c);
            if (const uint32_t music = c.read<uint32_t>(kMusicFrame)) // the music code's turn comes with ours
                c.call(music, {0u});
            frame();
            if (ps2x::iop::audio_stats::level() != 0)
                aheadCheck(c);
        }
    }

    namespace env
    {
        Header header(uint32_t row)
        {
            Header h;
            const uint32_t at = row ? cur->read<uint32_t>(row + 0x10u) : 0u;
            if (at == 0u)
                return h;
            h.valid = cur->read<uint32_t>(at) == 0x54535845u; // "EXST"
            h.channels = cur->read<int16_t>(at + 6u), h.format = cur->read<uint32_t>(at + 4u);
            h.valid &= h.channels > 0 && h.channels <= kChannels;
            h.rate = cur->read<int32_t>(at + 8u), h.loops = cur->read<uint32_t>(at + 0xCu) != 0u;
            h.loopStart = cur->read<int32_t>(at + 0x10u), h.sectors = cur->read<int32_t>(at + 0x14u);
            for (uint32_t c = 0; c < kChannels; ++c)
            {
                h.left[c] = cur->read<int32_t>(at + 0x18u + c * 4u), h.right[c] = cur->read<int32_t>(at + 0x38u + c * 4u);
                h.reverb[c] = cur->read<uint32_t>(at + 0x58u + c * 4u) != 0u;
            }
            return h;
        }
        int outputMode() { return cur->read<uint32_t>(kMono) == 1u ? 2 : 1; }
        uint32_t frameCount() { return sound_notes::ticks(); }
        void infoKeep(int i, const uint32_t info[14])
        {
            for (uint32_t w = 0; w < 14u; ++w)
                cur->write(recordAt(i) + kInfo + w * 4u, info[w]);
        }
        uint32_t nextRow(int i, int total, int &place)
        {
            const Stream &s = stream(i);
            const uint32_t info = recordAt(i) + kInfo;
            cur->call(s.chooser, {static_cast<uint32_t>(i), static_cast<uint32_t>(total), info, cur->at(0), s.chooserArg});
            for (int n = 0; n < 12; ++n) // (the first that is set after the one playing, round and round)
            {
                place = place + 1 < 12 ? place + 1 : 0;
                if (const int index = cur->read<int32_t>(info + 8u + static_cast<uint32_t>(place) * 4u))
                    return rowAt(index);
            }
            return s.row;
        }
        static uint32_t answerAt(int i, int piece) { return recordAt(i) + kAnswers + static_cast<uint32_t>(piece) * kAnswerStep; }
        void load(int i, int piece, const Piece &p)
        {
            cur->call(kLoad, {static_cast<uint32_t>(i), (p.row - rowAt(0)) / 20u, static_cast<uint32_t>(p.sector), static_cast<uint32_t>(p.sectors), p.at,
                              cur->read<uint32_t>(kRingBytes), answerAt(i, piece)});
        }
        bool loaded(int i, int piece) { return cur->read<uint32_t>(answerAt(i, piece)) - 0xDEAFu < 2u; }
        void word(uint32_t at, uint32_t value) { cur->write(at, value); }

        int voiceFind() { return sound_notes::reserveVoice(); }
        void voiceOpen(int voice, uint32_t format, uint32_t ring, uint32_t memory)
        {
            constexpr uint32_t kVoiceMemory = 0x4000u;
            const uint32_t bytes = cur->read<uint32_t>(kRingBytes);
            sound_notes::env::command(kOpen, static_cast<uint32_t>(voice) << 24 | (format & 0xFF0000u) | (kVoiceMemory & 0xFF00u) | (memory & 0xFF0000u) >> 16,
                                      memory << 16 | (bytes >> 8 & 0xFFFFu), bytes << 24 | (ring & 0xFFFFFFu));
        }
        void voiceClose(int voice) { sound_notes::env::command(kClose, static_cast<uint32_t>(voice), 0, 0); }
        void voicesVolume(uint64_t voices, int left, int right)
        {
            if (left >= 0 && right >= 0 && left < 0x4000 && right < 0x4000)
                command(kVolume, voices, static_cast<uint32_t>(left) << 16 | static_cast<uint32_t>(right));
        }
        void voicesRate(uint64_t voices, int rate)
        {
            if (static_cast<uint32_t>(rate) <= 192000u)
                command(kRate, voices, static_cast<uint32_t>(rate));
        }
        void voicesPlay(uint64_t voices) { command(kPlay, voices, 0); }
        void voicesStop(uint64_t voices) { command(kStop, voices, 0); }
        void voicesReverb(int, bool on, uint32_t mask) { sound_notes::reverb(mask, on); } // (the first core's)
        int voiceRead(int voice) { return sound_notes::streamPlace(voice); }
    }
}

SOTC_REMADE(0x01157AB8u, adpcmMgrInit, oldEntry<sound_streams::managerInit>);
SOTC_REMADE(0x01156C00u, _adpcmOpenReq, oldEntry<sound_streams::openStream>);
SOTC_REMADE(0x01156F18u, manager_sub_01156F18, oldEntry<sound_streams::releaseTurn>);
SOTC_REMADE(0x01157250u, manager_sub_01157250, oldEntry<sound_streams::mainTurn>);
SOTC_REMADE(0x01157870u, adpcmOpenChkComplete, oldEntry<sound_streams::isOpen>);
SOTC_REMADE(0x01157890u, adpcmPlay, oldEntry<sound_streams::playStream>);
SOTC_REMADE(0x01157940u, adpcmCloseReq, oldEntry<sound_streams::closeStream>);
SOTC_REMADE(0x01157978u, adpcmCloseFadeReq, oldEntry<sound_streams::closeWithFade>);
SOTC_REMADE(0x011579D0u, adpcmCloseFadeSetVol, oldEntry<sound_streams::fadeSpeed>);
SOTC_REMADE(0x01157A00u, adpcmCloseChkComplete, oldEntry<sound_streams::isClosed>);
SOTC_REMADE(0x01157A10u, adpcmDeleteAdpcmSeq, oldEmpty); // a flag nobody read
SOTC_REMADE(0x01157A40u, adpcmSetVol, oldEntry<sound_streams::volumeTo>);
SOTC_REMADE(0x01157A78u, adpcmSetPitch, oldEntry<sound_streams::pitchTo>);
SOTC_REMADE(0x01157A98u, adpcmSetPan, oldEntry<sound_streams::side>);
SOTC_REMADE(0x01157B78u, adpcmGamePause, oldEntry<sound_streams::gamePause>);
