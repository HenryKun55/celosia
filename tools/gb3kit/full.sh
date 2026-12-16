#!/bin/bash
# full.sh: the round's proofs for gb3_core.h (20 000 cases, mutants, bench), one after another; -> chk/f20.out, mu.out, be.out; full.done
K=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-add020fa963ae479a/build/agent-scratch/gb3
F="vramAlloc vramReset meshDispInstance addSubGeometry getMainAnimation kPrintf kPrintfScale kPrintfAsSprite kprintf kprintfContext kprintfContextCentering isysCreateObj isysAddGroupRelativeWithLinkParam isysDeleteGroupWithLinkParam updateVuColiDispWork getMorphAnimation dispVuColiDispWork"
rm -f $K/full.done
bash $K/ck.sh f20 20000 $F
XARGS=--mutants bash $K/ck.sh mu 2000 $F
XARGS=--bench bash $K/ck.sh be 2000 $F
touch $K/full.done
