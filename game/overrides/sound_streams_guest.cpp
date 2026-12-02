// The streams' boundary with the old game (round PS1; sound_streams.h, old_call.h): the calls of the music code (a stream is its
// number), the two turns a frame (the main loop's and the frame release's), and what the streams ask: the sheet manager's
// loader for sectors, the SG2 library for the voices (its commands to the sound processor), a piece's chooser (the opening, the
// ending, some stages).
// In the old RAM, where the old records were: the 14 words a chooser may write its next pieces in, and the loader's answer
// words.
#include "sound_streams.h"

#include "old_call.h"

namespace sound_streams
{
    namespace
    {
        enum Engine : uint32_t
        {
            kRecords = 0x0121BCD8u, kRecordSize = 0x560u, kInfo = 4u, kAnswers = 0x94u, kAnswerStep = 0x18u,
            kMusicFrame = 0x0118FAFCu, kRingBytes = 0x0118FAF4u, kRows = 0x01587C58u, kNullSheet = 0x001E0ED4u, kMainTurn = 0x001E1330u, kReleaseTurn = 0x001E1318u,
            kOutputMode = 0x001CB460u, kTicks = 0x001E1564u, kLoad = 0x0115F580u, kIopMemory = 0x0010DDE0u, kIopMemoryNote = 0x00102830u,
            kVoiceFree = 0x001D3F30u, kVoiceBlock = 0x001D5CB8u, kVoicesOff = 0x001D9E68u, kVoiceOpen = 0x001D9C18u, kVoiceClose = 0x001D9CA0u, kVoicesVolume = 0x001D9CD0u,
            kVoicesRate = 0x001D9D48u, kVoicesPlay = 0x001D9DB0u, kVoicesStop = 0x001D9E00u, kVoiceRead = 0x001D9E50u, kReverbOn = 0x001D72A8u, kReverbOff = 0x001D7310u,
        };
        OldCall *cur = nullptr; // (a chooser may call back: it nests)
        struct Moment
        {
            OldCall *keep = cur;
            explicit Moment(OldCall &c) { cur = &c; }
            ~Moment() { cur = keep; }
        };
        uint32_t recordAt(int i) { return kRecords + static_cast<uint32_t>(i) * kRecordSize; }
        uint32_t rowAt(int index)
        {
            const uint32_t rows = cur->read<uint32_t>(kNullSheet) == kRows ? 0u : cur->read<uint32_t>(kRows + 0x10u);
            return rows + static_cast<uint32_t>(index) * 20u;
        }
        uint32_t maskOf(uint64_t voices) { return static_cast<uint32_t>(voices); } // (the first core's 24)

        // ---- the calls ------------------------------------------------------------------------------------------------------
        void managerInit(OldCall &c)
        {
            const Moment now(c);
            c.call(kVoicesOff, {0u});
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
        void libraryInit(OldCall &c) { c.call(kVoicesOff, {0u}); }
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
        void mainTurn(OldCall &c)
        {
            const Moment now(c);
            if (const uint32_t music = c.read<uint32_t>(kMusicFrame)) // the music code's turn comes with ours
                c.call(music, {0u});
            frame();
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
        int outputMode() { return cur->call(kOutputMode) == 0u ? 1 : 2; }
        uint32_t frameCount() { return cur->read<uint32_t>(kTicks); }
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

        int voiceFind()
        {
            const int v = static_cast<int>(cur->call(kVoiceFree, {0u}));
            if (v != -1)
                cur->call(kVoiceBlock, {3u, static_cast<uint32_t>(v)});
            return v;
        }
        void voiceOpen(int voice, uint32_t format, uint32_t ring, uint32_t memory)
        {
            const struct { uint32_t w[6]; } what = {{static_cast<uint32_t>(voice), format, ring, cur->read<uint32_t>(kRingBytes), memory, 0x4000u}};
            cur->write(cur->at(0), what);
            cur->call(kVoiceOpen, {cur->at(0)});
        }
        void voiceClose(int voice) { cur->call(kVoiceClose, {static_cast<uint32_t>(voice)}); }
        void voicesVolume(uint64_t voices, int left, int right) { cur->call(kVoicesVolume, {maskOf(voices), static_cast<uint32_t>(left), static_cast<uint32_t>(right)}); }
        void voicesRate(uint64_t voices, int rate) { cur->call(kVoicesRate, {maskOf(voices), static_cast<uint32_t>(rate)}); }
        void voicesPlay(uint64_t voices) { cur->call(kVoicesPlay, {maskOf(voices)}); }
        void voicesStop(uint64_t voices) { cur->call(kVoicesStop, {maskOf(voices)}); }
        void voicesReverb(int core, bool on, uint32_t mask) { cur->call(on ? kReverbOn : kReverbOff, {static_cast<uint32_t>(core), mask}); }
        int voiceRead(int voice) { return static_cast<int>(cur->call(kVoiceRead, {static_cast<uint32_t>(voice)})); }
    }
}

SOTC_REMADE(0x001CC838u, Sg2ExStAdpcmInit, oldEntry<sound_streams::libraryInit>);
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
