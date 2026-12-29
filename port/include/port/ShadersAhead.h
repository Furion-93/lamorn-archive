// Programs compiled before the game asks for them (NvnGl.cpp, nvn/AheadPrograms.inc). Who knows what a level needs and where its shaders lie
// in the player's files (launcher/ShadersAhead.cpp) hands them over; they go behind everything the game itself waits for.
#pragma once
#include <cstddef>
#include <cstdint>

namespace port::ahead {

struct Stage {
    const uint8_t* code;  // SPH and code, as nvnProgramSetShaders gets them
    size_t size;          // readable bytes from there on
    const void* control;  // 0x800 bytes
    uint32_t length;      // so many bytes of the code ...
    uint64_t hash;        // ... have this hash (FNV-1a), else it is another version of the game
};

// Waits until the renderer runs and the list before this one is done. False: nothing to do (switched off, no threads for it, or this list was
// done with this driver before). inPlay: somebody plays meanwhile, so only a little at a time and no message, but in loading screens
bool Begin(uint64_t list, int programs, bool inPlay = false);
bool Runs();  // the renderer takes lists: false before the first Begin has returned, too
// Any thread; translates the stages in the caller and queues the program, waits while many are queued. variant, intTextures, raster: what
// MP4_SHADER_LIST wrote. False: the renderer has ended, stop
bool Add(const Stage* stages, int count, uint64_t variant, uint64_t intTextures, uint32_t raster);
// All were added: with the last one compiled the list counts as done, unless some did not fit
void End();

struct Progress {
    int programs = 0, done = 0;       // of the list; finished
    int compiled = 0;                 // of these no cache had
    int wrong = 0;                    // did not fit the hash or cannot be translated
    bool active = false;
    bool inPlay = false;              // of Begin
};
Progress Now();

}  // namespace port::ahead
