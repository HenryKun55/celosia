// The notes under the sound effects (round PS1; sound_notes.h).
#include "sound_notes.h"

#include <algorithm>
#include <cmath>
#include <vector>

namespace sound_notes
{
    namespace
    {
        // The sound processor's commands.
        enum Command : uint32_t
        {
            kLevel = 1, kEnvelope = 2, kSample = 3, kPitch = 4, kNoisePitch = 5, kMaster = 6, kKeyOn = 7, kKeyOff = 8, kReverbVoices = 9, kNoiseVoices = 10,
            kEffectMemory = 11, kEffectType = 13, kEffectDepth = 14, kEffectDelay = 15, kEffectFeedback = 16, kReset = 17, kStreamsReset = 22, kPcmReset = 30, kPcmStop = 33,
        };

        struct Bank
        {
            bool used = false;
            int unit = 0; // a sample address is in units of 1 << unit bytes
            uint32_t header = 0, memory = 0;
            uint32_t sequences = 0, programs = 0;                // 0: none
            uint32_t loudnessTable = 0;                          // by velocity
            int vibratos = -1;
            uint32_t vibratoTable = 0, vibratoIndex = 0;
        } banks[kBanks];

        struct Message
        {
            enum Kind { Note, Slide, Depth, Speed, LetGo, Cut, End } kind;
            int key, value, program, time, what;
        };
        struct Song
        {
            enum State { Free, Playing, Ending } state = Free;
            int bank = -1, player = -1;
            uint32_t start = 0, at = 0; // its events
            int status = 0, loops = 0;
            bool jumped = false;
            double time = 0, wait = 0;
        } songs[kSongs];

        struct Player // what a song plays on
        {
            int bank = -1; // -1: free
            uint32_t owner = 0;
            bool ending = false;
            int left = 127, right = 127, side = 64, tune = 0x1000, phaseLeft = 1, phaseRight = 1;
            std::vector<Message> inbox;
        } players[kSongs];

        struct Slide
        {
            bool on = false;
            float now = 0, step = 0, target = 0;
        };
        struct Voice
        {
            enum Kind { Free, Effect, Reserved } kind = Free;
            bool on = false, levelChanged = false, pitchChanged = false, vibrato = false;
            uint32_t stamp = 0, owner = 0;
            int bank = -1, program = -1, priority = -1, group = -1, frames = 0;
            int key = 0, centre = 0, fine = 0, tune = 0x1000, bendRange = 0, pitch = 0x1000;
            int masterLeft = 127, masterRight = 127, bankVolume = 127, baseVolume = 127, volume = -1;
            int masterSide = 64, baseSide = 64, side = -1;
            int left = -1, right = -1; // as sent
            int phaseLeft = 1, phaseRight = 1;
            Slide volumeSlide, sideSlide, pitchSlide;
            int vibratoSpeed = 0, vibratoHold = 0, vibratoAt = 0, vibratoDepth = 0;
            uint8_t vibratoShape[60] = {};
        } voices[kVoices];

        uint32_t s_stamp = 0, s_owner = 0;
        int s_nextSong = 1, s_nextPlayer = 1, s_mode = 2;
        uint32_t s_on[2], s_off[2], s_noise[2], s_noiseSent[2], s_reverb[2], s_reverbSent[2];

        constexpr uint8_t kVibrato[60] = {0x80, 0x88, 0x90, 0x98, 0xa0, 0xa8, 0xb0, 0xb8, 0xc0, 0xc8, 0xd0, 0xd8, 0xe0, 0xe8, 0xf0, 0xe8, 0xe0, 0xd8, 0xd0, 0xc8,
                                          0xc0, 0xb8, 0xb0, 0xa8, 0xa0, 0x98, 0x90, 0x88, 0x80, 0x78, 0x70, 0x68, 0x60, 0x58, 0x50, 0x48, 0x40, 0x38, 0x30, 0x28,
                                          0x20, 0x18, 0x10, 0x08, 0x00, 0x08, 0x10, 0x18, 0x20, 0x28, 0x30, 0x38, 0x40, 0x48, 0x50, 0x58, 0x60, 0x68, 0x70, 0x78};

        void bit(uint32_t (&set)[2], int voice, bool on)
        {
            uint32_t &w = set[voice / 24];
            const uint32_t b = 1u << voice % 24;
            w = on ? w | b : w & ~b;
        }
        int sideIn(int v) { return std::clamp(v, 1, 127); }

        // ---- voices -------------------------------------------------------------------------------------------------
        void clear(Voice &v)
        {
            const int depth = v.vibratoDepth, at = v.vibratoAt; // (they outlive the note)
            v = Voice();
            v.vibratoDepth = depth, v.vibratoAt = at;
            std::copy(kVibrato, kVibrato + 60, v.vibratoShape);
        }
        void envelope(int voice, uint32_t attack, uint32_t release) { env::command(kEnvelope, static_cast<uint32_t>(voice), attack, release); }
        void letGo(int voice) { bit(s_off, voice, true); }
        void cut(int voice)
        {
            envelope(voice, 0, 8);
            letGo(voice);
        }
        // A voice for a note: a free one, else the oldest of the same sound (better: the same key), else the least important.
        int take(uint32_t owner, int program, int key, int priority)
        {
            for (int n = 0; n < kVoices; ++n)
            {
                const int i = static_cast<int>((s_stamp + static_cast<uint32_t>(n)) % kVoices);
                if (voices[i].kind == Voice::Free)
                    return i;
            }
            bool same = false;
            for (const Voice &v : voices)
                same |= v.kind == Voice::Effect && v.owner == owner && v.program == program && v.key == key;
            int best = -1;
            uint32_t oldest = s_stamp;
            for (int i = 0; i < kVoices; ++i)
            {
                const Voice &v = voices[i];
                if (v.kind == Voice::Effect && v.owner == owner && v.program == program && (!same || v.key == key) && v.stamp < oldest)
                    best = i, oldest = v.stamp;
            }
            if (best >= 0)
                return best;
            for (int i = 0; i < kVoices; ++i)
                if (voices[i].kind == Voice::Effect && voices[i].priority <= priority)
                    best = i, priority = voices[i].priority;
            return best;
        }
        void vibratoState(Voice &v) { v.vibrato = (v.vibratoSpeed | v.vibratoHold) && v.vibratoDepth; }
        void vibratoSpeed(Voice &v, int value)
        {
            v.vibratoSpeed = value ? 240 / (60 - value * 58 / 127) : 0;
            v.vibratoHold = 0, v.vibratoAt = 0;
            vibratoState(v);
        }
        void vibratoDepth(Voice &v, int value)
        {
            v.vibratoDepth = value;
            vibratoState(v);
        }

        // ---- a player's messages --------------------------------------------------------------------------------------
        void note(Player &p, const Message &m)
        {
            const Bank &bank = banks[p.bank];
            if (m.value == 0)
            {
                for (int i = 0; i < kVoices; ++i)
                    if (voices[i].on && voices[i].bank == p.bank && voices[i].program == m.program && voices[i].key == m.key)
                        letGo(i);
                return;
            }
            if (!bank.used || !bank.programs || env::read<uint16_t>(bank.programs) < m.program)
                return;
            // A program: loudness (1), bend range (4), vibrato (5), its lowest key (6); then one record a key.
            const uint32_t program = bank.programs + env::read<uint16_t>(bank.programs + 2u + static_cast<uint32_t>(m.program) * 2u);
            const int lowest = env::read<uint8_t>(program + 6u);
            if (m.key < lowest)
                return;
            struct Key
            {
                uint8_t group, priority, centre;
                int8_t fine;
                uint16_t sample, attack, release;
                uint8_t unused, volume, side, bendRange, vibrato, flags;
            };
            static_assert(sizeof(Key) == 16);
            const Key k = env::read<Key>(program + 8u + static_cast<uint32_t>(m.key - lowest) * 16u);
            if (k.group)
                for (int i = 0; i < kVoices; ++i)
                    if (voices[i].on && voices[i].bank == p.bank && voices[i].group == k.group)
                        cut(i), voices[i].group = -1;
            const int i = take(p.owner, m.program, m.key, k.priority);
            if (i < 0)
                return;
            Voice &v = voices[i];
            clear(v);
            v.kind = Voice::Effect, v.on = true, v.stamp = s_stamp++;
            v.owner = p.owner, v.bank = p.bank, v.program = m.program, v.priority = k.priority, v.group = k.group, v.key = m.key;
            bit(s_reverb, i, (k.flags & 0x80) && env::reverbWanted());
            bit(s_noise, i, (k.flags & 2) != 0);
            if (bank.vibratos > 0)
            {
                const uint32_t which = k.flags & 0x40 ? env::read<uint8_t>(program + 5u) : k.vibrato;
                const uint32_t shape = bank.vibratoTable + env::read<uint16_t>(bank.vibratoIndex + which * 2u);
                for (uint32_t n = 0; shape && n < 60u; ++n)
                    v.vibratoShape[n] = env::read<uint8_t>(shape + n);
            }
            v.bendRange = k.flags & 0x10 ? env::read<uint8_t>(program + 4u) : k.bendRange;
            if (k.flags & 0x20)
                vibratoSpeed(v, 10), vibratoDepth(v, 127);
            if (k.flags & 2)
                env::command(kNoisePitch, 0, static_cast<uint32_t>(i), k.centre);
            envelope(i, k.attack, k.release);
            v.tune = p.tune, v.centre = k.centre, v.fine = k.fine, v.pitch = 0x1000;
            v.masterSide = p.side, v.baseSide = 64, v.side = sideIn(k.side);
            v.phaseLeft = p.phaseLeft, v.phaseRight = p.phaseRight;
            v.masterLeft = p.left, v.masterRight = p.right;
            v.baseVolume = static_cast<int>(100ull * 127ull * env::read<uint8_t>(program + 1u) * k.volume / 2048383ull); // (127 cubed)
            v.volume = bank.loudnessTable ? env::read<uint8_t>(bank.loudnessTable + static_cast<uint32_t>(m.value)) : m.value;
            v.levelChanged = v.pitchChanged = true;
            env::command(kSample, static_cast<uint32_t>(i), (static_cast<uint32_t>(k.sample) << bank.unit) + bank.memory, 0);
            bit(s_on, i, true);
        }
        void slide(Player &p, const Message &m)
        {
            const float ticks = static_cast<float>(m.time * 4);
            for (Voice &v : voices)
            {
                if (!v.on || v.bank != p.bank || v.program != m.program || v.key != m.key)
                    continue;
                const bool pitch = m.what == 2;
                const float target = pitch ? static_cast<float>(static_cast<int8_t>(m.value)) * 1.19999993f : static_cast<float>(m.value);
                Slide &s = m.what == 0 ? v.sideSlide : m.what == 1 ? v.volumeSlide : v.pitchSlide;
                const float way = pitch ? target : static_cast<float>(m.value - (m.what == 0 ? v.side : v.volume));
                s.on = true, s.target = target, s.step = ticks > 0.0f ? way / ticks : way < 0.0f ? -1.0e9f : way > 0.0f ? 1.0e9f : 0.0f;
            }
        }
        void hear(Player &p, const Message &m)
        {
            switch (m.kind)
            {
            case Message::Note: note(p, m); break;
            case Message::Slide: slide(p, m); break;
            case Message::Depth:
            case Message::Speed:
                for (Voice &v : voices)
                    if (v.on && v.owner == p.owner && v.program == m.program && v.key == m.key)
                        m.kind == Message::Depth ? vibratoDepth(v, m.value) : vibratoSpeed(v, m.value);
                break;
            case Message::LetGo:
            case Message::Cut:
                for (int i = kVoices - 1; i >= 0; --i)
                    if (voices[i].on && voices[i].owner == p.owner)
                        m.kind == Message::Cut ? cut(i) : letGo(i);
                p.ending = true;
                break;
            case Message::End: p.ending = true; break;
            }
        }
        void playersTick()
        {
            for (Player &p : players)
            {
                for (size_t i = 0; i < p.inbox.size(); ++i)
                    if (p.bank >= 0)
                        hear(p, p.inbox[i]);
                p.inbox.clear();
                if (p.ending && std::none_of(voices, voices + kVoices, [&](const Voice &v) { return v.on && v.owner == p.owner; }))
                    p.bank = -1, p.ending = false;
            }
        }

        // ---- a song's events: MIDI's, of which the banks use three ----------------------------------------------------------
        int byte(Song &s) { return env::read<uint8_t>(s.at++); }
        void delay(Song &s)
        {
            uint64_t n = 0;
            int b;
            do
                b = byte(s), n = (n << 7) + static_cast<uint64_t>(b & 127);
            while (b & 128);
            s.wait = static_cast<double>(n), s.time = 0;
        }
        void control(Song &s, Player &p)
        {
            const int what = byte(s), a = byte(s), b = byte(s), c = byte(s);
            switch (what)
            {
            case 7: p.inbox.push_back({Message::Slide, byte(s), b, c, a, 1}); break;
            case 10: p.inbox.push_back({Message::Slide, byte(s), b, c, a, 0}); break;
            case 65: p.inbox.push_back({Message::Slide, byte(s), b, c, a, 2}); break;
            case 1: p.inbox.push_back({Message::Depth, c, a, b, 0, 0}); break;
            case 2: p.inbox.push_back({Message::Speed, c, a, b, 0, 0}); break;
            case 96: // back to a place, c times (0: for ever)
                if (c && s.loops == c)
                {
                    s.loops = 0;
                    break;
                }
                s.loops += c != 0;
                s.jumped = true;
                delay(s);
                s.at = s.start + static_cast<uint32_t>(b << 8 | a);
                break;
            }
        }
        void songsTick()
        {
            for (Song &s : songs)
                if (s.state == Song::Ending && players[s.player].bank < 0)
                    s.state = Song::Free;
            for (Song &s : songs)
            {
                if (s.state != Song::Playing)
                    continue;
                Player &p = players[s.player];
                s.time += 480.0 / 60.0;
                while (s.time >= s.wait)
                {
                    if (env::read<uint8_t>(s.at) & 128)
                        s.status = byte(s);
                    if (s.status >> 4 == 0xA)
                    {
                        const int key = byte(s), velocity = byte(s), program = byte(s);
                        if (!((key | velocity | program) & 128)) // (no such numbers: not a track's data)
                            p.inbox.push_back({Message::Note, key, velocity, program, 0, 0});
                    }
                    else if (s.status >> 4 == 0xB)
                        control(s, p);
                    else if (s.status == 255)
                    {
                        const int what = byte(s);
                        byte(s);
                        if (what == 47)
                        {
                            s.state = Song::Ending;
                            p.inbox.push_back({Message::End, 0, 0, 0, 0, 0});
                        }
                    }
                    if (s.state == Song::Ending)
                        break;
                    if (s.jumped)
                        s.jumped = false;
                    else
                        delay(s);
                }
            }
        }

        // ---- the voices' turn ---------------------------------------------------------------------------------------------
        bool slideLevel(Slide &s, int &value) // in whole steps
        {
            if (!s.on)
                return false;
            const int before = static_cast<int>(s.now);
            s.now += s.step;
            const int whole = static_cast<int>(s.now);
            if (whole == before)
                return false;
            value += whole, s.now -= static_cast<float>(whole);
            if ((s.step > 0.0f && value >= static_cast<int>(s.target)) || (s.step < 0.0f && value <= static_cast<int>(s.target)))
                value = static_cast<int>(s.target), s.step = 0.0f, s.on = false;
            return true;
        }
        // What an ear keeps, of 127: all of its own half, then down to nothing at the other end (`to`: 1 to 127, 64 the middle).
        int share(int to) { return to > 64 ? 127 : to == 64 ? 120 : to > 49 ? 47 + to : 2 * (to - 1); }
        void sendLevel(Voice &v, int i)
        {
            const int side = s_mode & 1 ? 64 : sideIn(v.masterSide + v.baseSide + v.side - 128);
            const auto level = [&](int master, int share) {
                const int l = std::max(master * v.baseVolume * v.volume / 0x3F01 * v.bankVolume / 127, 0);
                return std::min(l * share >> 1, 0x3FFF);
            };
            v.left = level(v.masterLeft, share(128 - side)), v.right = level(v.masterRight, share(side));
            if (v.phaseLeft == -1)
                v.left = -v.left;
            if (v.phaseRight == -1)
                v.right = -v.right;
            env::command(kLevel, static_cast<uint32_t>(i), static_cast<uint32_t>(v.left), static_cast<uint32_t>(v.right));
        }
        void pitchTurn(Voice &v, int i)
        {
            bool changed = v.pitchChanged;
            v.pitchChanged = false;
            int keys = 0, fine = 0, bend = 64;
            if (Slide &s = v.pitchSlide; s.on)
            {
                s.now += s.step;
                if ((s.step > 0.0f && s.target <= s.now) || (s.step < 0.0f && s.now <= s.target))
                    s.now = s.target, s.step = 0.0f, s.on = false;
                const int t = static_cast<int>(s.now); // twelfths of a key
                keys = t / 12, fine = t % 12 * 4 / 3, changed = true;
            }
            if (v.vibrato)
            {
                if (v.vibratoHold)
                    --v.vibratoHold, v.vibratoAt += v.vibratoSpeed;
                else
                    v.vibratoHold = 6; // (every seventh tick it stands)
                if (v.vibratoAt >= 240)
                    v.vibratoAt = v.vibratoSpeed >> 1;
                bend = v.vibratoShape[v.vibratoAt >> 2] * v.vibratoDepth / 255 - ((v.vibratoDepth + 1) >> 1) + 64;
                changed = true;
            }
            if (!changed)
                return;
            const uint32_t key = static_cast<uint32_t>(keys + v.key) & 255u, cents = static_cast<uint32_t>(fine + v.fine) & 255u;
            env::command(kPitch, static_cast<uint32_t>(i), static_cast<uint32_t>(v.centre) << 24 | key << 16 | cents << 8 | static_cast<uint32_t>(bend),
                         static_cast<uint32_t>(v.bendRange) << 24 | static_cast<uint32_t>(v.pitch + v.tune - 0x1000));
        }
        void sendSet(Command c, uint32_t (&set)[2], uint32_t (&sent)[2])
        {
            if (set[0] == sent[0] && set[1] == sent[1])
                return;
            env::command(c, 0, set[0], set[1]);
            sent[0] = set[0], sent[1] = set[1];
        }
        void sendOnce(Command c, uint32_t (&set)[2])
        {
            if (set[0] | set[1])
                env::command(c, 0, set[0], set[1]);
            set[0] = set[1] = 0;
        }
        void voicesTick()
        {
            for (int i = 0; i < kVoices; ++i)
            {
                Voice &v = voices[i];
                if (!v.on)
                    continue;
                if (++v.frames >= 3 && env::loudnessOf(i) < 2) // it has died away
                {
                    clear(v);
                    continue;
                }
                bool level = v.levelChanged;
                v.levelChanged = false;
                level |= slideLevel(v.volumeSlide, v.volume);
                level |= slideLevel(v.sideSlide, v.side);
                if (level)
                    sendLevel(v, i);
                pitchTurn(v, i);
            }
            sendSet(kReverbVoices, s_reverb, s_reverbSent);
            sendSet(kNoiseVoices, s_noise, s_noiseSent);
            sendOnce(kKeyOn, s_on);
            sendOnce(kKeyOff, s_off);
        }

        Player *playerOf(int song)
        {
            return static_cast<unsigned>(song) < static_cast<unsigned>(kSongs) && songs[song].player >= 0 ? &players[songs[song].player] : nullptr;
        }
        template <class F> void eachVoice(const Player &p, F f)
        {
            for (Voice &v : voices)
                if (v.on && v.owner == p.owner)
                    f(v);
        }
        void end(int song, Message::Kind how)
        {
            if (Player *p = playerOf(song); p && songs[song].state != Song::Free)
            {
                songs[song].state = Song::Ending, songs[song].bank = -1;
                p->inbox.push_back({how, 0, 0, 0, 0, 0});
            }
        }
    }

    void init()
    {
        for (Bank &b : banks)
            b = Bank();
        for (Song &s : songs)
            s = Song();
        for (Player &p : players)
            p = Player();
        for (Voice &v : voices)
            v = Voice(), clear(v);
        s_stamp = s_owner = 0, s_nextSong = s_nextPlayer = 1, s_mode = 2;
        s_on[0] = s_on[1] = 0, s_off[0] = s_off[1] = 0xFFFFFFu;
        s_noise[0] = s_noise[1] = s_reverb[0] = s_reverb[1] = 0;
        s_noiseSent[0] = s_noiseSent[1] = s_reverbSent[0] = s_reverbSent[1] = ~0u;
    }

    int bankOpen(uint32_t header)
    {
        int i = 0;
        while (i < kBanks && banks[i].used)
            ++i;
        if (i == kBanks || env::read<uint32_t>(header + 0xCu) != 0x64685353u) // "SShd"
            return -1;
        const auto part = [&](uint32_t at) {
            const uint32_t offset = env::read<uint32_t>(header + at);
            return offset == ~0u ? 0u : header + offset;
        };
        Bank &b = banks[i];
        b = Bank();
        b.used = true, b.header = header;
        b.unit = env::read<uint32_t>(header + 0x7Cu) == ~0u ? 3 : 4;
        b.sequences = part(0x1Cu), b.programs = part(0x24u);
        if (b.programs & 1u) // (a bank without programs of its own says so)
            b.programs = 0;
        if (const uint32_t t = part(0x14u); t && env::read<uint16_t>(t))
            b.loudnessTable = t + 2u;
        if (const uint32_t t = part(0x18u))
            b.vibratos = env::read<uint16_t>(t), b.vibratoTable = t, b.vibratoIndex = t + 2u;
        return i;
    }
    static bool open(int bank) { return static_cast<unsigned>(bank) < static_cast<unsigned>(kBanks) && banks[bank].used; }
    void bankPlace(int bank, uint32_t memory)
    {
        if (open(bank))
            banks[bank].memory = memory;
    }
    void bankClose(int bank)
    {
        if (!open(bank))
            return;
        for (int i = 0; i < kSongs; ++i)
            if (songs[i].bank == bank)
                silence(i);
        banks[bank] = Bank();
    }

    int play(int bank, int sequence, int track)
    {
        if (!open(bank))
            return -4;
        int i = -1;
        for (int n = 0; n < kSongs && i < 0; ++n)
            if (songs[(s_nextSong + n) % kSongs].state == Song::Free)
                i = (s_nextSong + n) % kSongs;
        if (i < 0)
            return -3;
        ++s_nextSong;
        Song &s = songs[i];
        s.bank = bank;
        // The sequences: how many; where each one's own list is (how many tracks, where each is).
        const uint32_t all = banks[bank].sequences;
        if (!all || env::read<uint16_t>(all) < sequence)
            return -1;
        const uint32_t list = all + env::read<uint16_t>(all + 2u + static_cast<uint32_t>(sequence) * 2u) / 2u * 2u;
        if (env::read<uint16_t>(list) < track)
            return -1;
        s.start = all + env::read<uint16_t>(list + 2u + static_cast<uint32_t>(track) * 2u);
        int p = -1;
        for (int n = 0; n < kSongs && p < 0; ++n)
            if (players[(s_nextPlayer + n) % kSongs].bank < 0)
                p = (s_nextPlayer + n) % kSongs;
        if (p < 0)
            return -2;
        ++s_nextPlayer;
        players[p] = Player();
        players[p].bank = bank, players[p].owner = ++s_owner;
        s.player = p, s.at = s.start, s.time = s.wait = 0, s.loops = 0;
        s.state = Song::Playing;
        return i;
    }
    bool going(int song) { return static_cast<unsigned>(song) < static_cast<unsigned>(kSongs) && songs[song].state != Song::Free; }
    void stop(int song) { end(song, Message::LetGo); }
    void silence(int song) { end(song, Message::Cut); }
    void volume(int song, int v)
    {
        if (Player *p = playerOf(song))
        {
            p->left = p->right = v;
            eachVoice(*p, [&](Voice &x) { x.masterLeft = x.masterRight = v, x.levelChanged = true; });
        }
    }
    void side(int song, int v)
    {
        if (Player *p = playerOf(song))
        {
            p->side = v;
            eachVoice(*p, [&](Voice &x) { x.masterSide = v, x.levelChanged = true; });
        }
    }
    void tune(int song, int v)
    {
        if (Player *p = playerOf(song))
        {
            p->tune = v;
            eachVoice(*p, [&](Voice &x) { x.tune = v, x.pitchChanged = true; });
        }
    }
    void phase(int song, int left, int right)
    {
        if (Player *p = playerOf(song); p && left * left == 1 && right * right == 1)
        {
            p->phaseLeft = left, p->phaseRight = right;
            eachVoice(*p, [&](Voice &x) { x.phaseLeft = left, x.phaseRight = right, x.levelChanged = true; });
        }
    }

    void outputMode(int mode) { s_mode = mode; }
    int reserveVoice()
    {
        int i = 23;
        while (i >= 0 && voices[i].kind != Voice::Free)
            --i;
        if (i >= 0)
            clear(voices[i]), voices[i].kind = Voice::Reserved, voices[i].stamp = s_stamp++;
        return i;
    }
    void reverb(uint32_t which, bool on) { s_reverb[0] = on ? s_reverb[0] | which : s_reverb[0] & ~which; }

    void tick()
    {
        songsTick();
        playersTick();
        voicesTick();
    }

    static uint32_t s_ticks = 0;
    static bool s_quiet = false;
    uint32_t ticks() { return s_ticks; }
    static void master(uint32_t v)
    {
        for (uint32_t core = 0; core < 2u; ++core)
            env::command(kMaster, core, v, v);
    }
    void start(bool mono)
    {
        s_quiet = false;
        env::command(kReset, 0, 0, 0);
        env::command(kStreamsReset, 0, 0, 0);
        init();
        env::command(kPcmReset, 0, 0, 0);
        env::command(kPcmStop, 0, 0, 0);
        env::command(5, 1, 0x880, 0); // the digital output: a copy allowed
        for (uint32_t core = 0; core < 2u; ++core)
        {
            constexpr uint32_t kDepth = 60u * 32767u / 127u, kHall = 4;
            env::command(kEffectMemory, core, core ? 0x1DFFFFu : 0x1FFFFFu, 0); // its work memory's end
            env::command(kEffectFeedback, core, 0, 0);
            env::command(kEffectDelay, core, 0, 0);
            env::command(kEffectDepth, core, kDepth, kDepth);
            env::command(kEffectType, core, kHall, 0);
        }
        master(0x3FFFu);
        outputMode(mono ? 1 : 2);
    }
    void turn(bool quiet)
    {
        const bool was = s_quiet;
        s_quiet = quiet;
        if (quiet != was)
            master(quiet ? 0u : 0x3FFFu);
        if (quiet && was)
            return;
        tick();
        env::send();
        ++s_ticks;
    }
}
