// Binary search of a sorted table of 20-byte entries keyed by their first word; the match's index
// selects a value from a parallel table. Names are guesses.
#include "types.h"

struct Entry68211C {
    u32 mKey;  // 0x00
    u8 pad4[0x10];
};

class Table68211C {
public:
    u32 Find(const u32* key);  // 0x710068211C

    u8 pad0[0x50];
    s32 mCount;             // 0x50
    u8 pad54[4];
    Entry68211C* mEntries;  // 0x58
    u8 pad60[8];
    const u64* mValues;     // 0x68, parallel to mEntries; the low word is read
};

// M: lower_bound eor form (len + ~half via eor with -1) and the not-found return placed inline
// 0x710068211C
u32 Table68211C::Find(const u32* key) {
    Entry68211C* begin = mEntries;
    Entry68211C* end = begin + mCount;
    Entry68211C* it = begin;
    if (mCount > 0) {
        s64 len = (u64)((u8*)end - (u8*)begin) / sizeof(Entry68211C);
        u32 k = *key;
        do {
            s64 half = (u64)len >> 1;
            Entry68211C* mid = it + half;
            bool lt = mid->mKey < k;
            len = lt ? len + ~half : half;
            it = lt ? mid + 1 : it;
        } while (len > 0);
    }
    if (it != end && !(*key < it->mKey) && mValues != nullptr)
        return (u32)mValues[it - begin];
    return 0;
}
