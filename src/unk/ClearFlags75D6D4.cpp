// Clears the flags of the entry a handle (index in bits 0..27, generation in bits 28..31) names, if
// the handle is current. Names are guesses.
#include "types.h"

struct Entry75D6D4 {
    bool mActive;   // 0x00
    bool mPending;  // 0x01
    u8 _02[0x4E];
};

struct Pool75D6D4 {
    u8 _000[0x1F0];
    Entry75D6D4 mEntries[1];  // 0x1F0
};

struct Handle75D6D4 {
    u64 mIndex : 28;
    u64 mGeneration : 4;
};

struct Table75D6D4 {
    Pool75D6D4* mPool;  // 0x00
    u8 _08[0x14];
    u32 mGeneration;  // 0x1C

    void Clear(Handle75D6D4 handle, bool all);  // 0x710075D6D4
};

// m: register choice and the second entry address (umaddl in the original)
// 0x710075D6D4
void Table75D6D4::Clear(Handle75D6D4 handle, bool all) {
    Pool75D6D4* pool = mPool;
    if (!(pool != nullptr & handle.mGeneration == mGeneration))
        return;
    Entry75D6D4* entries = pool->mEntries;
    entries[handle.mIndex].mPending = false;
    if (all)
        entries[handle.mIndex].mActive = false;  // cold
}
