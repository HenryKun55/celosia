#pragma once

// Round L2 (docs/l2.md): a lang/<code>.bin piece's pixels. Header only (game_text.cpp and the host check
// tools/l2kit/l2check.cpp use the same code). Formats (tools/l1_render.swift): 1 4-bit grey + 4-bit alpha, 2 RGBA8, 3 8-bit
// alpha, each raw deflate; 4 / 5: 3 / 2 stored as the picture before its blur (alpha / premultiplied RGBA) + the blur's
// kernel + a residual: the integer blur below, unpremultiplied for 5, plus the residual gives the blurred picture byte for
// byte. decode() returns the plain format's pixels (4 -> 3, 5 -> 2).

#include <zlib.h>

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <vector>

namespace lang_pack
{
    // A file's version (0 when it is not a CLT1 file) and, from version 3 on, its trailer "CLTZ" + crc32 of everything
    // before it checked: n becomes the size without the trailer. False: cut, damaged, or a version this reader does not know.
    constexpr uint32_t kVersion = 3;
    inline bool checkFile(const uint8_t *d, size_t &n, uint32_t &version)
    {
        version = 0;
        if (n < 8 || d[0] != 'C' || d[1] != 'L' || d[2] != 'T' || d[3] != '1')
            return false;
        version = uint32_t(d[4]) | uint32_t(d[5]) << 8 | uint32_t(d[6]) << 16 | uint32_t(d[7]) << 24;
        if (version > kVersion)
            return false;
        if (version < 3)
            return true;
        if (n < 16 || d[n - 8] != 'C' || d[n - 7] != 'L' || d[n - 6] != 'T' || d[n - 5] != 'Z')
            return false;
        const uint32_t want = uint32_t(d[n - 4]) | uint32_t(d[n - 3]) << 8 | uint32_t(d[n - 2]) << 16 | uint32_t(d[n - 1]) << 24;
        if (static_cast<uint32_t>(crc32(0, d, static_cast<uInt>(n - 8))) != want)
            return false;
        n -= 8;
        return true;
    }

    inline bool inflateRaw(const uint8_t *in, size_t n, std::vector<uint8_t> &out, size_t expect)
    {
        out.resize(expect);
        z_stream z{};
        if (!expect || inflateInit2(&z, -15) != Z_OK)
            return false;
        z.next_in = const_cast<Bytef *>(in);
        z.avail_in = static_cast<uInt>(n);
        z.next_out = out.data();
        z.avail_out = static_cast<uInt>(expect);
        const int rc = inflate(&z, Z_FINISH);
        inflateEnd(&z);
        return rc == Z_STREAM_END && z.avail_out == 0;
    }

    // Separable, edges clamped; integers only: pass 1 rounds to 8 fractional bits, pass 2 to an integer (sums < 2^32).
    inline void blur(const uint8_t *src, int w, int h, int ch, const uint16_t *k, int r, uint8_t *out)
    {
        std::vector<uint32_t> tmp(static_cast<size_t>(w) * h * ch);
        for (int y = 0; y < h; ++y)
        {
            const uint8_t *row = src + static_cast<size_t>(y) * w * ch;
            uint32_t *t = tmp.data() + static_cast<size_t>(y) * w * ch;
            for (int x = 0; x < w; ++x)
                for (int c = 0; c < ch; ++c)
                {
                    uint32_t a = 0;
                    for (int i = -r; i <= r; ++i)
                        a += k[i + r] * static_cast<uint32_t>(row[std::min(w - 1, std::max(0, x + i)) * ch + c]);
                    t[x * ch + c] = (a + 128u) >> 8;
                }
        }
        for (int y = 0; y < h; ++y)
            for (int x = 0; x < w; ++x)
                for (int c = 0; c < ch; ++c)
                {
                    uint32_t a = 0;
                    for (int i = -r; i <= r; ++i)
                        a += k[i + r] * tmp[(static_cast<size_t>(std::min(h - 1, std::max(0, y + i))) * w + x) * ch + c];
                    out[(static_cast<size_t>(y) * w + x) * ch + c] = static_cast<uint8_t>(std::min<uint32_t>(255u, (a + (1u << 23)) >> 24));
                }
    }

    inline int plainFormat(int format) { return format == 4 ? 3 : format == 5 ? 2 : format; }

    // A piece's body (deflated, `n` bytes) -> the plain format's pixels.
    inline bool decode(int format, int w, int h, const uint8_t *in, size_t n, std::vector<uint8_t> &pixels)
    {
        const size_t texels = static_cast<size_t>(w) * h;
        if (format >= 1 && format <= 3)
            return inflateRaw(in, n, pixels, texels * (format == 2 ? 4u : 1u));
        if (format != 4 && format != 5)
            return false;
        const int ch = format == 5 ? 4 : 1;
        const size_t plane = texels * ch;
        // (u8 radius, its 2r + 1 u16 weights, the sharp plane, the residual plane; r <= 31)
        z_stream z{};
        if (!texels || inflateInit2(&z, -15) != Z_OK)
            return false;
        std::vector<uint8_t> body(1 + 2 * 64 + 2 * plane);
        z.next_in = const_cast<Bytef *>(in);
        z.avail_in = static_cast<uInt>(n);
        z.next_out = body.data();
        z.avail_out = static_cast<uInt>(body.size());
        const int rc = inflate(&z, Z_FINISH);
        const size_t got = body.size() - z.avail_out;
        inflateEnd(&z);
        if (rc != Z_STREAM_END || got < 1)
            return false;
        const int r = body[0];
        const size_t kernelBytes = 1 + 2 * static_cast<size_t>(2 * r + 1);
        if (r > 31 || got != kernelBytes + 2 * plane)
            return false;
        uint16_t k[63];
        for (int i = 0; i < 2 * r + 1; ++i)
            k[i] = static_cast<uint16_t>(body[1 + 2 * i] | body[2 + 2 * i] << 8);
        const uint8_t *sharp = body.data() + kernelBytes, *residual = sharp + plane;
        pixels.resize(plane);
        blur(sharp, w, h, ch, k, r, pixels.data());
        if (ch == 4)
            for (size_t i = 0; i < texels; ++i)
            {
                uint8_t *p = &pixels[i * 4];
                const uint32_t a = p[3];
                for (int c = 0; c < 3; ++c)
                    p[c] = static_cast<uint8_t>(a ? std::min<uint32_t>(255u, p[c] * 255u / a) : 0u);
            }
        for (size_t i = 0; i < plane; ++i)
            pixels[i] = static_cast<uint8_t>(pixels[i] + residual[i]);
        return true;
    }
}
