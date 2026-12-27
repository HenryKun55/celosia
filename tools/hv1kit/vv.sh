#!/bin/bash
# vv.sh (round HV1): the console pair from the same sources, 0.4.0's release settings (f040-kit's bf.sh): v1 = the new profile and order (src),
# v0 = the old two files (srcb). The version line tells them apart.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/hv1-kit; cd $K; F=$K/../f040-kit
R="-DPS2X_VITA_X1DIAG=OFF -DPS2X_VITA_SHADER_SEED=$F/seed -DPS2X_VITA_SHADER_SEED_REQUIRED=ON -DPS2X_VITA_SHADER_SEED_ON=OFF"
rm -f vv.done
XCM="$R -DPS2X_PORT_DEV=v1-new-profile" NOSYNC=1 bash buildA.sh v1
SRCN=srcb BD=vita-old XCM="$R -DPS2X_PORT_DEV=v0-old-profile" NOSYNC=1 bash buildA.sh v0
touch vv.done
