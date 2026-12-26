#!/bin/bash
# bf.sh <name> (release 0.4.0): the merged release build: the PGO profile, English-only VPK + lang-assets (PS2X_L2_SPLIT, the default),
# X1's shader seed packed and required but not used by default, no measuring build. -> <name>.vpk, assets-<name>/, bf-<name>.done
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/f040-kit
cd $W; N=$1; rm -f bf-$N.done
H=$(git -C ${WT:-/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/rel040} rev-parse --short HEAD)
XCM="-DPS2X_VITA_X1DIAG=OFF -DPS2X_VITA_SHADER_SEED=$W/seed -DPS2X_VITA_SHADER_SEED_REQUIRED=ON -DPS2X_VITA_SHADER_SEED_ON=OFF -DPS2X_PORT_DEV=$H" bash buildA.sh $N
rm -rf assets-$N; mkdir assets-$N; cp vita/ps2xRuntime/lang-assets/* assets-$N/; cp $N.vpk assets-$N/celosia.vpk
touch bf-$N.done
