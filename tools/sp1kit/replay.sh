#!/bin/bash
# replay.sh <vpk> <name> <secs> [K=V ...] (round SP1): the user's session-15 recording (Load Game at the shrine, the ride to the R1
# forest, 4 621 ticks; grab1-kit/user-session15-g24/rec) replayed with SOTC_INPUT_REPLAY in the kit's own Vita3K tree (sp1), its .mcd
# card copy and .settings.cfg; MHZ (222), muted, inside shared/v3klock.sh + slot.sh. PROF=<file> PROF_SNAPS=".." pass through (sampler).
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/sp1-kit
SC=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
REC=${REC:-$K/recs/ride15.txt} # (the session-15 recording without its C / O disc-read lines: written by a pre-LD1 reader, they hold every release 60 VBlanks in this build)
V=$1; N=$2; T=$3; shift 3
D=/Users/flaviohenrique/Documents/workspace/games/vita3k-celosia-sp1/fs/ux0/data/celosia
mkdir -p $D/rec $K/rec
B=$(basename $REC)
cp "$REC" $D/rec/$B
cp "$REC.mcd" $K/rec/$B.mcd
cp "$REC.settings.cfg" $K/rec/$B.settings.cfg
cp "$REC.mcd" $D/rec/$B.mcd
cp "$REC.settings.cfg" $D/rec/$B.settings.cfg
rm -f $K/$N.done
export IN=none MCD="$K/rec/$B.mcd" SETTINGS="$K/rec/$B.settings.cfg" MHZ=${MHZ:-222} SHOTS_FROM=${SHOTS_FROM:-60} SHOTS_EVERY=${SHOTS_EVERY:-30}
bash $SC/shared/v3klock.sh bash $SC/shared/slot.sh env T3=sp1 bash $K/v3k.sh $V $N $T "SOTC_INPUT_REPLAY=ux0:data/celosia/rec/$B" SOTC_FRAME_LOG=1 SOTC_AUDIO_LOG=0 SOTC_POS_LOG=30 SOTC_VITA_EAT_USER_MB=89 "$@" > $K/$N.out 2>&1
touch $K/$N.done
