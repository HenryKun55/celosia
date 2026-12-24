#!/bin/bash
# bd.sh <name> (RENDER1): the measuring build (PS2X_VITA_RENDER1DIAG=ON, build dir diag) in a shared slot, memcap 5 120 MB.
cd /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/render1-kit; rm -f bd-$1.done
BD=diag XCM=-DPS2X_VITA_RENDER1DIAG=ON J=6 nice -n 20 bash /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared/slot.sh env CAP_MB=5120 bash /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared/memcap.sh bash b.sh $1 > build-$1.log 2>&1
touch bd-$1.done
