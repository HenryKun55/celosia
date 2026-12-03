// The sound effects' boundary with the old game (round PS1; sound_effects.h, old_call.h): the calls that play, stop and set
// an effect, the frame's turn (the main loop's, kernel_sub_001C7AE0), and what the players ask: the camera, the place they
// follow, the distance table, the sample banks (opened by the sheet loader, still the old code) and the SG2 sequencer.
// In the old RAM: one geometry pointer a player, where the game had its own (the players' work table, 0x50 bytes each).
#include "sound_effects.h"
#include "particles_internal.h"

#include "old_call.h"

namespace sound_effects
{
    namespace
    {
        enum Engine : uint32_t
        {
            kPlaces = 0x0121CD00u, kPlaceSize = 0x50u, kPlaceCopy = 0x011327B0u, kPlacePosition = 0x01131D80u,
            kCameraPlace = 0x01344E60u, kFogUnderWater = 0x01089968u, kNullSheet = 0x001E0ED4u,
            kDistanceSheet = 0x01539388u, kDistanceTable = 0x01169C30u,
            kSequenceStart = 0x001D25B8u, kSequenceGoing = 0x001D2B98u, kSequenceStop = 0x001D27E8u, kSequenceSilence = 0x001D28A0u, kSequenceSet = 0x001D2C08u,
            kRows = 0x01565CD0u, kAllocate = 0x001AFFD8u, kAllocatePool = 0x001E0C88u, kBankTable = 0x0121D700u,
        };
        OldCall *cur = nullptr; // (an end callback may play: it nests)
        struct Moment
        {
            OldCall *keep = cur;
            explicit Moment(OldCall &c) { cur = &c; }
            ~Moment() { cur = keep; }
        };
        uint32_t s_placeAsked = 0; // the place of the play call in progress
        env::Ear s_ear;
        bool s_under = false;
        uint32_t s_distances = 0;

        // A sheet's reference to a row of another sheet (as particles_guest.cpp's).
        uint32_t reference(const OldCall &c, uint32_t at)
        {
            const uint32_t w = c.read<uint32_t>(at), owner = w & 0x3FFFFu ? c.read<uint32_t>(at - (w & 0x3FFFFu)) : 0u;
            if (owner == 0u || owner == c.read<uint32_t>(kNullSheet))
                return 0;
            return c.read<uint32_t>(owner + 0x10u) + ((w >> 18) & 0xFFFu) * c.read<uint32_t>(c.read<uint32_t>(owner + 8u) + 0xCu);
        }
        int bankAt(const OldCall &c, uint32_t row)
        {
            const uint32_t bank = reference(c, row + 4u), open = bank ? c.read<uint32_t>(bank + 0x1Cu) : 0u;
            return open ? c.read<int32_t>(open + 4u) : -1;
        }
        Sheet sheetAt(const OldCall &c, uint32_t row)
        {
            const uint32_t w = c.read<uint32_t>(row + 8u);
            Sheet s;
            s.row = row, s.bank = bankAt(c, row), s.sequence = static_cast<int>(w & 31u), s.track = static_cast<int>(w >> 5 & 127u);
            s.loops = w >> 12 & 1u, s.alone = static_cast<int>(w >> 16 & 3u), s.carry = static_cast<int>(w >> 18 & 1023u), s.underWater = w >> 28 & 1u;
            s.volume = c.read<float>(row + 0xCu);
            return s;
        }
        bool noSound(const OldCall &c, uint32_t row) { return row == c.read<uint32_t>(c.read<uint32_t>(kNullSheet)); }

        // ---- the calls ------------------------------------------------------------------------------------------------------
        void playFlat(OldCall &c, Type type, Follow follow)
        {
            if (noSound(c, c.arg(0)))
                return c.result(0);
            Sheet s = sheetAt(c, c.arg(0));
            s.follow = follow, s.alone = 0;
            c.result(static_cast<int32_t>(play(s, type, 0, 0)));
        }
        void playHere(OldCall &c) { playFlat(c, Type::World, Follow::Flat); }
        void playSystem(OldCall &c) { playFlat(c, Type::System, Follow::Flat); }
        void playStage(OldCall &c) { playFlat(c, Type::Stage, Follow::Stage); }
        void playAt(OldCall &c) // (row, place, the end's argument, the end's function)
        {
            const uint32_t row = c.arg(0);
            if (noSound(c, row))
                return c.result(0);
            Sheet s = sheetAt(c, row);
            const uint32_t how = c.read<uint32_t>(row + 8u) >> 14 & 3u;
            s.follow = how == 0u ? Follow::Start : how == 1u ? Follow::Stays : Follow::Always;
            s_placeAsked = c.arg(1);
            c.result(static_cast<int32_t>(play(s, Type::World, c.arg(3), c.arg(2))));
        }
        void setVolumeOf(OldCall &c)
        {
            if (Player *p = player(c.arg(0)))
                p->volume = c.farg(0);
        }
        void stopOne(OldCall &c) { stop(c.arg(0)); }
        void stopPlace(OldCall &c) { placeGone(c.arg(0)); }
        void stopStage(OldCall &) { stopType(Type::Stage); }
        void pauseOne(OldCall &c)
        {
            if (Player *p = player(c.arg(0)))
                p->pause = true;
        }
        void goOn(OldCall &c)
        {
            if (Player *p = player(c.arg(0)))
                p->pause = false;
        }
        void pauseEverything(OldCall &c) { pauseAll(c.arg(0) != 0u); }
        void managerInit(OldCall &c) // the bank loader's table, as it wants it (a word and the bank's row, for every bank)
        {
            const uint32_t n = c.read<uint32_t>(kRows + 0xCu), rows = c.read<uint32_t>(kRows + 0x10u);
            const uint32_t table = c.call(kAllocate, {kAllocatePool, n * 8u, 4u});
            for (uint32_t i = 0; i < n; ++i)
                c.write(table + i * 8u, 0u), c.write(table + i * 8u + 4u, rows + i * 8u);
            c.write(kBankTable, table), c.write(kBankTable + 4u, n);
        }
        void playersInit(OldCall &) { init(); }
        void soundTick(OldCall &c)
        {
            const Moment now(c);
            c.vec(0, Vec4{}), c.write(c.at(1), Mat4());
            c.call(kCameraPlace, {c.at(0), c.at(1)});
            s_ear.pos = c.read<Vec4>(c.at(0));
            s_ear.toCamera = particles::inverseRigid(c.read<Mat4>(c.at(1)));
            s_under = c.read<uint32_t>(c.call(kFogUnderWater)) != 0u;
            const uint32_t sheet = c.read<uint32_t>(kDistanceSheet);
            s_distances = c.call(kDistanceTable, {c.read<uint32_t>(sheet + 8u), sheet});
            tick();
        }
    }

    namespace env
    {
        const Ear &ear() { return s_ear; }
        bool headUnderWater() { return s_under; }
        static uint32_t placeAt(int slot) { return kPlaces + static_cast<uint32_t>(slot) * kPlaceSize; }
        void placeKeep(int slot)
        {
            // (a plain copy of the record, as the original's)
            std::memcpy(cur->rdram + placeAt(slot), cur->rdram + (s_placeAsked & PS2_RAM_MASK), 0x40u);
        }
        Vec4 placePosition(int slot)
        {
            cur->call(kPlacePosition, {cur->at(0), placeAt(slot)});
            return cur->read<Vec4>(cur->at(0));
        }
        Distances distances(int carry)
        {
            const uint32_t at = s_distances + static_cast<uint32_t>(carry) * 12u;
            return {cur->read<float>(at), cur->read<float>(at + 4u), cur->read<float>(at + 8u)};
        }
        int bankOf(const Sheet &s) { return bankAt(*cur, s.row); }
        void ended(uint32_t function, uint32_t arg) { cur->call(function, {arg}); }
        int sequenceStart(int bank, int sequence, int track)
        {
            return static_cast<int>(cur->call(kSequenceStart, {static_cast<uint32_t>(bank), static_cast<uint32_t>(sequence), static_cast<uint32_t>(track), 0u}));
        }
        bool sequenceGoing(int song) { return cur->call(kSequenceGoing, {static_cast<uint32_t>(song)}) != 0u; }
        void sequenceStop(int song) { cur->call(kSequenceStop, {static_cast<uint32_t>(song)}); }
        void sequenceSilence(int song) { cur->call(kSequenceSilence, {static_cast<uint32_t>(song)}); }
        void sequenceSet(int song, int what, int a, int b)
        {
            cur->call(kSequenceSet, {static_cast<uint32_t>(song), static_cast<uint32_t>(what), static_cast<uint32_t>(a), static_cast<uint32_t>(b)});
        }
    }

    // The play calls keep the place they are given: they need the moment too.
    template <void (*F)(OldCall &)> static void entry(OldCall &c)
    {
        const Moment now(c);
        F(c);
    }
}

SOTC_REMADE(0x001CA800u, sndSepTickProc, oldEntry<sound_effects::soundTick>);
SOTC_REMADE(0x001CAEB8u, sndSepInit, oldEntry<sound_effects::playersInit>);
SOTC_REMADE(0x001CAD90u, sndSepPauseAll, oldEntry<sound_effects::pauseEverything>);
SOTC_REMADE(0x001CADB8u, sndSepPause, oldEntry<sound_effects::pauseOne>);
SOTC_REMADE(0x001CADD0u, sndSepCont, oldEntry<sound_effects::goOn>);
SOTC_REMADE(0x01158638u, initSoundManager, oldEntry<sound_effects::managerInit>);
SOTC_REMADE(0x011583E8u, sePlay3D, oldEntry<sound_effects::entry<sound_effects::playAt>>);
SOTC_REMADE(0x011585C0u, sePlayStageEnv, oldEntry<sound_effects::entry<sound_effects::playStage>>);
SOTC_REMADE(0x011586F8u, sePlay, oldEntry<sound_effects::entry<sound_effects::playHere>>);
SOTC_REMADE(0x01158750u, sePlaySystemSound, oldEntry<sound_effects::entry<sound_effects::playSystem>>);
SOTC_REMADE(0x011587A8u, seSetVol, oldEntry<sound_effects::setVolumeOf>);
SOTC_REMADE(0x011587B0u, seStop, oldEntry<sound_effects::stopOne>);
SOTC_REMADE(0x011587C8u, seStopLoopType, oldEntry<sound_effects::stopPlace>);
SOTC_REMADE(0x01158830u, seSopStageTypeAll, oldEntry<sound_effects::stopStage>);

// The library's MIDI file player and PCM streams: set up and turned every tick, but nobody opens one. What is left is the two
// commands the sound processor gets at the start (PCM streams: set up, stop).
namespace sound_effects
{
    static void pcmInit(OldCall &c)
    {
        constexpr uint32_t kCommand = 0x001D2010u;
        c.call(kCommand, {30u, 0u, 0u, 0u});
        c.call(kCommand, {33u, 0u, 0u, 0u});
        c.result(0);
    }
}
SOTC_REMADE(0x001DC2E0u, Sg2ExPcmInit, oldEntry<sound_effects::pcmInit>);
SOTC_REMADE(0x001DC210u, Sg2ExPcmTickProc, oldEmpty);
SOTC_REMADE(0x001D9178u, Sg2SmfpInit, oldEmpty);
SOTC_REMADE(0x001D84F0u, Sg2SmfpVabStopSndOff, oldEmpty);

// The sequencer's table of controller messages (0x1E18E8, Sg2ModTickProc): the messages it ignores.
SOTC_REMADE(0x001D18D8u, kernel_sub_001D18D8, oldEmpty);
SOTC_REMADE(0x001D1F08u, kernel_sub_001D1F08, oldEmpty);
SOTC_REMADE(0x001D1F10u, kernel_sub_001D1F10, oldEmpty);
SOTC_REMADE(0x001D1F18u, kernel_sub_001D1F18, oldEmpty);
SOTC_REMADE(0x001D1F20u, kernel_sub_001D1F20, oldEmpty);
SOTC_REMADE(0x001D2008u, kernel_sub_001D2008, oldEmpty);
