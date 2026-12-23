#!/bin/bash
# buildA.sh <name>: the Vita release build of src/ (sync.sh's snapshot) in a shared heavy slot under memcap (5 120 MB), -j6, then
# the gates and the art check -> <name>.vpk / .elf / .eboot, gates-<name>.txt, art-<name>.txt, build-<name>.done
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a82939a772cb155a7/build/agent-scratch/gb7
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
cd $W; rm -f build-$1.done
J=6 bash $S/slot.sh env CAP_MB=5120 bash $S/memcap.sh bash build.sh $1 > build-$1.log 2>&1
bash gates.sh $1 > gates-$1.txt 2>&1
bash art.sh $1 > art-$1.txt 2>&1
touch build-$1.done
