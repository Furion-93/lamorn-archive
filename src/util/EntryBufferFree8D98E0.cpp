// Frees the buffer of every entry of a counted array (count at +0, 16-byte entries from +8, buffer
// at +8 of an entry). Names are guesses.
#include "util/String.h"

struct Entry {
    u64 mKey;
    void* mBuffer;  // 0x8
};

struct EntryArray {
    s32 mCount;
    Entry mEntries[1];  // 0x8

    void FreeBuffers() __asm__("_ZN16EntryArray8D98E011FreeBuffersEv");  // 0x71008D98E0
};

// 0x71008D98E0
void EntryArray::FreeBuffers() {
    for (s64 i = 0; i < mCount; i++)
        Free(mEntries[i].mBuffer);
}
