cd /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/hc1-kit; export WT=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/up2; rm -f r63.done
bash b5.sh l1 42731955
[ -f l1.vpk ] || { echo "no l1.vpk" > r63.done; exit 1; }
FI="1800v:START:12;+120v:START:12;+120v:START:12;+120v:START:12;+150v:CROSS:8:r90;@3d:WAIT;+300v@5:CROSS:8;+600v@5:START:12"
python3 upsrv.py /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/hc1-kit/k1.vpk 18087 0.6.9 nofile > upsrv-n.out 2>&1 & S2=$!
python3 upsrv.py /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/hc1-kit/k1.vpk 18086 0.6.9 > upsrv.out 2>&1 & S1=$!
NOTES=0.6.3 FULLIN="$FI" SETTINGS=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/hc1-kit/settings-61.cfg SHOTS_FROM=4 SHOTS_EVERY=3 bash route.sh /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/hc1-kit/l1.vpk upd_l1 ha 100 "" "SOTC_UP1_TEST=url=http://127.0.0.1:18086/release;auto=1;delay=55"
NOTES=none SETTINGS=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/hc1-kit/settings-61.cfg SHOTS_FROM=4 SHOTS_EVERY=6 bash route.sh /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/hc1-kit/l1.vpk upn_l1 ha 45 "" "SOTC_UP1_TEST=url=http://127.0.0.1:18087/release"
kill $S1 $S2; touch r63.done
