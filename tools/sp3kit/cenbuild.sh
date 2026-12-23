#!/bin/bash
# cenbuild.sh <name> (round SP3): the slot-call census build: the worktree synced, then the kit's src copy (never the worktree) with
# PF13_CENSUS 1 (nb_host.h: every Slot::run noted, pf13_census.cpp's [pf13cen] block every 300 game frames), built in the kit's one
# build dir vcen (buildA.sh with NOSYNC), with PS2X_VITA_DIAGCOUNT=ON (the copies / clears by caller, [diag130c]; the kit's copy of
# ps2_vita_diagcount.cpp counts every memcpy, not only >= 32 bytes). The next sync puts both files back.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/sp3-kit
cd $W
bash ./sync.sh >> vq.out 2>&1
perl -pi -e 's/^#define PF13_CENSUS 0$/#define PF13_CENSUS 1/' $W/src/game/overrides/nb_host.h
grep -q '^#define PF13_CENSUS 1$' $W/src/game/overrides/nb_host.h || { echo "cenbuild: the switch line was not found" >> vq.out; exit 1; }
perl -pi -e 's/if \(n >= 32u\)$/if (n >= 0u)/' $W/src/PS2Recomp/ps2xRuntime/src/lib/ps2_vita_diagcount.cpp
grep -q 'if (n >= 0u)$' $W/src/PS2Recomp/ps2xRuntime/src/lib/ps2_vita_diagcount.cpp || { echo "cenbuild: the memcpy line was not found" >> vq.out; exit 1; }
BD=vcen XCM=-DPS2X_VITA_DIAGCOUNT=ON NOSYNC=1 bash ./buildA.sh $1
