#!/bin/bash
# chain2.sh <B> (round MG2): after chain.sh, the boss route with PF13's check alone (SOTC_PF12_CHECK puts PF12's where() in its
# check mode, which never fills the remembered register file PF13's direct path needs: with it on every PF13 call went the old way,
# so chain.sh's all-checks run compares nothing for PF13). chain2-<B>.done
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mg2-kit
cd $W; B=$1; rm -f chain2-$B.done
while [ ! -f chain-$B.done ]; do sleep 30; done
[ -f stop ] || SFX=_chk13 EXTRA="SOTC_PF13_CHECK=1 SOTC_PF13_PROBE=1" bash valmg2.sh $B boss
touch chain2-$B.done
