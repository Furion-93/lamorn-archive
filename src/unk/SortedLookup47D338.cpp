// Binary search of a sorted table of 20-byte entries keyed by their first word (as Table68211C::Find,
// SortedLookup68211C.cpp) in a block at +0xA228; the match's index selects a word from the parallel
// table, -1 when missing. Names are guesses.
#include "types.h"

struct Entry47D338 {
    u32 mKey;  // 0x00
    u8 pad4[0x10];
};

struct Index47D338 {
    s32 mCount;             // 0x00
    u8 pad04[4];
    Entry47D338* mEntries;  // 0x08
    u8 pad10[8];
    const u32* mValues;     // 0x18, parallel to mEntries
};

class Owner47D338 {
public:
    u32 Find(const u32* key);  // 0x710047D338

    u8 pad0[0xA228];
    Index47D338 mIndex;  // 0xA228
};

// M: lower_bound eor form (len + ~half via eor with -1) and the not-found return placed inline
// 0x710047D338
u32 Owner47D338::Find(const u32* key) {
    Index47D338* idx = &mIndex;
    Entry47D338* begin = idx->mEntries;
    Entry47D338* end = begin + idx->mCount;
    Entry47D338* it = begin;
    if (idx->mCount > 0) {
        s64 len = (u64)((u8*)end - (u8*)begin) / sizeof(Entry47D338);
        u32 k = *key;
        do {
            s64 half = (u64)len >> 1;
            Entry47D338* mid = it + half;
            bool lt = mid->mKey < k;
            len = lt ? len + ~half : half;
            it = lt ? mid + 1 : it;
        } while (len > 0);
    }
    if (it != end && !(*key < it->mKey) && idx->mValues != nullptr)
        return idx->mValues[it - begin];
    return 0xFFFFFFFF;
}
