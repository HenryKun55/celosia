// Streamed sound (round PS1): the up to 3 long ADPCM pieces (music, ambience, demo tracks) played from the disc.
//
// A stream has a ring buffer in the sound processor's memory and one voice a channel reading it round and round. Whenever the
// voices have moved on, what they left behind is asked for again: the next sectors of the piece (or of the piece its chooser
// names) are loaded over it. Every frame the volume (a fade to a target, times the pause's own fade), the side and the pitch
// follow. This is the game's stream manager and the part of the SG2 library under it (Sg2ExStAdpcm*) as one.
//
// Host data. A stream is named by its number, 0 to 2. sound_streams_guest.cpp is the boundary: the disc loads, the voices'
// commands to the sound processor, the choosers.
#pragma once

#include <cstdint>

namespace sound_streams
{
    constexpr int kStreams = 3, kPieces = 19, kQueue = 32, kChannels = 8, kSector = 2048;
    constexpr int kVoices = 48;

    struct Header // of a piece's file
    {
        bool valid = false;
        int channels = 0, rate = 0;
        uint32_t format = 0; // as the sound processor wants it: 0x20000 is two plain channels
        bool loops = false;
        int loopStart = 0, sectors = 0; // in sectors
        int left[kChannels] = {}, right[kChannels] = {};
        bool reverb[kChannels] = {};
    };

    enum class State { Closed = 0, Open = 1, Filling = 2, Ready = 8, Playing = 16, Wrapped = 32, Ending = 64, Paused = 128 };
    struct Message // to the one who loads, in order: data to fill, or "the first fill is all asked for"
    {
        enum Kind { None, Fill, Wait, Filled } kind = None;
        int bytes = 0;
    };
    struct Piece // sectors asked of the disc
    {
        uint32_t row = 0;
        int sector = 0, sectors = 0;
        uint32_t at = 0; // in the sound processor's memory
        int next = -1;
    };
    struct Stream
    {
        bool used = false;
        // The voices.
        State state = State::Closed, resume = State::Closed;
        bool held = false; // the first fill is still on its way
        bool playAsked = false;
        Header head;
        uint64_t voices = 0;
        int left[kChannels] = {}, right[kChannels] = {}, pitch = 100; // per cent
        Message queue[kQueue];
        int queueRead = 0, queueWrite = 0;
        int filled = 0, total = 0, loopStart = 0; // bytes of the piece
        int lastRead = 0;                         // where in the ring the voices were
        // The piece.
        uint32_t row = 0; // its sheet row
        int sector = 0, queuePlace = 0;
        uint32_t flags = 0; // 1: stops when the game is paused
        uint32_t chooser = 0, chooserArg = 0;
        uint32_t ring = 0, ringEnd = 0, voiceMemory = 0, write = 0;
        Piece pieces[kPieces];
        int free = -1, waiting = -1, waitingLast = -1, asked = -1;
        // How it is played.
        bool automatic = false, ready = false, playing = false, filling = false, anyAsked = false, closing = false, fading = false, paused = false;
        int mode = 0;
        uint32_t lastAsk = 0, closed = 0; // a frame count; the word to set when it is closed
        float volume = 100, step = 0, target = 100, master = -1;
        float pitchNow = 100, pitchTarget = 100, pitchStep = 100;
        float pan = 0, lastPan = 0;
    };

    void init(uint32_t ringBytes, int every, const uint32_t ring[kStreams]);
    void reserveVoices(); // six of the first core's
    int open(uint32_t row, const uint32_t info[14], bool automatic, uint32_t chooser, uint32_t chooserArg); // -1: none free
    Stream &stream(int i);
    void play(int i, float volume);
    void close(int i, uint32_t word);
    void closeFading(int i, uint32_t word, float step);
    void pauseAll(bool on);
    void fadeFrame(); // volumes, sides, pitches
    void frame();     // loads, starts and ends

    namespace env
    {
        Header header(uint32_t row);
        int outputMode();       // 1 stereo, 2 mono
        uint32_t frameCount();  // of the sound's ticks
        void infoKeep(int i, const uint32_t info[14]); // for the chooser
        uint32_t nextRow(int i, int total, int &place); // calls the chooser; the row after `place` in its queue
        void load(int i, int piece, const Piece &p);
        bool loaded(int i, int piece);
        void word(uint32_t at, uint32_t value);
        // The sound processor.
        int voiceFind();
        void voiceOpen(int voice, uint32_t format, uint32_t ring, uint32_t memory);
        void voiceClose(int voice);
        void voicesVolume(uint64_t voices, int left, int right);
        void voicesRate(uint64_t voices, int rate);
        void voicesPlay(uint64_t voices);
        void voicesStop(uint64_t voices);
        void voicesReverb(int core, bool on, uint32_t mask);
        int voiceRead(int voice); // how far into the ring it is
    }
}
