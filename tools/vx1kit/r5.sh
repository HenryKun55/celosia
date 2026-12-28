cd /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/vx1-kit; . ./swim.inc; export MHZ=500
until [ -f b5-v3.done ]; do sleep 5; done
ST=$(python3 -I -c "print(','.join(map(str,list(range(5352,5384))+[5440,6240,6640,6660])))")
TICKS=$ST bash vitarep.sh v3 swim sv4 1500 1300 0 0 1 settings-high.cfg SOTC_GLOW_VITA=2 SOTC_HY2=2 "${SW[@]}"
touch r5a.done
TICKS=$(cat demo.ticks) bash vitarep.sh v3 demo dvh 3000 1100 0 0 1 settings-high.cfg SOTC_GLOW_VITA=2
touch r5b.done
TICKS=$ST bash vitarep.sh v3 swim sv5 1500 1300 0 0 1 settings-user.cfg "${SW[@]}"
TICKS=$(cat demo.ticks) bash vitarep.sh v3 demo dvm 3000 1100 0 0 1 settings-user.cfg
touch r5.done
