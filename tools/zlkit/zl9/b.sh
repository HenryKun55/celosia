#!/bin/bash
# b.sh <pN>: wait for a heavy slot (s13/waitslot.sh), sync (unless NOSYNC=1 or SRCN=srcb), build pN (build.sh: SRCN, BD, PGO), gates.
# Touches b<pN>.done. One build per build dir at a time (.buildlock-<BD>); at most two builds of this kit at once (the round's rule).
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-adbca969054802b02/build/agent-scratch/zk
cd $W
L=$W/.buildlock-${BD:-vita}
mkdir $L 2>/dev/null || { echo "$(date +%H:%M) $1 refused: another build in ${BD:-vita} runs" >> vq.out; exit 1; }
trap 'rm -rf $L' EXIT
# (ZL1A: the caller holds a shared/slot.sh slot)
[ -n "$NOSYNC" ] || [ "${SRCN:-src}" != src ] || bash ./sync.sh >> vq.out 2>&1
bash ./patchup.sh "${SRCN:-src}" >> vq.out 2>&1  # (ZL9: the updater on the pre-2026-12-17 zlib / libpng, as NB36)
echo "$(date +%H:%M) $1 build start (SRCN=${SRCN:-src} BD=${BD:-vita} PGO=${PGO:-default})" >> vq.out
bash ./build.sh $1 >> vq.out 2>&1
echo "$(date +%H:%M) $1 build end: $(grep -c 'error:' vita-build$1.log) errors" >> vq.out
bash ./gates.sh $1 > gates-$1.txt 2>&1
[ -f $1.vpk ] && touch b$1.done || echo "$(date +%H:%M) $1: no vpk, no .done" >> vq.out
