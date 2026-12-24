#!/bin/bash
# gates.sh <pN>: the Vita build gates (errors, spalign, sotc_vita_elf_room, segment overlap).
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a715fd755b062f34b/build/agent-scratch/nb26
L=$W/vita-build$1.log
echo "errors: $(grep -c 'error:' $L)"
echo "overlap: $(grep -c 'segment 1 overlaps' $L)"
[ -f $W/$1.elf ] || { echo "no elf"; exit 1; }
python3 /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/tools/spalign.py $W/$1.elf | tail -3
echo "room: $(~/vitasdk/bin/arm-vita-eabi-nm -S $W/$1.elf | grep sotc_vita_elf_room)"
ls -l $W/$1.elf $W/$1.vpk | awk '{print $5, $9}'
~/vitasdk/bin/arm-vita-eabi-size $W/$1.elf
# (M10: SZ2's relocation proof on this build's two Sony ELFs, when the eboot was packed)
VB=$W/vita/ps2xRuntime
if [ -f $VB/ps2EntryRunner.rela.velf ] && [ $VB/ps2EntryRunner.rela.velf -nt $VB/ps2EntryRunner ] && [ -z "$NORELCHECK" ]; then
  python3 /Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a715fd755b062f34b/tools/sz2_relcheck.py $VB/ps2EntryRunner.velf $VB/ps2EntryRunner.rela.velf 2>&1 | tail -15
else echo "relcheck: no packed velf newer than the elf (RELA off?)"; fi
