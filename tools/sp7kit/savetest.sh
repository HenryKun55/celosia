#!/bin/bash
# savetest.sh <B> [steps] (round GB9): the memory card's save path in a real run. steps "save" / "load" (default both).
# save: NB10's boss route (in_bossn2 / tp_bossn) with the save prompt answered YES (in_bosssave.txt, 1 500 VBlanks after
#   st_boss_dead's 0x1466abc reads 2: CROSS "Yes", CROSS slot 1, CROSS the first file, UP + CROSS "Yes" at "Would you like to overwrite?" (its cursor starts on "No"), then CROSS every 400 VBlanks 4 times), tree sp7,
#   2 400 s, KEEPCARD=1: the tree's card copy after the run -> runs/save_<B>/card.ps2 (the card is a copy of shared/cards/Mcd001-m7.ps2).
# load: a Load Game boot (bl3.sh, tree sp7b) from that saved card (MCD=runs/save_<B>/card.ps2) to the shrine.
# 240 MHz, muted, each Vita3K run under shared/v3klock.sh + one shared heavy slot (never nested: ZL2_SLOT=1), memcap V3K_CAP_MB 5 120.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/sp7-kit
SH=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
M=$SH/memcap.sh
cd $W; B=$1; V=$W/$B.vpk; ST=" ${2:-save load} "; SFX=${SFX:-}
rm -f save-$B$SFX.done
export MHZ=240 V3K_CAP_MB=5120
case "$ST" in *" save "*) [ -f $W/stop ] || { echo "$(date +%H:%M) save_$B$SFX queued" >> val.log; KEEPCARD=1 INB=${INS:-in_bosssave.txt} TPB=tp_bossn.txt bash /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared/v3klock.sh bash /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared/slot.sh env ZL2_SLOT=1 CAP_MB=$V3K_CAP_MB bash $M bash boss2.sh ${T3:-sp7} $V save_$B$SFX ${SAVE_S:-2400} SOTC_FRAME_LOG_ALL=1; };; esac
case "$ST" in *" load "*) [ -f $W/stop ] || [ ! -f runs/save_$B$SFX/card.ps2 ] || { export T3=${T3:-sp7b}; echo "$(date +%H:%M) load_$B$SFX queued" >> val.log; MCD=$W/runs/save_$B$SFX/card.ps2 SETTINGS=$W/settings-old38.cfg bash /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared/v3klock.sh bash /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared/slot.sh env CAP_MB=$V3K_CAP_MB bash $M bash bl3.sh $V save$B$SFX 1 260; };; esac
touch save-$B$SFX.done
