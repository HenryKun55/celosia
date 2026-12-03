// The sound effects' players (round PS1; sound_effects.h).
#include "sound_effects.h"
#include "particles_internal.h"

#include <algorithm>
#include <cmath>

namespace sound_effects
{
    static Player s_players[kPlayers];
    static uint32_t s_serial = 0;
    static bool s_paused = false;

    void init()
    {
        for (Player &p : s_players)
            p = Player();
        s_paused = false;
    }
    static uint32_t handleOf(const Player &p) { return p.serial << 8 | static_cast<uint32_t>(&p - s_players + 1); }
    int slotOf(uint32_t handle)
    {
        const int slot = static_cast<int>(handle & 0xFFu) - 1;
        return slot >= 0 && slot < kPlayers && s_players[slot].state != State::Free && s_players[slot].serial == handle >> 8 ? slot : -1;
    }
    Player *player(uint32_t handle)
    {
        const int slot = slotOf(handle);
        return slot < 0 ? nullptr : &s_players[slot];
    }

    uint32_t play(const Sheet &s, Type type, uint32_t onEnd, uint32_t onEndArg)
    {
        if (s.alone)
            for (Player &p : s_players)
            {
                const bool same = p.state != State::Free && p.song >= 0 && // (one only asked for this tick does not count)
                                  p.sheet.bank == s.bank && p.sheet.sequence == s.sequence &&
                                  (s.alone == 2 || p.sheet.track == s.track);
                if (!same)
                    continue;
                if (s.alone != 3)
                    return 0;
                p.stop = true;
                break;
            }
        for (int i = 0; i < kPlayers; ++i)
        {
            Player &p = s_players[i];
            if (p.state != State::Free)
                continue;
            p = Player();
            p.serial = s_serial = (s_serial + 1u) & 0xFFFFFFu;
            p.sheet = s, p.type = type, p.follow = s.follow;
            p.ticking = p.follow != Follow::Flat;
            p.following = s.follow == Follow::Start || s.follow == Follow::Always || s.follow == Follow::Stays;
            p.onEnd = onEnd, p.onEndArg = onEndArg;
            if (p.following)
            {
                env::placeKeep(i);
                p.pos = env::placePosition(i); // its place may be gone before the first tick
            }
            p.state = State::Asked;
            return handleOf(p);
        }
        return 0;
    }
    void stop(uint32_t handle)
    {
        if (Player *p = player(handle))
            p->onEnd = 0, p->stop = true;
    }
    void placeGone(uint32_t handle)
    {
        Player *p = player(handle);
        if (!p)
            return;
        p->onEnd = 0;
        if (p->sheet.loops)
            p->stop = true;
        else
            p->following = false;
    }
    void stopType(Type t)
    {
        for (Player &p : s_players)
            if (p.state != State::Free && p.type == t)
                p.stop = true;
    }
    void pauseAll(bool on) { s_paused = on; }

    // ---- how it is heard --------------------------------------------------------------------------------------------
    static void setVolume(Player &p, float k) { p.wantVolume = std::clamp(static_cast<int>(k * 127.0f * p.heard), 0, 127); }
    static float carry(const Distances &d, float far2)
    {
        const float near2 = d.near * d.near, end2 = d.far * d.far, inside2 = std::min(d.inside * d.inside, near2);
        if (far2 < inside2)
            return 1.0f;
        if (far2 < near2 || end2 == 0.0f)
            return 1.0f / (far2 / near2 + 1.0f); // (without an end it is never quite gone)
        if (!(far2 < end2))
            return 0.0f;
        if (end2 <= near2)
            return 0.0f;
        return 1.0f / ((far2 - near2) / (end2 - near2) + 1.0f) - 0.5f;
    }
    static void hear(Player &p, int slot)
    {
        if (p.following)
            p.pos = env::placePosition(slot);
        // Under water the sounds of the air are duller, the water's own are only heard there.
        const bool under = env::headUnderWater();
        p.heard = p.sheet.underWater ? (under ? p.volume : 0.0f) : under ? p.volume * 0.599999964f : p.volume;
        const env::Ear &ear = env::ear();
        const Vec4 d = p.pos - ear.pos;
        const Distances line = env::distances(p.sheet.carry);
        float v = carry(line, particles::dot(d, d));
        if (line.inside < 0.0f)
            v = 1.0f - v;
        setVolume(p, v);
        const Vec4 side = particles::mul(ear.toCamera, Vec4{d.x, d.y, d.z, 0.0f});
        const float n = std::sqrt(side.x * side.x + side.z * side.z);
        const float x = std::clamp(n > 0.0f ? side.x / n : 0.0f, -1.0f, 1.0f);
        p.wantPan = static_cast<float>(static_cast<int>(x * 63.0f + 64.0f));
    }

    // What changed, to the sequencer: in steps, so that nothing clicks.
    static void send(Player &p)
    {
        const int want = s_paused && p.type != Type::System ? 0 : p.wantVolume;
        if (p.sentVolume != want)
        {
            const int d = p.sentVolume - want;
            p.sentVolume = p.sentVolume < 0 || (d > -10 && d < 10) ? want : d > 0 ? p.sentVolume - 10 : p.sentVolume + 10;
            env::sequenceSet(p.song, 2, p.sentVolume, 0);
        }
        if (p.sentPan != p.wantPan)
        {
            const float d = p.sentPan - p.wantPan;
            p.sentPan = p.sentPan < 0.0f || (d > 0.0f ? d < 2.5f : d > -2.5f) ? p.wantPan : d > 0.0f ? p.sentPan - 2.5f : p.sentPan + 2.5f;
            env::sequenceSet(p.song, 4, static_cast<int>(p.sentPan), 0);
        }
        if (p.fresh)
        {
            env::sequenceSet(p.song, 0x40, 0x1000, 0);
            env::sequenceSet(p.song, 0x80, 1, 1);
            p.fresh = false;
        }
    }

    static void over(Player &p)
    {
        const uint32_t f = p.onEnd, a = p.onEndArg;
        const bool told = !p.sheet.loops && f != 0u;
        p.state = State::Free;
        p.onEnd = 0;
        if (told)
            env::ended(f, a);
    }

    void tick()
    {
        for (int i = 0; i < kPlayers; ++i)
        {
            Player &p = s_players[i];
            if (p.state == State::Paused)
            {
                if (p.stop)
                    over(p); // (its notes are cut already)
                else if (!p.pause)
                    p.state = State::Asked; // from its beginning, next tick
                continue;
            }
            bool started = false;
            if (p.state == State::Asked)
            {
                const int bank = env::bankOf(p.sheet);
                p.sheet.bank = bank;
                p.volume = p.heard = p.sheet.volume;
                p.wantVolume = static_cast<int>(p.heard * 127.0f);
                p.sentVolume = -1, p.wantPan = 64.0f, p.sentPan = -1.0f, p.fresh = true;
                p.song = bank < 0 ? -1 : env::sequenceStart(bank, p.sheet.sequence, p.sheet.track);
                if (p.song < 0)
                {
                    over(p);
                    continue;
                }
                p.state = State::Playing;
                started = true;
            }
            if (p.state != State::Playing)
                continue;
            if (!env::sequenceGoing(p.song))
            {
                over(p);
                continue;
            }
            bool changed = started;
            if (p.stop)
            {
                env::sequenceStop(p.song);
                p.ticking = false;
            }
            else if (p.pause)
            {
                env::sequenceSilence(p.song);
                p.state = State::Paused;
            }
            else if (p.ticking)
            {
                if (p.follow == Follow::Stage)
                {
                    p.heard = p.volume;
                    setVolume(p, 1.0f);
                }
                else
                    hear(p, i);
                if (p.follow == Follow::Start)
                    p.ticking = false;
                else
                    changed = true;
                if (p.follow == Follow::Stays)
                    p.following = false;
            }
            if (changed)
                send(p);
        }
    }
}
