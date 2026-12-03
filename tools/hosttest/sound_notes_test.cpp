// sound_notes_test.cpp (round PS1): the host sequencer and voices (game/overrides/sound_notes.cpp) against the original ones (the SG2
// library's Sep, Mod, Slot and Vab).
//
// usage: sound_notes_test <dump>...   Build: c++ -O2 -std=c++20 -I../../game/overrides sound_notes_test.cpp
//
// Every sample bank open in the dump is opened again on both sides; then random tracks of random sequences are played, set (volume,
// side, tune, phase), stopped and silenced; the envelopes are a stand-in both share (a note dies away some frames after it is let
// go). Compared: every command to the sound processor, word by word and in order, and the songs' numbers and states.
#include "r5900.h"

#include "../../game/overrides/sound_notes.cpp" // (its voices are compared too)

#include <array>
#include <map>
#include <random>
#include <set>
#include <vector>

using Command = std::array<uint32_t, 4>;
static R5900 *M;
static std::vector<Command> la, lb;
static int now = 0;
struct Envelope
{
    std::array<int, 48> on{}, off{};
    Envelope() { on.fill(-1), off.fill(-1); }
    void hear(const Command &c)
    {
        for (int v = 0; v < 48; ++v)
        {
            const bool in = (v < 24 ? c[2] >> v : c[3] >> (v - 24)) & 1u;
            if (in && c[0] == 7u)
                on[v] = now, off[v] = -1;
            if (in && c[0] == 8u)
                off[v] = now;
        }
    }
    int level(int v) const { return on[v] < 0 || (off[v] >= 0 && now > off[v] + 4 + v % 9) || now > on[v] + 200 + v * 7 ? 0 : 500; }
} ea, eb;
namespace sound_notes::env
{
    void bytes(uint32_t at, void *to, uint32_t n)
    {
        for (uint32_t i = 0; i < n; ++i)
            static_cast<uint8_t *>(to)[i] = M->rd<uint8_t>(at + i);
    }
    void command(uint32_t what, uint32_t a, uint32_t b, uint32_t c) { lb.push_back({what, a, b, c}); }
    int loudnessOf(int v) { return eb.level(v); }
    bool reverbWanted() { return M->u32(0x001E16E4u) != 0u; }
    void send() {}
}

int main(int argc, char **argv)
{
    std::mt19937 rng(11);
    uint64_t bad = 0, frames = 0, commands = 0, plays = 0, notes = 0, stateChecks = 0;
    for (int d = 1; d < argc; ++d)
    {
        R5900 m(argv[d]);
        M = &m;
        m.hooks[0x001D2010u] = [](R5900 &r) { la.push_back({r.a(0), r.a(1), r.a(2), r.a(3)}); };
        m.hooks[0x001CC0C8u] = [](R5900 &r) { r.ret(0); };
        m.hooks[0x001D2198u] = [](R5900 &r) { r.ret(static_cast<uint32_t>(ea.level(static_cast<int>(r.a(0))))); };
        m.hooks[0x001D84F0u] = [](R5900 &r) { r.ret(0); };
        for (const uint32_t a : {0x0010FB20u, 0x0010FB70u})
            m.hooks[a] = [](R5900 &r) { r.ret(0); };
        // The start, and the turns with the game going quiet and back: the whole of initSound and tickProcSound.
        for (const uint32_t a : {0x001D23D8u, 0x001CB170u, 0x001CAEB8u, 0x001D21C8u, 0x001D21E8u, 0x00107000u, 0x00107020u, 0x001AD3F8u})
            m.hooks[a] = [](R5900 &r) { r.ret(0); };
        m.hooks.erase(0x001CC0C8u);
        for (const uint32_t mode : {1u, 2u})
        {
            la.clear(), lb.clear(), ea = eb = Envelope();
            m.wr<uint32_t>(0x001E1560u, mode), m.wr<uint32_t>(0x001E1568u, 0u), m.wr<uint32_t>(0x001E1564u, 0u);
            m.wr<uint32_t>(0x0028C4D4u, 0u);
            m.call(0x001CB1A8u), sound_notes::start(mode == 1u);
            const uint32_t t0 = sound_notes::ticks();
            for (int n = 0; n < 40; ++n)
            {
                const uint32_t quiet = n / 7 & 1;
                m.call(0x001CB2C0u, {quiet}), sound_notes::turn(quiet != 0u);
                if (m.u32(0x001E1564u) != sound_notes::ticks() - t0 && ++bad < 9)
                    printf("ticks %u | %u\n", m.u32(0x001E1564u), sound_notes::ticks() - t0);
            }
            if (la != lb && ++bad < 9)
            {
                printf("the start differs (%zu | %zu)\n", la.size(), lb.size());
                for (size_t i = 0; i < std::max(la.size(), lb.size()); ++i)
                {
                    const Command z{}, a = i < la.size() ? la[i] : z, b = i < lb.size() ? lb[i] : z;
                    printf("   %2u %3d %08x %08x   | %s %2u %3d %08x %08x\n", a[0], int(a[1]), a[2], a[3], a == b ? " " : "*", b[0], int(b[1]), b[2], b[3]);
                }
            }
            else
                printf("the start and 40 turns, mode %u: %zu commands the same\n", mode, la.size());
        }
        m.hooks[0x001CC0C8u] = [](R5900 &r) { r.ret(0); };
        struct Open
        {
            uint32_t header, memory;
        };
        std::vector<Open> opens;
        for (uint32_t i = 0; i < 20u; ++i)
            if (const uint32_t p = 0x002719D8u + i * 0x1Cu; (m.u32(p) & 1u) && m.u32(p + 4u) < 8u)
                opens.push_back({m.u32(p + 12u), m.u32(p + 16u)});
        printf("%s: %zu banks\n", argv[d], opens.size());
        for (int run = 0; run < 30; ++run)
        {
            ea = eb = Envelope(), now = 0;
            la.clear(), lb.clear();
            m.wr<uint32_t>(0x00273DC4u, 60u);
            m.call(0x001CF7C8u), m.call(0x001D31A0u), m.call(0x001D7E50u), m.call(0x001DA6B0u);
            m.wr<uint32_t>(0x001E16E4u, run & 1);
            m.wr<uint32_t>(0x0028C4D4u, 0u);
            sound_notes::init();
            std::vector<int> banks;
            struct Track
            {
                int bank, sequence, track;
            };
            std::vector<Track> tracks;
            for (const Open &o : opens)
            {
                const int a = static_cast<int>(m.call(0x001DA420u, {o.header})), b = sound_notes::bankOpen(o.header);
                if (a != b && ++bad < 9)
                    printf("bank %d | %d\n", a, b);
                if (a < 0)
                    continue;
                m.call(0x001DA530u, {static_cast<uint32_t>(a), o.memory}), sound_notes::bankPlace(b, o.memory);
                const uint32_t all = m.u32(o.header + 0x1Cu) == ~0u ? 0u : o.header + m.u32(o.header + 0x1Cu);
                for (int s = 0; all && s <= m.rd<uint16_t>(all); ++s)
                {
                    const uint32_t list = all + m.rd<uint16_t>(all + 2u + s * 2u) / 2u * 2u;
                    for (int t = 0; t <= m.rd<uint16_t>(list) && t < 128; ++t)
                        tracks.push_back({a, s, t});
                }
            }
            if (tracks.empty())
                break;
            if (run == 0)
                printf("   %zu tracks\n", tracks.size());
            for (int n = 0; n < 6; ++n) // the streams' voices
            {
                const int a = static_cast<int>(m.call(0x001D3F30u, {0u}));
                m.call(0x001D5CB8u, {3u, static_cast<uint32_t>(a)});
                const int b = sound_notes::reserveVoice();
                if (a != b && ++bad < 9)
                    printf("voice %d | %d\n", a, b);
            }
            std::vector<int> songs;
            const int busy = run % 5 == 4 ? 3 : 1;
            for (now = 1; now < 900; ++now)
            {
                la.clear(), lb.clear();
                if (rng() % 6u == 0)
                    for (int k = 0; k < busy; ++k)
                    {
                        const Track &t = tracks[rng() % tracks.size()];
                        const int a = static_cast<int>(m.call(0x001D25B8u, {uint32_t(t.bank), uint32_t(t.sequence), uint32_t(t.track), 0u}));
                        const int b = sound_notes::play(t.bank, t.sequence, t.track);
                        ++plays;
                        if (a != b && ++bad < 9)
                            printf("run %d frame %d: play %d | %d\n", run, now, a, b);
                        if (a >= 0)
                            songs.push_back(a);
                    }
                if (!songs.empty())
                {
                    const uint32_t s = static_cast<uint32_t>(songs[rng() % songs.size()]);
                    if (sound_notes::going(int(s)))
                        switch (const uint32_t v = rng() % 128u; rng() % 40u)
                        {
                        case 0: case 1: m.call(0x001D27E8u, {s}), sound_notes::stop(int(s)); break;
                        case 2: m.call(0x001D28A0u, {s}), sound_notes::silence(int(s)); break;
                        case 3: case 4: case 5: m.call(0x001D2C08u, {s, 2u, v, 0u}), sound_notes::volume(int(s), int(v)); break;
                        case 6: case 7: case 8: m.call(0x001D2C08u, {s, 4u, v, 0u}), sound_notes::side(int(s), int(v)); break;
                        case 9: m.call(0x001D2C08u, {s, 0x40u, 0xF00u + v * 4u, 0u}), sound_notes::tune(int(s), int(0xF00u + v * 4u)); break;
                        case 10: m.call(0x001D2C08u, {s, 0x80u, 1u, v & 1u ? 1u : ~0u}), sound_notes::phase(int(s), 1, v & 1u ? 1 : -1); break;
                        }
                }
                if (rng() % 300u == 0)
                {
                    const uint32_t mode = 1u + (rng() & 1u);
                    m.call(0x001D7458u, {mode}), sound_notes::outputMode(int(mode));
                }
                if (rng() % 200u == 0)
                {
                    const uint32_t mask = rng() & 0xFFFFFFu;
                    const bool on = rng() & 1u;
                    m.call(on ? 0x001D72A8u : 0x001D7310u, {0u, mask}), sound_notes::reverb(mask, on);
                }
                m.call(0x001D2F00u), m.call(0x001CE4F0u), m.call(0x001D7498u);
                sound_notes::tick();
                for (const Command &c : la)
                    ea.hear(c), notes += c[0] == 3u;
                for (const Command &c : lb)
                    eb.hear(c);
                ++frames, commands += la.size();
                for (uint32_t s = 0; s < 32u; ++s, ++stateChecks)
                    if ((m.call(0x001D2B98u, {s}) != 0u) != sound_notes::going(int(s)) && ++bad < 9)
                        printf("run %d frame %d: song %u going %u | %d\n", run, now, s, m.call(0x001D2B98u, {s}), sound_notes::going(int(s)));
                int apart = -1;
                for (int v = 0; v < 48; ++v)
                {
                    const uint32_t at = 0x0028C630u + static_cast<uint32_t>(v) * 0xE0u;
                    const sound_notes::Voice &x = sound_notes::voices[v];
                    const int kind = static_cast<int>(m.u32(at + 4u));
                    if (kind != (x.kind == sound_notes::Voice::Free ? 0 : x.kind == sound_notes::Voice::Effect ? 2 : 3) || (m.u32(at) & 1u) != uint32_t(x.on) ||
                        (x.on && (m.u32(at + 8u) != x.stamp || m.u32(at + 0x24u) != uint32_t(x.key) || m.u32(at + 0x48u) != uint32_t(x.volume) || m.u32(at + 0x54u) != uint32_t(x.side))))
                        apart = v;
                }
                if (apart >= 0 && ++bad < 6)
                {
                    const uint32_t at = 0x0028C630u + static_cast<uint32_t>(apart) * 0xE0u;
                    const sound_notes::Voice &x = sound_notes::voices[apart];
                    printf("run %d frame %d voice %d: kind %u flags %x stamp %u key %u vol %d side %d frames %u | %d %d %u %d %d %d %d\n", run, now, apart, m.u32(at + 4u), m.u32(at), m.u32(at + 8u),
                           m.u32(at + 0x24u), int(m.u32(at + 0x48u)), int(m.u32(at + 0x54u)), m.u32(at + 0x20u), int(x.kind), x.on, x.stamp, x.key, x.volume, x.side, x.frames);
                }
                if (la == lb && apart < 0)
                    continue;
                if (++bad < 6)
                {
                    printf("run %d frame %d differs (%zu | %zu commands):\n", run, now, la.size(), lb.size());
                    int shown = 0;
                    for (size_t i = 0; i < std::max(la.size(), lb.size()) && shown < 12; ++i)
                    {
                        const Command z{};
                        const Command a = i < la.size() ? la[i] : z, b = i < lb.size() ? lb[i] : z;
                        if (a != b)
                            ++shown, printf("   %2u %3d %08x %08x   |   %2u %3d %08x %08x\n", a[0], int(a[1]), a[2], a[3], b[0], int(b[1]), b[2], b[3]);
                    }
                }
                break;
            }
            if (run % 7 == 3 && !opens.empty()) // a bank closed while it plays
            {
                la.clear(), lb.clear();
                m.call(0x001DA598u, {0u}), sound_notes::bankClose(0);
                m.call(0x001D2F00u), m.call(0x001CE4F0u), m.call(0x001D7498u);
                sound_notes::tick();
                if (la != lb && ++bad < 9)
                    printf("run %d: a bank's closing differs (%zu | %zu)\n", run, la.size(), lb.size());
            }
        }
    }
    printf("plays %llu, frames %llu, commands %llu (notes %llu), song states %llu, bad %llu\n", (unsigned long long)plays, (unsigned long long)frames,
           (unsigned long long)commands, (unsigned long long)notes, (unsigned long long)stateChecks, (unsigned long long)bad);
    return bad != 0;
}
