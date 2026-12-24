#!/bin/bash
# bosspipe.sh <B> [K=V ...] (round SP7): valsp7.sh's boss route (NB10's: through the Valus kill, Wander carried to the shrine, the
# rides on Agro before) with the pipe on and its check (SOTC_SP7_PIPE=1 SOTC_SP7_PIPE_CHECK=1, plus any K=V given), tree T3 (default
# sp7b), run runs/bosspipe_<B>; goal.sh stops it 75 s after the shrine (cap 900 s). The pipe is off by default (docs/sp7.md): the
# release's own boss run is valsp7.sh boss. bosspipe-<B>.done at the end.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/sp7-kit
SH=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
M=$SH/memcap.sh
cd $W; B=$1; shift; V=$W/$B.vpk; R=bosspipe_$B
rm -f bosspipe-$B.done
. $W/sum.inc; export MHZ=240 V3K_CAP_MB=5120 T3=${T3:-sp7b} NOSND=
lock() { bash $SH/v3klock.sh bash $SH/slot.sh env ZL2_SLOT=1 CAP_MB=$V3K_CAP_MB bash $M "$@"; }
bash goal.sh $T3 boss $R & G=$!
INB=in_bossn2.txt TPB=tp_bossn.txt lock bash boss2.sh $T3 $V $R 900 SOTC_FRAME_LOG_ALL=1 SOTC_SP7_PIPE=1 SOTC_SP7_PIPE_CHECK=1 "$@"
kill $G 2>/dev/null; wait $G 2>/dev/null
CAP_MB=1536 bash $M python3 fcheck.py runs/$R > fcheck-$B-bosspipe.txt 2>&1
touch bosspipe-$B.done
