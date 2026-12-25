// Binary search of a sorted table of 20-byte entries keyed by their first word (as
// SortedLookup47D338.cpp); the match's index selects a float from a parallel table of 24-byte
// records, which is rounded to the nearest integer (0 when missing). Names are guesses.
#include "types.h"

struct Entry7BBE1C {
    u32 mKey;  // 0x00
    u8 pad4[0x10];
};

struct Value7BBE1C {
    f32 mValue;  // 0x00
    u8 pad4[0x14];
};

struct Owner7BBE1C {
    u8 pad00[0x48];
    s32 mCount;             // 0x48
    u8 pad4C[4];
    Entry7BBE1C* mEntries;  // 0x50
    u8 pad58[8];
    Value7BBE1C* mValues;   // 0x60, parallel to mEntries

    s32 Find(const u32* key);  // 0x71007BBE1C
};

// M: lower_bound eor form (len + ~half via eor with -1)
// 0x71007BBE1C
s32 Owner7BBE1C::Find(const u32* key) {
    Entry7BBE1C* begin = mEntries;
    Entry7BBE1C* end = begin + mCount;
    Entry7BBE1C* it = begin;
    if (mCount > 0) {
        s64 len = (u64)((u8*)end - (u8*)begin) / sizeof(Entry7BBE1C);
        u32 k = *key;
        do {
            s64 half = (u64)len >> 1;
            Entry7BBE1C* mid = it + half;
            bool lt = mid->mKey < k;
            len = lt ? len + ~half : half;
            it = lt ? mid + 1 : it;
        } while (len > 0);
    }
    f32 v = 0.5f;
    if (it != end && !(*key < it->mKey) && mValues != nullptr)
        v = mValues[it - begin].mValue + 0.5f;
    return (s32)__builtin_floorf(v);
}
