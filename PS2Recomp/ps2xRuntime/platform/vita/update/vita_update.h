/* PS Vita: checks GitHub for a newer release of the port, downloads its .vpk and hands over to updater.bin
 * (vita/updater), which installs it. See vita_update.c.
 *
 * Nothing here waits: every call returns at once, the work is done by a thread of its own at the lowest priority, on
 * cores 1 and 2 (the game's core 0 is never used), and a slow or missing network ends in a state, never in a wait. */
#ifndef CELOSIA_VITA_UPDATE_H
#define CELOSIA_VITA_UPDATE_H

#ifdef __cplusplus
extern "C" {
#endif

typedef enum {
    VU_IDLE,        /* nothing checked yet (or the check at start-up found no network: quiet) */
    VU_CHECKING,    /* asking GitHub for the latest release */
    VU_UPTODATE,    /* this is the latest version (or newer than it) */
    VU_NORELEASE,   /* the project has no release yet: not an error */
    VU_AVAILABLE,   /* a newer version can be downloaded */
    VU_DOWNLOADING, /* downloading the .vpk */
    VU_READY,       /* downloaded and verified: VitaUpdate_Launch() installs it */
    VU_ERROR        /* VitaUpdate_Error() says what went wrong */
} vitaUpdateState_t;

/* The check at start-up: waits `delaySeconds` on its own thread (the game's loading done with), then checks. A failure
 * is quiet: the state goes back to VU_IDLE and only the log has the reason. */
void VitaUpdate_CheckAtStart(int delaySeconds);
/* The check asked for in the menu: failures are told. Nothing while one is running. */
void VitaUpdate_Check(void);
/* Downloads the version found by the check, then VU_READY. */
void VitaUpdate_Download(void);
void VitaUpdate_Cancel(void);
/* Replaces the game with updater.bin, which installs the download. The last thing the game does; returns on error. */
void VitaUpdate_Launch(void);
/* 0: HENkaku's "Enable Unsafe Homebrew" is off, updater.bin could not write the game's folder. */
int VitaUpdate_CanInstall(void);

vitaUpdateState_t VitaUpdate_State(void);
const char *VitaUpdate_NewVersion(void);
void VitaUpdate_Progress(long long *done, long long *total);
/* What went wrong, as the player reads it: an English sentence, a key of host_menu.cpp's translations. The technical
 * part is only in update.log. */
const char *VitaUpdate_Error(void);
/* A value of the test switch (dev builds: vita_update.c); 0 when there is none. */
int VitaUpdate_TestValue(const char *key, char *out, int outSize);
/* 1 when an earlier run's check found a newer version than this one (its number in `out`): known without the network. */
int VitaUpdate_KnownNewer(char *out, int outSize);
/* What updater.bin reported after an install, once at start: 1 success, -1 failure (error / detail), 0 none. */
int VitaUpdate_TakeInstallResult(char *version, int versionSize, char *error, int errorSize, char *detail, int detailSize);

/* Round L2 (docs/l2.md): a language pack, the asset lang-<code>.bin of THIS version's release (releases/tags/v<version>),
 * downloaded to ux0:data/celosia/lang/<code>.bin with its size and SHA-256 checked (as the .vpk). On the same thread as the
 * update check: queued behind one that runs. Its own state, apart from the update's. 0: refused (one runs, a bad code). */
typedef enum {
    VL_IDLE,
    VL_RUNNING, /* asked for, queued or downloading */
    VL_DONE,    /* the pack is in place */
    VL_ERROR    /* VitaUpdate_LangError() says what went wrong */
} vitaLangState_t;
int VitaUpdate_LangDownload(const char *code);
vitaLangState_t VitaUpdate_LangState(void);
void VitaUpdate_LangProgress(long long *done, long long *total);
const char *VitaUpdate_LangError(void);
/* Why it failed: 1 no network (no Wi-Fi, no internet, GitHub unreachable), 2 the release has no such pack, 0 other. */
int VitaUpdate_LangErrorKind(void);
const char *VitaUpdate_ThisVersion(void);

#ifdef __cplusplus
}
#endif
#endif
