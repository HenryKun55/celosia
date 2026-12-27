#!/usr/bin/env python3
"""govtest.py <console err.txt> <work dir> (round HY2): Renderer::loadGovern as written in native_renderer_gl.cpp, compiled for this machine with
stand-ins for what it reads, and fed a console log's GPU busy times (scaled as govsim.py does). Prints the changes it makes."""
import os, re, subprocess, sys

here = os.path.dirname(os.path.abspath(__file__))
src = open(os.path.join(here, '../../PS2Recomp/ps2xRuntime/src/lib/native/native_renderer_gl.cpp')).read()
members = re.search(r'        double loadScore = 0\.0.*\n.*\n', src)[0]
body = re.search(r'    bool Renderer::loadGovern.*?\n    }\n', src, re.S)[0]
code = r'''
#include <algorithm>
#include <array>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <utility>
#define PS2X_NATIVE_VITA 1
double g_now = 0;
unsigned vgl_celo_rt_count = 37;
namespace native_renderer { struct T { int hy2 = 1; } g_tune; T &tuning() { return g_tune; } uint64_t nowUs() { return (uint64_t)(g_now * 1e6); } }
namespace ps2_stats { double sinceStart() { return g_now; } }
namespace ps2_diag { const char *env(const char *n) { return getenv(n); } }
namespace gpu86 { uint32_t g_frameBusyUs = 0; }
struct Renderer { bool lowNow = false, lowReady = true; uint64_t arenaFrame = 0;
''' + members + ' bool loadGovern(bool wide); };\n' + body + r'''
int main(int, char **a)
{
    Renderer r; static char l[65536]; FILE *f = fopen(a[1], "r"); unsigned long low = 0, all = 0;
    while (fgets(l, sizeof l, f))
    {
        char *p = strstr(l, "gpu busy "), *e = strstr(l, "| every ");
        if (strncmp(l, "[gpu86] presents", 16) || !p || !e) continue;
        double b = 0, i = 0; sscanf(p, "gpu busy %lf idle %lf", &b, &i);
        const double h = 7 + std::max(b - 7, 0.0) * (b > 45 ? .64 : .9);
        for (int k = 0, n = atoi(e + 8); k < n; ++k)
        {
            ++r.arenaFrame;
            g_now += (b + i) / 1000;
            gpu86::g_frameBusyUs = (uint32_t)((r.lowNow ? 7 + (h - 7) * .473 : h) * 1000);
            r.lowNow = r.loadGovern(true);
            r.lowTotal += r.lowNow; low += r.lowNow; ++all;
        }
    }
    fprintf(stderr, "%lu of %lu frames small, %llu changes\n", low, all, (unsigned long long)r.lowChanges);
}
'''
work = sys.argv[2]
open(os.path.join(work, 'govtest.cpp'), 'w').write(code)
subprocess.check_call(['c++', '-std=c++17', '-o', os.path.join(work, 'govtest'), os.path.join(work, 'govtest.cpp')])
subprocess.check_call([os.path.join(work, 'govtest'), sys.argv[1]])
