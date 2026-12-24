#!/bin/bash
# buildA.sh <name> (round MG2): sync, the Vita release build (MG10: no memcap; MG11: -j6; PGO profile, since the 19:38 reboot) in the one shared heavy slot under memcap 5 120 MB, nice 20,
# then the gates and the art check -> <name>.vpk / .elf / .eboot, gates-<name>.txt, art-<name>.txt, build-<name>.done
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/sp7-kit
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
cd $W; rm -f build-$1.done
J=${J:-6} nice -n 15 bash /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared/slot.sh env CAP_MB=5120 bash b.sh $1 > build-$1.log 2>&1
bash gates.sh $1 > gates-$1.txt 2>&1
bash art.sh $1 > art-$1.txt 2>&1
touch build-$1.done
