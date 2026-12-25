// Frees the buffer of every entry of a counted array (count at +0, 16-byte entries from +8, buffer
// at +8 of an entry). Names are guesses.
#include "util/String.h"

struct Entry8D98E0 {
    u64 mKey;
    void* mBuffer;  // 0x8
};

struct EntryArray8D98E0 {
    s32 mCount;
    Entry8D98E0 mEntries[1];  // 0x8

    void FreeBuffers();  // 0x71008D98E0
};

// 0x71008D98E0
void EntryArray8D98E0::FreeBuffers() {
    for (s64 i = 0; i < mCount; i++)
        Free(mEntries[i].mBuffer);
}
