#!/bin/bash
# replay.sh <run> <log tag> [pick list] [ut dir]: (round ZL11) the real calls of runs/<run>/rec through both bodies (ut/ut, NBUT_REC2); log ut-<tag>.log
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/zl11-kit; R=/Users/flaviohenrique/Documents/workspace/games/sotc
cd $K/${4:-ut2}
env NBUT_REC2=$K/runs/$1/rec NBUT_PICK=${3:-$K/lists/targets.txt} NBUT_EXACT=1 NBUT_FAST=1 NBUT_CALLMS=2000 nice -n 10 bash $R/build/agent-scratch/shared/slot.sh env CAP_MB=2048 bash $R/build/agent-scratch/shared/memcap.sh perl -e 'alarm shift; exec @ARGV' 21600 ./ut $R/build/recomp/game/SOTC.elf 0 1800 1 > $K/ut-$2.log 2>&1
echo $? > $K/ut-$2.done
