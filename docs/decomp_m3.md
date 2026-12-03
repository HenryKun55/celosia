# Round MG1 (2026-12-03): branch co1 (coroutines) merged with branch m2 (HW1 + CW1 + PS1)

Parents: m2 d6f9f3b and co1 a1c72a1. Common base: main 05a700d. Branch m3, worktree .claude/worktrees/m3, kit build/agent-scratch/m3.

## 1. How the conflicts were settled

git stopped at 46 files. Three kinds:

**Files that tools write (38: decomp_liftd*.cpp, typed_a*).** co1's change to these is the work of two tools, co1_resume.py and
co1_twins.py. Proof: the two tools run on the base text give exactly co1's text in all 69 such files co1 changed (one adapter
differs, see the list). So the merged text is m2's text with the two tools run on it. Second proof: in the 31 such files that git merged by itself,
the tools' result and git's result are the same, byte for byte. What m2 deleted stays deleted, because m2's text is where the tools start.
Each line below: lines removed and added by each side since the base, then the merged file against m2.

- `decomp_liftd1_02.cpp`: co1 -731 +52, m2 -1269 +0; merged against m2 -249 +16.
- `decomp_liftd1_03.cpp`: co1 -779 +73, m2 -298 +0; merged against m2 -723 +63.
- `decomp_liftd10_00.cpp`: co1 -277 +42, m2 -130 +0; merged against m2 -257 +40.
- `decomp_liftd11_00.cpp`: co1 -463 +72, m2 -13 +4; merged against m2 -460 +71.
- `decomp_liftd12_00.cpp`: co1 -480 +121, m2 -2921 +17; merged against m2 -423 +99.
- `decomp_liftd14_00.cpp`: co1 -358 +59, m2 -148 +0; merged against m2 -355 +57.
- `decomp_liftd2_01.cpp`: co1 -1103 +60, m2 -29 +0; merged against m2 -1087 +59.
- `decomp_liftd3_00.cpp`: co1 -240 +52, m2 -1286 +0; merged against m2 -229 +50.
- `decomp_liftd3_01.cpp`: co1 -338 +51, m2 -54 +0; merged against m2 -296 +49.
- `decomp_liftd3_02.cpp`: co1 -313 +98, m2 -28 +0; merged against m2 -301 +97.
- `decomp_liftd4_00.cpp`: co1 -112 +38, m2 -4116 +0; merged against m2 -75 +13.
- `decomp_liftd4_01.cpp`: co1 -335 +73, m2 -1461 +5; merged against m2 -325 +65.
- `decomp_liftd4_02.cpp`: co1 -250 +54, m2 -328 +0; merged against m2 -244 +52.
- `decomp_liftd5_00.cpp`: co1 -384 +90, m2 -9 +0; merged against m2 -383 +90.
- `decomp_liftd5_50.cpp`: co1 -40 +22, m2 -1065 +0; merged against m2 -21 +12.
- `decomp_liftd6_00.cpp`: co1 -185 +97, m2 -156 +0; merged against m2 -184 +97.
- `decomp_liftd6_01.cpp`: co1 -253 +156, m2 -115 +0; merged against m2 -252 +156.
- `decomp_liftd7_01.cpp`: co1 -495 +117, m2 -3413 +8; merged against m2 -385 +90.
- `decomp_liftd7_02.cpp`: co1 -602 +114, m2 -334 +5; merged against m2 -600 +114.
- `decomp_liftd7_04.cpp`: co1 -690 +130, m2 -1172 +0; merged against m2 -651 +122.
- `decomp_liftd7_07.cpp`: co1 -450 +161, m2 -9 +0; merged against m2 -447 +160.
- `decomp_liftd7_08.cpp`: co1 -409 +113, m2 -40 +13; merged against m2 -403 +112.
- `decomp_liftd7_90.cpp`: co1 -7 +4, m2 -6 +3; merged against m2 -5 +3.
- `decomp_liftd8_00.cpp`: co1 -734 +188, m2 -11303 +234; merged against m2 -377 +99.
- `decomp_liftd8_01.cpp`: co1 -331 +87, m2 -30 +3; merged against m2 -328 +87.
- `decomp_liftd9_00.cpp`: co1 -322 +71, m2 -325 +0; merged against m2 -316 +69.
- `decomp_liftd9_90.cpp`: co1 -29 +27, m2 -1067 +0; merged against m2 -36 +25. Also taken out here: EntryCollisionFinder (nobody calls it since CW1).
- `typed_a11.inc`: co1 -138 +46, m2 -140 +0; merged against m2 -138 +46.
- `typed_a2.inc`: co1 -675 +225, m2 -241 +0; merged against m2 -585 +195.
- `typed_a3.inc`: co1 -969 +323, m2 -593 +0; merged against m2 -834 +278.
- `typed_a4.inc`: co1 -552 +184, m2 -227 +0; merged against m2 -549 +183.
- `typed_a5.inc`: co1 -630 +210, m2 -292 +0; merged against m2 -594 +198.
- `typed_a6_adapters.cpp`: co1 -4785 +957, m2 -460 +0; merged against m2 -4560 +912. One adapter (windowCheckCursorInRect) keeps its test: co1 made it unconditional before co1_reach existed; the tool now keeps it, because its generated body stays.
- `typed_a6.inc`: co1 -1143 +381, m2 -868 +0; merged against m2 -1104 +368.
- `typed_a7_adapters.cpp`: co1 -1160 +232, m2 -60 +0; merged against m2 -1135 +227.
- `typed_a7.inc`: co1 -1158 +386, m2 -433 +0; merged against m2 -1137 +366. Also taken out here: the typed EntryCollisionFinder.
- `typed_a8.inc`: co1 -99 +33, m2 -510 +0; merged against m2 -90 +30.
- `typed_a9.inc`: co1 -417 +139, m2 -17 +0; merged against m2 -411 +137.

**Files written by hand.**

- `decomp_collision.cpp`: both conflicts were functions m2 deleted and co1 had cut one line in: deleted. co1's other two one-line cuts are in.
- `decomp_ptclupdate.cpp`: stays deleted (m2: particles remade). co1's edit only took a thread-switch test out of two old calls in it; nothing of it is needed.
- `z3_kill.inc`: stays deleted (co1). m2 had only cut 126 functions out of it: 1 942 -> 1 816 entries, none new, none changed. Nothing to carry over.
- `z2_native.h`: co1's text. co1 deleted the whole z3x list that m2 had shortened.
- `sotc_decomp.h`: the switch list: 126 in the base, m2 took 17 out, co1 took 1 out (kS17Iop), so 108. The start values of kA9Sweep and kN5Sched are 0
  again: PS1's rewrite of that line had set them to -1 by accident (m2 had that mistake; co1 and main did not).
- `sotc_native.cpp`: the switch names (108, checked one by one against the list above); co1's deleted `xferAt` and m2's three deleted names (r85AllAt, r89AllAt, r96AllAt).
- `docs/rounds.json`: both sides' rows. `docs/switches.json`: m2's HW1 rows, co1's deletions and move (checked by key). `docs/switches.md`: both deletions.
- `game/runner_dead.txt`: written by the tool (section 2).

**Files git merged by itself and both sides had changed**: decomp_light, decomp_walk, sotc_overrides, CMakeLists.txt, CD.cpp, ps2_pad.cpp, ps2_runtime.cpp,
README.md, x1_dead_generated.py, sotc_decomp.cpp: the change against m2 is exactly co1's change (sotc_decomp.cpp read line by line).

## 2. What the tools did not know

Running co1's passes as written would have put 450 deleted functions back into the build. x1_dead_generated.py lists a body as
removable only when some replacement holds its place. PS1 and CW1 deleted functions that have no replacement at all (nobody calls them).

- `co1_reach.py` and `x1_dead_generated.py` now read docs/ps1_*.txt (515 gone, 75 entry) and the new docs/cw1_removed.txt (37): these bodies stay out.
- A jump out of a deleted function no longer keeps its target alive. (Two sound functions would have stayed for that reason.)
- CW1's 8 bodies that only a native stood in for: each native was read. None hands the call back to its old body, so the bodies stay out.
- EntryCollisionFinder: all its callers were deleted by CW1; its leftover lifted and typed copies are deleted here too.
- `HOOK_FILES`: sound_n2.cpp is gone and is taken out. Every file CW1, PS1 and HW1 added was searched: none installs a hook before
  sotc_decomp::install (cw1::install runs inside it, SOTC_REMADE only writes a list), so none is added.
- `ps1_remove.py` no longer stops when z3_kill.inc is missing.
- Not changed, known: x1_dead_generated.py still has fixed line numbers for the early hooks. They are old. co1_reach's check covers the same cases by name.

Passes run twice: the second run changed nothing. Result: 6 299 bodies left out, 207 must stay, 0 wrong. Nothing m2 left out came back. Nine bodies
co1 left out are built again: 8 callers whose typed copy PS1 deleted, and CheckSwordIndicateAimPoint, which sotc_native.cpp now names.
`ps1_check.py` on three RAM dumps: 0, 0 and 1 finds; the one is in a lake dump's data and m2 alone gives the same one.

## 3. HW1's watchdog and locks with coroutines

- The watchdog's register part only knew the stacks the Vita's kernel gives a thread. With coroutines the game thread's stack is elsewhere,
  so its line would have had no call addresses. Now every coroutine stack is on a small list (host_co::g_known), and the report has the running
  guest thread's addresses and a new part `[coroutines]` with every parked guest thread and the scripts' stack.
- Its named threads are all still there (they are host threads; CO1 removed none of them). New name: `particles` (PS1's helper thread).
- **One bad wait came back with PS1**: the game thread waited for the particles' thread in a loop around std::this_thread::yield(), which is
  an empty function on the Vita. It now sleeps 50 us after 256 looks, as HW1's other waits do.
- The three other yield loops left (full job ring, frame join, record drain) are the game thread's own on core 0; HW1 left them on purpose.
  No lock of HW1's is held across a guest wait: the locks are in the renderer, the log and the disc code.

## 4. Natives of m2 under coroutines

- Searched in every file CW1, PS1 and HW1 added or changed: checkTransfer, transferPending, ThrowScope, blockCurrentOrReturn, unwinding, SOTC_DECOMP_RESUME,
  callMaySleep, invokeCurrentSequence, z3x, s17, WaitSema, SleepThread: **0 uses**. Nothing had to be ported.
- Calls of theirs that can park a guest thread (docs/n5_blocking.txt): particles 19, wind 3, sound effects 1, streams 2 (the disc loader's request and
  the IOP memory at start). All go through OldCall::call, a plain call that returns under CO1.
- Reached: the 75 PS1 entries (SOTC_REMADE) and CW1's 11 entries are installed as before; the stub also finds them by address.
- New risk looked at: each PS1 unit remembers "the call in progress". If a guest thread parked inside one call and a second thread entered the same
  unit, that memory would point at the wrong call. The unit now says so once (`[remade] ... crossed`). Counted in every run below.

## 5. Grand total

| | main 05a700d | m2 | co1 | merged |
|---|---:|---:|---:|---:|
| grand total | 2 727 458 | 2 586 222 | 1 790 096 | **1 686 129** |
| generated bodies compiled | 1 476 300 | 1 395 256 | 656 368 | 609 464 |
| lifted code | 1 098 206 | 1 047 891 | 1 000 237 | 955 401 |
| typed code | 46 502 | 44 732 | 39 732 | 38 139 |
| other overrides | 93 821 | 83 187 | 93 743 | 83 109 |
| stubs | 12 627 | 15 154 | 14 | 14 |

It is above 1 660 000 because both sides deleted some of the same code. If the two savings simply added up the total would be 1 648 860; the overlap is 37 269:

- 34 065: 241 generated bodies both sides left out (34 140 with the callers that are built again).
- 5 479 (lifted) and 177 (typed): code both sides took out.
- minus 2 527: the stubs m2 added, which cost nothing under co1.

Nothing is left of that overlap to delete. The total is a count of old-style code in the source; it is not a speed number.

## 6. Checks (Vita3K, 222 MHz setting, muted, own tree; not the console)

**The build.** m3a lost 5 files: macOS refused some files for a few minutes ("Operation not permitted"; another round's build had 1 083 of these in
the same period). Nothing else failed. m3b built the missing files. Gates of m3b: 0 errors, 0 sp-based NEON accesses (of 1 952),
room 0001e000, no overlap. Text 42.6 MB (co1's p5: 44.8), VPK 27.6 MB (28.9).

**Routes** (SOTC_POS_LOG=30). In all six: 0 Unhandled, 0 left-out body reached, 0 calls crossed, 0 hang reports, 0 stalls over 1 s, 0 black pictures (of 92).

| run | frames | Agro moved | camera | host load, mean / highest | worst frame |
|---|---:|---|---|---|---:|
| shrine 300 s | 5 298 | 240 m (no input here) | fixed, as m2 | 15 / 20 | 574 ms |
| ride7 600 s, 1 | 11 969 | **stood still from frame 2 730** | | 13 / 17 | 413 ms |
| ride7 600 s, 2 | 12 138 | 2 868 m, mounted at 5 118 | moves | 15 / 21 | 415 ms |
| ride7 600 s, 3 | 11 728 | 3 774 m, mounted at 4 995 | moves | 13 / 19 | 426 ms |
| lake6 420 s, 1 | 8 709 | 1 131 m | moves | 16 / 24 | 535 ms |
| lake6 420 s, 2 | 7 804 | 1 151 m | moves | 15 / 23 | 581 ms |
| m2: shrine / ride7 / lake6 | 6 219 / 11 935 / 7 965 | 1 020 / 2 470 / 1 145 m | | 14 / 12 / 17 (mean) | 417 / 415 / 585 ms |

- **Ride 1 is LD1's known freeze**: Agro stopped at x = -149.02, just past the edge at -150 where LD1 found that nobody asks for the ground. m2 alone has it
  too (rq_ride7, still for 8 670 frames). Not fixed here.
- Judged by Agro, the camera and the pictures. The `player` value is measured from whatever carries Wander, so it says nothing on the ride or in the water.
- Lake: the camera rests from frame 2 160 to 2 580 in run 1. In m2 it rests at the same spot (it drifts less than one unit): the test holds Wander there.
- Shrine: more frames over 100 ms than m2 (384 against 138), in bursts, the largest while the host load rose to 20. The typical frame is the same (50.1 and 50.6 ms).
  The busy machine is the likely cause, not proven. No timing was measured alone on the machine in this round.
- Pictures looked at beside m2's: shrine 4 times, rides 5 times each, lakes 5 times each: Wander, Mono, Agro, shadows, ground, splashes and rings look as in m2.

**The two odd boots of the old check** (it asked only for one more frame in the last 15 s):

| boot | frames in the last 15 s | what it was |
|---|---:|---|
| m2a_4 | 15 | host load 41 to 69. Five frames of 1 to 7 s (render and jobs slow at once), then normal: it reached frame 3 386 at 20 fps |
| co1 p8a_9 | 4 | host load 57 to 68. Frames of 0.1 to 0.4 s and more; still moving at frame 1 832 when the run ended |

Neither had an error, a hang report or a guest wait that stayed. Both count as "not shown", not as OK.

**Load Game boots, build m3b.** A boot counts with at least 100 frames in the last 15 s (45 to 60 s after the load starts) and host load below 40.
**Only 4 of the 20 were run**; 4 of 4 count: 281, 386, 215, 304 frames, highest host load 7 to 11, 0 errors, 0 stalls over 1 s. The other 16
were still waiting for a Vita3K slot when the round ended.

**Not done:** 16 boots (`bl2.sh`), the watchdog tests of the new stack part (`hangtest.sh`, kinds game and spin: `chain2.sh`), a timing run alone on the
machine, any run on the console. The watchdog's new part is compiled and has never made a report.
