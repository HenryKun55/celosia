# Round NB26 (2026-12-16): D3's curve decode on LocalFile's exact body; curve_core's fast path one switch; more dead source deleted

Branch nb26 from nb25 (38d53108). Kit: build/agent-scratch/nb26 in the nb26 worktree (nb25's kit with the paths and tree names
changed; chk26.sh = the host proof chain, now tools/nb26_chk.sh; deadsrc.py = the dead-source sweep, now tools/nb26_deadsrc.py).
Vita3K trees ../vita3k-celosia-nb26 / -nb26b (setup.sh: muted, 240 MHz), deleted at the end of the round. The round ran out of room
after its four code commits; round NB26b finished it (proof chain on the final tree, the nb26b build, Vita3K, docs, kit).

## 0. Problems first

- **Vita3K validation and the A/B are not done: blocked by the memory cap.** The round's resource rule runs every heavy job under
  shared/memcap.sh at 2 GB (6 GB only for the release link); one.sh (NB26) put each Vita3K run under it. Vita3K's process tree
  passes 2 GB while booting (killed at 2 097-2 182 MB in the first try); a trial at 3 GB was killed too (3 090-3 624 MB within the
  first two minutes of each run: the boss route, title, areas12, the Load Game boots). No run reached a frame, so nb26b has no
  Vita3K result. Running it needs a cap the coordinator allows for Vita3K (4-6 GB looks enough); one.sh takes V3K_CAP_MB and
  valnb26.sh passes it to the boots.
- **Step 3 (the motion data in host structs) was not coded.** Its exactness proof (the host copy equal to guest RAM on every call)
  needs facts this round could only partly establish; docs/nb26_motion_view_design.md records what was traced and the design for
  the round that codes it. Nothing unproven went into the build.

## 1. D3's curve decode on LocalFile's exact body (af4e7896)

curve_core's Eval gets fast() (the fast path alone: formats 3-6 / 12); body<P> = fast, else exactBody. decomp_curve's
d2c::curveCore (the D3 callers decomp_hot46h / decomp_gaze) runs fast() on its CurveFile and every other key on
motion_core::LocalFile's exact body, copying back what CurveFile carries. So the release link holds one fewer exactBody instance:
nb26a's nm has no Eval<CurveFile>::exactBody (-16 858 bytes), curveCore -1 800 bytes, keys<true> / keys<false> unchanged (0x4f00).

Proof: tools/nb26_d3curvecheck.py runs nb25's curveCore against the new one: 23 870 cases inside d3CurveTakes' contract (4 044 fast
keys), 0 differ (15 495 cases outside the contract are information only); 5 of 5 mutants caught.

## 2. curve_core's fast path and the exact body's packed keys one switch each (3ab24149)

fast(): the table word's five fast targets as cases (the channel's test, v0 / v1, the decode, v0 = 0 in one helper), no longer a
compare chain repeated by an if chain. exactBody: formats 3-6 one case each, not one case with an inner if chain. The same statements
in the same order; the target addresses written once (grand_total ram -7 in curve_core.h).

## 3. Dead source (f7d2825e, 54a475b6)

- sotc_worker's g_moduleFree / g_nextModuleFree: never set since NB25, never read.
- s3chara::keysSplitAt / keysTime (discarded input sections of nb26a's link, absent from its nm, only declaration + definition left),
  with what only they fed: keysMin and its SOTC_S3CHARA_KEYS_MIN knob (switches.json / .md), the keyJobs counter and its [s3chk]
  line, g_keyTime and the [s3time] keys line.
- stage_manager::fx1Native (round FX1's diagnostic native watch: its name only at its definition, its caller only ever in a kit
  header outside the tree; FX1 reports it never fired), its ring / report state and g_fx1At, which only it read.

Method: tools/nb26_deadsrc.py on nb26a's map / elf (1 901 discarded functions not in nm; 158 with a word count of 1-2 in the
sources, most of them template / header instances or lines owned by other rounds' files).

## 4. Proofs, builds, gates, validation, A/B

Host proof chain on the final code (tools/nb26_chk.sh, tag b, after 3ab24149's switch form):

| check | cases | result |
|---|---:|---|
| nb26_d3curvecheck | 50 000 (23 870 in the contract) | 0 differ; mutants 1-5: 1 426 / 252 / 1 625 / 1 625 / 281 differ (5 of 5 caught) |
| nb23_curvecheck | 30 000 | 0 differ; mutants 1-15 all caught (4 to 4 000 differ of 2 000 cases each) |
| nb24_motioncheck | 100 000 (500 000 calls) | 0 differ; 54 generated branch ways, none unreached; every native path reached |
| nb25_motioncheck | 80 000 (320 000 calls) | 0 differ |
| nb24 host bench | 100 000 iters | native / NB23 1.06-1.88x, native / generated 1.06-1.57x (as in NB24 / NB25) |

| build | what | errors / overlap | sp-based NEON | room | size text | elf / vpk |
|---|---|---|---|---|---:|---|
| nb26a | af4e7896 + the dead worker / s3chara source | 0 / 0 | 0 of 2 326 | 0001e000 | 21 088 678 | 37 504 592 / 14 426 716 |
| **nb26b** | **= 8a7be9ec (+ the switch form, fx1Native gone)** | **0 / 0** | **0 of 2 328** | **0001e000** | **21 087 228** | **37 506 644 / 14 425 025** |

text -20 206 bytes on nb25b's 21 107 434. PS2X_VITA_RELA OFF; art: 13 of 13 files byte-equal to install-gp1's VPK (art_local);
nb_check 0 faults (1 311 forwards); co1_reach 0 wrong (1 287 left out, 174 must stay); nb11_retire --check 251 functions, 0 paths.

Vita3K (nb26b): **not run - blocked by memcap** (section 0). Both attempts (CAP_MB 2 048, then 3 072) were killed during boot;
0 frames, so no Unhandled / x1dead result either way.

A/B against nb25b: **pending** - it needs Vita3K, blocked as above (the host load had fallen to ~10 by then). The round changes
game-thread code only in curve_core's dispatch form and D3's cold exact path, so no frame-time change is expected.

## 5. grand_total

409 257 (nb25, 38d53108) -> **409 251** (tools/grand_total.py on the committed tree): overrides: other ram 45 124 -> 45 118
(-6 net; 3ab24149's curve_core.h writes the target addresses once, -7 there). Generated column unchanged (113 348).

## 6. What is left

- The motion data in host structs (docs/nb26_motion_view_design.md): the next step out of PS2 for this family.
- The slot's exactBody (CtxFile) is the one curve_core exact body left besides LocalFile's; folding it is the next 17 KB.
- The motion functions' generated bodies and their lifted copies (decomp_liftd*, owned by ZL2): retire them when ZL2 is in.
- nb26b in Vita3K (boss route through the kill to the shrine, title, areas12, 3 Load Game boots) and the A/B vs nb25b, under a
  Vita3K memory cap the coordinator sets (section 0).

## 7. Kit

build/agent-scratch/nb26-kit (in the main repository): nb26b.vpk ae30530e7eb4491ae75436d279d50efc, nb26b.elf
71e5c4a5197346d3d8b2f9a7ef6e3fa4, nb26b.eboot cfa4383e9e5a3d77afe041c56126af74 (md5.txt), nb26b.map; checks/ (the proof chain's
outputs, tag b: d3curvecheck, curvecheck23, motioncheck24 / 25, the bench; nbcheck, co1reach, nb11retire, gates-nb26a / -nb26b,
art-nb26b, deadsrc-nb26a, grandtotal at 38d53108 / f7d2825e / 54a475b6 / 8a7be9ec; vita3k-memcap-kills.txt); scripts/ (chk26,
valnb26, one, bw, b). No contact sheets: no Vita3K run reached a frame.
