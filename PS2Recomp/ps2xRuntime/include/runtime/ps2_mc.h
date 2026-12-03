#pragma once
// Round LD2: the memory card images (MemoryCard2.cpp): read at the program's start, kept in memory, and what the game saves
// goes to the disk in a way that survives a power cut (card_file.h).
class PS2Runtime;
namespace ps2mc
{
    void start();                      // the images are read from here on, by a thread of their own
    bool finish(PS2Runtime *runtime);  // the game's card manager: everything it changed is safe on the disk (false: it could not be written)
}
