# Round LD2 (2026-12-03): the picture never stands still

Continues round LD1 (407cd3a5). Scripts and runs: `build/agent-scratch/ld2` of this worktree.

State words used here: **measured** (a number from a run), **tested** (a check passed), **written** (compiles, never run).

## 1. Where the console waits, and why

| console (logs hw1, hw1b, h1dt0, s1) | what happens | how sure |
|---|---|---|
| 0.71 to 0.81 s, frames 185 to 190, every boot | the game thread opens the memory card and reads its whole 8.65 MB file | the log shows the card opened just before the long frame. That the read is the cause: my conclusion |
| 0.65 to 0.80 s, frame 3 | 27 off-screen pictures are made at once | named by the console's log. LD1 moved them to the start |
| 58 to 141 ms, frames 4, 13, 89, 101 | the render thread waits for the graphics lock | measured (the wait). That the main thread holds it, copying the old PS2 picture: my conclusion |
| 0.19 to 0.23 s, frames 437 to 457 (first world picture) | the render thread is busy drawing | measured. The cause (off-screen pictures made at their first use): my guess |
| 0.12 to 0.13 s, frames 691 to 779 | the render thread is busy drawing 12 things | measured. Same guess |

## 2. What was changed

| change | state |
|---|---|
| The card file is read by a thread of its own from the program's start (MemoryCard2.cpp) | built (p16), one shrine run only: the image was there at the game's first card call, it waited 0.1 ms |
| A save goes to the disk through a checked side file; the game hears "done" only when it is safe (card_file.h, card_done.cpp) | host test passed; in the game not run |
| Data for the sound side: one check and one copy, not byte by byte (SIF.cpp). Before: 24 % of the game thread around the first card check (Vita3K profile, machine busy) | built (p16), one shrine run only |
| On the Vita only the renderer's own pictures are shown; the main thread no longer copies the old PS2 picture under the graphics lock | built (p16), one shrine run only |
| The off-screen pictures that were made at their first use are made at the start with the others | built (p16), one shrine run only |
| "Is any ground still loading" (0x135b578) in C++; 180 lifted lines deleted | built (p16), one shrine run only |
| 11 of the 12 load requests in C++; 1 138 lifted lines deleted. Not native yet: the records stay in the old memory because the loader thread that reads them is still lifted | written, after p16 |

grand_total: 1 680 286 (ld1) to 1 678 839.

## 3. Lines in the log that prove or refute

- `[mc2] cards read from A to B s on their own thread` and `[mc2] the game's first card call at C s: the image was there / NOT there, it waited W ms`: if the long frame 185 to 190 is gone and W is 0, the read was the cause.
- `[gllock] picture N at T s: the render thread waited M ms for the GL lock; main was at "..."`: names the thread that had the lock (waits over 30 ms only).
- `[native:gl] first scene of a target in the middle of a picture: NAME`: an off-screen picture that was not made at the start.

## 4. The card and a power cut

Order of a save: changed pages into `Mcd001.ps2.save` with a checksum, flushed (from here it is safe) / the pages into the card, flushed / the side file deleted.
At the start: a whole side file is written into the card again; one that is not whole is thrown away and the card is as before that save.
If the disk refuses for 5 s the game is told that the save failed (its number 8). No file stays open between saves.

| what happens | result |
|---|---|
| power cut or quit before the side file is whole | the old save is whole; the game had not said "done" |
| power cut or quit after that, before the card is changed | the next start finishes the save; it is there |
| pause (PS button) in the middle | files the pause closed are opened again and the step is done again from its start |
| the game reads after it wrote | it reads the image in memory, which has the change |

Test on a copy of the card (tools/hosttest/card_file_test.cpp): a fake disk loses power at every 512-byte step; of what was not flushed each piece is kept or lost at random; the repair is cut too, and disk calls fail.
**2 204 power cuts, 1 764 more during the repair, 525 failed calls: 0 wrong.** The old way (straight into the card file) in the same test: 163 of 178 wrong, so the test can see it.
The fake disk is a model: whether the console's flush really reaches the card is for the console to show.

## 5. Measured so far (Vita3K, one run each, machine load 5 to 8, p15 only)

| p15 | longest wait | over 0.1 s | over 0.25 s | over 0.5 s | the longest one |
|---|---|---|---|---|---|
| start to title | 1.10 s | 6 | 6 | 2 | still title screen (the test presses the button) |
| title to Load Game | 1.28 s | 6 | 3 | 1 | still menu (the test presses the button) |
| load to world | 0.32 s | 1 | 1 | 0 | a new picture held back |
| shrine | 0.24 s | 1 | 0 | 0 | a new picture held back |
| ride7, frames 1 220 to 11 958, mounted at 3 592, never still | 0.99 s | 35 | 6 | 1 | held back after the test's own jump at 4 700 |

No base numbers (its build is not finished), no p15 lake and attract, no p16 table, no New Game / area change / death / cutscene / card rows.

## 6. First run of p16 (shrine, function only; the log of the run while it went on)

- Boots, title, Load Game, shrine at 27 to 30 fps as shown; 0 unhandled; 8 pictures looked at, no fault seen; not compared with the base.
- `cards read from 0.32 to 0.69 s`; the game's first card call at 6.45 s waited 0.1 ms. p15 had a 421 ms frame at 154, right there; p16 has none over 100 ms between 70 and 171. Two changes meet in that window (card, sound data): which one did it is not separated.
- **The lock theory is refuted for this run:** the render thread still waited 42 and 71 ms (pictures 0 and 1), and main was in its idle loop. Somebody else holds the lock then. The change itself only takes work away; the cause of the console's 58 to 141 ms is open.
- Off-screen pictures still made in the middle of the first world picture (398): the four gsBloom ones. They are in the start list now (written after p16, not built). This fits the console's 0.19 to 0.23 s, it does not prove it.
- Still long in p16: frames 64 (216 ms), 70, 171 (262), 175 (147), 399 to 402, 874, 943 (268), 944 (163). Not named.
