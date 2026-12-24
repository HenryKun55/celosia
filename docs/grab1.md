# Round GRAB1: the R1 wall grab that threw Wander away

## The bug

Grabbing the first vine wall of the R1 climbing tutorial (world about -299, 4.6, 288.5) could teleport Wander about 424
units and kill him. It happened on the console, in 0.1.0 and in Vita3K, and it was deterministic for the user's route.
It did not happen on every grab: the scripted grabs of this round held on.

## How it was found

The trace builds gtrace11-25 hooked the climbing / fitting path (game/overrides/grab_trace.cpp, branch grab1-trace). Each
build shadow-compared natives against the generated bodies and watched the node matrices and the walker's parent geometry
pointer. The user's recordings with gtrace13-24 (sessions 12-15) narrowed it down:

1. The jump happens inside manager_sub_010EA718 (xzfit's tail):
   - getCompleteFittingPlaneFromStabGPWithSlopeLimit returns a distance of 327-565 to a correct wall plane;
   - getGPRelativePositionWithQ then adds that as an offset.
   - Running the generated bodies for 010EA718 / xzfit (SOTC_GRAB_GEN) still jumped, so the cause is in the input data.
2. The wall plane is right: (-0.990, 0.049, 0.129, d -333.33), with Wander 0.3 from it. The GetCollisionDBPlane shadow DIFF
   was a shadow artefact. The flag byte lies outside the restored windows and the cache count inside them, so the native saw
   "cached".
3. Wander's parent geometry pointer (class + 0xc0, kind 2: a rigid collision surface) held the local point
   (1.4985, 4.819, -9.720) with **w = 0**.
   - GetCollisionDBPositionWithNodeLocalPos (0x1125460) is matrix x (x, y, z, w), using the point's own w. With w = 0 it
     drops the node's translation t(-300, 0, 300).
   - The "world" position then equals the local one. The jump is exactly |(-300, 0, 300)| = 424.48 units.
   - The fitting distance is |n . local + d| = 335.83, the same number as the offset.
4. That pointer comes from:
   - motrootdyn_startxzfit (ParentLayoutObj(class + 0xf70));
   - the horizontal-collision find record;
   - a hit record copied by CopyCollisionPoint (ra 0x1123f84).
   The gtrace23 "SRC-W0" lines showed such records routinely carrying a local w of 0 while their world point (+0x40) had
   w = 1. The part's inverse matrices were fine: w column 0 0 0 1.

## The culprit

Round CT1's publish() in game/overrides/decomp_collision.cpp is the host collision world's segment test (ClipCollisionDirectCallBack
and its callers). It writes the hit record "as ClipCollisionDB writes it", but it kept the record's **old** w for the local
point:

    r.local = {l.x, l.y, l.z, r.local.w};

The MIPS (ClipCollisionDB 0x111b9f0) computes the local point as the part's inverse x (point, the segment start's w) in all
four lanes, then multiplies xyz by the class's scale (vmul.xyz keeps w). So w = 1. The stack records the callers pass hold 0
there.

Whether a grab jumps depends on two things:
- the hold must come from this path;
- the surface's node must have a translation. The R1 wall's node does (-300, 0, 300); identity-placed world parts are
  harmless.

## The fix

- cw1::localPoint4(t, p, w, outW) (game/overrides/cw1_coll.cpp / .h): the inverse x (p, w) in four lanes, then xyz x scale.
- publish() writes r.local = {l.x, l.y, l.z, w lane}.

## Proof

- tools/grab1_localw_check.cpp: localPoint4's arithmetic against the generated code of the MIPS sequence
  (MakeGeometryPointerCollisionInfo_0x1128300's vmulax / vmadday / vmaddaz / vmaddw + vmul.xyz). Every lane is compared bit
  for bit.
  - 20 000 cases (rigid inverses, one in eight with any w column; points with w 1 / 0 / any) plus the wall's case: 0 differ.
  - 5 mutants caught: the old body 18 773, w = 1 always 4 627, the +0x3c term dropped 17 807, the translation without the
    point's w 2 468, w scaled 19 381.
- In game (Vita3K, the scripted grab beside the wall, scratch f4grab.sh): the trace build counted 400 SRC-W0 lines without
  the fix (gtrace24) and 0 with it (gtrace25). Wander climbs the wall.
- Grand total 324 855 (=).

## Builds

- The trace builds and their md5s are in build/agent-scratch/grab1-kit/trace.
- The 0.1.1 hotfix is branch hotfix-0.1.1 (main 2d53c9f6 + the fix + version 0.1.1).
