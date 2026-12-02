# Round H1 (2026-12-01/02): the Load Game hang ("Loading data" never ends)

## 1. Cause (measured, Vita3K + console log)

The "Loading data" screen is the memory-card load. The game thread (0x1c7ae0, priority 45) posts the request to the box at
0x121af50; the memory-card manager thread (0x11490f8, priority 47) serves it only in the game thread's idle time. When a
frame runs longer than one VBlank, gpReleaseFrameHook (0x1c8078, the GP thread) releases the game thread at once, so the
game thread never idles and the manager starves. Latent and timing-dependent (round CF1's old hang); Z3a / Z3b / W1b did
not add it, they only changed the timing enough to hit it more often.

## 2. Fix (game/overrides/sotc_overrides.cpp, namespace h1turn; ee_scheduler.h EeScheduler::hasReadyBetween)

gpReleaseFrameHook holds the frame's release, at most one VBlank of wall time per frame, while a thread with a priority
between the game thread's and the idle thread's (125) is Ready. Frames with no such thread ready are untouched.
`SOTC_H1TURN=0` turns it off; `[h1turn]` logs holds 1-4 and then every 500th. 77ad01b adds debug-only PS2X_THREAD_DUMP extras.

## 3. Validation

Frame where the world load starts (first non-zero `[cd100] EE reads`), shrine Load Game, Vita3K:

| build | boots | result |
|---|---|---|
| p2 (Z3a+Z3b+W1b, no fix) | 6 | 3 never loaded; the others at 978, 3 558, 5 418 |
| f1 (fix) | 10 + full shrine run | all at 738-798 |
| f1, SOTC_H1TURN=0 | 3 | 6 558, 2 478, 2 238 |

f1 standard runs: shrine / ride7 (mounted at 6 436) / lake6, 0 Unhandled, pictures looked at (normal; dark lake water).
Fewer than 500 holds per boot (4 `[h1turn]` lines).

Console (Vita .3, 2026-12-02, env: FRAME_LOG, CAP20, BODY_SHADOWS): Load Game loaded, 155+ s played, no hang; shader
cache warm (renderer built in 0.27 s). Performance equal to the 11-27 build (no perf work in Z3a/Z3b/W1b/H1):

| console | H1 | 11-27 build |
|---|---|---|
| fps after settling | 19.8-20 (CAP20) | 19.8-20 |
| fps first ~90 s (streaming) | 17-19 | 17-20 |
| game thread mean | 43.4 ms | 41.5 ms |
| frames > 100 ms | 13 | 9 |
| worst frame | 781 ms (load) | 765 ms |

Streaming in the first 90 s: 433 EE reads waited for a read-ahead piece not yet in (`[cd100]`): next round's target.
Grand total unchanged by H1 (2 727 458, the Z3a+Z3b merge's value).
