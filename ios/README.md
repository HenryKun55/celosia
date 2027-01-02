# Celosia for iOS (ARM64, Apple Metal, no JIT)

Native iOS port of Celosia (*Shadow of the Colossus*, PS2 USA `SCUS-97472`) running ahead-of-time statically recompiled ARM64 C++ on Apple Metal with zero JIT and no third-party iOS libraries (only Apple system frameworks plus `libz`).

> **No game data or `.ipa` is included.** You need your own USA PS2 disc (`SCUS-97472`).

## Highlights

- **Native Apple Metal backend (`native_renderer_metal.mm`)**: GPU-to-GPU blit into a private `CAMetalLayer` presentation ring (no CPU staging readback, `maximumDrawableCount = 2`), AFBC-compressed `MTLStorageModePrivate` render target, indexed `ShapePackage` uploads, triple-buffered zero-allocation per-frame mesh ring, and GPU-safe deferred resource release (`dropShapes` / `dropTextures`).
- **Lean native-only runtime (`PS2X_NATIVE_ONLY`)**: reuses Celosia's Vita native-only architecture to drop the emulated GS rasterizer, GS VRAM, VIF1/GIF/VU0/VU1 interpreters, and emulated IOP stack on iOS.
- **Verified on iPhone 18 Pro Max**: **60 fps average** at the default `High` (`1.75x`, `1482x784`) preset in both the Shrine of Worship and the Forbidden Lands exterior (up to ~2,000 draw calls, with occasional frames of 18–27 ms), **~245–275 MB RAM**, **~3–10% CPU** (all cores), **~16–48% GPU**, and **0.00–0.01 ms** per-frame mesh upload.
- **Native Hor+ widescreen**: uses the full landscape screen outside the horizontal safe-area insets (clear of Dynamic Island and home indicator) with centered Options pages and bundled multi-language packs (`en`, `es`, `pt-BR`, `fr`, `de`, `it` by default, auto-selected from iOS locale).
- **Audio**: native SPU2 mixer outputting directly to `AudioToolbox` (`AudioQueue`), cleanly paused on background and resumed on foreground.

## Why there is no prebuilt `.ipa`

Because Celosia statically recompiles your own PS2 disc into C++ and links that generated code directly into the iOS executable, distributing a prebuilt `.ipa` would distribute copyrighted game code. Every player builds and signs their own app locally from their own USA disc (`SCUS-97472`) using Xcode on a Mac.

Once installed on your iPhone or iPad, you do not need a Mac, cable, or JIT enabler to play. With a free Apple ID, iOS requires re-signing every 7 days unless you use a paid Apple Developer account or an on-device re-signer such as SideStore.

## Requirements

- macOS on Apple Silicon with Xcode (iPhoneOS SDK 16.0+)
- `brew install cmake ninja pkg-config`
- Your own **Shadow of the Colossus (USA, SCUS-97472)** disc image (`.iso` or `.zip`)
- An iPhone or iPad (ARM64, Metal) with **Developer Mode** enabled

## Build and install

1. Run the standard macOS setup first so Celosia extracts `disc/` and generates the recompiled C++ sources under `build/runner/`:

   ```sh
   ./celosia setup --iso "/path/to/Shadow of the Colossus (USA).iso"
   ```

2. Copy `ios/local.env.example` to `ios/local.env` (gitignored) and fill in your signing values (`BUNDLE_ID`, `TEAM_ID`, `SIGN_IDENTITY`, `PROVISIONING_PROFILE`, and `DEVICE_ID`):

   ```sh
   cp ios/local.env.example ios/local.env
   ```

   You can inspect your signing identity and connected device ID with:

   ```sh
   security find-identity -v -p codesigning
   xcrun devicectl list devices
   ```

   If `PROVISIONING_PROFILE` is left empty and `TEAM_ID` is set, `./celosia ios` locates a matching Xcode profile automatically or creates one via `xcodebuild`.

3. Build, sign, install, and copy the disc files to your iPhone:

   ```sh
   ./celosia ios --install    # build arm64 Celosia.app, bundle language packs, sign, and install
   ./celosia ios --copy-disc  # copy ./disc/ (2.6 GB) to Documents/celosia/disc/ on DEVICE_ID
   ./celosia ios --launch     # launch on DEVICE_ID
   ```

   Other useful modes:

   ```sh
   ./celosia ios              # build build/ios/Celosia.app without installing
   ./celosia ios --ipa        # also package build/ios/Celosia.ipa (for SideStore / AltStore)
   ```

   To customize bundled language packs, set `CELOSIA_IOS_LANGS` (default: `en es pt-BR fr de it`).

4. If you skip `--copy-disc`, open the **Files** app on your iPhone and copy the extracted disc contents (`SCUS_974.72`, `NICO.DAT`, `KERNEL.XFF`, `MANAGER.XFF`, `GAMECORE.XFF`, `STARTUP.XFF`, `IOPRP300.IMG`, `SG2IOPM1.IRX`, `SYSTEM.CNF`, `MODULES/`, `MODULES2/`) into:

   `On My iPhone > Celosia > celosia > disc`

## Controls, HUD, and settings

- **Physical controllers** are detected automatically via `GameController.framework` and hide the on-screen touch pad. The top-right utility pills (`PAD`, `STATS`, `MENU`) remain accessible.
- **Touch controls** (full multi-touch with haptics):
  - **Floating left stick**: snaps to your left thumb anywhere in the left zone for quick direction reversals.
  - **Touch drag camera**: drag anywhere in the right half of the screen to orbit the camera directly (no fixed thumbstick origin).
  - **Raised face buttons + `GRAB` lock**: `△ ○ ✕ □` sit cleanly above Shadow of the Colossus's bottom-right grip/weapon/health HUD, with a dedicated `GRAB` toggle pill (`R1` lock) for climbing colossi on touch.
  - **D-pad slide, shoulders (`L1`/`L2`/`R1`/`R2`), and `SEL`/`START`**.
- **Gyro aiming**: supported via `CoreMotion` (`Options > Controls`).
- **Retina performance HUD (`STATS`)**: toggleable top-center pill showing real-time `FPS`, Apple Metal `GPU %`, `CPU %`, and `RAM MB` (`phys_footprint`), synchronized with `Options > Graphics > FPS` and saved in `celosia_settings.cfg`.
- **Resolution scaling**: live-adjustable in `Options > Graphics` from `0.5x` (`Off`) through `1.0x` (`Low`), `1.5x` (`Medium`), **`1.75x` (`High`, default, `1482x784`)**, up to **`3.0x` (`Max`, `2496x1320`)**.
- **Saves**: PCSX2-compatible memory cards are stored at `On My iPhone > Celosia > celosia > memcards/Mcd001.ps2` and can be copied directly through the iOS **Files** app.
