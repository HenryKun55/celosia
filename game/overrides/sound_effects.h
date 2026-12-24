// Sound effects (round PS1): the up to 32 effects the game has going at once, and how loud and where each is heard.
//
// An effect is a row of a sound sheet: which sequence of which sample bank, how loud, how far it carries. Played in the
// world it follows a place (a geometry pointer of the engine) or stays where it started; each frame its loudness and side follow from the
// camera. The notes themselves are the sequencer's (the SG2 library:
// env::sequence*); this is everything above it.
//
// Host data. The game holds an effect by a handle (a number that names the slot and which effect in it: a late stop of an
// effect that is over does nothing). sound_effects_guest.cpp is the boundary.
#pragma once

#include "particles.h"

#include <cstdint>

namespace sound_effects
{
    using particles::Mat4;
    using particles::Vec4;

    constexpr int kPlayers = 32;

    enum class Type { World = 0, System = 1, Stage = 2 }; // System goes on when the game is paused
    enum class Follow
    {
        Flat,    // no place: its volume only
        Start,   // placed once, where it starts
        Always,  // its place is asked every tick
        Stays,   // asked once, then heard from there
        Stage,   // a stage's own sound: its volume, every tick
    };
    struct Sheet // what a row says
    {
        uint32_t row = 0;
        int bank = -1, sequence = 0, track = 0; // the open sample bank; which sequence of it
        float volume = 1;
        int carry = 0; // which line of the distance table
        bool loops = false, underWater = false; // loops: goes on until it is stopped
        Follow follow = Follow::Flat;
        int alone = 0; // 0: any number; 1: not while it plays, 2: none of its sequence; 3: the old one is stopped
    };
    struct Distances // a line of the table: full to `inside`, gone at `far` (0: never)
    {
        float inside = 0, near = 0, far = 0; // the half loudness is at `near`; inside < 0: heard from far, not from near
    };

    enum class State { Free, Asked, Playing, Paused };
    struct Player
    {
        State state = State::Free;
        uint32_t serial = 0;
        Sheet sheet;
        Type type = Type::World;
        Follow follow = Follow::Flat;
        bool following = false; // the place is still asked
        bool stop = false, pause = false, ticking = false;
        int song = -1; // the sequencer's
        float volume = 0, heard = 0; // the game's, and after distance and water
        int wantVolume = 0, sentVolume = -1;
        float wantPan = 64, sentPan = -1;
        bool fresh = true; // the pitch and the bend not sent yet
        Vec4 pos;
        uint32_t onEnd = 0, onEndArg = 0; // told when it is over (a loop's is not)
    };

    void init();
    uint32_t play(const Sheet &s, Type type, uint32_t onEnd, uint32_t onEndArg); // the handle, 0: no slot, or already there
    int slotOf(uint32_t handle);                                                                  // -1: over
    Player *player(uint32_t handle);
    void stop(uint32_t handle);          // and nobody is told
    void placeGone(uint32_t handle);     // a loop stops, the rest is heard to its end from where it was
    void stopType(Type t);
    void pauseAll(bool on);
    void tick();

    namespace env
    {
        struct Ear
        {
            Vec4 pos;
            Mat4 toCamera; // turns a direction into the camera's
        };
        const Ear &ear(); // this tick's
        bool headUnderWater();
        void placeKeep(int slot); // the place given with the play call in progress
        Vec4 placePosition(int slot);
        Distances distances(int carry);
        int bankOf(const Sheet &s); // -1: not loaded
        void ended(uint32_t function, uint32_t arg);
        // The sequencer.
        int sequenceStart(int bank, int sequence, int track);
        bool sequenceGoing(int song);
        void sequenceStop(int song);    // lets the notes ring out
        void sequenceSilence(int song); // cuts them
        void sequenceSet(int song, int what, int a, int b);
    }
}
