#!/bin/bash
# cap.sh <vpk> <name> [secs=25] [K=V...]: a shrine Load Game run in a Vita3K slot with a recording of ITS game window (winrec:
# ScreenCaptureKit, the window's own pixels even when another one covers it, 30 a second, 1x) from the moment the process
# exists, REC seconds (default 14) -> runs/<name>/rec/<ms>.png and runs/<name>/rec.mp4; <name>.done
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a715fd755b062f34b/build/agent-scratch/nb26
SC=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
case "${T3:-nb26}" in nb26*) ;; *) echo "cap.sh: T3 must name an nb26 tree" >&2; exit 2;; esac
cd $W; VPK=$1; N=$2; S=${3:-25}; shift 3; rm -f $N.done; rm -rf $W/rec_$N
while [ -f $SC/.norun ]; do sleep 20; done
bash $SC/s13/v3kslot.sh acquire ${T3:-nb26} $SOLO
echo "start $(date +%H:%M:%S) $(uptime | sed 's/.*averages: //')" > $N.load
( MHZ=${MHZ:-222} ./run.sh shrine $VPK $N $S "$@" ) &
R=$!
for i in $(seq 1 600); do
  pid=$(pgrep -f "^[^ ]*/Vita3K -c /Users/flaviohenrique/Documents/workspace/games/vita3k-celosia-${T3:-nb26}/config.yml -r CELO00001" | head -1); [ -n "$pid" ] && break; sleep 0.05
done
echo "process $pid at $(date +%H:%M:%S)" >> $N.load
[ -n "$pid" ] && ./winrec $pid ${REC:-14} $W/rec_$N ${SCALE:-1} >> $N.load 2>&1
wait $R
mkdir -p runs/$N; rm -rf runs/$N/rec; [ -d rec_$N ] && mv rec_$N runs/$N/rec
bash $SC/s13/v3kslot.sh release ${T3:-nb26}
echo "end $(date +%H:%M:%S) $(uptime | sed 's/.*averages: //')" >> $N.load
touch $N.done
