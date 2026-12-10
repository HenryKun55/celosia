# NB10: where the colossus-grip crash hunt stands (2026-12-10 ~17:40)

## Facts
- Boss route (kit build/agent-scratch/nb10: mkboss.py, boss.sh, in_boss.txt / tp_boss.txt, card copy Mcd001-m7.ps2): Load Game, Valus
  active, Wander dropped on him, grip / stab, kill aids from frame 11 600.
- Crashes a few seconds into the grip on every NB build: nb10b, nb9r, nb9a, m8 (Vita3K). gp1 (m5, no NB native) does not.
- Bisect (kit bisect3.sh <tag> <NB4_SKIP>: apply in nb10t, files into nb10r, build in vitar, boss run 600 s on tree nb10e):
  all NB natives out (bis2): no crash; GAMECORE 0x1200000-0x1470000 out (bis1c): crash; MANAGER 0x1000000-0x1200000 out (bis3):
  NO crash, the whole fight to Valus' death cinematic and the save prompt; 0x1100000-0x1200000 out (bis4): no crash.
  bis5 (0x1100000-0x1150000 out) was running at checkpoint time: result in build/agent-scratch/nb10/runs/boss_bis5, bisect-bis5.done.
- Coordinator's console evidence (sz1 / m7 dumps): abort in nb::slotcall::lost; r5 = 0x0110b250 = the return address of
  updateParticleDissolveGeo's (0x110b210, a native) jal to updateParticleGeo (0x1104368, a hand slot: decomp_hot46j constant).

## Hypothesis (strong, not yet proven)
updateParticleDissolveGeo's MIPS stores four OUTGOING STACK ARGUMENTS before the jal (0x110b23c sw v0,0x8(sp); sw v1,0x10(sp);
sw t4,0x18(sp); delay slot sw s1,0x0(sp)): updateParticleGeo takes more than 8 arguments, among them the particle callback it calls
with jalr (0x1104744 / 0x110480c, the pointer loaded from its frame +0xE8 / +0xE0). The native (nb_native_19.cpp
updateParticleDissolveGeo) calls slot::updateParticleGeo(n1..n7, fr, ...) with NO stores to fr+0x0/0x8/0x10/0x18: the callee reads
stale stack words, jalr to garbage, never comes back to 0x110b250 -> slotcall::lost -> abort.
Check: nb_decomp.py D.stackarg(0x1104368) / the slot sig's stackargs, and why the stores were dropped (nb_ssa escapes for a slot
callee's stack arguments, the frame-store elimination). Fix in the tools: keep the outgoing-argument stores for any callee with
stackargs (or refuse the caller), then grep every native calling a stackargs slot for the same pattern.

## Next steps
1. Read bis5 / the diagnostic run boss_nb10d (build nb10d = nb10 + nb_rt.cpp stopNote: lost() writes ux0:data/celosia/nb_stop.txt and
   nb::g_stop) -> confirm target 0x1104368, ra 0x110b250.
2. Fix the generator (above), re-apply (kit apply.sh in nb10t, copygen.sh), build, run the boss route on nb10 -> it must reach the
   kill like bis3. Then the unit test of the changed natives, the validation set again, the package again (install-nb10 has the bug).
3. Finish docs/decomp_nb10.md (placeholders BIS5ROW / BIS5TEXT / BISECT3NOTE / README_MD5) and the hand-back.
Cleanup at the end: worktrees nb10t / nb10r, ../vita3k-celosia-nb10*, kit build dirs vita / vitar.

## Update ~17:45: cause found and fixed in the tools (commit 6d29df6f)
nb_decomp.py stackarg(): D.loose(updateParticleGeo) is None (its MIPS not readable by loose()), so stackargs was 0 and the native
updateParticleDissolveGeo dropped its four outgoing stack-argument stores. Now None -> the caller's frame above its sp escapes; the
regenerated native stores fr+0/8/16/24 before the slot call. Apply c2 (default knobs + this fix) started in nb10t (kit apply-c2.log).
Next: copygen.sh nb10t go, commit the generated files, b.sh nb10e (build), boss route on it (must reach the kill like bis3), unit test
of changed natives, re-run news / shrine / lake6 / 10 boots, rebuild the package install-nb10, finish the doc.
