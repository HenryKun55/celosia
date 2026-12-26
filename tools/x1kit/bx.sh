#!/bin/bash
# bx.sh <name> <diag|rel> [extra cmake options] (round X1): one Vita build through b.sh (sync, patchup, build -j6 nice 15, gates) in the
# shared heavy slot. diag: PS2X_VITA_X1DIAG=ON in vitad/; rel: the release candidate's options in vita/, the seed (seed/) packed and
# required. The runner's profile (game/pgo) in both. -> <name>.vpk / .elf / .map / .eboot, gates-<name>.txt, art-<name>.txt, b<name>.done
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/x1-kit
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
cd $W
N=$1; K=$2; shift 2
rm -f b$N.done bx-$N.done
case $K in
  diag) export BD=vitad XCM="-DPS2X_VITA_X1DIAG=ON -DPS2X_PORT_DEV=x1-diag $*";;
  rel) export BD=vita XCM="-DPS2X_VITA_X1DIAG=OFF -DPS2X_VITA_SHADER_SEED=$W/seed -DPS2X_VITA_SHADER_SEED_REQUIRED=ON -DPS2X_PORT_DEV=x1 $*";;
  *) echo "bx.sh: diag|rel" >&2; exit 2;;
esac
J=6 nice -n 15 bash $S/slot.sh env CAP_MB=5120 bash b.sh $N > build-$N.log 2>&1
bash art.sh $N > art-$N.txt 2>&1
touch bx-$N.done
