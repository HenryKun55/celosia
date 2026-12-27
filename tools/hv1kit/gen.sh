#!/bin/bash
# gen.sh (round HV1): the instrumented training build g1 (PGO=gen, its own build dir, never packaged) and the base b1 (the old profile and
# order) of the same sources, then the training runs. Each build waits for the sibling round's Vita3K.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/hv1-kit; cd $K; . ./quiet.sh
waitup
J=6 PGO=gen BD=vita-gen nice -n 15 bash ../shared/slot.sh bash b.sh g1 > build-g1.log 2>&1
waitup
J=6 NOSYNC=1 nice -n 15 bash ../shared/slot.sh bash b.sh b1 > build-b1.log 2>&1
touch build-g0.done
[ -f g1.vpk ] && bash train.sh g1
touch tr.done
