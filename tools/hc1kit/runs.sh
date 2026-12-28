W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/hc1-kit; cd $W
bash fight.sh h2 a1 230 SOTC_HC1_AB=1 > a1.out 2>&1
PROF=$W/prof/p4.prof PROF_SNAPS="36 44 54 66 112 124 136 148 160 172 184" bash fight.sh h2 p4 188 > p4.out 2>&1
bash grab6.sh h2 g1 ha
touch qb.done
