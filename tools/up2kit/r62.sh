cd /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/hc1-kit; export WT=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/up2; rm -f r62.done
bash b5.sh k1 11289eba
python3 upsrv.py /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/hc1-kit/h3.vpk 18086 0.6.9 > upsrv.out 2>&1 & SV=$!
for b in i1 k1; do
NOTES=0.6.2 FULLIN="1800v:START:12;+120v:START:12;+120v:START:12;+120v:START:12;+150v:CROSS:8:r90;@3d:WAIT;+300v@5:CROSS:8;+600v@5:START:12" SETTINGS=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/hc1-kit/settings-61.cfg SHOTS_FROM=4 SHOTS_EVERY=3 bash route.sh /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/hc1-kit/$b.vpk upd_$b ha 100 "" "SOTC_UP1_TEST=url=http://127.0.0.1:18086/release;auto=1;delay=55"
done
kill $SV; touch r62.done
