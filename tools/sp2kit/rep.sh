#!/bin/bash
# rep.sh <vpk> <rec name> <run name> [secs] [tree] [KEY=VAL ...] (round SP2): replays rec/<rec name>.txt (SOTC_INPUT_REPLAY, its
# card / settings copies, the route's teleport with SOTC_REC_ROUTE=1, no input script) with one [rstate] line a tick
# (SOTC_INPUT_STATE_EVERY=1: Wander / Agro / camera) and one [dhash] line a frame (SOTC_DRAW_HASH=1: the frame's draws and
# uploads); the extra KEY=VALs (e.g. SOTC_SP2_MOVE=0) after. Out: runs/<run name>/err.txt, rep/<run name>.{state,dhash}.
W=@KIT@
cd $W; . ./seen.inc
B=$1; RN=$2; N=$3; S=${4:-260}; T=${5:-sp2}; shift 5
V=$B; case $V in /*) ;; *) V=$W/$V;; esac
seen $T
D=/Users/flaviohenrique/Documents/workspace/games/vita3k-celosia-$T/fs/ux0/data/celosia
mkdir -p $D/replay $W/rep
cp $W/rec/$RN.txt $D/replay/input.txt
export IN=none MCD=$W/rec/$RN.txt.mcd SETTINGS=$W/rec/$RN.txt.settings.cfg SHOTS_FROM=${SHOTS_FROM:-60} SHOTS_EVERY=${SHOTS_EVERY:-30} MHZ=${MHZ:-222} NOSND=1 T3=$T
bash /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared/v3klock.sh bash $W/v3k.sh $V $N $S \
  "SOTC_TELEPORT=2000:301.07,3.62,-288.05,3.14159,10.94,11.56h60" SOTC_REC_ROUTE=1 SOTC_INPUT_REPLAY=ux0:data/celosia/replay/input.txt \
  SOTC_REPLAY_EXIT=1 SOTC_INPUT_STATE_EVERY=1 SOTC_DRAW_HASH=1 SOTC_RIDE_STEER=99999 SOTC_POS_LOG=30 SOTC_AUDIO_LOG=0 SOTC_FRAME_LOG=1 \
  SOTC_VITA_EAT_USER_MB=89 "$@" > $W/$N.out 2>&1
E=$W/runs/$N/err.txt
grep -a '^\[rstate\]' $E > $W/rep/$N.state
grep -a '^\[dhash\]' $E > $W/rep/$N.dhash
echo "rep $N ($RN, $*): $(wc -l < $W/rep/$N.state) state lines, $(wc -l < $W/rep/$N.dhash) dhash lines, end: $(grep -ac '^\[replay\] end' $E), unh $(grep -ac Unhandled $E)" | tee -a $W/val.log
