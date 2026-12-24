// sound_effects_test.cpp (round PS1): the host effect players (game/overrides/sound_effects.cpp) against the original ones.
//
// usage: sound_effects_test <dump>...   Build: c++ -O2 -std=c++20 -I../../game/overrides sound_effects_test.cpp ../../game/overrides/{sound_effects,particles,particles_effect,particles_draw}.cpp
//
// Random play / volume / pause / stop calls on made-up rows (every way of following, of being alone, the dump's own distance
// table and sample banks), the camera and the sources moving; the sequencer is a stand-in that gives song numbers and ends
// them at the same frame for both. Compared: every call made to it, in order, with its numbers.
#include "r5900.h"

#include "sound_effects.h"

#include <functional>
#include <map>
#include <random>
#include <string>
#include <vector>

namespace particles::env
{
    bool beside(void (*)()) { return false; }
    void besideDone() {}
    const Camera &camera() { static Camera c; return c; }
    Mat4 pictureMatrix() { return {}; }
    void placeCopy(int, uint32_t) {}
    Vec4 placePosition(int) { return {}; }
    Vec4 placeRotation(int) { return {}; }
    Vec4 wind(const Vec4 &) { return {}; }
    bool waterUnder(const Vec4 &, float &) { return false; }
    const WaterAtCamera &cameraWater() { static WaterAtCamera w; return w; }
    void callEnd(uint32_t, uint32_t) {}
    void cloudBuild(int, const Vec4 *, int, float) {}
    bool cloudHit(int, const Vec4 &, const Vec4 &, Vec4 &, Vec4 &) { return false; }
    void cloudRelease(int) {}
    bool rayHit(const Vec4 &, const Vec4 &, Vec4 &, Vec4 &) { return false; }
    bool damageActive() { return false; }
    void damage(const Sheet &, const Particle &) {}
    void bootAt(uint32_t, const Vec4 &, const Vec4 &) {}
    uint32_t objectCreate(int) { return 0; }
    void objectDelete(uint32_t) {}
    bool drawingOn() { return false; }
    SpriteRecord *spritesBegin(int) { return nullptr; }
    void spritesEnd(int, const Sprites &) {}
    void requestTexture(uint32_t) {}
    void layerPush(int, bool) {}
    void layerPop() {}
    void stripsBegin(uint32_t, bool) {}
    void fogByDistance(const Vec4 &, float) {}
    void strip(const Corner *, int) {}
    void stripsEnd(bool) {}
}

using particles::Vec4;
using namespace sound_effects;
namespace
{
    constexpr uint32_t kRow = 0x01F20000u, kPlace = 0x01F21000u, kEnd = 0x01F22000u;
    R5900 *M;
    using Log = std::vector<std::string>;
    Log la, lb;
    std::string f(const char *fmt, int a = 0, int b = 0, int c = 0, int d = 0)
    {
        char s[96];
        std::snprintf(s, sizeof(s), fmt, a, b, c, d);
        return s;
    }
    int frame = 0;
    struct Song
    {
        int until;
    };
    std::map<int, int> songA, songB; // a song's last frame
    int nextA = 0, nextB = 0;
    bool under = false;
    env::Ear ear;
    Vec4 sourcePos[kPlayers * 4];
    int playing = 0;       // the source of the play call in progress
    int sourceOf[kPlayers]; // host: which source a slot follows
    uint32_t distanceTable = 0;
    int length(int n) { return 5 + n * 7919 % 90; }
    int start(std::map<int, int> &m, int &next, int track)
    {
        if (track == 99)
            return -1;
        m[next] = frame + length(next);
        return next++;
    }
    bool going(std::map<int, int> &m, int s) { return m.count(s) && m[s] > frame; }
}
namespace sound_effects::env
{
    const Ear &ear() { return ::ear; }
    bool headUnderWater() { return under; }
    void placeKeep(int slot) { sourceOf[slot] = playing; }
    Vec4 placePosition(int slot) { return sourcePos[sourceOf[slot]]; }
    Distances distances(int carry) { return {M->f32(distanceTable + carry * 12u), M->f32(distanceTable + carry * 12u + 4u), M->f32(distanceTable + carry * 12u + 8u)}; }
    int bankOf(const Sheet &s) { return s.bank; }
    void ended(uint32_t, uint32_t arg) { lb.push_back(f("ended %d", int(arg))); }
    int sequenceStart(int bank, int seq, int track)
    {
        const int s = start(songB, nextB, track);
        lb.push_back(f("start bank %d seq %d track %d -> %d", bank, seq, track, s));
        return s;
    }
    bool sequenceGoing(int s) { return going(songB, s); }
    void sequenceStop(int s) { songB[s] = std::min(songB[s], frame + 2), lb.push_back(f("stop %d", s)); }
    void sequenceSilence(int s) { songB[s] = frame, lb.push_back(f("silence %d", s)); }
    void sequenceSet(int s, int what, int a, int b) { lb.push_back(f("set %d %x %d %d", s, what, a, b)); }
}

int main(int argc, char **argv)
{
    std::mt19937 rng(9);
    uint64_t calls = 0, bad = 0, plays = 0, small = 0;
    for (int d = 1; d < argc; ++d)
    {
        R5900 m(argv[d]);
        M = &m;
        m.hooks[0x00107000u] = m.hooks[0x00107020u] = m.hooks[0x00107030u] = m.hooks[0x00106ED0u] = [](R5900 &r) { r.ret(1); };
        m.hooks[0x001D25B8u] = [](R5900 &r) {
            const int s = start(songA, nextA, static_cast<int16_t>(r.a(2)));
            la.push_back(f("start bank %d seq %d track %d -> %d", int(r.a(0)), int(r.a(1)), int(r.a(2)), s));
            r.ret(static_cast<uint32_t>(s));
        };
        m.hooks[0x001D2B98u] = [](R5900 &r) { r.ret(going(songA, static_cast<int>(r.a(0)))); };
        m.hooks[0x001D27E8u] = [](R5900 &r) { const int s = int(r.a(0)); songA[s] = std::min(songA[s], frame + 2), la.push_back(f("stop %d", s)); };
        m.hooks[0x001D28A0u] = [](R5900 &r) { const int s = int(r.a(0)); songA[s] = frame, la.push_back(f("silence %d", s)); };
        m.hooks[0x001D2C08u] = [](R5900 &r) { la.push_back(f("set %d %x %d %d", int(r.a(0)), int(r.a(1)), int(r.a(2)), int(r.a(3)))); };
        m.hooks[0x01344E60u] = [](R5900 &r) { r.wr(r.a(0), ear.pos); r.wr(r.a(1), particles::Mat4()); };
        m.hooks[0x01089968u] = [](R5900 &r) { r.wr<uint32_t>(kRow + 0x900u, under); r.ret(kRow + 0x900u); };
        m.hooks[0x01131D80u] = [](R5900 &r) { r.wr(r.a(0), sourcePos[r.u32(r.a(1))]); }; // a made-up pointer: its first word is the source
        // (a sequence that does not start is told over twice by the original: once here)
        m.hooks[kEnd] = [](R5900 &r) {
            const std::string e = f("ended %d", int(r.a(0)));
            if (la.empty() || la.back() != e || la.size() < 2 || la[la.size() - 2].find("-> -1") == std::string::npos)
                la.push_back(e);
        };
        // The dump's bank rows: from its live players.
        std::vector<std::pair<uint32_t, uint32_t>> banks; // owner, reference bits
        for (int i = 0; i < kPlayers; ++i)
            if (const uint32_t p = 0x00270BD0u + i * 0x70u; m.u32(p))
            {
                const uint32_t row = m.u32(p + 0x44u), w = m.u32(row + 4u);
                banks.push_back({m.u32(row + 4u - (w & 0x3FFFFu)), w >> 18});
            }
        if (banks.empty())
        {
            printf("%s: no live effect\n", argv[d]);
            continue;
        }
        const uint32_t sheet = m.u32(0x01539388u);
        distanceTable = m.call(0x01169C30u, {m.u32(sheet + 8u), sheet});
        for (int run = 0; run < 60; ++run)
        {
            for (int i = 0; i < kPlayers; ++i)
                m.wr<uint32_t>(0x00270BD0u + i * 0x70u, 0u), m.wr<uint64_t>(0x00270BD0u + i * 0x70u + 8u, 0u), m.wr<uint32_t>(0x00270BD0u + i * 0x70u + 0x10u, 0u);
            init();
            std::map<std::string, int> lastA, lastB;
            songA.clear(), songB.clear(), nextA = nextB = 0, frame = 0;
            std::vector<std::pair<uint32_t, uint32_t>> held; // the two handles of one effect
            m.call(0x001CAD90u, {0u});
            for (frame = 1; frame < 400; ++frame)
            {
                ear.pos = {10.0f * std::sin(frame * 0.02f), 1, 10.0f * std::cos(frame * 0.02f), 1};
                under = (frame / 100) & 1;
                for (int i = 0; i < kPlayers * 4; ++i)
                    sourcePos[i] = {i * 0.7f - 30 + frame * 0.05f, 2, i * 0.3f - 10, 1};
                if (frame % 150 == 75)
                    m.call(0x001CAD90u, {1u}), pauseAll(true);
                if (frame % 150 == 100)
                    m.call(0x001CAD90u, {0u}), pauseAll(false);
                for (int k = static_cast<int>(rng() % 3u); k > 0; --k)
                {
                    const int r = static_cast<int>(rng() % 24u);
                    const uint32_t row = kRow + static_cast<uint32_t>(r) * 0x20u;
                    const auto &b = banks[r % banks.size()];
                    const uint32_t seq = static_cast<uint32_t>(r * 5 % 30), track = r == 7 ? 99u : static_cast<uint32_t>(r * 3 % 60);
                    const uint32_t flags = seq | track << 5 | (r % 4 == 1 ? 1u << 12 : 0u) | static_cast<uint32_t>(r % 3) << 14 | static_cast<uint32_t>(r % 5 % 4) << 16 | static_cast<uint32_t>(r * 11 % 40) << 18 | (r % 6 == 2 ? 1u << 28 : 0u);
                    m.wr<uint32_t>(row, b.first), m.wr<uint32_t>(row + 4u, 4u | b.second << 18), m.wr(row + 8u, flags), m.wr(row + 12u, 0.2f + 0.1f * r);
                    Sheet s;
                    s.row = row, s.sequence = int(seq), s.track = int(track), s.volume = 0.2f + 0.1f * r, s.loops = flags >> 12 & 1, s.alone = flags >> 16 & 3, s.carry = flags >> 18 & 1023, s.underWater = flags >> 28 & 1;
                    const uint32_t rowB = m.u32(b.first + 0x10u) + b.second * m.u32(m.u32(b.first + 8u) + 12u);
                    s.bank = static_cast<int>(m.u32(m.u32(rowB + 0x1Cu) + 4u));
                    const int how = static_cast<int>(rng() % 5u);
                    uint32_t a, h;
                    if (how < 3)
                    {
                        playing = static_cast<int>(rng() % (kPlayers * 4));
                        m.wr<uint32_t>(kPlace, static_cast<uint32_t>(playing));
                        a = m.call(0x011583E8u, {row, kPlace, static_cast<uint32_t>(frame), kEnd});
                        const uint32_t w = flags >> 14 & 3u;
                        s.follow = w == 0 ? Follow::Start : w == 1 ? Follow::Stays : Follow::Always;
                        h = play(s, Type::World, kEnd, static_cast<uint32_t>(frame));
                    }
                    else
                    {
                        s.alone = 0;
                        a = m.call(how == 3 ? 0x011586F8u : 0x01158750u, {row, 0u, 0u});
                        h = play(s, how == 3 ? Type::World : Type::System, 0, 0);
                    }
                    ++plays;
                    if (a) // (a slot's pause outlives its effect in the original and silences the next one: cleared here)
                        m.wr<uint64_t>(a + 8u, m.rd<uint64_t>(a + 8u) & ~(1ull << 33));
                    if (std::getenv("SHOW"))
                        printf("  f%d play r%d how %d w %x alone %d carry %d (%.3g %.3g %.3g) -> %x slot %d | %x\n", frame, r, how, flags >> 14 & 3, s.alone, s.carry, env::distances(s.carry).inside, env::distances(s.carry).near, env::distances(s.carry).far, a, a ? int(a - 0x270bd0u) / 0x70 : -1, h);
                    if ((a != 0) != (h != 0) && ++bad <= 6)
                        printf("run %d frame %d: play r%d how %d alone %d seq %d track %d: %x | %x\n", run, frame, r, how, s.alone, s.sequence, s.track, a, h);
                    if (a && h)
                        held.push_back({a, h});
                }
                if (!held.empty())
                {
                    const size_t i = rng() % held.size();
                    const auto [a, h] = held[i];
                    const uint32_t op = rng() % 12u;
                    if (slotOf(h) >= 0 && std::getenv("SHOW") && op < 6)
                        printf("  f%d op %u on %x | %x\n", frame, op, int(a - 0x270bd0u) / 0x70, h);
                    if (slotOf(h) >= 0) // (a stale handle hits the slot's next effect in the original: left out)
                        switch (op)
                        {
                        case 0: m.call(0x011587B0u, {a}), stop(h); break;
                        case 1:
                            // (before its first tick the original hears it from where the slot's last effect was)
                            if (player(h)->state == State::Playing && !player(h)->pause)
                                m.call(0x011587C8u, {a}), placeGone(h);
                            break;
                        case 2: m.call(0x001CADB8u, {a}), player(h)->pause = true; break;
                        case 3: case 4: m.call(0x001CADD0u, {a}), player(h)->pause = false; break;
                        case 5: m.call(0x011587A8u, {a}, {0.5f}), player(h)->volume = 0.5f; break;
                        }
                    else
                        held.erase(held.begin() + static_cast<long>(i));
                }
                la.clear(), lb.clear();
                m.call(0x001CA800u);
                tick();
                ++calls;
                const auto keep = [](const Log &l, std::map<std::string, int> &last) {
                    int s1, w, v;
                    for (const std::string &e : l)
                        if (std::sscanf(e.c_str(), "set %d %x %d", &s1, &w, &v) == 3 && (w == 2 || w == 4))
                            last[f("%d %d", s1, w)] = v;
                };
                struct After
                {
                    std::function<void()> f;
                    ~After() { f(); }
                } after{[&] { keep(la, lastA), keep(lb, lastB); }};
                if (la == lb)
                    continue;
                // A volume or a side one step apart (a rounding at a whole number, or the same one a frame later) is counted
                // apart: everything else the same, and every song left at the same numbers but for that step.
                std::map<std::string, int> ka, kb;
                Log ra, rb;
                const auto sort = [](const Log &l, Log &rest, std::map<std::string, int> &set) {
                    for (const std::string &e : l)
                    {
                        int s1, w, v;
                        if (std::sscanf(e.c_str(), "set %d %x %d", &s1, &w, &v) == 3 && (w == 2 || w == 4))
                            set[f("%d %d", s1, w)] = v;
                        else
                            rest.push_back(e);
                    }
                };
                sort(la, ra, ka), sort(lb, rb, kb);
                bool near = ra == rb;
                for (const auto &[k, v] : ka)
                    near &= std::abs(v - (kb.count(k) ? kb[k] : lastB[k])) <= 1;
                for (const auto &[k, v] : kb)
                    near &= std::abs(v - (ka.count(k) ? ka[k] : lastA[k])) <= 1;
                if (near)
                {
                    ++small;
                    continue;
                }
                if (++bad <= 3)
                {
                    printf("run %d frame %d differs:\n", run, frame);
                    for (size_t i = 0; i < std::max(la.size(), lb.size()); ++i)
                        printf("   %-40s | %s\n", i < la.size() ? la[i].c_str() : "", i < lb.size() ? lb[i].c_str() : "");
                }
                break; // (one difference drags on: the next run)
            }
        }
        printf("%s: %zu banks in use\n", argv[d], banks.size());
    }
    printf("plays %llu, frames %llu, one step apart %llu, bad %llu\n", (unsigned long long)plays, (unsigned long long)calls, (unsigned long long)small, (unsigned long long)bad);
    return bad != 0;
}
