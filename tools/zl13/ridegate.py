#!/usr/bin/env python3
"""ridegate.py <snapshot> (round ZL13): the recorder's ride gate in a recorder snapshot (after tools/zl11/mkrec.py or tools/zl13/mkgenrec.py).

With ZL13_RIDE_GATE set, zl11_rec.cpp records nothing until the input script's host flag 0 holds (sotc_replay.cpp sets it while Wander
rides Agro). The recorder slows every frame; VBlank time runs on, so SOTC_RIDE_STEER's closed-loop steering overshoots and Wander never
mounts (ZL11 / ZL12 and this round's first try). Gated, the run is as fast as an unrecorded one until the mount, then records the ride.
ps2_pad.cpp gets a reader of the host flags (zl13ScriptFlag).
"""
import os
import sys

snap = sys.argv[1]
p = os.path.join(snap, 'PS2Recomp/ps2xRuntime/src/lib/ps2_pad.cpp')
t = open(p).read()
a = 'uint32_t ps2SteerButtons() { return g_steerButtons.load(std::memory_order_relaxed); }\n'
assert a in t and 'zl13ScriptFlag' not in t
t = t.replace(a, a + 'uint32_t zl13ScriptFlag(int k) { return g_scriptFlags[k & 7].load(std::memory_order_relaxed); } // (round ZL13 recorder: the ride gate)\n', 1)
open(p, 'w').write(t)
p = os.path.join(snap, 'game/overrides/zl11_rec.cpp')
t = open(p).read()
a = '    Regs *pre(int idx, uint32_t)\n    {\n'
assert a in t
t = t.replace(a, a + '        static const bool rideGate = std::getenv("ZL13_RIDE_GATE") != nullptr; // (round ZL13: record only while Wander rides: host flag 0)\n'
              '        if (rideGate && !zl13ScriptFlag(0)) return nullptr;\n', 1)
t = t.replace('namespace zl11\n', 'uint32_t zl13ScriptFlag(int k);\nnamespace zl11\n', 1)
open(p, 'w').write(t)
print('ridegate: patched', snap)
