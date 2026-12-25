// Frees an array of 24-byte entries whose buffer (+0x08) is owned when the flag at +0x00 is set, then
// the array itself. Names are guesses.
#include "util/Heap.h"

struct FlaggedBuffer8E62B4 {
    bool mOwned;  // 0x00
    void* mData;  // 0x08
    u64 mSize;    // 0x10
};

struct FlaggedBufferArray8E62B4 {
    u8 _00[0x10];
    s32 mCount;                     // 0x10
    FlaggedBuffer8E62B4* mEntries;  // 0x18

    void Free();  // 0x71008E62B4
};

// M: block layout. The original keeps the empty array on the fall-through path with the final free
// at the end and hoists the heap table address out of the loop; here the final free follows the
// entry check. Registers and spills inside the loop match.
// 0x71008E62B4
void FlaggedBufferArray8E62B4::Free() {
    FlaggedBuffer8E62B4* entries = mEntries;  // hot 100000
    if (s64 n = mCount) {
#pragma nounroll
        for (FlaggedBuffer8E62B4 *p = entries, *end = entries + n; p != end; ++p) {  // count 10000
            if (p->mOwned)  // count 10000
                HeapFree(p->mData);  // cold
        }
        entries = mEntries;  // cold
    }
    HeapFree(entries);  // cold
}
