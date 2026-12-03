// mix_compare.cpp (round PS1): mix_compare <a.raw> <b.raw>: two recordings of the sound mixer (PS2X_SPU2_WAV: 48 kHz stereo s16) of
// the same route. Two runs do not line up to the sample (the route's frames fall differently), so this compares what is heard: the
// best shift of the half-second level curves and how well they agree there, the level, the energy of eight octave bands, the
// balance, how much is silent, how often the signal jumps (clicks) or clips. Build: c++ -O2 -std=c++20 mix_compare.cpp
#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <vector>

constexpr int kRate = 48000, kStep = 24000;
struct Mix
{
    std::vector<int16_t> s; // left, right, ...
    size_t frames() const { return s.size() / 2; }
};
static Mix load(const char *path)
{
    Mix m;
    if (FILE *f = std::fopen(path, "rb"))
    {
        std::fseek(f, 0, SEEK_END);
        m.s.resize(static_cast<size_t>(std::ftell(f)) / 4 * 2);
        std::fseek(f, 0, SEEK_SET);
        m.s.resize(std::fread(m.s.data(), 4, m.s.size() / 2, f) * 2);
        std::fclose(f);
    }
    return m;
}
static std::vector<double> curve(const Mix &m)
{
    std::vector<double> c;
    for (size_t i = 0; i + kStep <= m.frames(); i += kStep)
    {
        double e = 0;
        for (size_t k = i * 2; k < (i + kStep) * 2; ++k)
            e += double(m.s[k]) * m.s[k];
        c.push_back(std::log1p(std::sqrt(e / (kStep * 2))));
    }
    return c;
}
static double agree(const double *x, const double *y, size_t n)
{
    double mx = 0, my = 0, xx = 0, yy = 0, xy = 0;
    for (size_t i = 0; i < n; ++i)
        mx += x[i] / n, my += y[i] / n;
    for (size_t i = 0; i < n; ++i)
        xx += (x[i] - mx) * (x[i] - mx), yy += (y[i] - my) * (y[i] - my), xy += (x[i] - mx) * (y[i] - my);
    return xx > 0 && yy > 0 ? xy / std::sqrt(xx * yy) : -2;
}
struct Facts
{
    double rms = 0, balance = 0, silent = 0, jumps = 0, band[8] = {};
    long clipped = 0;
};
static Facts facts(const int16_t *s, size_t n)
{
    Facts f;
    double l = 0, r = 0, before = 0, w[8][4] = {}, e[8] = {}, b0[8], a1[8], a2[8];
    for (int k = 0; k < 8; ++k) // an octave's band pass
    {
        const double w0 = 2 * M_PI * 85.0 * (1 << k) / kRate, alpha = std::sin(w0) * std::sinh(std::log(2.0) / 2 * w0 / std::sin(w0));
        b0[k] = alpha / (1 + alpha), a1[k] = -2 * std::cos(w0) / (1 + alpha), a2[k] = (1 - alpha) / (1 + alpha);
    }
    for (size_t i = 0; i < n; ++i)
    {
        const double x = s[i * 2], y = s[i * 2 + 1], m = (x + y) / 2;
        l += x * x, r += y * y;
        f.jumps += std::fabs(m - before) > 8000, before = m;
        f.clipped += std::abs(int(s[i * 2])) >= 32767 || std::abs(int(s[i * 2 + 1])) >= 32767;
        for (int k = 0; k < 8; ++k)
        {
            double *v = w[k];
            const double o = b0[k] * (m - v[1]) - a1[k] * v[2] - a2[k] * v[3];
            v[1] = v[0], v[0] = m, v[3] = v[2], v[2] = o, e[k] += o * o;
        }
    }
    f.rms = std::sqrt((l + r) / (2 * n)), f.balance = std::sqrt(l / std::max(1.0, r)), f.jumps /= double(n) / kRate;
    for (int k = 0; k < 8; ++k)
        f.band[k] = 10 * std::log10(e[k] / n + 1e-3);
    return f;
}
int main(int argc, char **argv)
{
    if (argc < 3)
        return 2;
    const Mix a = load(argv[1]), b = load(argv[2]);
    const std::vector<double> ca = curve(a), cb = curve(b);
    double best = -2;
    long shift = 0, length = 0;
    for (long s = -120; s <= 120; ++s)
    {
        const long n = std::min(long(ca.size()) - std::max(s, 0L), long(cb.size()) - std::max(-s, 0L));
        if (n < 60)
            continue;
        const double r = agree(&ca[std::max(s, 0L)], &cb[std::max(-s, 0L)], size_t(n));
        if (r > best)
            best = r, shift = s, length = n;
    }
    if (length == 0)
        return std::puts("too short"), 1;
    std::printf("level curves: agreement %.3f at a shift of %.1f s, over %.0f s\n", best, shift / 2.0, length / 2.0);
    const size_t n = size_t(length) * kStep, ia = size_t(std::max(shift, 0L)), ib = size_t(std::max(-shift, 0L));
    Facts fa = facts(&a.s[ia * kStep * 2], n), fb = facts(&b.s[ib * kStep * 2], n);
    for (long i = 0; i < length; ++i)
        fa.silent += ca[ia + size_t(i)] < std::log1p(3.0), fb.silent += cb[ib + size_t(i)] < std::log1p(3.0);
    std::printf("level %.0f | %.0f, left / right %.3f | %.3f, silent %.1f %% | %.1f %%, jumps a second %.2f | %.2f, clipped %ld | %ld\n", fa.rms, fb.rms, fa.balance, fb.balance,
                100 * fa.silent / length, 100 * fb.silent / length, fa.jumps, fb.jumps, fa.clipped, fb.clipped);
    std::printf("octaves from 85 Hz, dB (b - a):");
    for (int k = 0; k < 8; ++k)
        std::printf(" %+.1f", fb.band[k] - fa.band[k]);
    std::puts("");
}
