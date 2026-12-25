// Binary search of a sorted table of 20-byte entries keyed by their first word (as Table68211C::Find,
// SortedLookup68211C.cpp); the match's index selects a float from a parallel table of 24-byte records.
// Names are guesses.
#include "types.h"

struct Entry59C9E8 {
    u32 mKey;  // 0x00
    u8 pad4[0x10];
};

struct Value59C9E8 {
    f32 mValue;  // 0x00
    u8 pad4[0x14];
};

class Table59C9E8 {
public:
    f32 Find(const u32* key);  // 0x710059C9E8

    u8 pad0[0x48];
    s32 mCount;               // 0x48
    u8 pad4C[4];
    Entry59C9E8* mEntries;    // 0x50
    u8 pad58[8];
    const Value59C9E8* mValues;  // 0x60, parallel to mEntries
};

// M: lower_bound eor form (len + ~half via eor with -1) and the not-found return placed inline
// 0x710059C9E8
f32 Table59C9E8::Find(const u32* key) {
    Entry59C9E8* begin = mEntries;
    Entry59C9E8* end = begin + mCount;
    Entry59C9E8* it = begin;
    if (mCount > 0) {
        s64 len = (u64)((u8*)end - (u8*)begin) / sizeof(Entry59C9E8);
        u32 k = *key;
        do {
            s64 half = (u64)len >> 1;
            Entry59C9E8* mid = it + half;
            bool lt = mid->mKey < k;
            len = lt ? len + ~half : half;
            it = lt ? mid + 1 : it;
        } while (len > 0);
    }
    if (it != end && !(*key < it->mKey) && mValues != nullptr)
        return mValues[it - begin].mValue;
    return 0.0f;
}
