# SZ2: where it stands (2026-12-10 ~17:30)

Branch sz2 (from sz1 4359428c). Code committed: 665a18e8 (SDL2 out -> sceAudioOut; raylib-vita / GLES path and its 5 modules
deleted; updater HTTPS on Mbed TLS 3.6.5 (vita_https.c) in place of curl + OpenSSL + zstd; eboot relocations packed by
tools/psp2rela (SDK tool, type-4 23-bit range bug fixed, type-3 addends <= 22 bits, -fetch_base), proof tools/sz2_relcheck.py;
function table initialiser as data, tools/sz2_regtable.py at configure time).

Kit: build/agent-scratch/sz2 in this worktree (git-ignored). Candidate package = p4.vpk / p4.eboot / p4.elf
(eboot 12 953 137, VPK 14 323 660; sz1: 17 021 040 / 18 308 684). Gates of p4: 0 errors, 0 overlap, spalign 0, room 0x1e000,
nb_check 0 faults, co1_reach 0 wrong. Art byte-equal to install-gp1's (cmpart4/).

Per-item variants (same build dir): pn = p4 with SDL2 kept (eboot +529 573), pc = p4 with curl/OpenSSL kept (+1 310 691);
p1 -> p2 = packed relocations (-1 716 124); p2 -> p4 = packed table (-196 144). Sizes: p*-size.txt (tools/sz1_size.py).
Host tests of vita_https.c: hst-results.txt (29 cases, ASan/UBSan clean); real api.github.com (404, 120 certs) and
release-assets.githubusercontent.com handshakes OK from the Mac; Vita3K smoke_p3: real GitHub check OK, audio thread OK.
Input: insncmp.py shows pollInput / IsGamepadButtonDown / axis / all hostmenu functions instruction-identical to sz1.

Running (nohup, detached): valz.sh p4 (val.log, bl2-p4.log, valz.done), b.sh p5 (rebuild of the commit: p5.elf should equal
p4.elf but for __DATE__/__TIME__). Test server hst/server.py (pid in hst/server.pid, port 18270-18274) serves rel.vpk as v9.9.9.

NEXT, in order:
1. When valz.done: read val.log, heapgate-p4.txt, fcheck-p4.txt, look at shots (runs/*/t*.png), bl2 verdicts.
2. ./au.sh p4 (audio pairs vs install-sz1, trees sz2e/sz2f) -> aucmp-p4.txt; ./uptall.sh $PWD/p4.vpk (updater cases on sz2g)
   -> up_*.txt, runs/up_*/update.log, app-md5.txt (install cases: notes/whatsnew.txt must be rel.vpk's).
3. Package build/agent-scratch/console/install-sz2 (main checkout): celosia-sz2.vpk = p4.vpk, eboot.bin, sz2.elf, env files
   from install-sz1, README.txt pt-BR (TEST: open + 5 min play, sound, controls incl. Select x2 menu, rear touch, the updater
   "Procurar atualizacoes" -> "Ainda nao ha versao publicada"), md5.txt (md5 -r).
4. docs/sz2_size.md + docs/rounds.json row; commit explicit paths. psp2rela finding: SDK psp2rela type-4 check 0x10000000 vs
   23-bit field. register_functions proposal implemented (packed table).
5. Cleanup: kill hst server by its pid, delete trees ../vita3k-celosia-sz2*, kit junk (dl/, rela/*.velf, cmpart4, pn/pc files).
