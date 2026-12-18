#!/bin/bash
# patchup.sh [SRCN] (round NB36; ZL9 copy: oldlibs copied from nb36-kit): someone upgraded the vitasdk's zlib 1.3.2 -> 1.4 and libpng 1.6.58 -> 1.6.59 at 23:19 on
# 2026-12-17 (vitasdk/var/log/pacman.log). updater.bin, the only target that links them, then no longer fits vita-elf-create's
# SCE data gap ("segment 1 overlaps"). The kit's copy of the CMakeLists (never the worktree's) links the updater with the
# previous packages (oldlibs/, unpacked from the pacman cache). The main ELF links neither library.
# Copied into build/agent-scratch/nb36-kit; b.sh runs it after sync.sh.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-adbca969054802b02/build/agent-scratch/zk; O=$W/oldlibs/arm-vita-eabi

F=$W/${1:-src}/PS2Recomp/ps2xRuntime/CMakeLists.txt
grep -q "$O" "$F" && exit 0
perl -pi -e 's{(-mthumb -Wl,-q)$}{$1 "-I'"$O"'/include" "-L'"$O"'/lib"} if /arm-vita-eabi-gcc. -O2 -Wall -mcpu=cortex-a9 -mfpu=neon -mfloat-abi=hard -mthumb -Wl,-q$/' "$F"
echo "patchup: $(grep -c "$O" "$F") updater line(s) on oldlibs"
