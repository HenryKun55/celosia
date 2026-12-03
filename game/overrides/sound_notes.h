// The notes under the sound effects (round PS1): what the SG2 library did for the game.
//
// A sample bank (a header in memory, its samples in the sound processor's) has programs (a key range of samples with their
// loudness, side, envelope) and small sequences, several tracks each. Playing a sound effect runs one track: notes on and off,
// slides of loudness / side / pitch, vibrato, loops. Each note takes one of the 48 voices, stealing by age or priority when
// none is free; each tick (60 a second) every voice's level and pitch are worked out and what changed is sent as commands.
//
// Host data. A bank and a song are numbers. The streams (sound_streams.h) take voices of their own from here.
// sound_notes_guest.cpp is the boundary: the bank loader, the main loop's turn, the command queue.
#pragma once

#include <cstdint>

namespace sound_notes
{
    constexpr int kBanks = 8, kSongs = 32, kVoices = 48;

    void start(bool mono);       // the sound processor set up, everything empty
    void turn(bool quiet);       // a tick (60 a second); `quiet`: the game is being left
    uint32_t ticks();
    void init();
    int bankOpen(uint32_t header);             // -1: no room, or not a bank
    void bankPlace(int bank, uint32_t memory); // where its samples are
    void bankClose(int bank);

    int play(int bank, int sequence, int track); // the song, < 0: not there or no room
    bool going(int song);
    void stop(int song);    // its notes are let go
    void silence(int song); // and cut
    void volume(int song, int v);
    void side(int song, int v);
    void tune(int song, int v); // 0x1000: as it is
    void phase(int song, int left, int right);

    void outputMode(int mode); // 1 mono, 2 stereo
    int reserveVoice();        // the last free one of the first core, for a stream; -1: none
    void reverb(uint32_t voices, bool on);
    int streamPlace(int voice);  // how far into its ring a stream's voice is
    void tick();

    namespace env
    {
        void bytes(uint32_t at, void *to, uint32_t n); // of a bank's header
        template <class T> T read(uint32_t at)
        {
            T v;
            bytes(at, &v, sizeof(T));
            return v;
        }
        void command(uint32_t what, uint32_t a, uint32_t b, uint32_t c);
        int loudnessOf(int voice); // the envelope now, as the sound processor last told
        bool reverbWanted();
        void send(); // the commands, to the sound processor
    }
}
