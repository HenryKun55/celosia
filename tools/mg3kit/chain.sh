#!/bin/bash
# chain.sh <B> (round MG3): the Vita3K checks one after another (valmg3.sh: one Vita3K at a time):
#   1. valmg3.sh: boss route, the save test (save + Load Game from that card), title, areas12, 3 Load Game boots;
#   2. boss route with the PF check modes on but PF13 (PF6 DRAWCHECK, PF7 / 8 / 9 / 10 / 12 / 14 / 15 CHECK);
#   3. boss route with SOTC_PF13_CHECK=1 + SOTC_PF13_PROBE=1 ALONE (MG2's gap: with SOTC_PF12_CHECK on, PF12 never fills the
#      register file PF13's direct path needs, so PF13 compared nothing; NB31 ran PF13's check alone for that reason).
# chain-<B>.done; `touch stop` in the kit ends it between runs.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mg3-kit
cd $W; B=$1; rm -f chain-$B.done; echo $$ > chain.pid
bash valmg3.sh $B ${STEPS:-}
[ -f stop ] || SFX=_chk EXTRA="SOTC_PF6_DRAWCHECK=1 SOTC_PF6_LOG=1 SOTC_PF7_CHECK=1 SOTC_PF8_CHECK=1 SOTC_PF9_CHECK=1 SOTC_PF10_CHECK=1 SOTC_PF12_CHECK=1 SOTC_PF14_CHECK=1 SOTC_PF15_CHECK=1" bash valmg3.sh $B boss
[ -f stop ] || SFX=_pf13 EXTRA="SOTC_PF13_CHECK=1 SOTC_PF13_PROBE=1" bash valmg3.sh $B boss
touch chain-$B.done
