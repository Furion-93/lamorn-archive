// build-flags: -falign-loops=16
// Table of 0x14-byte entries sorted by a u32 key with a parallel array of 0x18-byte values (f32 first); tells whether a
// key's value is positive. Key 0x1344B4AA means none. Names are guesses.
#include "types.h"

struct Entry5339D0 {
    u32 mKey;
    u8 _04[0x10];
};

struct Value5339D0 {
    f32 mValue;
    u8 _04[0x14];
};

struct Table5339D0 {
    u8 _00[0x48];
    s32 mCount;             // 0x48
    Entry5339D0* mEntries;  // 0x50
    u8 _58[8];
    Value5339D0* mValues;   // 0x60
};

bool IsPositive5339D0(Table5339D0* t, const u32* key);  // 0x71005339D0

// M: the original divides the byte length by 0x14 (umulh) and post-increments mid; same result
// 0x71005339D0
bool IsPositive5339D0(Table5339D0* t, const u32* key) {
    u32 k = *key;
    if (k == 0x1344B4AA)
        return false;
    Entry5339D0* begin = t->mEntries;
    Entry5339D0* end = begin + t->mCount;
    Entry5339D0* it = begin;
    if (t->mCount > 0) {
        s64 len = (u64)((char*)end - (char*)begin) / sizeof(Entry5339D0);
        do {
            s64 half = (u64)len >> 1;
            Entry5339D0* mid = it + half;
            bool less = mid->mKey < k;
            len = less ? len - half - 1 : half;
            it = less ? mid + 1 : it;
        } while (len > 0);
    }
    if (it == end || k < it->mKey)
        return false;
    if (!t->mValues)
        return false;
    return t->mValues[it - begin].mValue > 0.0f;
}
