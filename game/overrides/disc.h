#pragma once
// Round LD1: the game's data file (NICO.DAT) as a host file. One host thread ("loader") reads it in pieces of 64 KB and keeps
// the newest ones; the game's loader thread takes bytes from them and parks (only itself) while a piece is not there yet.
#include <cstdint>
#include <cstddef>

class PS2Runtime;

namespace disc
{
    bool open(const char *name);                  // once, by the sheet file system's start
    void startAt(uint64_t byteOffset);            // the stream's place
    void skip(uint64_t bytes);
    void skipToSector();                          // to the next 2 048 bytes
    void read(PS2Runtime *runtime, uint8_t *to, size_t bytes); // the stream's next bytes
    // Another place of the file, for the sound streams (their next piece of the same length is read ahead).
    bool readAt(PS2Runtime *runtime, uint64_t byteOffset, uint8_t *to, size_t bytes);
}
