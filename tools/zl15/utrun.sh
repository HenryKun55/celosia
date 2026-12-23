#!/bin/bash
# utrun.sh <out name> <log tag> <iters> <pick list> [rec dir]: (round ZL13 (from ZL12)) one run of the harness build/agent-scratch/zl15-kit/<out name>/ut:
# synthetic calls (<iters> each, NBUT_GLOB=1 NBUT_FEDGE=1, every result compared) or, with [rec dir], ZL11's recorded real calls (NBUT_REC2).
# Inside a shared slot, memcap 2 GB, at most 6 h. Log <out name>/<log tag>.log, .done.
R=/Users/flaviohenrique/Documents/workspace/games/sotc
K=$R/build/agent-scratch/zl15-kit; S=$R/build/agent-scratch/shared
cd $K/$1
REC=; [ -n "$5" ] && REC="NBUT_REC2=$5"
env $REC NBUT_PICK=$4 NBUT_EXACT=1 NBUT_FAST=1 NBUT_CALLMS=${NBUT_CALLMS:-2000} NBUT_GLOB=1 NBUT_FEDGE=1 NBUT_DYN=1 NBUT_SEED=${NBUT_SEED:-1212} \
  nice -n 10 bash $S/slot.sh env CAP_MB=2048 bash $S/memcap.sh perl -e 'alarm shift; exec @ARGV' 21600 ./ut $R/build/recomp/game/SOTC.elf $3 ${UTSECS:-1800} ${UTJOBS:-4} > $K/$1/$2.log 2>&1
echo $? > $K/$1/$2.done
