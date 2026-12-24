#!/bin/bash
# syn.sh <file.cpp>...: the Vita compiler's syntax check of override files in the zl2 worktree (the build's flags and include dirs).
R=/Users/flaviohenrique/Documents/workspace/games/sotc; WT=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a715fd755b062f34b
for f in "$@"; do
nice -n 20 $HOME/vitasdk/bin/arm-vita-eabi-g++ -fsyntax-only -DPLATFORM_VITA -DPS2X_VU1_TRUST_FPU=1 -DPS2_RUNTIME_LOGS=1 -DUSE_SSE2NEON -I$R/build/vita/_deps/sse2neon-src -I$R/build/agent-scratch/x1/runner -I$R/build/vu1rec -I$WT/game/overrides -I$WT/PS2Recomp/ps2xRuntime/include -I$WT/PS2Recomp/ps2xRuntime/src/lib/Kernel -I$R/build/vitagl-src/source -I$WT/PS2Recomp/ps2xRuntime/platform/vita/raylib -I$WT/PS2Recomp/ps2xIOP/include -O2 -std=gnu++20 -mcpu=cortex-a9 -mfpu=neon -mfloat-abi=hard -mthumb "$f" && echo "syntax ok: $f"
done
