// sound_streams_test.cpp (round PS1): the host streams (game/overrides/sound_streams.cpp) against the original stream manager and
// the SG2 library's stream layer.
//
// usage: sound_streams_test <dump>...   Build: c++ -O2 -std=c++20 -I../../game/overrides sound_streams_test.cpp ../../game/overrides/sound_streams.cpp
//
// Random open / play / fade / pitch / side / pause / close calls on the dump's own pieces (with and without a chooser), loads that
// come in after a random time; the voices' place in the ring is a stand-in that moves with the frames. Compared: every command to
// the sound processor and every load asked of the disc, in order, with its numbers; the "ready" and "closed" answers.
#include "r5900.h"

#include "sound_streams.h"

#include <algorithm>
#include <map>
#include <random>
#include <string>
#include <vector>

using namespace sound_streams;
namespace
{
    constexpr uint32_t kInfo = 0x01F20000u, kChooser = 0x01F22000u, kWord = 0x01F23000u, kRecords = 0x0121BCD8u, kRows = 0x01587C58u;
    R5900 *M;
    using Log = std::vector<std::string>;
    Log la, lb;
    std::string f(const char *fmt, int a = 0, int b = 0, int c = 0, int d = 0, int e = 0, int g = 0)
    {
        char s[128];
        std::snprintf(s, sizeof(s), fmt, a, b, c, d, e, g);
        return s;
    }
    int now = 0, outMode = 1, delay = 3;
    uint32_t rowsBase = 0;
    struct Side // what each of the two has going
    {
        int nextVoice = 18;
        std::map<int, int> started;         // a voice's first frame
        std::map<uint64_t, int> loadsDue;   // the answer's key and its frame
    } A, B;
    int placeOf(Side &s, int voice) { return s.started.count(voice) ? (now - s.started[voice]) * 2940 / 2048 * 2048 % 0x58000 : 0; }
    void setMask(Side &s, uint32_t mask, bool on)
    {
        for (int v = 0; v < 24; ++v)
            if (mask >> v & 1u)
            {
                if (on)
                    s.started[v] = now;
                else
                    s.started.erase(v);
            }
    }
    int other[12]; // the chooser's plan
    int chosen = 0;
    void choose(uint32_t info, int call) // writes the queue: the next entry
    {
        for (int k = 0; k < 12; ++k)
            M->wr<uint32_t>(info + 8u + k * 4u, k == call % 12 || k == (call * 5 + 3) % 12 ? static_cast<uint32_t>(other[(call + k) % 12]) : 0u);
    }
    uint32_t infoB[3][14];
}
namespace sound_streams::env
{
    Header header(uint32_t row)
    {
        Header h;
        const uint32_t at = M->u32(row + 0x10u);
        h.valid = M->u32(at) == 0x54535845u;
        h.channels = static_cast<int16_t>(M->u32(at + 4u) >> 16), h.format = M->u32(at + 4u), h.rate = int(M->u32(at + 8u)), h.loops = M->u32(at + 12u) != 0;
        h.loopStart = int(M->u32(at + 0x10u)), h.sectors = int(M->u32(at + 0x14u));
        for (uint32_t c = 0; c < 8; ++c)
            h.left[c] = int(M->u32(at + 0x18u + c * 4u)), h.right[c] = int(M->u32(at + 0x38u + c * 4u)), h.reverb[c] = M->u32(at + 0x58u + c * 4u) != 0;
        return h;
    }
    int outputMode() { return outMode; }
    uint32_t frameCount() { return static_cast<uint32_t>(now); }
    void infoKeep(int i, const uint32_t info[14]) { std::copy(info, info + 14, infoB[i]); }
    uint32_t nextRow(int i, int total, int &place)
    {
        lb.push_back(f("choose total %d arg %d", total, int(stream(i).chooserArg)));
        M->wr(kInfo + 0x800u, uint32_t{0});
        for (int k = 0; k < 14; ++k)
            M->wr(kInfo + 0x800u + k * 4u, infoB[i][k]);
        choose(kInfo + 0x800u, int(stream(i).chooserArg) + stream(i).sector % 7);
        for (int k = 0; k < 14; ++k)
            infoB[i][k] = M->u32(kInfo + 0x800u + k * 4u);
        for (int n = 0; n < 12; ++n)
        {
            place = place + 1 < 12 ? place + 1 : 0;
            if (infoB[i][2 + place])
                return rowsBase + infoB[i][2 + place] * 20u;
        }
        return stream(i).row;
    }
    void load(int i, int piece, const Piece &p)
    {
        lb.push_back(f("load s%d row %d sector %d count %d at %x", i, int(p.row - rowsBase) / 20, p.sector, p.sectors, int(p.at)));
        B.loadsDue[uint64_t(i) << 32 | uint32_t(piece)] = now + delay;
    }
    bool loaded(int i, int piece) { return B.loadsDue[uint64_t(i) << 32 | uint32_t(piece)] <= now; }
    void word(uint32_t at, uint32_t v) { M->wr(at + 0x100u, v); }
    int voiceFind() { return B.nextVoice++; }
    void voiceOpen(int v, uint32_t format, uint32_t ring, uint32_t mem) { lb.push_back(f("open v%d format %x ring %x mem %x", v, int(format), int(ring), int(mem))); }
    void voiceClose(int v) { lb.push_back(f("close v%d", v)); }
    void voicesVolume(uint64_t m, int l, int r) { lb.push_back(f("volume %x %d %d", int(m), l, r)); }
    void voicesRate(uint64_t m, int r) { lb.push_back(f("rate %x %d", int(m), r)); }
    void voicesPlay(uint64_t m) { lb.push_back(f("play %x", int(m))), setMask(B, uint32_t(m), true); }
    void voicesStop(uint64_t m) { lb.push_back(f("stop %x", int(m))), setMask(B, uint32_t(m), false); }
    void voicesReverb(int core, bool on, uint32_t m) { lb.push_back(f("reverb core %d on %d %x", core, on, int(m))); }
    int voiceRead(int v) { return placeOf(B, v); }
}

int main(int argc, char **argv)
{
    std::mt19937 rng(5);
    uint64_t frames = 0, bad = 0, opens = 0, compared = 0, loads = 0, chooses = 0, closes = 0;
    for (int d = 1; d < argc; ++d)
    {
        R5900 m(argv[d]);
        M = &m;
        m.hooks[0x00107000u] = m.hooks[0x00107020u] = m.hooks[0x001AD3F8u] = [](R5900 &r) { r.ret(1); };
        static uint32_t ring = 0;
        m.hooks[0x0010DDE0u] = [](R5900 &r) { r.ret(ring), ring += r.a(1); };
        m.hooks[0x00102830u] = [](R5900 &r) { r.ret(0); };
        m.hooks[0x001CB460u] = [](R5900 &r) { r.ret(outMode == 2); };
        m.hooks[0x001D3F30u] = [](R5900 &r) { r.ret(static_cast<uint32_t>(A.nextVoice++)); };
        m.hooks[0x001D5CB8u] = m.hooks[0x001D9E68u] = [](R5900 &r) { r.ret(0); };
        m.hooks[0x001D9C18u] = [](R5900 &r) { const uint32_t p = r.a(0); la.push_back(f("open v%d format %x ring %x mem %x", int(r.u32(p)), int(r.u32(p + 4u)), int(r.u32(p + 8u)), int(r.u32(p + 16u)))); r.ret(0); };
        m.hooks[0x001D9CA0u] = [](R5900 &r) { la.push_back(f("close v%d", int(r.a(0)))); r.ret(0); };
        m.hooks[0x001D9CD0u] = [](R5900 &r) { la.push_back(f("volume %x %d %d", int(r.a(0)), int(r.a(1)), int(r.a(2)))); r.ret(0); };
        m.hooks[0x001D9D48u] = [](R5900 &r) { la.push_back(f("rate %x %d", int(r.a(0)), int(r.a(1)))); r.ret(0); };
        m.hooks[0x001D9DB0u] = [](R5900 &r) { la.push_back(f("play %x", int(r.a(0)))), setMask(A, r.a(0), true); r.ret(0); };
        m.hooks[0x001D9E00u] = [](R5900 &r) { la.push_back(f("stop %x", int(r.a(0)))), setMask(A, r.a(0), false); r.ret(0); };
        m.hooks[0x001D9E50u] = [](R5900 &r) { r.ret(static_cast<uint32_t>(placeOf(A, int(r.a(0))))); };
        m.hooks[0x001D72A8u] = [](R5900 &r) { la.push_back(f("reverb core %d on 1 %x", int(r.a(0)), int(r.a(1)))); };
        m.hooks[0x001D7310u] = [](R5900 &r) { la.push_back(f("reverb core %d on 0 %x", int(r.a(0)), int(r.a(1)))); };
        m.hooks[0x0115F580u] = [](R5900 &r) {
            la.push_back(f("load s%d row %d sector %d count %d at %x", int(r.a(0)), int(r.a(1)), int(r.a(2)), int(r.a(3)), int(r.a(4))));
            r.wr<uint32_t>(r.a(6), 0xDEADu);
            A.loadsDue[r.a(6)] = now + delay;
        };
        m.hooks[kChooser] = [](R5900 &r) {
            la.push_back(f("choose total %d arg %d", int(r.a(1)), int(r.a(4))));
            choose(r.a(2), int(r.a(4)) + int(r.u32(r.a(2) - 4u + 0x278u)) % 7);
        };
        rowsBase = m.u32(kRows + 0x10u);
        const int count = static_cast<int>(m.u32(kRows + 0xCu));
        std::vector<int> good;
        for (int i = 1; i < count; ++i)
            if (const uint32_t at = m.u32(rowsBase + i * 20u + 0x10u); at > 0x100000u && at < 0x2000000u && m.u32(at) == 0x54535845u)
                good.push_back(i);
        printf("%s: %d pieces, %zu with a header\n", argv[d], count, good.size());
        if (good.empty())
            continue;
        // The pieces' real lengths are minutes: shorter here, so that the ends and loops are reached.
        for (size_t k = 0; k < good.size(); ++k)
        {
            const uint32_t at = m.u32(rowsBase + good[k] * 20u + 0x10u);
            m.wr<uint32_t>(at + 0x14u, 200u + uint32_t(k) * 37u % 400u), m.wr<uint32_t>(at + 0x10u, uint32_t(k) % 3u * 16u);
        }
        for (int run = 0; run < 40; ++run)
        {
            ring = 0x80000u, A = Side(), B = Side(), outMode = 1, now = 0;
            m.wr<uint32_t>(0x0118FAFCu, 0u), m.wr<uint32_t>(0x0118FAF8u, 0u), m.wr(0x0118FB00u, 1.0f), m.wr<uint32_t>(0x0118FAF4u, 0x58000u), m.wr<uint32_t>(0x0118FAF0u, 0u);
            m.wr<uint32_t>(0x001E1564u, 0u);
            for (uint32_t i = 0; i < 3u; ++i)
                m.wr<uint32_t>(kWord + i * 4u, 0u), m.wr<uint32_t>(kWord + 0x100u + i * 4u, 0u);
            m.call(0x001CC838u);
            m.call(0x01157AB8u);
            const uint32_t rings[3] = {0x80000u, 0xD8000u, 0x130000u};
            reserveVoices();
            init(0x58000u, 360, rings);
            pauseAll(false);
            fadeFrame();
            m.call(0x01156F18u);
            bool playAsked[3] = {}, closing[3] = {};
            bool stop = false;
            for (now = 1; now < 3000 && !stop; ++now)
            {
                la.clear(), lb.clear();
                m.wr<uint32_t>(0x001E1564u, uint32_t(now));
                delay = 2 + int(rng() % 12u);
                for (auto it = A.loadsDue.begin(); it != A.loadsDue.end();)
                    if (it->second <= now)
                        m.wr<uint32_t>(uint32_t(it->first), it->first & 8u ? 0xDEAFu : 0xDEB0u), it = A.loadsDue.erase(it);
                    else
                        ++it;
                if (rng() % 400u == 0)
                    outMode ^= 3;
                if (rng() % 500u == 0)
                {
                    const bool on = rng() & 1u;
                    m.call(0x01157B78u, {on}), pauseAll(on);
                }
                if (rng() % 90u == 0)
                {
                    uint32_t info[14] = {uint32_t(rng()), rng() & 1u, uint32_t(good[rng() % good.size()])};
                    for (int &o : other)
                        o = good[rng() % good.size()];
                    for (int k = 0; k < 14; ++k)
                        m.wr(kInfo + k * 4u, info[k]);
                    const bool automatic = rng() & 1u, chooser = rng() % 3u == 0;
                    const uint32_t arg = rng() % 100u;
                    const int a = static_cast<int>(m.call(0x01156C00u, {kInfo, automatic, chooser ? kChooser : 0u, arg}));
                    const int b = open(rowsBase + info[2] * 20u, info, automatic, chooser ? kChooser : 0u, arg);
                    ++opens;
                    if (a != b && ++bad <= 5)
                        printf("run %d frame %d: open %d | %d\n", run, now, a, b);
                    if (a >= 0)
                        playAsked[a] = automatic, closing[a] = false;
                }
                for (int i = 0; i < 3; ++i)
                {
                    if (!stream(i).used)
                        continue;
                    const uint32_t ui = uint32_t(i);
                    const bool ra = m.call(0x01157870u, {ui}) != 0u, rb = stream(i).ready;
                    if (ra != rb && ++bad <= 5)
                        printf("run %d frame %d: ready %d | %d\n", run, now, ra, rb);
                    if (ra && !playAsked[i] && rng() % 20u == 0)
                    {
                        const float v = rng() % 2u ? 100.0f : 40.0f;
                        m.call(0x01157890u, {ui}, {v}), play(i, v), playAsked[i] = true;
                    }
                    const float x = float(rng() % 100u), y = 0.5f + float(rng() % 8u);
                    switch (rng() % 600u)
                    {
                    case 0: case 1: m.call(0x01157A40u, {ui}, {x * 1.2f, y});
                        if (!stream(i).fading)
                            stream(i).target = x * 1.2f, stream(i).step = y;
                        break;
                    case 2: m.call(0x01157A78u, {ui}, {x + 50.0f, y}), stream(i).pitchTarget = x + 50.0f, stream(i).pitchStep = y; break;
                    case 3: m.call(0x01157A98u, {ui}, {x * 0.02f - 1.0f}), stream(i).pan = x * 0.02f - 1.0f; break;
                    case 4: case 5:
                        if (!closing[i])
                            m.call(0x01157978u, {ui, kWord + ui * 4u}, {y}), closeFading(i, kWord + ui * 4u, y), closing[i] = true;
                        break;
                    case 6:
                        if (!closing[i])
                            m.call(0x01157940u, {ui, kWord + ui * 4u}), close(i, kWord + ui * 4u), closing[i] = true;
                        break;
                    }
                }
                m.call(0x01157250u);
                frame();
                m.call(0x01156F18u);
                fadeFrame();
                ++frames, compared += la.size();
                for (const std::string &e : la)
                    loads += e[0] == 'l', chooses += e[0] == 'c' && e[1] == 'h', closes += e[0] == 'c' && e[1] == 'l';
                for (uint32_t i = 0; i < 3; ++i)
                    if (m.u32(kWord + i * 4u) != m.u32(kWord + 0x100u + i * 4u) && ++bad <= 5)
                        printf("run %d frame %d: closed word %u: %u | %u\n", run, now, i, m.u32(kWord + i * 4u), m.u32(kWord + 0x100u + i * 4u));
                if (la != lb)
                {
                    stop = true;
                    if (++bad <= 4)
                    {
                        printf("run %d frame %d differs:\n", run, now);
                        for (size_t i = 0; i < std::max(la.size(), lb.size()); ++i)
                            printf("   %-58s | %s\n", i < la.size() ? la[i].c_str() : "", i < lb.size() ? lb[i].c_str() : "");
                    }
                }
            }
        }
    }
    printf("opens %llu, frames %llu, commands %llu (loads %llu, choosers %llu, voices closed %llu), bad %llu\n", (unsigned long long)opens, (unsigned long long)frames,
           (unsigned long long)compared, (unsigned long long)loads, (unsigned long long)chooses, (unsigned long long)closes, (unsigned long long)bad);
    return bad != 0;
}
