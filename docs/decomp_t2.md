# Round T2: the characters' motion -> pose -> layout -> skinning chain as a native subsystem (SOTC_T2, on) (2026-11-28)

Task force "everything the Vita way, nothing the PS2 way", round T2: the characters. The order (2026-11-28): no function
counts as native while it touches guest RAM or guest addresses, R5900Context, the READ / WRITE / A*_R / A*_W accessors, the
PS2 FPU / VU0 macros (FPU_*, PS2_V*, vu::, d1::), or calls guest code / the function table; data lives in host structs.
No console measurement is needed for this work; correctness is proven in Vita3K.

Base: main 95386b0. Code: `game/overrides/t2_chara.h` (the host data and the native API), `t2_core.cpp` (the native
cores), `t2_bridge.cpp` (the PS2 boundary: conversion, gather, publish, the check, the log), hooks in
`decomp_skeleton.cpp` (GetMotionMatrix's D3 core), `decomp_layout.cpp` (UpdateLayoutClassGeometry's D1 entry),
`x1_charageo.cpp` (ExecCharaGeometry's bone products), `decomp_char122.cpp` (GetMotionFloatFrameNoCaribration's and
GetMotionIntFrame's keys), `decomp_skinpal.cpp` (dispSkinned's palette). Tool: `tools/t2_markers.py` (the markers above,
counted per function). Scratch, runs, package: `build/agent-scratch/t2/`.

## 1. The design

Two halves, apart on purpose.

**The native subsystem** (`t2_chara.h`, `t2_core.cpp`): host structs and plain C++ / NEON over them.

| host data | what | made |
|---|---|---|
| `t2::Skeleton` | the bones in the pose's visit order (pre-order), each with its parent's visit index (int16), a has-children byte, its bone index (where its outputs go) and its offset (4 floats), plus the extent and "every bone once" | converted once from the PS2 skeleton (bone records' links +0x30 / +0x34, offsets +0x10), per skeleton |
| `t2::MotionClip` / `t2::Channel` | a motion's channels: the PS2 curve format resolved once to a kind (qword, unit, packed 9/9/9/4 with its shifts / lanes / sign bit, s16 xyz, s16 angle), the scales / offsets / axis as floats, the key words copied into one host block | converted once from the motion resource (formats +8, channel records +0x10, frames +4), per motion |
| `t2::Character` | hot: its skeleton, bone count, the "scaled is this frame's layout output" flag; then the arena's arrays by bone index: normalised locals, quaternions, pose matrices, rigid inverses, scaled matrices, the two layout products, the local (bind) matrices, the inverse binds (converted once), the skinning matrices | one 16-byte-aligned allocation a character (`arena`), 544 bytes a bone, grown when a character's bone count grows |
| `t2::PoseWork` | the pose's per-visit scratch (parent matrices / quaternions, the normalised locals, the quaternions before their normalisation) | allocated once |

| native core | what | replaces (same float operations, same order) |
|---|---|---|
| `t2::pose` | every visited bone's matrix (parent x translate(offset x scale) x rotate(local)), quaternion and normalised local: pass 1 the locals normalised four at a time, pass 2 the walk along the parent chain, pass 3 the quaternions normalised four at a time | `s3chara::poseW2` (GetMotionMatrix's D3 core) |
| `t2::layout` | UpdateLayoutClassGeometry's bone passes: rigid inverses, scaled matrices, scaled x diag(b) x bind, inverse(bind) x diag(a / b) x inverses | `decomp_layout::updateLayoutCore` (round 82's form) |
| `t2::skin` | the skinning matrices: scaled[i] x invBind[i] | X1's `boneProducts` (round 82's chain) |
| `t2::key`, `t2::sampleKeys` | a channel's key from the host clip; a motion's keys at frame k (+ frac, blended the short way round: the nearer key keeps its sign) | keys122's `decodeKey` / `decodeRange` (GetMotionFloatFrameNoCaribration), key136's `intKeys` (GetMotionIntFrame) |
| `t2::palette` | the display palette: camera x skin[i], four columns a bone; the last bone's ACC | dispSkinned's D1 `paletteCore` (picture-only: the VU0 result clamps left out, finite data gives the same bits) |

**The boundary** (`t2_bridge.cpp`; PS2 by construction): the adapters the unconverted code calls through. Each reads the
call's arguments, finds / converts / validates the host data, gathers the per-frame inputs that unconverted code wrote,
runs the core, and publishes the outputs where unconverted code still reads them:

| output | PS2 buffer | unconverted readers | how it is published |
|---|---|---|---|
| pose matrices / quaternions / normalised locals | the call's a0 / a1 / a3 (class +0x158 / +0x154 / +0x2E8, or IK / fitting buffers) | sub-geometries, camera, IK and root fitting, the node getters (ccNodeQP), reins, the next frame's node interpolation | publish-on-write: the visited bones' entries copied after the core (the old path writes exactly these) |
| layout outputs | +0x164 / +0x15C / +0x16C / +0x170 | collision, the past geometry, the display walk | publish-on-write |
| scaled matrices -> skinning | +0x15C -> +0x160 | dispSkinned, body shadows | the layout's host `scaled` feeds `t2::skin` directly when X1's body calls the bone products straight after the layout (nothing runs between): **forwarded by handle**, no re-read; +0x160 published |
| motion keys | the call's out buffer | node interpolation, IK, root fitting | publish-on-write (the caller's existing copy) |
| palette | model +0x104 (and S14's host rows) | the renderer's skinning | publish-on-write |

Validation of the converted data (a freed resource and another loaded at the same address): a skeleton's links and
offsets are compared with the guest's once a game frame (S3's rule); a clip's header frame count, format bytes, channel
pointers, the channel records' 0x24 bytes and qwords once a game frame (C1's rule), the curve table once a frame (a change
drops every clip); an inverse bind's buffer address, count and its first and last rows every call (the full compare in
check mode, counted as `invBind stale`). Clips live in a 4 MB budget (`SOTC_T2_CLIP_KB`), least recently used out.

Declines (the old path runs, nothing written): not the game thread (lane 0), S3's kept bones / jobs / P1, ranges outside
RAM or overlapping (the host arrays are distinct, overlapping guest buffers would read each other's new values in the old
order), a skeleton the pose does not take (> 512 bones, depth > 96, a bone visited twice), a key outside the clip's block
(index >= the header's frame count), a curve format the decode does not know, a bone count over 1024.

## 2. The check (SOTC_T2_CHECK=1)

Same thread, no helper thread, buffers allocated once. Every native call: the core runs into host memory first; then the
old path runs on the same guest inputs (s3chara's pose as the D3 core selects it, `updateLayoutCore`,
`pose82::boneProducts`, keys122's `decodeRange` / `intKeys`, the D1 `paletteCore`) and writes the guest buffers; the two
are compared bit for bit (pose: every visited bone's matrix, quaternion and normalised local; layout: the four outputs
and v0; skin: the 16 floats a bone; keys: every channel and GetMotionIntFrame's v0; palette: every row, the last bone's
products and ACC); then T2 publishes its own outputs (so the check run plays T2's values, as a normal run does). Also
counted: inverse binds that changed in place (`invBind stale`). `SOTC_T2_LOG=<frames>`: `[t2]` (calls a frame per part,
items, declines, conversions / validations / stale / evictions) and `[t2chk]` (totals checked / bad).

## 3. Results

Build p1 (`build/agent-scratch/t2/celosia-t2.vpk`, `.elf`): 0 errors; `spalign.py` 0 sp-based :128/:256 NEON accesses
(of 3 470); `sotc_vita_elf_room` 0001e000; no "segment 1 overlaps".

Vita3K, 222 MHz, own tree `../vita3k-celosia-t2`, muted, Load Game from the console card, the release defaults (no env
besides the route, `SOTC_VITA_EAT_USER_MB=89`, the frame log). Runs in `build/agent-scratch/t2/runs/`.

| run | route | T2 | frames | reached | check: calls compared (bad) |
|---|---|---|---:|---|---|
| cR_1 | ride7 | on + check | 16 218 | mounted Agro (frame 3 037) | pose 256 331 (0), layout 165 851 (0), skin 161 665 (0), keys 147 309 (0), palette 59 815 (0) |
| cL_1 | lake6 | on + check | 14 838 | in the lake, swimming | pose 140 600 (0), layout 175 581 (0), skin 58 329 (0), keys 16 710 (0), palette 30 974 (0) |
| cS_1 | shrine | on + check | 13 938 | the altar with Mono | pose 339 554 (0), layout 231 010 (0), skin 218 971 (0), keys 154 201 (0), palette 84 846 (0) |
| nR_1 | ride7 | on | 18 318 | mounted Agro (frame 6 374) | (no check) |
| kR_1 | ride7 | SOTC_T2=0 | 18 798 | mounted Agro (frame 5 807); `[t2] on 0`, no T2 call | (T2 off: the old paths) |

Every check: 0 bad, 0 `invBind stale`, 0 skeletons / clips stale, 0 declines (every call of the five parts went through
T2). nR_1's last `[t2]` line (riding): a frame 17.0 poses (368 bones), 11.1 layouts (183), 11.1 skinning products (183),
11.4 key samples (194 channels), 4.1 palettes (107 bones); 24 skeletons and 35 motion clips converted in the run, 78
characters' arenas made; every skinning product took the layout's host output (190 358 from host, 0 gathered).

Shots looked at: cR_1 t0300 / t0540 (Wander mounted on Agro by the shrine's wall: both bodies whole, the reins, hair),
nR_1 t0600 (the gallop on the plain: Agro's legs mid-stride, the cape and tail flowing, Wander in the saddle), cL_1 t0360
(Wander swimming in the lake, the ripples round him, the HUD), cS_1 t0420 (Wander standing at the altar with his cape and
hair, Mono lying on the altar). No stretched or broken limbs, no missing cloth.

Console: not measured this round (the order of 2026-11-28: no console gate). Package `build/agent-scratch/t2/` (README,
`pkg/eboot.bin`, `pkg/env-t2-on.txt` / `env-t2-off.txt`), not installed. Estimate (estimativa): about neutral on the
console, since the boundary's gathers and publishes cost about what the removed guest-shaped reads cost; the gain comes
with section 5's items A and D.

## 4. What is native now, what is still PS2

`tools/t2_markers.py` counts, per function, the markers of the strict definition (ram: guest RAM / addresses / guest loads
and range checks; ctx: R5900Context; acc: READ / WRITE / A*_R / A*_W / GPR accessors; mac: FPU_* / PS2_V* / vu:: / d1::;
call: guest calls / the function table). A function is native only with 0 in every column.

**Before T2 (main 95386b0): the work each part did, and its markers**

| function (file) | ram | ctx | acc | mac | call | verdict |
|---|---:|---:|---:|---:|---:|---|
| `s3chara::poseW2` (s3_chara.cpp): the pose | 22 | 0 | 0 | 0 | 0 | still PS2 |
| `decomp_layout::updateLayoutCore`: the layout | 18 | 0 | 0 | 1 | 0 | still PS2 |
| `x1geo::boneProducts` (x1_charageo.cpp): the skinning matrices | 9 | 0 | 0 | 0 | 0 | still PS2 |
| `char122::decodeKey`: a key | 54 | 0 | 0 | 0 | 0 | still PS2 |
| `char122::keys::decodeRange`: a motion's keys at a float frame | 12 | 0 | 0 | 0 | 0 | still PS2 |
| `char122::intKeys`: a motion's keys at an integer frame | 12 | 0 | 0 | 0 | 0 | still PS2 |
| `decomp_skinpal::paletteCore`: the palette | 5 | 0 | 0 | 12 | 0 | still PS2 |

**After T2: the same work, by the native cores (t2_core.cpp)**

| function | ram | ctx | acc | mac | call | verdict |
|---|---:|---:|---:|---:|---:|---|
| `t2::pose` | 0 | 0 | 0 | 0 | 0 | native |
| `t2::layout` | 0 | 0 | 0 | 0 | 0 | native |
| `t2::skin` | 0 | 0 | 0 | 0 | 0 | native |
| `t2::key` | 0 | 0 | 0 | 0 | 0 | native |
| `t2::sampleKeys` | 0 | 0 | 0 | 0 | 0 | native |
| `t2::palette` | 0 | 0 | 0 | 0 | 0 | native |

The old functions above are unchanged (their counts too): they now run only when T2 declines, with `SOTC_T2=0`, and as the
check's reference.

**The functions T2 touched or added on the PS2 side (before -> after)**

| function | ram | ctx | acc | mac | call | verdict | why still PS2 |
|---|---|---|---|---|---|---|---|
| `decomp_skeleton::d3MotionMatrixCore` (hook) | 8 -> 9 | 0 | 0 | 4 | 0 | still PS2 | the D3 core: the quaternion stack's top, vf4, v0 for the guest caller |
| `decomp_layout::updateLayoutClassGeometryD1` (hook) | 4 -> 5 | 8 -> 12 | 3 -> 6 | 1 | 0 | still PS2 | the guest entry: a0 / sp / v0 / returnTo |
| `char122::keys::floatFrame` (hook) | 24 -> 26 | 11 | 4 | 0 | 0 | still PS2 | the guest entry: f12 / a0-a2 / f0 / v0 |
| `char122::intKeysC1` (hook) | 12 -> 23 | 0 | 0 | 0 | 0 | still PS2 | the curve table word for v0, the range checks |
| `decomp_skinpal::skinnedD1` (hook) | 33 -> 36 | 36 | 23 | 1 | 6 | still PS2 | the camera context guest call, the recompiled tail, the VU0 registers left |
| `x1geo::body` (ExecCharaGeometry, hook) | 267 -> 272 | 224 | 119 | 17 | 2 | still PS2 | the whole driver (section 5, B) |
| `t2b::pose / layout / skin / keys / palette / publishPalette` (new) | 29 / 39 / 15 / 2 / 4 / 3 | 0 | 0 | 0 / 1 / 0 / 0 / 0 / 0 | 0 | still PS2 | the boundary: gather from / publish to the PS2 buffers |
| `t2b::convertSkeleton / sameSkeleton / convertClip / sameClip / clipFor` (new) | 10 / 5 / 27 / 11 / 9 | 0 | 0 | 0 | 0 | still PS2 | the one-time conversion and its per-frame validation |

**Still PS2 in the character pipeline** (not touched by T2): the per-character driver (ExecCharaGeometry's body: the
collision sphere, option nodes, the node quaternions' VU0 normalisation, root slerps, gaze direction, the queued
callbacks, the cloth / anime table calls), CalcNodeInterp, CalcNodeQuaternionWithIK and the IK callbacks, root dynamics
(xz, charrootdyn helpers), the gaze motions, the cloth and strands (step, constraint, velocity, mesh, reins / fringe /
horse callbacks), the motion state machine (GetMotionFloatFrame's calibration, blends, the motion step, Preprocess),
charaCtrl / AI. Section 5 says how each becomes native and what blocks it.

## 5. The rest of the character pipeline: plan with sizes

Sizes are estimates (new native lines + boundary lines, from the size of today's natives of each part); they are not
measurements.

**The blocker first (needs a decision).** Most of what is left feeds game logic (positions, collision, AI) and today runs
PS2 arithmetic on purpose: VU0's round-toward-zero adds (`ps2VuAddK`), VU0's reciprocal square root (`ps2VuRsqrt`), the
FPU's `FPU_*` ops and `ps2FpuDivide`, the result clamps. A native body uses IEEE float (round to nearest), so its last
bits differ, and the order "anything that feeds game logic must match" then cannot hold bit for bit. Two ways: (a) keep
those parts PS2 (they stay "still PS2" by the strict definition), or (b) accept a measured tolerance for logic (for
example: the check compares positions / quaternions within 1e-5 relative over the ride / lake / shrine routes and the
places stay in range), as round 82 already did for the pose (max 3e-6 rotation since 2026-11-07). Items B, C, E and F
need (b) to become native; D does not (picture only).

| # | part | what the native version is | readers left on the PS2 side | size (estimate) | blocked by |
|---:|---|---|---|---|---|
| A | publish fewer copies | the camera's node getters (ccNodeQP / motionNodeQP), the sub-geometries, the reins and the scripts' bone queries read the host `Character` by handle instead of +0x154 / +0x158 / +0x15C; the publish of those buffers then goes | scripts (until the script AOT), collision's +0x15C | ~600 + 300 | nothing |
| B | node chain | ExecCharaGeometry steps 4-6 per character on host arrays: the node quaternions' normalisation (+0x2E8), CalcNodeInterp (the previous pose blended in), the root quaternion slerps, the option nodes, the gaze motions (0x10C6C80 and its worker, 0.28 ms console) | IK callbacks, scripts | ~1 500 + 400 | (b) |
| C | IK | CalcNodeQuaternionWithIK and its callbacks (head / gaze, aim, foot IK with its collision search, attack, worm) as a native solver per IK record, the callbacks a switch on the record's kind instead of guest function pointers | collision (until native) | ~2 000 + 500 | (b), a native collision query API |
| D | **cloth / strands** | a host `ClothGrid` per character: rows x cols points as SoA (velocity, position, the double buffer), pins as (bone index, offset) converted once, wind from the owner, VU0's R stream as a host generator whose state is gathered / published once a call; the step, the constraint, the velocities, the mesh (normals, vertices) and Z2's callbacks (reins, fringe, horse cloth) native; the mesh vertices published to the display's buffers. Picture only: IEEE allowed. Console weight ~2 ms (getClothDynamics 1.40 + clothVelocity 0.46 + GetClothDynamics 0.18, R1 run a3off) | DispCloth / the mesh records, bridle (reads Agro's head) | ~2 500 + 600 | nothing: **the recommended next round** |
| E | root dynamics | xz and the charrootdyn helpers (slide, landing, water, nip / chain / plane, parent geometry) on a host character state, the collision finders through a native query API | collision, scripts | ~3 000 + 700 | (b), native collision |
| F | motion state | the motion record (+0x1C0) as host state: current / blend chain / last motion as clip pointers, GetMotionFloatFrame's calibration, getBlendLastMotion, the motion step (0x10D1A10), Preprocess's key advance, the root motion offsets (GetMotionNodeBasePos / BaseQuaternion) | scripts (they set the motion handles), root dynamics | ~1 200 + 400 | (b) for the root offsets |
| G | control / AI | charaCtrl, the control definitions, Y1's AI library | the script VM | with the script AOT round | the script VM |

Order proposed: D (no blocker, the biggest weight), A, then B / F / C / E once (b) is decided.

## 6. Round T2b: the cloths and strands, and the node quaternions, native (SOTC_T2B, on) (2026-11-29)

Base: main b5042ee (round T2). The user's decision of 2026-11-29 (binding): game-logic math may use plain Vita float
math (no VU0 round-to-zero, no VU0 RSQRT, no FPU_* emulation) as long as the deviation is measured and the gameplay
stays the same. Kill switches: `SOTC_T2=0` (all of T2 and T2b), `SOTC_T2B=0` (only this round's parts).

Code: `t2_chara.h` (the new host data and API), `t2_cloth.cpp` (the native cores), `t2b_cloth.inc` (the PS2 boundary
and the check, included by `dc2_chara.cpp` for the old cores the check compares with), hooks in `y2_dynamics.inc` (Y2's
getClothDynamics driver), `decomp_cloth.cpp` (the mesh), `x1_charageo.cpp` (the node quaternions), `t2_bridge.cpp`
(the host scaled matrices handed to the cloth pins), `y2_cloth.cpp` (`strandsDomain`: the solver's callee tests).

### 6.1 What is native

| host data | what | made |
|---|---|---|
| `t2::Cloth` | a cloth's grid: rows, columns, type, the grid's constants (spread, gravity, damping, wind scale), row 0's walk limits, per row its two pin lists as (bone index, offset) and its pair-relaxation limit | converted once from the grid (+0x00 .. +0x2C), the row params (0x24 a row), the pin entries (0x20 each), the limit records; all those guest bytes compared once a game frame (a change: converted again) |
| `t2::ClothRows` | the rows' point buffers (this step's, the step before, velocities, normals) as host pointers | resolved at the conversion; the flip picks this step's pair |
| `t2::StrandIn` | the strand solver's inputs: the owner's bones 10 and 0, the anchor vector, the third frame's two axes, the reference axes, the parameter block, the sine table | gathered a call; the quarter-wave table converted once (four samples compared a frame, the whole table in the check) |
| `t2::Character::scaledValid` | T2's host scaled matrices are what the class's +0x15C buffer holds (T2's last layout of it published them; cleared when T2 declines a layout of the class) | the cloth pins read the bones from there instead of the guest buffer |

| native core | replaces (default path before T2b) | float math |
|---|---|---|
| `t2::clothStep` | D1's `clothStepD1Core` (manager_sub_011370E8: gravity, wind, the VU0 random push, the pins) | plain NEON, the same order; IEEE `1 - damping` where D1 emulated the PS2 FPU's operand alignment (`d1::sub`): the only source of its deviation |
| `t2::clothVelocity` | D1's `velocityD1Core` (manager_sub_01137640, type 0) | same |
| `t2::clothConstrain` | DC2's `clothConstrain` (manager_sub_01137858, type 0, no whole-set callback) | 1 / sqrt instead of VU0 RSQRT |
| `t2::stringKeep` | Z2's `stringKeep` (gamecore_sub_013BA790, Wander's fringe) | 1 / sqrt, IEEE sqrt / divide, no operand clamps |
| `t2::strands` | Y2's `strands` (gamecore_sub_013B8DC8, Wander's mantle) with its callees (iosTransMatrixF, iosMulRotMatrixXInt16, GetQuaternionByAxisDirZY, the quaternion matrix) | 1 / sqrt, IEEE sqrt / divide, the quaternion matrix by the formula (the VU0 block's layout), no clamps |
| `t2::clothMesh` | round 82's `clothMeshA9` (manager_sub_01137F78's two loops: the normals, the vertices) | 1 / sqrt instead of the Newton-refined estimate |
| `t2::normalizeNodes` | X1's `nodeQuats` (ExecCharaGeometry's node quaternions, +0x2E8) | 1 / sqrt instead of VU0 RSQRT, IEEE adds instead of round-toward-zero: **game logic**, deviation measured |

The VU0 R register (the random push) is game state shared with iosGetRandom: the native step draws the same 23-bit LFSR
three times a point in the same order, so R after the step is the same (the check compares it).

What still runs the old way inside the cloth driver: the reins' collisions (013978E8 / 013976B8, round D2's walks), the
hanging strip's pass (01397110, Agro's cloth), a type-1 cloth's velocities (the strings of layout objects: GetLayoutClass,
UpdateLayoutClassSimpleGeometry, isysGroupForFirst / Exit), the driver itself (Y2's, the context hand-over for those).

### 6.2 The check (SOTC_T2_CHECK=1)

Each T2b call: the native core on the regions it writes (Snap), its result kept, the regions put back, the old core on
the same inputs (D1's flip + step, D1's velocities, DC2's constraint, Z2's string keep, Y2's strand solver, round 82's
mesh, X1's nodeQuats), compared; T2b's result put back. Per item: floats compared, floats that differ, max abs, max rel
(over |ref| >= 1e-3), **above** = floats with |mine - ref| > 1e-5 x max(1, |ref|), NaN; integer words exact (the flip byte
and the row records; for the strands the anchor vector); VU0's R after the step compared (`R bad`); the host pin bones
compared with the guest buffer (`bones stale`); the sine table (`sin stale`). `[t2bdev]` lines every SOTC_T2_LOG frames.

### 6.3 Results (build p1, Vita3K 222 MHz, own tree `../vita3k-celosia-t2b`, muted, Load Game from the console card)

Gates: 0 errors; `spalign.py` 0 sp-based :128/:256 NEON accesses (of 3 467); `sotc_vita_elf_room` 0001e000; no
"segment 1 overlaps". Runs in `build/agent-scratch/t2b/runs/`.

| run | route | switches | frames | reached |
|---|---|---|---:|---|
| cR_1 | ride7 | T2 + T2b, check | 15 558 | mounted Agro (frame 6 679) |
| cL_1 | lake6 | T2 + T2b, check | 13 458 | in the lake, swimming |
| cS_1 | shrine | T2 + T2b, check | 13 878 | the altar with Mono |
| nR_1 | ride7 | T2 + T2b | 17 538 | mounted Agro (frame 9 313) |
| kR_1 | ride7 | SOTC_T2B=0 | 17 778 | mounted Agro (frame 6 718); `[t2b] on 0` |

Deviation (end of each check run; R bad 0, bones stale 0, sin stale 0, exact-bad 0, NaN 0 everywhere; 0 declines):

| item | run | floats | differ | max abs | max rel | above |
|---|---|---:|---:|---:|---:|---:|
| step | ride / lake / shrine | 45.2 M / 38.4 M / 18.0 M | 109 335 / 6 952 / 23 669 | 2.4e-4 | 2.9e-5 / 2.9e-6 / 7.1e-6 | 0 |
| velocity | all | 12.2 M / 10.4 M / 4.8 M | 0 | 0 | 0 | 0 |
| constraint | all | (no call: every cloth on these routes has a whole-set callback) | | | | |
| string keep | ride / lake / shrine | 797 k / 678 k / 323 k | 4 968 / 662 / 224 | 3.1e-5 / 1.2e-4 / 3.1e-5 | 2.6e-4 / 9.7e-6 / 9.5e-7 | 3 / 0 / 0 |
| strands | ride / lake / shrine | 2.74 M / 2.34 M / 1.11 M | 171 565 / 144 136 / 38 662 | 5.5e-4 / 2.9e-2 / 4.9e-4 | 2.5e-2 / 1.9e-3 / 8.0e-6 | 14 941 / 13 242 / 0 |
| mesh | all | 83.0 M / 40.6 M / 37.0 M | 6.1 M / 3.1 M / 2.8 M | 3.0e-7 | 3.6e-7 | 0 |
| nodes (game logic) | ride / lake / shrine | 14.6 M / 7.9 M / 8.1 M | 393 102 / 34 684 / 236 276 | 2.4e-7 / 1.2e-7 / 1.2e-7 | 3.4e-7 / 1.9e-7 / 1.9e-7 | 0 |

The strand solver's "above" (0.5 % of its floats riding, 0.6 % in the lake) are mantle points where a last-bit
difference flips one of its decisions (inside / outside the 0.2 cylinder, the length keep's limit), so the point is
pushed in one run and not in the other; picture only, the next step starts from T2b's points. T2's own check in the same
runs: pose / layout / skin / keys / palette 0 bad.

Calls a frame riding (cR_1's last `[t2b]` line): step 22, velocity 6, string keep 14, strands 2, mesh 11, nodes 12.9;
94 cloths converted in the run, 0 stale; pin bones from the host character 255 194, from the guest buffer 57 016 (the
latter: owners whose last layout T2 did not publish, e.g. before their first T2 layout).

Shots looked at: cR_1 t0540 (Wander on Agro galloping by the shrine wall: the cape streaming back, the reins in his hand,
Agro's tail and mane, both bodies whole), nR_1 t0600 (the gallop on the plain: legs mid-stride, cape and tail), cL_1 t0360
(Wander swimming in the lake, the splash round him, the HUD), cS_1 t0420 (Wander at the altar with his cape and hair,
Mono lying on it). No torn or exploded cloth, no missing reins, no broken limbs.

Console: not measured (no console gate). Package `build/agent-scratch/t2b/` (README, `celosia-t2b.vpk`,
`pkg/eboot.bin`, `pkg/env-t2b-on.txt` / `env-t2b-off.txt`), not installed.

### 6.4 Markers (tools/t2_markers.py)

The default path's functions for these parts, before (b5042ee) and after:

| function | ram | ctx | acc | mac | call | before -> after |
|---|---:|---:|---:|---:|---:|---|
| `entryDynamicsY2` (the cloth driver, still PS2) | 55 -> 60 | 86 | 47 | 2 | 6 | 196 -> 201 (the T2b calls pass guest arguments) |
| `clothFlipD1Core` + `clothStepD1Core` + `d1pin` + `d1apply` | 61 | 0 | 0 | 60 | 0 | 121 -> off the default path |
| `velocityD1Core` | 4 | 0 | 0 | 7 | 0 | 11 -> off |
| `z2::stringKeep` + `lengthKeep` + `xform` | 25 | 0 | 0 | 45 | 0 | 70 -> off |
| `y2::strands` + `keep` / `cylinder` / `rotX` / `transF` / `wave` + `axisDirZYQ` | 46 | 0 | 0 | 15 | 0 | 61 -> off |
| `clothMeshA9` | 30 | 4 | 0 | 0 | 0 | 34 -> off |
| `nodeQuats` | 6 | 10 | 0 | 7 | 0 | 23 -> off |
| `t2::clothStep / clothVelocity / clothConstrain / stringKeep / strands / clothMesh / normalizeNodes` (+ helpers) | 0 | 0 | 0 | 0 | 0 | new, native |
| `t2c::flipStep / velocity / constrain / keep / strands / mesh` (boundary) | 26 / 8 / 10 / 16 / 39 / 15 | 0 / 0 / 0 / 0 / 0 / 9 | 0 | 1 / 1 / 0 / 0 / 0 / 0 | 0 | new: 27 / 9 / 10 / 16 / 39 / 24 |
| `t2c::convert / entryFor / views / sinTable` (once / per frame) | 33 / 4 / 3 / 5 | 0 | 0 | 0 | 0 | new: 45 |
| `x1geo::nodesT2b` (boundary) | 2 | 6 | 0 | 0 | 0 | new: 8 |

Per call on the default path (driver + cores + boundary, the conversion counted too): **516 -> 379** markers (the driver
196 -> 201, the replaced cores 320 -> 0, the new boundary 0 -> 178). The old cores are still in the source (the decline
path, `SOTC_T2B=0`, the check's reference), so the file-level total of the subsystem goes up by the boundary's markers;
none of their readers is gone yet (the driver, the reins' callbacks, the type-1 strings and the mesh's recompiled tail
still read the row records and the buffers), so nothing was deleted this round.

### 6.5 What is left (plan)

- The cloth driver itself (getClothDynamics, Y2's entryDynamicsY2) as a native driver over t2::Cloth: needs the reins'
  collisions (013978E8 / 013976B8, D2's walks: picture only), the hanging strip (01397110) and the type-1 strings
  (GetLayoutClass / UpdateLayoutClassSimpleGeometry / the group walk) native; then the row-record publish can go except
  for the mesh's recompiled tail (it reads the rows' position words).
- ExecCharaGeometry (X1's body, still 273 / 225 / 119 / 17 / 2): the root quaternion slerp (+0x470 / +0x480) and the gaze
  blend (+0x710) are pure quaternion math (next, with the same deviation check); CalcNodeInterp, IK, root dynamics,
  the gaze motions and the motion state machine as planned in section 5 (B, C, E, F).

## 7. Round T2c: getClothDynamics as a native driver; ExecCharaGeometry's root slerp and gaze blend native (SOTC_T2C, on) (2026-11-29)

Base: main 3c4eaea (round T2b). The user's decision of 2026-11-29 holds (plain Vita float math in game logic, the
deviation measured, the gameplay the same). Kill switches: `SOTC_T2C=0` (only this round's parts; T2 / T2b stay),
`SOTC_T2B=0` (T2b and T2c), `SOTC_T2=0` (all).

Code: `t2_chara.h` / `t2_cloth.cpp` (the new native cores and the driver), `t2b_cloth.inc` (the boundary: `t2c::plan`
with one gather per callback, `t2c::run` the publish, `t2c::dynamicsCheck`), `y2_dynamics.inc` (the hook
`entryDynamicsT2c`, before Y2's driver; `stringT2c` for a type-1 cloth's layout objects), `z2_dynamics.inc` (`type1`
without the rows' velocities), `x1_charageo.cpp` (`rootT2c` / `gazeT2c`, the old statements moved out of the body into
`rootOld` / `gazeOld`: the decline path and the check's reference).

### 7.1 What is native

| native core (t2_cloth.cpp) | replaces (default path before T2c) | float math |
|---|---|---|
| `t2::clothDynamics` | Y2's `entryDynamicsY2` (the flip, the step, the whole-set callback, the velocities, the context hand-over) | the flip on host row pointers; the cores below / T2b's |
| `t2::clothThree` | gamecore_sub_013978E8 (Z2's call of D2's `threeD1Core`: the reins against the horse's three cylinders + the length keep) | plain NEON, D2's order (`sqrt(r2 / d2)`, 1 / sqrt) |
| `t2::clothHeadFrame` + `t2::clothHead` | gamecore_sub_013976B8 (Y2's `transRotX` into the dead frame + D2's `headD1Core`: the inverse with VU0's operand clamps, the 0.5 cylinder) | IEEE; the inverse as T2b's strand solver's |
| `t2::clothPass` (+ `tension`) | gamecore_sub_01397110 (Z2's `clothPass`: D1 vadd / FPU mul / compare, `ps2FpuSqrt` / `ps2FpuDivide`, VU0 RSQRT) and clothmath_doubleTensionMove (D1's `tensionD1Core`) | IEEE sqrt / divide, 1 / sqrt, no clamps |
| `t2::rootQuats` | ExecCharaGeometry step 5: +0x470 (the root turned by +0x490) and its smoothing into +0x480 by +0x724 (X1's VU0-shaped qmul / dot / blend / RSQRT norm) | **game logic**: IEEE, round to nearest |
| `t2::gazeBlend` | step 5's gaze: +0x710 = blend(dir x root, old +0x710, +0x744), two normalisations | **game logic**: IEEE |

Type-1 cloths (the reins' strings of layout objects, ~16 of ~22 cloth calls a frame riding in T2b's count) now go through
the native driver too: the flip, step, callback and the rows' velocities native; then their string walk (Z2's: GetLayoutClass,
the direction, GetQuaternionByAxisDirZY, the position, UpdateLayoutClassSimpleGeometry, isysGroupForNext; isysGroupForFirst /
Exit guest calls) stays PS2-shaped in `stringT2c`. Still declined to Y2: a type-1 cloth without a callback (the guest
constraint), an unknown callback, dt 0, Y2's / Z2's own checks, the strand solver's demo callbacks.

What is still PS2 on this path: the gather / publish (`t2c::plan`, `run`, the conversion), the attachment of Agro's band
(GetGeometryPointerPosition, round D3's core on guest memory), the type-1 string walk; in step 5 the gaze direction
(GetMotionGazeDirInfo and its two helpers, guest calls).

T2b's per-segment boundaries in Y2's driver (`t2c::flipStep / velocity / constrain / keep / strands`) were deleted: the
native driver supersedes them, and a cloth that still reaches Y2's driver (a decline, or `SOTC_T2C=0`) runs D1's / Z2's /
Y2's cores there, as before T2b. T2b's mesh and node quaternions stay.

### 7.2 The check (SOTC_T2_CHECK=1)

The driver as a whole, per call: the native driver and its publish on the cloth's regions (the flip byte, the row records,
every row's two point buffers and velocities; the strand solver's anchor), kept; the regions put back; Y2's driver from the
same context with T2b off for the call (the PS2-shaped path: D1's flip / step / velocities, Z2's / D2's callbacks, Y2's
strand solver); compared: the flip byte, the records and the anchor exactly, the points as floats (`[t2bdev] dyn-<callback>`
/ `dyn-type1`), the velocity rows apart (`[t2cdev] ... velocities`: they are (position - before) x 1 / dt, so the
positions' deviation times 30-60); VU0's R. The first position float above the tolerance of each item is printed
(`[t2cdiff]`). For a type-1 cloth the string walk then runs again on the native points (the objects follow what is kept).
Step 5: the native core on copies, the old statements in place, compared (`root`, `gaze`), the native result kept.

### 7.3 Results (Vita3K 222 MHz, own tree `../vita3k-celosia-t2c`, muted, Load Game from the console card)

Gates (p4 and p5): 0 errors; `spalign.py` 0 sp-based :128/:256 NEON accesses (of 3 469); `sotc_vita_elf_room` 0001e000;
no "segment 1 overlaps". Runs in `build/agent-scratch/t2c/runs/`.

| run | build | route | switches | frames | reached |
|---|---|---|---|---:|---|
| cR_4 | p4 | ride7 | check | 16 038 | mounted Agro (frame 5 420) |
| nR_4 | p4 | ride7 | T2c on | 17 358 | mounted Agro (frame 2 850) |
| cL_4 | p4 | lake6 | check | 13 218 | in the lake, swimming |
| cS_4 | p4 | shrine | check | 9 258 | the altar with Mono |
| kR_4 | p4 | ride7 | SOTC_T2C=0 | 15 438 | mounted Agro (frame 3 657); `[t2c] on 0` |
| nR_5 | p5 | ride7 | T2c on | 17 718 | mounted Agro (frame 2 803) |
| kR_5 | p5 | ride7 | SOTC_T2C=0 (Y2 with D1 / Z2 cores: T2b's segments deleted) | 17 478 | mounted Agro (frame 12 493); `[t2c] on 0` |
| cS_5 | p5 | shrine | check | 9 378 | the altar with Mono; deviation as cS_4 (dyn-head max abs 2.4e-3, root / gaze 0 above) |

p5 = p4 + T2b's per-segment boundaries deleted (the decline path); the package is p5. Shots of p5: nR_5 t0540 (Agro
walking by the shrine's ramp, side view: the reins from the bit to Wander's hand, the mantle blowing back, the tail, the
legs), kR_5 t0600 (the gallop away on the plain, mantle and tail).

Calls a game frame riding (cR_4's last `[t2b]` line): native driver 22 (2 strands, 2 reins-three, 2 bridle-head, 16
type-1), 0 declined; root quaternions 7, gaze 2; 86 cloths converted, 0 stale; pin bones from the host character 269 060,
from the guest buffer 60 216. No string keep / Agro band (01397110) / plain constraint call reached the driver on these
routes as a type-0 cloth (the fringe and the band, where present, are type-1 cloths: `dyn-type1`).

Deviation (positions; end of each check run; R bad 0, exact-bad (flip byte, row records, strand anchor) 0, NaN 0, 0
declines):

| item | run | floats | differ | max abs | max rel | above 1e-5 |
|---|---|---:|---:|---:|---:|---:|
| dyn-strands (Wander's mantle) | ride / lake / shrine | 5.67 M / 4.76 M / 3.02 M | 172 770 / 156 918 / 51 525 | 1.6e-2 / 2.1e-2 / 4.9e-4 | 1.5e-2 / 2.7e-3 / 1.9e-5 | 15 592 / 15 136 / 2 |
| dyn-three (reins vs the horse) | ride / lake / shrine | 8.08 M / 6.71 M / 4.24 M | 1.54 M / 1.37 M / 0.88 M | 9.8e-4 (2^-10) | 3.1e-2 / 5.7e-5 / 3.9e-2 | 78 872 / 35 620 / 24 660 |
| dyn-head (bridle vs the head) | ride / lake / shrine | 11.5 M / 9.59 M / 6.05 M | 3.05 M / 2.26 M / 1.61 M | 2.4e-3 | 5.1e-2 / 1.4e-4 / 6.0e-2 | 411 617 / 60 571 / 133 691 |
| dyn-type1 (the reins' strings) | ride / lake / shrine | 5.89 M / 4.93 M / 3.15 M | 49 761 / 12 051 / 17 992 | 2.4e-4 | 9.5e-3 / 4.2e-5 / 1.4e-3 | 327 / 133 / 106 |
| root (+0x470 / +0x480, game logic) | ride / lake / shrine | 800 k / 368 k / 596 k | 3 457 / 3 122 / 2 124 | 1.2e-7 | 9.2e-6 / 7.1e-6 / 1.1e-5 | 0 |
| gaze (+0x710, game logic) | ride / lake / shrine | 116 k / 141 k / 62 k | 23 139 / 18 622 / 5 388 | 1.8e-7 / 1.2e-7 / 1.2e-7 | 1.1e-5 / 2.0e-5 / 6.8e-6 | 0 |
| mesh, nodes (T2b, unchanged) | all | | | 3.0e-7 / 2.4e-7 | 3.6e-7 / 3.2e-7 | 0 |

The velocity rows (`[t2cdev]`) differ by the positions' deviation x 1 / dt (max abs 0.19 bridle, 0.08 reins, 0.35-0.6
mantle). The "above" of the reins / bridle are small coordinates (|ref| < 1, so the absolute 1e-5) in rows whose length
keep carries the step's last-bit difference (T2b's `1 - damping`) down 5-11 points; the first ones printed
(`[t2cdiff]`): 3.25658 vs 3.256547, -61.08513 vs -61.0844. Picture only (no reader in game logic). The two game-logic
items stay below 1e-5 relative everywhere except a few components near 0 (max rel 1.1e-5 / 2.0e-5 on |ref| >= 1e-3:
absolute 1.2e-7), 0 above.

Shots looked at: cR_4 t0480 (Wander on Agro from behind: the mantle with its pattern, the hair, Agro's mane, the rein
down Agro's neck), nR_4 t0420 (the gallop on the shrine's ramp from above: the reins from Agro's mouth to Wander's hand,
the tail streaming, the legs mid-stride), cL_4 t0360 (Wander swimming, the splash, the HUD), cS_4 t0420 (Wander at the
altar, mantle and hair, Mono lying on it), cR_1 t0300 / t0540 (p2: Wander mounted close up, the gallop to the shrine's
stairs). No torn or exploded cloth, no missing reins, no broken limbs.

### 7.4 Markers (tools/t2_markers.py, ram + ctx + acc + mac + call summed)

Per cloth call on the default path, before (3c4eaea) and after; the functions a call runs, the conversion counted (as in
6.4); GetGeometryPointerPosition's D3 core (Agro's band) left out on both sides (unchanged).

| path | before: functions | before | after: functions | after |
|---|---|---:|---|---:|
| common | `entryDynamicsY2` 201, `t2c::flipStep` 27, `entryFor` 4, `convert` 33, `entryNow` 3, `views` 3, `velocity` 9 | 280 | `entryDynamicsT2c` 32, `t2c::dynamics` 3, `plan` 12, `run` 7, `entryFor` 4, `convert` 33 | 91 |
| + no callback (constraint) | `t2c::constrain` 10 | 290 | (native) | 91 |
| + Wander's mantle | `t2c::strands` 39, `sinTable` 5 | 324 | `gatherStrands` 28, `sinTable` 5 | 124 |
| + Wander's fringe | `t2c::keep` 16 | 296 | `gatherKeep` 5 | 96 |
| + reins vs the horse | `z2d::callback` 5, `z2Three` 5, `threeD1Core` 8, D2's helpers 17 | 315 | `gatherThree` 2 | 93 |
| + bridle vs the head | `z2d::callback` 5, `head` 13, `z2HeadOk` 3, `z2Head` 4, `headD1Core` 33, `transRotX` + `transF` + `rotX` 4, D2's helpers 17 | 359 | `gatherHead` 4, `sinTable` 5 | 100 |
| + Agro's band | `z2d::callback` 5, `clothPass` 88, `passApply` 16, `passSitesOk` 11, `tensionD1Core` 40 | 440 | `gatherPass` 11 | 102 |
| type-1 cloth (reins' strings), e.g. with the reins' callback | common - `velocity` + callback + `z2d::type1` 63, `layoutClassHost` 6, `sumSqW` 10 | 385 | common + callback + `stringT2c` 44, `z2d::type1` 63, `layoutClassHost` 6, `sumSqW` 10 | 216 |

ExecCharaGeometry per call: `x1geo::body` 636 -> 600 (step 5's statements moved out), + `rootT2c` 6 + `gazeT2c` 7 (gaze
only): **636 -> 613**. The old statements (`rootOld` 25, `gazeOld` 25) and the checks (`rootT2cCheck` 6, `gazeT2cCheck` 7)
run only on a decline / with SOTC_T2_CHECK.

The new natives (`t2::clothDynamics`, `clothThree`, `clothHeadFrame`, `clothHead`, `clothPass`, `tension`,
`cylinderR2`, `rootQuats`, `gazeBlend`, `lerpTo`, `unit`, `dot4`): 0 in every column.

File totals (whole files): `t2b_cloth.inc` 203 -> 192 (T2b's per-segment boundaries deleted, the driver's boundary and
check added), `y2_dynamics.inc` 292 -> 363 (the hook and the type-1 string walk's guest calls), `x1_charageo.cpp`
794 -> 836 (the boundary, the moved old statements, the check), `z2_dynamics.inc` 234, `decomp_bridle.cpp` 441,
`t2_cloth.cpp` 0 (unchanged / native). Sum of these 3 088 -> 3 193: up 105. **No publish lost its last reader this
round**: the flip byte and the row records' position / before words are still read by the mesh's recompiled tail
(manager_sub_01137F78 from 0x1138200), by the type-1 string walk, and by Y2's driver on a decline / with SOTC_T2C=0; the
strand anchor is a global (0x14669F0) other code may read. What was deleted: T2b's per-segment boundaries
(`t2c::flipStep / velocity / constrain / keep / strands`, 101 markers) that Y2's driver called.

### 7.5 What is left (plan)

- The publish of the flip byte / row records: goes once the mesh's recompiled tail (the layer index and the vertex
  colours from 0x1138200) and the type-1 string walk read the host `t2::Cloth` rows (the string walk needs GetLayoutClass /
  UpdateLayoutClassSimpleGeometry / the group lock natively: the layout subsystem), and the Y2 / D1 old path is retired.
- The old cores still in the source (D1's step / velocity, Z2's callbacks, D2's bridle walks, Y2's strand solver): the
  decline path and the check's reference; they can go when the check is retired.
- ExecCharaGeometry: CalcNodeInterp (decomp_nodeinterp's D3 core: the root frame by the motion object's kind, the
  previous pose blended per node with the twist; ~300 lines, game logic), IK (C), root dynamics (E), the gaze motions
  and the motion state (F) as planned in section 5. Not started this round.

## 8. Round T2d: the cloth driver publishes nothing; the type-1 strings and CalcNodeInterp native; the old copies deleted (SOTC_T2D, on) (2026-11-30)

Base: main d908cf4 (round T2c). The user's decision of 2026-11-29 holds (plain Vita float math in game logic, the
deviation measured, the gameplay the same). The goal of this round: the subsystem's file totals go down. Kill switch:
`SOTC_T2D=0` (every cloth to Y2's driver, as `SOTC_T2C=0` does for the cloths; CalcNodeInterp to D3's core). `SOTC_T2C=0`
/ `SOTC_T2B=0` / `SOTC_T2=0` turn it off too.

### 8.1 What changed

**No flip, so no publish.** T2c's native driver swapped the rows' two point buffers each step (the PS2 double buffer) and
then had to publish the swap: the cloth's flip byte (+0x80) and every row record's position / before words (+0x10 /
+0x14). T2c's doc said their readers were the mesh's recompiled tail, the type-1 string walk and the old driver. Reading
the recompiled code shows more readers, and one that is not one: the mesh's tail from 0x1138200 reads no row word at all
(the layer, the camera matrix, meshDisp / meshFlip); the readers are GetClothPosition / GetClothQuaternion (through
GetGeometryPointerPosition / QuatPos / Quaternion: game logic), CheckClothChainDetect (charrootdyn_getChainStatus),
InitClothWork's 011382E0, round 122's GetClothDynamics path and the old drivers. So the words cannot simply stop being
written. Instead the native driver no longer flips: the current points stay in the buffer the record names as current,
and the step before is a copy of them taken before the step (`t2::clothDynamics`: the step reads only `before` and
writes every point of `pos`, so the values are the flip's bit for bit). The flip byte and the records then never change
on the native path, every reader above sees the right buffers, and the publish (T2c's `run` loop) is gone. The
boundary takes the rows' current / before buffers from the records each call (`views`: they change only when an old
driver ran).

**The type-1 string walk native** (`t2::clothString`, t2_cloth.cpp; the reins' strings of layout objects, ~16 of ~22
cloth calls a frame riding). Along row 0, object k takes point k: the direction to point k + 1, the first object's scale
(|d| / rest), GetQuaternionByAxisDirZY (T2b's core), the position, then UpdateLayoutClassSimpleGeometry with a step of 0
(the quaternion copy, the root matrix from the quaternion's rotation rows and the position, T2's `t2::layout` for the
bone passes, the velocity qword). The boundary (`gatherString`, t2b_cloth.inc) reads the group the way
isysGroupForFirst / Next visit it (read only), the object's class by GetLayoutClass's table (converted once, compared
once a frame), the class's words as host pointers. **The group lock natively**: a recursive mutex over a semaphore
(0x1e130c owner, 0x1e1310 depth). The EE threads run one at a time and switch only at kernel calls / checkpoints, and the
walk has none, so when the lock is free or the calling thread holds it, taking and releasing it (and the objects' +9
walk counters, +1 then -1) has no effect anyone can see: the walk just reads. Held by another thread: the cloth is
declined to Y2's driver (Z2's walk with the guest lock calls). `stringT2c` (T2c's PS2-shaped walk after the driver) was
deleted; a type-1 cloth the native walk does not cover goes to Y2's driver whole (nothing written before the decline).

**CalcNodeInterp native** (`t2::nodeInterp`, t2_cloth.cpp; section 5 item B's first part; game logic). The root frame
(+0x40 position, +0x80 rotation) by the motion object's kind (A: the y offset turned into the position and the root
turned; B: nothing; C / D: the frame quaternion from one or two axis rotations), then every node: the motion's rotation
(a root's as (root x frame) x it), with weight < 1 the blend with the previous pose, the root's twist about +0xa50, the
shorter way, made unit. The boundary (`decomp_nodeinterp.cpp`, namespace t2d): the character's words, the node table's
parents, the motion kind by the class handle against the three boot-ELF words, the axes; after the core the two words
the old body writes for the rest of ExecCharaGeometry (+0x340, +0x533) and v0. Not reproduced: the VU0 registers, f0,
fcr31 and a0-a2 the old body leaves (the caller sets every one it uses before its next call, CalcRootFitting).

**Deleted** (old C++ copies of guest functions, each below a newer one; where the newer one declines, the recompiled
function now runs):

| deleted | what it was | who called it | now |
|---|---|---|---|
| `t2c::run`'s record loop and flip byte write | the publish | the native driver | nothing to publish |
| `stringT2c` (y2_dynamics.inc) | T2c's PS2-shaped type-1 walk | `entryDynamicsT2c` | `t2::clothString` |
| `z2d::type1`'s `rowsVelocity` switch | the T2c variant | `stringT2c` | Y2's call only |
| decomp_clothstep.cpp (whole file) | manager_sub_011370E8 (the step) on PS2_V* macros | DC2's entry: SOTC_DC2=0, outside DC2's domain, the DC2 check's reference | the recompiled function |
| decomp_clothdyn.cpp (whole file) | manager_sub_01137858 / 01137640 (constraint, velocities + the type-1 walk) | the same | the recompiled functions |
| decomp_clothtension.cpp (whole file) | clothmath_doubleTensionMove | the same | the recompiled function |
| decomp_hot47j.cpp's `clothStep` | getClothDynamics on READ / WRITE / FPU_* | DC2's getClothDynamics entry (the same cases) | the recompiled function |
| decomp_nodeinterp.cpp's `calcNodeInterp` (round 41) + its VU0 helpers + `Ram` | CalcNodeInterp on PS2_V* / FPU_* | the switch with d1native off, D3's declines | the recompiled function |
| decomp_nodeinterp.cpp's `calcNodeInterpD1Body` / `calcNodeInterpD1` | CalcNodeInterp on d1 ops (round D1) | D3's declines | the recompiled function |
| decomp_cloth.cpp's two loops on PS2_V* (+ its helpers) | manager_sub_01137F78's loops | the mesh when T2b's and round 82's decline | the recompiled function from the start |

### 8.2 The check (SOTC_T2_CHECK=1)

The cloth driver as in T2c (section 7.2) with the rows compared by role: mine's current buffer against the old driver's
current one (it flipped, mine did not), the step before likewise, the velocities apart (`[t2cdev]`); the flip byte and the
records are put back to mine (unchanged). A type-1 cloth: the string's objects too (`string`: quaternion, position, the
scale vector, the velocity qword, the copy, the root and every layout output the flags make), against Y2's walk (Z2's).
CalcNodeInterp (`interp`): the native result kept, D3's run on the same input, the floats compared (+0x40, +0x80, the
output and, when blending, the previous-pose arrays), v0 / +0x340 / +0x533 exactly (`exact-bad`), the native result put
back.

### 8.3 Results (build p2, Vita3K 222 MHz, own tree `../vita3k-celosia-t2d`, muted, Load Game from the console card)

Gates (p2): 0 errors; `spalign.py` 0 sp-based :128/:256 NEON accesses (of 3 285); `sotc_vita_elf_room` 0001e000; no
"segment 1 overlaps" after W1's `sotc_w1_elf_pad` 8 -> 4 KB (p1 failed: the text ended 0xa70 bytes below a 64 KB
boundary). Runs in `build/agent-scratch/t2d/runs/`.

| run | route | switches | frames | reached |
|---|---|---|---:|---|
| cR_3 | ride7 | check | 9 858 | mounted Agro (frame 4 421) |
| nR_3 | ride7 | T2d on | 18 042 | mounted Agro (frame 4 992) |
| cS_2 | shrine | check | 7 698 | the altar with Mono |
| cL_4 | lake6 | check | 10 596 | in the lake, swimming |
| kR_2 | ride7 | SOTC_T2D=0 | 16 040 | mounted Agro (frame 6 939); `[t2d] on 0` |
| cL_2 | lake6 | check | 3 213 | Vita3K itself died at t = 120 s (host EXC_BAD_ACCESS in Vita3K, no game-side `Unhandled`); cL_4 is the same build and route, full length |

Calls a game frame riding (nR_3's last `[t2b]` line): native driver 22 (2 strands, 2 reins-three, 2 bridle-head, 16
type-1), string walks 16, CalcNodeInterp 13.4, root 13.4, gaze 2; **0 declined** for every item on every route; 110
cloths converted in the run, 1 stale.

Deviation (end of each check run; R bad 0, exact-bad 0 (strand anchor; CalcNodeInterp's v0 / +0x340 / +0x533), NaN 0):

| item | run | floats | differ | max abs | max rel | above 1e-5 |
|---|---|---:|---:|---:|---:|---:|
| interp (CalcNodeInterp, **game logic**) | ride / lake / shrine | 11.4 M / 6.80 M / 9.94 M | 844 k / 319 k / 714 k | 3.1e-5 / 1.2e-4 / 3.1e-5 | 6.9e-5 / 4.1e-5 / 4.4e-5 | 0 / 0 / 0 |
| string (the reins' segments, picture) | ride / lake / shrine | 13.5 M / 15.7 M / 10.6 M | 4.72 M / 5.39 M / 3.71 M | 2.0e-3 / 3.8e-3 / 2.1e-3 | 0.16 / 0.58 / 0.24 | 23 188 / 20 738 / 19 703 |
| dyn-type1 (their points) | ride / lake / shrine | 3.31 M / 3.84 M / 2.61 M | 19 432 / 8 455 / 16 199 | 2.4e-4 | 1.1e-4 / 3.4e-5 / 5.6e-3 | 85 / 117 / 85 |
| dyn-strands (the mantle) | ride / lake / shrine | 3.19 M / 3.71 M / 2.51 M | 90 950 / 102 473 / 40 891 | 5.9e-2 / 4.1e-2 / 4.9e-4 | 7.2e-2 / 1.9e-3 / 1.4e-5 | 4 684 / 8 348 / 1 |
| dyn-three / dyn-head | ride | 4.47 M / 6.38 M | 904 k / 1.72 M | 9.8e-4 / 2.4e-3 | 2.5e-2 / 3.8e-2 | 26 622 / 134 058 |
| root / gaze (T2c, game logic) | all | | | <= 2.4e-7 | <= 2.4e-5 | 0 |
| mesh / nodes (T2b) | all | | | 3.0e-7 / 1.8e-7 | 3.6e-7 / 3.0e-7 | 0 |

The interp max abs (3e-5 .. 1.2e-4) is on the root position (+0x40, world coordinates of hundreds of units: relative
4e-5 at most); its quaternions differ in the last bits; 0 floats above the tolerance and every integer result equal. The
string's "above" follow the points' last-bit differences through the unit direction of short segments (the max rel on
small components; max abs 4e-3): picture only (no game-logic reader: GetGeometryPointer* reads the cloth's rows, not
the segments). The cloth items are T2c's numbers again (the same cores; mine and the old driver now compared by role).

Shots looked at: nR_3 t0300 (Wander on Agro standing by the shrine wall, side view: the rein from the bit to his hand,
the mantle, Agro's legs on the ground), nR_3 t0540 (the gallop along the wall: legs mid-stride, the tail streaming, the
rein, Wander leaning forward), cR_3 t0240 (Agro on the shrine's stairs: the hooves on two different steps, the rein
hanging from the bit, Wander seated, head and hair), cS_2 t0360 (Wander standing at the altar facing the camera: the
mantle's pattern, hair, arms and hands, the sword at his side; Mono lying on the altar), cL_2 t0120 (Wander drawing the
bow: hair, hands on bow and string), cL_4 t0360 (Wander swimming, the splash, the HUD), kR_2 t0420 (SOTC_T2D=0: Wander
on Agro by the wall, the ruins behind). No torn cloth, no missing or stretched reins, no broken limbs, feet / hooves on
the ground.

Console: not measured (no console gate). Package `build/agent-scratch/t2d/` (README.txt, `celosia-t2d.vpk`,
`celosia-t2d.elf`, `pkg/eboot.bin`, `pkg/env-t2d-on.txt` / `env-t2d-off.txt`), not installed.

### 8.4 Markers (tools/t2_markers.py; file totals by tools/t2_filetotals.py, ram + ctx + acc + mac + call, comments out)

**File totals** (whole files, before = main d908cf4):

| file | before | after | delta |
|---|---:|---:|---:|
| `t2b_cloth.inc` | 192 | 260 | +68 (the string's gather, the lock check, the class table) |
| `y2_dynamics.inc` | 363 | 317 | -46 (`stringT2c` deleted) |
| `dc2_chara.cpp` | 1 127 | 1 123 | -4 |
| `decomp_cloth.cpp` | 143 | 84 | -59 |
| `decomp_clothstep.cpp` | 192 | deleted | -192 |
| `decomp_clothdyn.cpp` | 302 | deleted | -302 |
| `decomp_clothtension.cpp` | 75 | deleted | -75 |
| `decomp_hot47j.cpp` | 1 080 | 973 | -107 |
| `decomp_nodeinterp.cpp` | 694 | 466 | -228 |
| `z2_dynamics.inc`, `x1_charageo.cpp`, `decomp_bridle.cpp`, `t2_bridge.cpp`, `decomp_layoutsimple.cpp` | 234 / 836 / 441 / 201 / 490 | the same | 0 |
| `t2_cloth.cpp`, `t2_core.cpp` (native) | 0 | 0 | 0 |
| **sum of these files** | **6 370** | **5 425** | **-945** |

**Per call on the default path** (the functions a call runs):

| path | before: functions | before | after: functions | after |
|---|---|---:|---|---:|
| a type-0 cloth | `entryDynamicsT2c` 32, `t2c::dynamics` 3, `plan` 12, `run` 7, `entryFor` 4, `convert` 33 | 91 | `entryDynamicsT2c` 30, `dynamics` 3, `plan` 14, `run` 2, `entryFor` 4, `convert` 33, `views` 4 | 90 |
| a type-1 cloth with the reins' callback | common 91 + `gatherThree` 2 + `stringT2c` 44, `z2d::type1` 63, `layoutClassHost` 6, `sumSqW` 10 | 216 | common 90 + `gatherThree` 2 + `gatherString` 48, `classTable` 5, `lockFree` 4 (`t2::clothString` 0) | 149 |
| CalcNodeInterp | `calcNodeInterpSw` 8, `calcNodeInterpD3` 71, `calcNodeInterpD3Core` 107 (+ D1's VU0 helpers) | 186+ | `calcNodeInterpSw` 10, `t2d::entry` 15, `plan` 65, `run` 3, `motionOf` 8 (`t2::nodeInterp` 0) | 101 |
| the mesh | `decomp_cloth::cloth` 121, `t2c::mesh` 24, `entryNow` 3 | 148 | `cloth` 68, `mesh` 24, `entryNow` 3 | 95 |

The new natives (`t2::clothString`, `t2::nodeInterp` and its helpers `angle16`, `axisRot`, `turnOf`; `t2::clothDynamics`
without the flip): 0 in every column.

### 8.5 Publishes and functions deleted; what still reads the old paths

- **Deleted publishes**: the flip byte (+0x80) and the row records' position / before words (+0x10 / +0x14) on the
  native driver (they are no longer written at all; section 8.1 for why they could not just stop being written while the
  driver flipped). Still published: the strand solver's anchor y (0x14669F0, a global) and the layout objects of the
  strings (the display reads them), CalcNodeInterp's outputs (+0x40 / +0x80, the node arrays, +0x340 / +0x533: the rest
  of ExecCharaGeometry reads them; they are the character's own state, not copies).
- **Deleted functions**: `stringT2c`; `t2c::run`'s record loop; decomp_clothstep.cpp, decomp_clothdyn.cpp,
  decomp_clothtension.cpp (whole files); decomp_hot47j's `clothStep` (getClothDynamics); decomp_nodeinterp's
  `calcNodeInterp` (round 41), its VU0 helpers and `Ram`, `calcNodeInterpD1Body`, `calcNodeInterpD1`; decomp_cloth's two
  PS2_V* loops, `lane`, `Ram::q / putq / meshClass`.
- **The fallbacks still in the source, and their only readers**: Y2's driver `entryDynamicsY2` with D1's step / velocity,
  Z2's callbacks and `z2d::type1`, D2's bridle walks, Y2's strand solver: reached only with SOTC_T2C=0 / SOTC_T2D=0, a
  decline (0 on these routes) and as the check's reference. CalcNodeInterp's D3 core: SOTC_T2D=0 and the check's
  reference. **Proposal (needs the user's yes)**: retire the check's reference role and the kill switches for these parts,
  then delete Y2's driver with its D1 / Z2 / D2 / Y2 cores (`y2_dynamics.inc` 317, `z2_dynamics.inc` 234,
  `decomp_bridle.cpp` 441, most of `dc2_chara.cpp`'s cloth part) and D3's CalcNodeInterp (`decomp_nodeinterp.cpp` ~400 of
  its 466): the recompiled functions would stay the last fallback, as everywhere this round. Estimate (not measured):
  roughly 1 500 - 2 000 more markers off the file totals.

### 8.6 What is left (plan)

- C (IK and its callbacks), E (root dynamics: xz, charrootdyn), F (the gaze motions, 0x10C6C80, and the motion state):
  not started this round (sizes in section 5).
- ExecCharaGeometry's body itself (X1's, 836 markers in `x1_charageo.cpp`) still calls CalcNodeInterp through the guest
  call machinery; once B..F are native the body can become one native per-character pass.
