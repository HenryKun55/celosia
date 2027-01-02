#pragma once

#include <cstdint>

#ifdef __cplusplus
extern "C" {
#endif

// Magic Texture2D::id used by ps2_runtime.cpp on iOS to present the
// native_renderer_metal.mm MTLTexture directly onto CAMetalLayer (zero-copy).
#define PS2X_IOS_NATIVE_TEX_ID 0x7FFFFFFFu

// Lifecycle & Metal layer binding (called from ios_main.mm).
void  ps2x_ios_set_metal_layer(void *caMetalLayer, int pixelWidth, int pixelHeight);
void  ps2x_ios_resize_drawable(int pixelWidth, int pixelHeight);
void  ps2x_ios_set_safe_insets(int leftPx, int rightPx);
int   ps2x_ios_screen_height(void);
float ps2x_ios_wide_aspect(void);
void  ps2x_ios_set_paused(int paused);
int  ps2x_ios_is_paused(void);
void ps2x_ios_request_quit(void);

// Zero-copy Metal handoff (called from native_renderer_metal.mm).
void ps2x_ios_publish_metal_texture(void *mtlTexture, uint32_t width, uint32_t height);
int  ps2x_ios_has_native_metal_texture(uint32_t *outWidth, uint32_t *outHeight);
void ps2x_ios_clear_native_metal_texture(void);

// Touch & virtual controller bridge (called from ios_main.mm).
void ps2x_ios_set_touch_buttons(uint32_t buttonMask);
void ps2x_ios_set_touch_axes(float lx, float ly, float rx, float ry, float l2, float r2);
void ps2x_ios_set_touch_overlay_active(int active);
void ps2x_ios_pulse_key(int raylibKey);
int  ps2x_ios_has_physical_controller(void);

// Performance stats HUD & Show FPS setting sync (OpenFayth-style pill on iOS).
void ps2x_ios_note_game_fps(int gameFps);
void ps2x_ios_note_gpu_time(double seconds);
void ps2x_ios_get_stats(int *outFps, int *outGpuPct, int *outCpuPct, int *outRamMb);
int  ps2x_ios_get_show_fps(void);
void ps2x_ios_toggle_show_fps(void);

// Audio pause/resume hook called on iOS scene lifecycle transitions.
void ps2x_ios_audio_set_paused(int paused);

// App bundle lang/ directory (for regions.txt, en.bin, es.bin, etc.).
const char *ps2x_ios_bundle_lang_dir(void);

// Runtime entry point (renamed from main() in src/main.cpp on PLATFORM_IOS).
int celosia_ios_main(int argc, char *argv[]);

#ifdef __cplusplus
}
#endif
