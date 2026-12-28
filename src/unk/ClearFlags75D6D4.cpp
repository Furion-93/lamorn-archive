// Clears the flags of the entry a handle (index in bits 0..27, generation in bits 28..31) names, if
// the handle is current. Names are guesses.
#include "types.h"

struct Entry {
    bool mActive;   // 0x00
    bool mPending;  // 0x01
    u8 _02[0x4E];
};

struct Pool {
    u8 _000[0x1F0];
    Entry mEntries[1];  // 0x1F0
};

struct Handle {
    u64 mIndex : 28;
    u64 mGeneration : 4;
};

struct Table {
    Pool* mPool;  // 0x00
    u8 _08[0x14];
    u32 mGeneration;  // 0x1C

    void Clear(Handle handle, bool all) __asm__("_ZN11Table75D6D45ClearE12Handle75D6D4b");  // 0x710075D6D4
};

// m: register choice and the second entry address (umaddl in the original)
// 0x710075D6D4
void Table::Clear(Handle handle, bool all) {
    Pool* pool = mPool;
    if (!(pool != nullptr & handle.mGeneration == mGeneration))
        return;
    Entry* entries = pool->mEntries;
    entries[handle.mIndex].mPending = false;
    if (all)
        entries[handle.mIndex].mActive = false;  // cold
}
