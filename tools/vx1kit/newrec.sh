#!/bin/bash
# newrec.sh (round VX1): records New Game's opening, played whole (tools/valkit's newplays route: it needs a card with a save, on an empty one the
# menu starts at New Game and its UP goes to Options), for macrep.sh / vitarep.sh: rec/new.txt.
cd /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/vx1-kit; rm -f rec_new.done rec/new.txt; rm -rf runs/recnew; mkdir -p runs/recnew
export IN="$(cat in_newplays.txt)" MCD=$PWD/Mcd001-hydrus.ps2
bash tickstop.sh new 19000 & bash macrec.sh new 2400 SOTC_REC_SLEEP_MS=20 PS2X_SNAPSHOT_DIR=$PWD/runs/recnew PS2X_SNAPSHOT_FRAMES=60 > newrec.out 2>&1
