#include "runtime/port_version.h"

// (The only file compiled with the version, so a new one recompiles nothing else.)
#ifndef CELOSIA_PORT_VERSION
#define CELOSIA_PORT_VERSION "0.0.0"
#endif

extern "C" const char *ps2xPortVersion(void) { return CELOSIA_PORT_VERSION; }
extern "C" const char *ps2xPortVersionFull(void)
{
#ifdef CELOSIA_PORT_DEV
    return CELOSIA_PORT_VERSION " (dev " CELOSIA_PORT_DEV ")";
#else
    return CELOSIA_PORT_VERSION;
#endif
}
