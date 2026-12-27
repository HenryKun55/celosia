#!/bin/bash
# b5.sh <name> <hash> (release 0.5.0): the release build on the HV1 kit: f040kit/bf.sh's settings (the PGO profile, English-only VPK + the 16
# packs, X1's shader seed packed but off, no measuring build, no profiler, RELA off) with the version given, since both are cached
# in the build folder. -> <name>.vpk / .elf / .map, assets-<name>/ (the release's 18 files), b5-<name>.done
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/hv1-kit; cd $K; F=$K/../f040-kit; N=$1
rm -f b5-$N.done
bash sync.sh
XCM="-DPS2X_VITA_X1DIAG=OFF -DPS2X_VITA_SHADER_SEED=$F/seed -DPS2X_VITA_SHADER_SEED_REQUIRED=ON -DPS2X_VITA_SHADER_SEED_ON=OFF -DPS2X_PORT_VERSION=0.5.0 -DPS2X_PORT_DEV=$2" \
  NOSYNC=1 bash buildA.sh $N
rm -rf $K/assets-$N; mkdir $K/assets-$N; cp vita/ps2xRuntime/lang-assets/* assets-$N/; cp $N.vpk assets-$N/celosia.vpk
touch b5-$N.done
