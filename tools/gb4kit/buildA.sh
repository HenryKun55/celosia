#!/bin/bash
# buildA.sh <name>: the Vita release build of src/ (sync.sh's snapshot) in a shared heavy slot under memcap (6 144 MB), -j4, then
# the gates and the art check -> <name>.vpk / .elf / .eboot, gates-<name>.txt, art-<name>.txt, build-<name>.done
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a1a5ed9ba45eb4a6b/build/agent-scratch/gb4
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
cd $W; rm -f build-$1.done
J=4 bash $S/slot.sh env CAP_MB=6144 bash $S/memcap.sh bash build.sh $1 > build-$1.log 2>&1
bash gates.sh $1 > gates-$1.txt 2>&1
bash art.sh $1 > art-$1.txt 2>&1
touch build-$1.done
