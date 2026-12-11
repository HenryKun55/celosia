# Round FX1 (2026-12-10/11): the grey screen after a colossus' death (m10n console run)

Branch fx1 from m10 (96b5e096). Kit: build/agent-scratch/fx1 in the fx1 worktree (M10's kit with the paths and tree names changed; new:
bossf.sh (NB10's boss route, load-gated, shots every 5 s; RIN / RTP pick the route files), mkbossf.py (the kill aids earlier),
mkbossn.py (the whole death sequence: in_bossn / tp_bossn real stabs only, in_bossk2 / tp_bossk2 bkill + pstab; both answer the save
prompt "No" so the game goes on to the shrine), chain1..6.sh, foot.sh / footbase.sh / footb.sh (LD1's forced freeze on foot), valf.sh
(the validation), gensrc.sh (a build snapshot of the worktree with a throwaway apply's generated files over it: the bisect build),
fx1d_nb_entry.h (the diagnostic native watch), mkpkg.sh, sheets/). Throwaway worktree .claude/worktrees/fx1t (the apply with every
native left out). Vita3K trees ../vita3k-celosia-fx1, -fx1b ... -fx1f (copies of ../vita3k-celosia, 240 MHz, 3 cores, muted).

Commits: 03fc68ea (the rule's gate, the detector), 74617604 (the gate widened to every demo; the ptrack test aid), docs.

## 0. Problems first

- **The cause is the port's own stage rule (LD1's walker rule in game/overrides/stage_manager.cpp), not a native.** In a colossus'
  death scene the rule took Wander for a walker "held with no ground" and acted on him: on the console (Barba, the 6th colossus by the
  card's progress) it put him back at his last place with ground (`kSetPos`) because his place read FLT_MAX; in Vita3K (Valus, the
  boss route) it asked for stage variation 0 because his place read (-0.18, -0.97). On the console the scene never finished: a grey
  screen at 60 fps (2-14 draws: the fog colour); in Vita3K (fx1d_2) Valus' death scene stopped, Wander stood alone in the empty arena,
  no tendrils, no save prompt. Fixed in the rule (section 3): it does not ask for a variation or put the walker back while a demo plays
  (the game mode's bit 0), while st_boss_dead runs, while an outside-script control bit holds the walker, or on a non-finite place.
- **The death sequence itself works** in the m10 / fx1 builds: kill -> collapse -> black tendrils into Wander -> white light -> "Would
  you like to save?" -> (No) "Continue game without saving?" -> the shrine (the light, Wander waking on the floor, the idol shattering,
  Dormin: "Raise thy courage to defeat it...") -> free play, with real stabs only and with the kill aids (bossn_fx1k_1, bossk2_fx1k_1,
  sheets/*_death_to_shrine.png). Before mkbossn.py no route answered the save prompt, so the runs sat on it ("nothing follows"): that
  was the route, not the game.
- **Where FLT_MAX came from is not proven.** No run without a test aid produced a non-finite walker place: the boss route can only kill
  Valus (D21: no aided Barba death), and in Valus' death the place is a small local value. The diagnostic native watch (every native's
  entry and return, build fx1d) never fired; the bisect build with every native left out (fxn) went through the same death. The one
  huge place seen (bossn_fx1l_v2: (-4.9e8, 6.0, 1.3e38) for 1 340 frames, from frame 8 956) was made by the ptrack test aid dropping
  Wander onto the colossus' root while the game tore it down (y = the drop's dy 6); the gate left him alone and the sequence reached
  the shrine. It shows what the console line looks like and that the fix holds; the console's FLT_MAX in a death without aids is
  consistent with the same thing (Wander's place taken from a colossus' data that the death scene changes), not with one native's
  arithmetic; on Barba that is an inference. If it comes back, `[fx1]` lines and PLACE NOT FINITE name the frame and the walker.
- **The gate took four builds.** v1 (fx1e: any control word) blocked LD1's own case (free play keeps the script word's bit 12;
  foot3_fx1e stayed FROZEN where m10n asked for variation 0); v2 (fx1h: outside-script bits) and v3 (fx1k: + st_boss_dead's flag) missed
  the tendril part: st_boss_dead clears its flag at its state 2 and the rule still asked for variation 0 twice there (bossk2_fx1k_1,
  harmless that time); v4 (fx1l, shipped) reads the game mode's bit 0 (a demo plays), which covers the death scene after state 2, the
  title demo and the New Game opening, and is 0 in free play.
- **A test-aid bug stalled one run**: the ptrack aid dropped Wander onto Valus' falling body during st_boss_dead (bossk_fx1h_1: the
  death waited 6 000 frames, Valus' body gone, his shadow left). Fixed in sotc_replay.cpp (ptrack never drops while st_boss_dead runs).
- **The host was loaded and the Vita3K slots taken** (load 30-90; one agent's solo timing runs held all four slots ~23:12-00:13): runs
  waited at the load gate (24) and ran at 3-15 fps. I stopped my own runs (by PID) when a later build superseded them (fx1e's and fx1j's
  validation, fx1g_1, fx1h's foot / ride7 and boss pair, fx1k's pair after they reached the shrine); they are not counted as results.
- A foot test of fx1e started once without the load gate (load ~39); I stopped it after ~4 minutes and ran it gated (foot3_fx1e).
- The tendrils render as dark tubes with lighter edges (sheets): whether that matches the PS2's look was not compared here.

## 1. The evidence and the object

Console run run-20261210-m10n-white (m10n, ELF b7983ca5): from Load Game (the card: 5 colossi beaten, Wander at the save shrine 812,
-24, 360) the player rode to stage 412 (frame 3 970), 424 (4 155), fought (1 000-1 100 draws a frame), then 2 000-2 500 draws from frame
4 758 to 5 358 (the death scene's size in Vita3K); at frame ~5 360 the draws fell to 11 and then 2-14 at 60 fps, the screen grey; err.txt:

    [stage] frame 5421: a walker held with nothing on its way (object 01a44910 at 3.4e38 3.4e38, variation 0, camera 18446742974197923840 away): no ground at all, put back; piece -1

The rule prints this only after 60 turns of a held, still walker with no script running (kScripts 0), so the place had been FLT_MAX
since frame ~5 360. Then "put back": `guestCall(kSetPos, Wander, last good place)` in the middle of the scene; stage 412 loaded at
frame 5 419 (flight.txt). **The object**: 0x01a44910 is Wander (the player object, type 9): the rule's walker is the ridden horse or
Wander, and Load Game puts Wander at 0x01a4xxxx (0x01a4df40-0x01a4f0d0 in this round's runs; Agro at 0x01ba-0x01bf). The "camera ...
away" number is the Vita's printf of an infinite float (dx² overflowed).

## 2. The detector (stage_manager.cpp `watchPlaces`, once a game frame from sotc_native.cpp endFrame; runtime/flight.h)

- The walker's place (+0x9C4 -> x y z) and the camera's place (0x1465990): when one becomes non-finite or |v| > 1e20, or a place
  again: one `[fx1] frame N: walker / camera place NOT FINITE / HUGE (object, address, x y z, bits) after N frames | scripts, running,
  all-exist, variation, stage` line (64 at most) and a flight event **PLACE NOT FINITE** / place finite again (what, object, x's bits).
- The walker's script / outside-script control words (+0x920 / +0x928) and its link (+0x124) when they change, and st_boss_dead's
  words (0x1466ABC its state, 0x1465D30 the game mode, 0x1465B98 its flag) when they change (64 lines each at most).
- The rule's own `[stage]` lines carry the control words; a walker the gate leaves alone for 60 turns gets one `[stage] ... left alone
  for 60 turns ... no place / a scene drives it (words)` line (24 at most).
- Diagnostic only (never in a package; kit fx1d_nb_entry.h defines NB_FX1_WATCH in a build snapshot's nb_entry.h): every native's entry
  and return tests the walker's place; the first that finds it non-finite prints `[fx1d]` with the native and the last 24 natives
  entered / left (stage_manager::fx1Native). Build fx1d; it never fired.

What the words showed:

| moment | walker's script word +0x920 | outside-script +0x928 | game mode 0x1465D30 | 0x1465B98 | 0x1466ABC |
|---|---|---|---|---|---|
| boot / title demo rider | 00004000, 00002000, 00001000 00000002 | 0 | 1 | 0 | 0 |
| New Game opening (IN1's corridor) | 00004000 | 0 | 1 (to frame ~2 200) | 0 | 0 |
| free play after Load Game / after the opening | 00001000 | 0 (20000000 for one frame at the load) | 0 | 0 | 0 |
| a test aid's teleport (LD1_FOOT, boss drop) | 00004000 / 00001000 00000002 | 0 | 0 | 0 | 0 |
| Wander gripping Valus | 01804000 | 00000000 80000000 | 0 | 0 | 0 |
| Valus falls: st_boss_dead starts | 01804000 -> 00004000 | 00000001 for a frame | 1 / 0 | **1** | 0 -> 1 -> 2 |
| after state 2: the tendrils, the white light (the rule acted here in bossk2_fx1k_1) | 00004000, place (-0.10, -0.99) | 0 | **1** | 0 | 2 |
| the save prompt | - | - | 1 | 0 | 2 |

## 3. The cause and the fix

**Cause.** LD1's rule (gamecore_sub_01362208 in C++: "a walker held with nothing on its way") assumes the walker's +0x134 place is a
place on the field that the player drives. In a colossus' death scene neither is true: a demo holds Wander and his place is not a field
place (small local values on Valus: (-0.18, -0.97), (-0.10, -0.99); FLT_MAX on the console). After 60 still turns with kScripts 0 the
rule acted: "variation asked for: 0" (fx1d_2, frame 12 295: Valus' death scene stopped; bossk2_fx1k_1 frames 8 158 and 8 410: the
sequence went on that time) or "no ground at all, put back" (the console: the grey screen). It needs 60 still turns with no script
running, so it hits some deaths and not others (in Vita3K 2 of the 9 Valus deaths with the old or v1-v3 rule: fx1d_2, bossk2_fx1k_1),
and the console's Barba death. The same rule put the title demo's rider "back" in NB9 / NB10's runs (nb9r, nb10b: "no ground at all,
put back" at x 2700, the title demo).

**Fix** (stage_manager.cpp, a hand file; no generated file touched):
1. A place that is not finite or beyond 1e6 is no place: the walker is left alone (no window, no variation, no put-back).
2. While a demo plays (the game mode's bit 0, 0x1465D30: gameModeSet / gameModeCls), while st_boss_dead runs (its flag 0x1465B98, set
   at 0x13D05A8, cleared at 0x13D0A68 at its state 2) or while an outside-script control bit holds the walker or the player (+0x928 /
   +0x92C of the character class: st_boss_dead sets one every turn it waits, the grip another), the rule neither asks for a variation
   nor puts the walker back (the window around the walker, which only asks for pieces, is unchanged).
3. "The last place with ground" is recorded only outside those.
The script control word +0x920 is not read (free play keeps its bit 12; a test aid's teleport sets bit 14 on a Wander the player drives).
Test aid (sotc_replay.cpp, only with SOTC_TELEPORT): ptrack never drops Wander while st_boss_dead runs.

## 4. The bisect (task 2)

The brief's bisect (NB4_SKIP / the tool knobs) assumed a native made the FLT_MAX. What was run instead, on the boss route:

| build | natives | rule | Valus died | death scene finished | the rule acted in the death | non-finite walker place |
|---|---:|---|---:|---|---|---|
| m10b (M10's bossr x2), nb10e, bis3, bis4 (NB10's) | 6 951 / 6 951 / 3 756 / 5 921 | old | 5 of 5 | 5 of 5 | no | (no watch) |
| fx1d (m10 + the watch + the diagnostic native watch) | 6 951 | old | 2 of 2 | **1 of 2** | **fx1d_2: "variation asked for: 0" at 12 295: the scene stopped** | none; `[fx1d]` never fired |
| fx1e (gate v1) | 6 951 | v1 | 1 of 2 | 1 of 1 | no | none |
| fxn (gensrc of fx1t: NB4_SKIP=100000-2000000; gate v1) | **0** | v1 | 1 of 1 | 1 of 1 | no | none |
| fx1g (v1 + more log) | 6 951 | v1 | 0 of 1 (fx1g_1 stopped) | - | - | none |
| fx1h (gate v2) | 6 951 | v2 | 2 of 2 | 1 of 2 (fx1h_1: the ptrack aid kept Wander on the falling body) | no | none |
| fx1k (gate v3, aid fixed, the save prompt answered) | 6 951 | v3 | 2 of 2 (one by real stabs) | **2 of 2, to the shrine** | yes, twice in bossk2 (after state 2; harmless) | none |
| **fx1l (gate v4, shipped)** | 6 951 | v4 | 2 of 2 (one by real stabs) | **2 of 2, to the shrine** | no | one, aid-made (section 5) |

No native is implicated: the death completes with and without natives when the rule stays out, and broke with natives only where the
rule acted. No native was changed, so nothing goes to docs/nb4_keepout.txt, and no unit-test comparison was needed (no candidate).
install-gp1 (m5's sources: no NB native, the old rule; ptrack without NB10's / FX1's fixes) on the real-stab route (bossn_gp1_1): Valus
died by a real stab (frame ~10 000), the same sequence to the save prompt, "Continue game without saving?", the shrine, Dormin's next
hint, free play (sheets/bossn_gp1_1_death_to_shrine.png). The same game behaviour as fx1k: the sequence is the game's, unchanged by the
natives; the old rule did not act in that run (it needs its 60 still turns).

## 5. Validation (fx1l, Vita3K 240 MHz, 3 cores, muted; tools/heap_gate.py on every run)

Every run started below load 24 (the gate); other rounds' work pushed the load to 50-119 during some of them. Every run: 0 Unhandled,
0 x1dead, 0 `[nb]` lines, heap gate OK (alloc fails 0), fcheck gaps 0. "acted": the rule's variation / put-back lines; "alone": the
gate's "left alone for 60 turns" lines. I looked at every run's sheet (kit sheets/).

| check | frames | acted / alone | arena peak MB | result |
|---|---:|---|---:|---|
| **boss route, kill aids (bossk2_fx1l_v1)** | 37 320 | 0 / 1 (the title demo) | 93.4 | Valus dies (state 1 -> 2 at 9 599-9 706), the white light, "Would you like to save?" -> No -> "Continue game without saving?" -> the shrine, "Thy next foe is...", free play (sheets/bossk2_fx1l_v1_death_to_shrine.png) |
| **boss route, real stabs only (bossn_fx1l_v2)** | 22 508 | 0 / 1 | 99.3 | Valus dies by a stab (8 872), the save prompt, No, the shrine, Dormin, free play (sheets/bossn_fx1l_v2_death_to_shrine.png). **The detector fired**: at 8 956 the walker's place read (-4.9e8, 6.0, 1.3e38) for 1 340 frames, the camera's for 56, flight.txt PLACE NOT FINITE x2: the ptrack test aid's drop (8 957, dy 6) onto the colossus' root while it was torn down (the aid skips st_boss_dead's flag, which cleared at 8 955). The rule left him alone; the sequence went on |
| LD1's forced freeze on foot (foot3_fx1l, SOTC_LD1_FOOT=2) | 7 818 | 1 / 1 | 92.2 | "variation asked for: 0" at 2 758, Wander walks on (farthest 150.2): LD1's case still works (m10n: the same; fx1e's gate v1: FROZEN) |
| news x2 (New Game, the opening skipped, the pause map) | 17 418 / 17 358 | 0 / 2 each (title demo, the opening's corridor) | 86.8 / 86.7 | the pause map to the end |
| newplays (the opening played) | 17 363 | 0 / 2 | 89.6 | the mask white, "Blood, young sprout, aye--", the corridor, the shrine, Dormin's lines |
| title 150 s (console settings) | 5 194 | 0 / 1 | 90.8 | the canyon, the rider, the forest, the rain field |
| shrine 600 s | 15 696 | 0 / 1 | 86.1 | Wander and Mono at the altar, Agro |
| ride7 600 s | 12 078 | 0 / 1 | 91.9 | mounted at 7 893, riding |
| lake6 420 s | 11 751 | 0 / 1 | 90.4 | the lake, the bow, swimming |
| 12 area changes 800 s | 17 987 | 0 / 1 | 108.2 (OK for this route; M10 106.6) | 12 teleports, Agro following; one shot mid-teleport shows the area still loading (fog, far pieces), as in M10 |
| 10 Load Game boots (bl2.sh) | 1 218-3 198 (last frame) | 0-383 / 82.4-85.6 | - | **6 of 6 counted boots OK** (1, 2, 4, 5, 6 first try; 3 on its third: tries 1-2 HOSTLOAD at load 56 / 62, still OK frames); 0 Unhandled / x1dead / jumps / floor / hang / 1 s stalls. Boot 7's first try was SHORT: the host slept (a 17-minute gap in its picture log, the shot loop's `sleep 1` took hours of wall time from 01:43 to 05:36). Boots 7-10 were still running in bl2.sh when this was written (kit bl2-fx1l.log) |

Not repeated on fx1l: the card save / reload pair and env-medir (the change does not touch them; M10's runs of the same code).

## 6. Package

build/agent-scratch/console/install-m10c/ (main checkout), from fx1l (commit 74617604, `PS2X_VITA_RELA=OFF`: vita-elf-create's eboot,
no packed relocations), not sent to the Vita by me:

| file | md5 | size |
|---|---|---:|
| celosia-m10c.vpk | ed062e305c9086d52937d07892afc7cf | 15 576 113 |
| eboot.bin | babe23b1a5981327988abd04374d18b8 | 14 273 963 |
| m10c.elf | e88a79c9a1f6194a4d9c0612491810d4 | 40 093 652 |
| env.txt / env-medir.txt | af1bf0be... / a1a7a2ad... (= install-m10's, byte-equal) | |
| README.txt (pt-BR) | dbe1eb2d8f29f036d3c17614f9823187 | |

md5.txt lists them (md5 -r). **The VPK against install-gp1's** (mkpkg.sh): every art / LiveArea / splash / font / sce_sys file and
param.sfo, cacert.pem, updater.bin, the kernel modules byte-equal; eboot.bin and the four user modules (a3u / c1u / k2u / p2u) differ;
+ celosia_cr3u.suprx; - the five PowerVR GLES modules: M10's set. Against install-m10's VPK: only eboot.bin and the same four user
modules differ. gates (fx1l): 0 errors, 0 overlap, 0 sp-based NEON of 2 321, sotc_vita_elf_room 0x1e000, .text 23 075 072 (m10n
23 071 628: +3 444). README: the cause in plain words, the fix, what the emulator showed, TEST 1 a colossus kill to the shrine, TEST 2
5+ minutes across areas, what to pull after a problem.

## 7. Leftovers

- FLT_MAX's origin in Barba's death is not reproduced (no aided Barba death exists: D21). A console kill of any colossus with this
  package is the test (README TEST 1); if `[fx1]` / PLACE NOT FINITE appear, err.txt and flight.txt name the frame and the walker.
- LD1's rule is still a heuristic on the walker's place; a cleaner one would read the game's own answer (charaGeometry's
  StageManagerCheckAreaExist result at the character class +0x539) instead of recomputing it.
- The aided boss route kills Valus in most runs but not all (the stab misses, Dormin's hint, Wander thrown off).
- The ptrack test aid still drops Wander after st_boss_dead's state 2 (its flag is cleared then): it should also skip while
  0x1466ABC is non-zero or the game mode's bit 0 is set (bossn_fx1l_v2's huge place). Test code only (SOTC_TELEPORT); not changed
  after the validation so that the package is the validated build.
- The packed relocations (M10's leftover) stay off.
