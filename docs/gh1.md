# Round GH1 (2026-12-23): the open GitHub issues and pull requests

Base: main 6ed47ad3 (0.2.0 published). Branch gh1. **Nothing was posted on GitHub**: this page holds the verdicts and the draft
replies; the owner reviews and posts. Read-only `gh` calls only. PR heads fetched into local refs `refs/gh1/pr<N>`; test merges
with `git merge-tree` (no checkout), exported with `git archive` into build/agent-scratch/gh1-kit/ and built there (Mac, -j4,
shared/slot.sh). The newer branches (nb54, zl15, mg11) touch none of the files these items are about (mg11 changes only the
Mac unity skip list and drops RENDER1's diag block in the runner CMakeLists).

## Commits of this round

| Branch | Commit | What |
|---|---|---|
| gh1 | 38071406 | README: the optional CapUnlocker plugin and core 3 on the Vita (#18) |
| gh1 | 47753642 | Mac build: nb_*.cpp without the runner's precompiled header (#2 / #8; the final runner build of a fresh setup failed) |
| gh1-pr13 | 33938259 | PR #13's head with main merged in: only its `celosia` change is left (setup's early stages leave out game/overrides) |
| gh1 | (this page) | docs/gh1.md |

**The fresh-setup proof (Mac, M-series, -j4, the extracted USA disc):**
- main as is (tree 6ed47ad3, `./celosia setup` in gh1-kit/fresh-main): **fails** in the first stage (boot ELF only):
  `typed_a7_adapters.cpp:28: no member named 'manager_sub_010DF590_0x10df590'` and many more: the overrides call GAMECORE
  functions by name, which do not exist yet in that stage (the same class of error #2's last log shows for decomp_chara10.cpp).
- gh1-pr13 alone: the three partial stages and the three captures pass; the **final** full build fails:
  `nb_bound.cpp: signed integer overflow handling differs in precompiled file` (the nb_*.cpp sources get -fwrapv, the PCH not;
  the dev kits build with PS2X_ENABLE_RUNNER_PCH=OFF, so nobody saw it).
- gh1-pr13 + 47753642: `./celosia setup` **completes** (357 s), then `SOTC_NATIVE=1 ./celosia autotest 90 15` plays the opening
  ride natively (gh1-kit/fresh-pr13/shots/run/frame_5.png: the forest at night, picture right), 0 Unhandled.
- Seen, not fixed (not needed to play): setup's last step (`cmd_vu1`) runs its VU1-collecting autotest in the emulated mode,
  which stops at `[nb3] a native's call of 0x001b5a00 did not come back ... (pc 0x013447c8)`: 0 VU1 images collected, vu1rec
  empty. The native renderer (the default) does not need them; `SOTC_NATIVE=0` (the emulated PS2) is not usable from a fresh
  setup today.

**To merge (owner's call):** gh1-pr13 (credits the PR #13 author) and gh1. With both, #2 and #8 item 2 are fixed.

## Summary

| # | Kind | Title (short) | Verdict | Action |
|---|---|---|---|---|
| 19 | issue | one sigil kills the colossus | not a port bug (code read, no live fight): the damage rules are the original's; most likely the #10 sigil bug (fixed in 0.2.0) | reply, ask for a retest |
| 18 | issue | CapUnlocker 4th core | already used since 2026-12-02 (7836bb9d, in 0.1.0 and 0.2.0) | reply; README note on gh1 |
| 10 | issue | weak-point sigils always showing | fixed: caf0055b, released in 0.2.0 | reply, close |
| 8 | issue | fresh macOS setup, Python 3.9, audio, glow | 1, 3, 4 fixed on main (5 fixed, unconfirmed by the reporter); 2 (fresh setup) was NOT fixed: gh1-pr13 + gh1 | merge, then reply |
| 7 | issue | PS4 remake-style controls | planned (after the Vita release) | reply, keep open |
| 3 | issue | Xbox icons, cheats, textures, kb/mouse icons, resolution | planned; the Mac already has keyboard play and a render scale; texture packs = PR #14 | reply, keep open |
| 2 | issue | build fails on macOS 15.8.2 | same cause as #8 item 2, plus the PCH error after it | merge, then reply |
| 20 | PR (draft) | Ghidra type evidence -> T2 census | merges clean, 12 / 12 Python tests pass; the T2 / T3 typed-lift track is paused | ask: split out the tool fixes |
| 17 | PR | CI for ps2x_tests | merges clean, but ps2x_tests does not build on today's main (3 test files use removed APIs) | ask for changes |
| 16 | PR | Metal async readback | merges clean; code still fits main (new textures / buffers per upload, Metal keeps in-flight resources); Mac build + run NOT done (shared slots full) | merge after a Mac build + route check |
| 15 | PR | gamepad mappings on the Mac | merges clean; small, Mac-only, init-time; Mac build NOT done | merge after a Mac build (optional: env read via ps2_diag::env) |
| 14 | PR | texture packs | 4 files conflict; the texture decode path was rewritten (live palettes, alpha grid, menu / env rules) | ask to rebase |
| 13 | PR | Mac build from a fresh setup | conflicts (5 files deleted on main); its `celosia` change is still needed and proven | merge gh1-pr13 |
| 12 | PR | A9 sweep desktop includes | superseded: 66fcf6ce (2026-11-27) made the same include change; 3 of the 6 files deleted since | close |
| 11 | PR | unity checker macro leakage | superseded: the A1-A8 checkers were deleted in 78a68753 | close |
| 1 | PR (draft) | PAL v1.00 macOS build | 1 853 commits behind; conflicts in the rewritten runtime; the native code is keyed to USA addresses | close for now |

## Issues

### #19 dont need to switch sigils (expiredvanillamilkshake-web, 2026-12-12)

Read against the code (a GH1 sub-agent; no Mac or Vita3K boss run):
- SCRExecBossPreProcess (0x1377700) and the damage function gamecore_sub_01377480 are still the recompiled original
  (zl11_return.cpp:457-458). The pre-process takes the part from the hit surface's attribute bits 0x3F0 and damages that part
  only; a hit on a vital part is capped to its remaining life (0x137752c-0x1377570); a drained part takes 0 (0x1377578); the
  boss's life is the total minus the parts' damage, the total being the sum of the vital parts' lives (0x137765c-0x13776a8).
- The two natives on that path match the MIPS branch for branch: gamecore_sub_013772B8 (nb_native_33.cpp:8288-8378; its jump
  table at 0x1468530 read from the capture gives the same seven cases) and IsBossDeathNextAttack (nb_native_33.cpp:9213-9267).
- Each vital-point surface carries a normal / hard flag (gb9_fbb.h:8-9). Before caf0055b every sigil glowed always (#10):
  hard-mode-only and already drained points too. The report predates that fix.
- Not proven at run time: which part a real stab is credited to (GetGeometryPointerSurfaceAttribute, gb9f::weakPointHit). Even
  a wrong part could only move damage between points, never past the sum of their lives.

Draft reply:

> Thanks for the report! I went through the boss damage code in the port, and it matches the original: each vital point can
> only take damage up to its own share of the health bar, and a drained point takes no more. Some colossi also have only one
> vital point in Normal mode, so for them one sigil is expected. Your report came before 0.2.0, which fixed the sigil drawing
> (#10): before that, every sigil glowed all the time, including the Hard-mode-only ones and points already used up, so it could
> look like a colossus died from "one" sigil while you were really draining its normal points. Could you try 0.2.0? If a
> colossus still dies without you switching points, please tell me which one, and a screenshot or short clip would help a lot.

### #18 CapUnlocker 4th core (ssstolk, 2026-12-09)

Already done: since 7836bb9d (2026-12-02, docs/decomp_k4.md; in 0.1.0 and 0.2.0) the game starts a test thread on core 3 at
boot; with CapUnlocker it runs and the audio, disc / file loader, log, main and resume-watcher threads move to core 3
(ps2_vita_runtime.cpp ~386-490, `[k4] core 3: ... CORE 3 ON (CapUnlocker)` in err.txt). Without it, cores 0-2 as before. The
README never said so: 38071406 adds a short note. Only light threads are there today; moving heavier per-frame work there is
being worked on.

Draft reply:

> Thanks for the kind words, and good call! The port already uses it: since 0.1.0, if CapUnlocker is installed the game checks
> at boot that it can run a thread on the fourth core, and then moves the audio, disc loading, logging and a few other
> background threads there. That leaves the other two helper cores to the game's own work and the renderer (the game itself
> stays on core 0). Without the plugin it runs on three cores as before. You can see it in `ux0:data/celosia/err.txt`: a line
> starting with `[k4] core 3:` says "CORE 3 ON (CapUnlocker)" when it worked. The README didn't mention it, sorry, it does now.
> What runs there today is light work, so the frame rate gain is small for now; moving some of the heavier per-frame work onto
> that core is next.

### #10 Weak point sigils always showing (SamDurfey, 2026-11-16)

Fixed in caf0055b (docs/decomp_sg1.md), merged into main through m6 (20179b2b), released in 0.2.0. Cause: the native renderer
drew 4/8-bit textures with the file's palette, never the palette the game edits at run time; the game fades each sigil by
setting that palette's alpha (0 at rest, up with the sword's light or when Wander is near). The same fix draws the glyph pass
of skinned two-texture surfaces. Hard-mode sigils showed in Normal for the same reason (their alpha stays 0 in Normal).

Draft reply:

> Thank you for the lovely words, and for the report! You were right, and it's fixed in 0.2.0. The port drew those sigils with
> their textures' original palette, but the game hides and reveals them by changing that palette's transparency on the fly
> (invisible at rest, glowing in the sword's light or when you're close), so they were always on. That's also why the Hard-mode
> sigils showed in Normal mode: the game keeps them invisible there. Now they stay hidden until you reveal them, as on the PS2.
> If you still see one glowing when it shouldn't, please reopen with the colossus and a screenshot. Closing for now.

### #8 Fresh macOS setup (odanrov, 2026-11-13)

1. NextRegs in decomp_hot44c.cpp: the file is gone (95d30a0f). Fixed.
2. Fresh setup: **not fixed on main** (see the proof above): the lifted batches were left out of the early stages, but the
   other overrides call GAMECORE functions by name too. PR #13's change (all of game/overrides out of the early stages) fixes
   it, and the final build then needed 47753642 (PCH). Fixed by gh1-pr13 + gh1 once merged.
3. Python 3.9: macOS's /usr/bin/python3 (3.9.6) imports every setup tool (modimage, xff, funcmap_elf, build_elf, elfmini);
   check_tools asks for 3.9+. Fixed.
4. Audio: `./celosia run` sets SOTC_NATIVE=1 by default (the audio thread pulls the mix). Fixed.
5. Grip-ring glow on Metal: fixed in 17a05d5 (replied 2026-11-15); the reporter did not confirm.

Draft reply (after gh1-pr13 and gh1 are on main; replace <commit>):

> An update on item 2, and an apology: my earlier reply said a clean `./celosia setup` works, and it didn't. I re-ran a truly
> fresh setup today and it still failed in the first stage: besides the lifted batches, other override files also call game
> functions by name that don't exist yet in the early stages. @moraiskaua's #13 has the right fix (leave all of
> `game/overrides` out of those stages), and after it the final build hit one more Mac-only error (a precompiled header
> mismatch in the `nb_*.cpp` files). Both are on main now (<commit>): from a fresh clone, `./celosia setup` completes and the game
> plays. Items 1, 3 and 4 were already fixed. For item 5 (the grip ring's glow), could you confirm it shows now? If so I'll
> close this. Thanks again for such a clear report!

(The PR author is named in the draft on purpose; remove the mention if not wanted.)

### #7 PS4 remake-style controls (burak-kaya, 2026-11-10)

Planned (owner's commitment 2026-11-15, see the reply already posted): an optional Modern scheme next to Classic in the
settings menu; on the Vita, L1 / R1 for the triggers (the second commenter asks for that, rather than rear touch) or a remap.
No code yet: after the Vita release.

Draft reply:

> Still planned! Thanks @micualexandru68886-afk for the input, that's a good point: holding R1 to grab matters a lot in this
> game, and the rear touchpad isn't great for holding. So the idea is a "Modern" control scheme next to "Classic" in the
> settings menu, with the shoulder buttons kept for the shoulder actions on the Vita, plus button remapping so you can move
> things where you like. It comes after the Vita release work; I'll update this issue when it lands.

### #3 Feature requests (TENELEVENctrl, 2026-11-01)

Planned, none started, except: the Mac already plays with a keyboard (README "Controls") and has a render scale (the picture
at 1x-3x and more, 3 by default on the Mac; Graphics in the F1 menu); texture packs are PR #14 (needs a rebase).

Draft reply:

> A quick status: all of these are still planned. Two are partly there already on the Mac: you can play with the keyboard (the
> keys are in the README under "Controls"), and the resolution can be raised with the render scale in the settings menu (F1).
> Texture replacement packs are in progress in #14. Xbox button icons, keyboard / mouse prompts, mouse camera and cheats come
> after the Vita release. Keeping this open to track them.

### #2 Failing to build on macOS 15.8.2 (DankeBrutus, 2026-10-30)

The last log (decomp_chara10.cpp: `nico_horseClothOverSurfDetectFunc_0x13970a0` undeclared) is the early-stage problem of #8
item 2: fixed by gh1-pr13 + gh1 (the same proof). MacPorts and an external Xcode are not the cause.

Draft reply (after the merge; replace <commit>):

> Thanks for sticking with this, and sorry it took so long. Your new error was the same kind of problem as before, but in more
> files: in setup's early stages only part of the game is recompiled, and some override files call game functions that don't
> exist yet at that point. That's fixed on main now (<commit>), together with one more Mac-only build error that came right after
> it. I ran a completely fresh setup with it and it builds and plays. Could you pull and run `./celosia setup --iso ...` again
> (a clean `build/` folder is best: `./celosia clean` first)? MacPorts and the external Xcode drive are fine. If anything fails,
> please attach `logs/build-ps2EntryRunner.log` again.

## Pull requests

### #20 Ghidra type evidence -> T2 census (x5med, draft)

Merges cleanly onto main. The 12 Python tests pass on the merged tree (`python3 -m unittest` in tools/: guest_profile 6,
t2_ghidra_evidence 3, z2_layout_reviews 3). z2_structs.h changes only comments. Fit: the project left the typed-lift track
(T1 / T2 / T3 of docs/decomp_100_plan.md) in late November for hand-written native code on host data; the Z2 views and their
census describe the PS2 memory layout, which the port is moving away from. The first commit (549f54c1: ghidra.sh / the
profiler on the build paths of `./celosia setup`, script failures propagated, idle / partial captures) is useful on its own.

Recommendation: ask to split: the tool fixes as their own PR (merge); park the T2 / T3 evidence part.

Draft reply:

> Thank you for this, it's careful work, and the tests pass on top of current main. One honest problem: since this PR's base
> the project changed direction. Instead of growing typed structures over the PS2's memory layout (the T1-T3 pipeline in the
> plan), we now rewrite whole subsystems as native C++ on the Vita's own data structures, and the Z2 layout views are on their
> way out, so the T2/T3 evidence part would be hard to keep alive. The first commit (making `ghidra.sh` and `guest_profile.py`
> work with the build paths of `./celosia setup`, failing on script errors, and handling idle/partial captures) is useful no
> matter what. Would you open that one as its own PR? I'd merge it right away. Sorry for the shift under your feet, and thanks
> again.

### #17 CI: ps2x_tests (moraiskaua)

Merges cleanly, but on today's main `ps2x_tests` does not build (`tools/ci_tests.sh` on the merged tree; with `-k 0`, three
files): ps2_runtime_io_tests.cpp:739 (`ps2_stubs::sceCdRead` gone), ps2_memory_tests.cpp:1944 / 1977
(`PS2Memory::consumeCompletedDmacCauses` gone), ps2_runtime_expansion_tests.cpp:14 (`Stubs/MPEG.h` gone). The emulated
hardware those suites test was replaced by native code in December. Two CodeAnt notes were already addressed.

Recommendation: ask for changes: bring the tests up to main (drop the cases of removed code, or move the suites to the report
list), re-check which suites pass for the gate. The workflow itself is good (read-only token, no event interpolation, Linux on
PRs, macOS on main).

Draft reply:

> Thanks a lot for this, a CI is overdue, and the workflow is very well thought out (read-only token, Linux on PRs, macOS only on
> main, ccache). Before merging, it needs one more round against today's main, sorry: a lot of the emulated hardware was replaced
> by native code in December, and `ps2x_tests` no longer compiles there. `ps2_runtime_io_tests.cpp` uses `ps2_stubs::sceCdRead`,
> `ps2_memory_tests.cpp` uses `PS2Memory::consumeCompletedDmacCauses`, and `ps2_runtime_expansion_tests.cpp` includes
> `Stubs/MPEG.h`, all gone. Could you drop the test cases for code that no longer exists (or move those suites to the
> report-only list) and re-check which suites pass for the gate? Then I'm happy to merge it.

### #16 Metal: read the picture back without waiting for the GPU (moraiskaua)

Merges cleanly onto main (main's native_renderer_metal.mm changed in 4 commits since its base, none in the readback). Read
against main: texture uploads still make a new MTLTexture and meshes a new MTLBuffer each time, so nothing a frame in flight
reads is rewritten by the next; command buffers retain their resources. The GL-check path gets `a->finishFrames()`. Not done:
the Mac build and a route run of the merged tree (gh1-kit/pr16/src is exported, CMakeLists with 47753642 copied in; the shared
build slots stayed full). Recommendation: merge after one Mac build + a short native run (picture and SOTC_FRAME_LOG p99).

Draft reply:

> Thanks, great find and a very clear write-up with numbers. It still merges cleanly on current main, and the reasoning holds
> on today's renderer (uploads still create new textures/buffers, so nothing in flight gets overwritten). I'll do a build and a
> run on my side and merge it if all looks the same. Thanks!

### #15 Gamepad mappings on the Mac (moraiskaua)

Merges cleanly. Mac-only (`#if !defined(PLATFORM_VITA)` / `__APPLE__`), runs once after InitWindow plus a cheap scan every 60
host frames; no change to the button mapping. Note: since round F1 env reads go through `ps2_diag::env` (PS2X_GAMEPAD_DB uses
std::getenv; harmless on the Mac). CodeAnt's late-connect note was addressed by pollControllers. Not done: the Mac build
(same reason as #16). Recommendation: merge after a Mac build.

Draft reply:

> Thanks! Small, self-contained and useful, and the `gamecontrollerdb.txt` fallback means people with other controllers can help
> themselves. It merges cleanly on current main; I'll build it here and merge. (Tiny nit, optional: the project now reads
> environment variables through `ps2_diag::env`, if you want `PS2X_GAMEPAD_DB` to follow that.)

### #14 Texture packs (moraiskaua)

Four files conflict (native_tuning.h 1 hunk, host_menu.cpp 2, native_renderer.cpp 2, sotc_native.cpp 1). The texture decode
path in sotc_native.cpp was restructured since (SG1's live palettes: a texture can be drawn with the palette the game edits at
run time under its own id; GP1's alpha grid after the decode); the frame-rate caps the PR's native_tuning.h hunk sits next to
were deleted (round IN1); since round F1 every option goes through the menu / settings and `ps2_diag::env`, not `std::getenv`.

Recommendation: ask to rebase. The feature is wanted (#3).

Draft reply:

> Thanks, texture packs are something people asked for (#3), and the design (content-hash ids stable across builds, dump mode,
> 2x-8x pictures with rebuilt mips, off on the Vita) is right. It conflicts with main now, sorry, the texture path moved a lot
> since November:
> - the decoder in `sotc_native.cpp` now also builds textures with the palette the game edits at run time (live palettes, used
>   for the colossi's sigils and fades), under their own ids; a pack should probably skip those, or hash the palette in use;
> - an alpha-grid pass now runs after the decode (the `SOTC_GP1_CHECK` block your hunk meets);
> - the frame-rate caps next to your `native_tuning.h` fields are gone;
> - options are now read through the settings menu and `ps2_diag::env` instead of `std::getenv` (so a release build has no
>   environment switches).
> Could you rebase onto main with those in mind? Happy to help if anything is unclear.

### #13 Mac build from a fresh setup (moraiskaua)

Conflicts: the five files whose structs the PR moved to headers were deleted on main (decomp_gaze in d393e9fb, hot44b, hot44d,
layoutsimple, math), and t2_core.cpp has no dot4 of its own any more. Its `celosia` change still applies and is what a fresh
setup needs (proof above). gh1-pr13 (33938259) is their head with main merged, keeping only that change (credit kept).

Recommendation: merge gh1-pr13 (then 47753642 from gh1 for the final build's PCH error).

Draft reply:

> Thank you, and sorry this sat so long. I re-tested a truly fresh `./celosia setup` today: main still failed in the first stage,
> and your `OVERRIDES_REGEX` change is exactly the fix. The other parts are no longer needed: the files whose structs you moved
> into shared headers were deleted on main, and `t2_core.cpp` lost its own `dot4`. I merged main into your branch keeping only the
> `celosia` change (your commits stay in the history). With it the setup got to the last build, which then failed on a Mac-only
> precompiled-header mismatch in the `nb_*.cpp` files; I fixed that separately. With both, a fresh setup completes and the game
> plays. Merged, thanks!

(Post after merging gh1-pr13; it closes the PR as merged.)

### #12 Fix desktop compilation of A9 sweep overrides (RobsonwoodCorps)

Superseded: 66fcf6ce (2026-11-27) moved `#include "a9sweep.h"` out of the `__vita__` block in the same way
(decomp_charageo.cpp:69, decomp_pf141.cpp:30, s3_chara.cpp:60: "on every platform"); decomp_char122, decomp_ikquat and
decomp_pose82 were deleted since. Conflicts in all six files.

Draft reply:

> Thank you for the careful investigation and the published evidence! The same include move landed on main on 2026-11-27, and
> three of the six files have since been rewritten away, so this is superseded and I'm closing it. Sorry it waited so long for an
> answer, and thanks again.

### #11 Fix differential-checker macro leakage in unity builds (RobsonwoodCorps)

Superseded: the A1-A8 typed checkers (a*_typed_check.cpp and their headers) were deleted in 78a68753 (round X1); the CMake
regex would match no file. (The PR merges cleanly but does nothing now.) Its diagnosis was right and matched what the project
saw (the collision crash on the Mac).

Draft reply:

> Thanks, your diagnosis was spot on: those checker headers leaking their memory macros into the next files of a unity batch was a
> real problem. In the meantime the checkers themselves were deleted from the project (they had done their job), so there's
> nothing left for this rule to match and I'm closing it as superseded. Sorry for the slow reply, and thank you for the thorough
> write-up.

### #1 Experimental PAL v1.00 macOS build (braito4, draft)

1 853 commits behind main (base 0d542ad8, 2026-10-19); conflicts in ps2_runtime.h / .cpp, EeScheduler.cpp, CD.cpp,
Dispatcher.cpp, config_manager.cpp, types.h, README.md, celosia, sotc_overrides.cpp: the scheduler, the disc reads and the
dispatch were rewritten or replaced by native code since. The bigger issue: the port is now mostly hand-written native code
(the renderer, sound, collision, characters, scripts) addressed by the USA executable's function addresses; PAL would need every
one of them mapped. The owner's review of 2026-10-2x asked for a rebase; there was no update.

Recommendation: close for now, invite a fresh PR later.

Draft reply:

> Thanks again for this, and sorry for the long silence. Since this PR the port changed under it almost completely: the scheduler,
> disc reads and dispatch it patches were rewritten, and most of the game now runs as hand-written native code tied to the USA
> executable's function addresses (renderer, sound, collision, characters, scripts). A PAL build would need every one of those
> mapped, which is a much bigger job than when you started. I'm closing this for now, with thanks. Once the USA port settles after
> the Vita release, PAL support could come back as a mapping of the USA functions onto PAL by code signature; if you'd like to
> pick it up then, a fresh PR on top of main would be very welcome.

## Kit

build/agent-scratch/gh1-kit (fresh-main and fresh-pr13 trees, pr<N>/src exports, builds, logs). Cleaned at the close; logs and
the frame_5 picture kept small.
