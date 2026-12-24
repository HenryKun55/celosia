#!/bin/bash
# chain1.sh <B> (round SP7, from SP4): a candidate's Vita3K checks, two at once (shared/v3klock.sh + slot.sh): the Load Game boot (bl3.sh,
# tree sp7, 260 s, shots every 30 s) and a fresh R1 wall grab (grab.sh, tree sp7b, 240 s). Also the md5s and the hot order check.
# chain1-<B>.done at the end.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/sp7-kit
WT=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a83d01645e5d6016e
SH=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
cd $W; B=$1; rm -f chain1-$B.done
md5 -q $B.vpk > /dev/null && { echo "vpk $(md5 -q $B.vpk)"; echo "elf $(md5 -q $B.elf)"; echo "eboot $(md5 -q $B.eboot)"; } > md5-$B.txt
python3 $WT/tools/nb44kit/ldmap44.py $WT/game/overrides/vita_hot_order.ld $B.elf > hotorder-$B.txt 2>&1
( bash $SH/v3klock.sh bash $SH/slot.sh env T3=sp7 bash $W/bl3.sh $W/$B.vpk $B 1 260 > bl3-$B.nohup 2>&1 ) & A=$!
sleep 30
( bash $W/grab.sh $B sp7b > grab-$B.nohup 2>&1 ) & G=$!
wait $A $G
touch chain1-$B.done
