// Round AU1 (docs/decomp_au1.md): a recording of the mixer's output (PS2X_SPU2_WAV: raw 48 kHz stereo s16le) looked at for
// what the ear calls stutter and cut-off sounds. Streams the file (no whole-file buffer):
//   gaps   runs of digital silence (both channels 0) of 5 ms or more between two stretches with sound (-50 dBFS or more
//          in the 20 ms around them): the output went quiet in the middle of sound.
//   cuts   1 ms windows whose level falls 30 dB or more below the window before it, from -40 dBFS or louder: a sound that
//          stopped dead instead of fading (a voice keyed on again, released before it was heard, a stream that jumped).
//   clicks samples whose second difference is 8 times the 10 ms running average of it and above 3000: a step in the wave.
// usage: au1_wav <file.raw> [from_s] [to_s]   (prints one line; per minute rates)
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <deque>
#include <vector>

int main(int argc, char **argv)
{
    if (argc < 2)
    {
        std::fprintf(stderr, "usage: au1_wav <file.raw> [from_s] [to_s]\n");
        return 2;
    }
    std::FILE *f = std::fopen(argv[1], "rb");
    if (!f)
    {
        std::perror(argv[1]);
        return 1;
    }
    const double from = argc > 2 ? std::atof(argv[2]) : 0.0, to = argc > 3 ? std::atof(argv[3]) : 1e12;
    constexpr int kRate = 48000, kWin = 48; // 1 ms windows
    const uint64_t first = static_cast<uint64_t>(from * kRate), last = static_cast<uint64_t>(to * kRate);
    std::vector<int16_t> buf(2 * 4096);
    uint64_t n = 0, used = 0;
    double sumSq = 0.0;
    // windows
    double winSq = 0.0;
    int winN = 0;
    double prevDb = -200.0;
    std::deque<double> recentDb; // last 20 windows (20 ms)
    uint64_t cuts = 0, clicks = 0, gaps = 0, gapMs = 0, silentRun = 0, longestGap = 0;
    bool pendingGap = false;
    uint64_t pendingLen = 0;
    double beforeGapDb = -200.0;
    // clicks
    int32_t p1 = 0, p2 = 0;
    double avgD2 = 0.0;
    uint64_t lastClick = 0;
    std::vector<double> cutTimes, clickTimes;
    for (;;)
    {
        const size_t got = std::fread(buf.data(), 4, 4096, f);
        if (got == 0)
            break;
        for (size_t i = 0; i < got; ++i, ++n)
        {
            if (n < first || n >= last)
                continue;
            ++used;
            const int32_t l = buf[i * 2], r = buf[i * 2 + 1];
            const int32_t m = (l + r) / 2;
            sumSq += double(m) * m;
            // clicks on the mono mix
            const int32_t d2 = std::abs(m - 2 * p1 + p2);
            p2 = p1, p1 = m;
            if (used > 3 && d2 > 3000 && d2 > 8.0 * avgD2 + 1.0 && n - lastClick > 480)
            {
                ++clicks, lastClick = n;
                if (clickTimes.size() < 60)
                    clickTimes.push_back(double(n) / kRate);
            }
            avgD2 += (d2 - avgD2) / 480.0;
            // silence runs
            const bool silent = l == 0 && r == 0;
            if (silent)
                ++silentRun;
            else
            {
                if (silentRun >= 240u) // 5 ms
                {
                    pendingGap = true, pendingLen = silentRun;
                    beforeGapDb = recentDb.empty() ? -200.0 : recentDb.front();
                }
                silentRun = 0;
            }
            winSq += double(m) * m;
            if (++winN == kWin)
            {
                const double rms = std::sqrt(winSq / kWin);
                const double db = rms > 0.0 ? 20.0 * std::log10(rms / 32768.0) : -200.0;
                if (prevDb >= -40.0 && db <= prevDb - 30.0)
                {
                    ++cuts;
                    if (cutTimes.size() < 40)
                        cutTimes.push_back(double(n) / kRate);
                }
                if (pendingGap && !silent && db >= -50.0 && beforeGapDb >= -50.0)
                {
                    ++gaps, gapMs += pendingLen / 48u;
                    if (pendingLen > longestGap)
                        longestGap = pendingLen;
                    pendingGap = false;
                }
                else if (pendingGap && !silent)
                    pendingGap = false;
                recentDb.push_back(db);
                if (recentDb.size() > 20)
                    recentDb.pop_front();
                prevDb = db;
                winSq = 0.0, winN = 0;
            }
        }
    }
    std::fclose(f);
    const double secs = double(used) / kRate, minutes = secs / 60.0;
    const double rmsDb = used ? 20.0 * std::log10(std::sqrt(sumSq / used) / 32768.0 + 1e-12) : -200.0;
    std::printf("%s: %.1f s, level %.1f dBFS | gaps %llu (%.1f/min, %llu ms, longest %.1f ms) | cuts %llu (%.1f/min) | clicks %llu (%.1f/min)",
                argv[1], secs, rmsDb, (unsigned long long)gaps, minutes > 0 ? gaps / minutes : 0.0, (unsigned long long)gapMs,
                longestGap / 48.0, (unsigned long long)cuts, minutes > 0 ? cuts / minutes : 0.0, (unsigned long long)clicks,
                minutes > 0 ? clicks / minutes : 0.0);
    if (std::getenv("AU1_WAV_TIMES"))
    {
        std::printf(" | cut at");
        for (double t : cutTimes)
            std::printf(" %.2f", t);
        std::printf(" | click at");
        for (double t : clickTimes)
            std::printf(" %.2f", t);
    }
    std::printf("\n");
    return 0;
}
