#!/bin/bash
# chainc.sh <B> (round MG11): the checks run again on the build with the PF13 fix (pf13_bodies.h's isysGroupForNext direct call
# writing v0 only), two lanes as chain.sh:
#   lane mg11b: PF13 (valmg11.sh pf13: the boss route through the Valus kill to the shrine, the check on), then the Load Game boot
#               from save_mg11b's card (bl3.sh, the save run of the first build)
#   lane mg11:  the fresh R1 wall grab (grab.sh, 100 s, a shot a second from 44 s), then the replay baseline: mg11b's recording
#               replayed by celosia-0.2.0 (MG10's build, before NB52's sotc_replay.cpp) -> base_<B> (how far 0.2.0's replay drifts)
# -> chainc-<B>.done
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mg11-kit
SH=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
WT=@WT@
cd $W; B=$1; rm -f chainc-$B.done
( T3=mg11b bash valmg11.sh $B pf13
  [ -f stop ] || MCD=$W/runs/save_mg11b/card.ps2 SETTINGS=$W/settings-old38.cfg T3=mg11b MHZ=240 bash $SH/v3klock.sh bash $SH/slot.sh \
    env CAP_MB=5120 bash $SH/memcap.sh bash bl3.sh $W/$B.vpk save$B 1 260 ) & P=$!
sleep 20
( SFX= SHOTS_FROM=44 SHOTS_EVERY=1 bash grab.sh $B mg11 100
  [ -f stop ] || {
    T=mg11; D=/Users/flaviohenrique/Documents/workspace/games/vita3k-celosia-$T/fs/ux0/data/celosia; R=mg11rec_mg11b.txt; S=runs/rec_mg11b/rec
    . ./seen.inc; seen $T; mkdir -p $D/rec; cp $S/$R $S/$R.mcd $S/$R.settings.cfg $D/rec/
    echo "$(date +%H:%M) base_$B (tree $T, celosia-0.2.0)" >> val.log
    IN=none MCD=$S/$R.mcd SETTINGS=$S/$R.settings.cfg bash $SH/v3klock.sh bash $SH/slot.sh env T3=$T MHZ=240 NOSND=1 SHOTS_FROM=40 SHOTS_EVERY=10 \
      bash $W/v3k.sh /Users/flaviohenrique/Documents/workspace/games/sotc/build/release/builds/celosia-0.2.0.vpk base_$B 220 \
      "SOTC_INPUT_REPLAY=ux0:data/celosia/rec/$R" SOTC_REPLAY_EXIT=1 SOTC_AUDIO_LOG=0 SOTC_FRAME_LOG=1 SOTC_POS_LOG=30 > base_$B.out 2>&1
    rm -f $D/rec/$R $D/rec/$R.*
    python3 $WT/tools/replay_compare.py $S/$R runs/base_$B/report base_$B=runs/base_$B 2>&1 | tail -5 > base-$B.out
  } ) & A=$!
wait $P $A
touch chainc-$B.done
