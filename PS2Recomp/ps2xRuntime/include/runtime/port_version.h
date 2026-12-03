#pragma once

// The port's own version: one definition, CMake's PS2X_PORT_VERSION (param.sfo, the boot splash, the About page and the
// update check all come from it).

#ifdef __cplusplus
extern "C" {
#endif
const char *ps2xPortVersion(void);     // "0.1.0"
const char *ps2xPortVersionFull(void); // "0.1.0", or "0.1.0 (dev 1a2b3c4d)" for a build that is not a release
#ifdef __cplusplus
}
#endif
