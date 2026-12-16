Round validation kit (Vita3K routes at 240 MHz, muted): copied from NB26 scratch so the next rounds never lose it.
Copy this folder into the round scratch (build/agent-scratch/<round>), fix W= paths, and copy the card copies from build/agent-scratch/shared/cards/ (Mcd001-console.ps2, Mcd001-m7.ps2) next to them.
Entry: valnb26.sh <build> (boss route through the kill to the shrine, title, areas12, 3 Load Game boots), each Vita3K in a shared slot under memcap (V3K_CAP_MB=6144).
Never touches memcards/Mcd001.ps2 of the user: v3k.sh writes only the card of its own tree.
