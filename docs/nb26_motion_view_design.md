## 3. The motion data in host structs: design and what this round did not ship

Not shipped this round: a host copy of the motion data that the loops read instead of guest RAM. The exactness proof the brief
asks for (the copy equal to guest RAM on every call) needs facts this round could only partly establish, so nothing unproven went
into the build. This section records what was found and the design for the round that does it.

### Where the data lives (traced in the generated code, build/agent-scratch/x1/runner)

- **Load.** `loadCdMotionFile` (0x1101808, native) gets a buffer from `iosMallocInGarbagePtn` (size, 16) and reads the sheet file
  into it with `sheetFileRead`. `isysCreateModuleObjExisted` (0x1b4da0) then makes a 0x38-byte isys object; its destructor is
  0x1B6CB0. The XFF loader (`kernel_sub_001B44D8`: `RelocateElfInfoHeader`, `DecodeSection`, `RelocateSelfSymbol`, `RelocateCode`)
  relocates the image in place. `obj+0x20` is the image's relocated +0x10 word, which is motion_core's header. Last,
  `element+0xc = obj` (the sheet record from `sheetFileGetDataAdrs`).
- **One block.** The header, format bytes, channel array, channels and key tables are in that one relocated XFF image, plus an
  extra-section partition when the XFF has one.
- **The block does not move.** `iosMallocInGarbagePtn` sets the block's handler word to 0xFFFFFF, and the garbage compactor
  (`decomp_gctick.cpp`) skips such blocks. Nmo model modules do move (`garbageNmoCallBack`: `isysMoveModuleObj`, re-relocation).
- **Unload.** `unloadCdMotionFile` (0x1101920, native) clears `element+0xc` and tail-calls `isysRequestDeleteObj` (native,
  decomp_isys48.cpp). The memory is freed later, when `isysDeleteObjManager` runs the destructor 0x1B6CB0, which calls `iosFree`.
- **Writers after load.** Only the module system: relocation and symbol resolution at load (`isysResolveOneModuleObj` from
  `sheetMgrResolve`, `ResolveRelocation`), plus small loader-record clears. motion_core and curve_core write only `out` and their
  frames. Confidence is medium: the ~150 *Motion* generated functions were not all audited for stores through header pointers.
- **Recover path.** `iosJumpRecoverPoint` is the game's fatal-error path. `element+0xc == 0` means "not loaded", not "load now".

### Design (the next round)

1. **Key.** One host `MotionView` per header address (the motion's +0x20 word). It holds: the length (s16); the channel count;
   per channel, the format byte, the decode target (the jump-table word at load: fast packed / s16 / qword / none / guest), the 8
   offset / scale floats and their finite test already done, and a host pointer to the key words / s16 records. The key words
   stay in the image; host pointers replace the guest pointer chase.
2. **Fill.** Lazily, on the first keys<> / intFrame call that sees the header (not inside loadCdMotionFile: the module is not
   resolved until `sheetMgrResolve` runs). Skip the cache for any header outside main RAM, or whose channels / keys point
   outside its own image block.
3. **Invalidation.**
   - Drop entries whose block intersects a freed range, from the native `isysDeleteObjManager` destructor path and from
     `iosFree`'s native body. This covers the unload, a reload at the same address, and any reuse of the block.
   - Bump a global generation on every garbage-heap move (`g_gcStats` / the kHeapMemmove event), and on every
     `isysResolveOneModuleObj` / relocation, to cover the module-system writers.
   - Check per call: the `out` range must not intersect the view's block. The MIPS rereads the header after every key because a
     key may land on it. If it intersects, use the current guest-RAM path.
4. **Proof.** First a census build, debug only and compiled out by default: at every keys<> call, compare the view with guest RAM
   word for word and count mismatches by cause. Run the boss route, areas12 and the boots, and expect 0. Then the motioncheck
   driver with the view on, using random worlds that free / reload / move blocks between calls and write `out` over the header.
   Then mutants: a missed invalidation, and a missed out-overlap.
5. **Expected gain.** The pointer chase per key (header +8 / +0x10, the channel word, the table word) and the channel's
   finite test per key. Measure with the host bench before any Vita build. The decode itself (curve_core's fast path) stays.

### What this round established toward it

- D3's callers no longer carry their own exact body (section 1). Every exact decode of the game is one instance, Eval<LocalFile>
  (plus the slot's CtxFile), which is where a view-based decode would go.
- The data's life cycle and the hook points above, traced in the generated code.
