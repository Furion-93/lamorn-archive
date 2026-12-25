// Binary search for a key in a sorted array of 0x40-byte records (s32 key first). Names are guesses.
#include "types.h"

struct Record4D084C {
    s32 mKey;  // 0x00
    u8 _04[0x3C];
};

struct Table4D084C {
    s32 mCount;               // 0x00
    Record4D084C* mRecords;   // 0x08

    Record4D084C* Find(s32 key);  // 0x71004D084C
};

// 0x71004D084C
[[gnu::cold]] Record4D084C* Table4D084C::Find(s32 key) {
    Record4D084C* it = mRecords;
    s32 count = mCount;
    Record4D084C* end = it + count;
    if (count > 0) {
        s64 len = ((u64)end - (u64)it) / sizeof(Record4D084C);
        do {
            s64 half = (u64)len >> 1;
            Record4D084C* mid = it + half;
            if (mid->mKey < key) {
                it = ++mid;
                len -= half + 1;
            } else {
                len = half;
            }
        } while (len > 0);
    }
    if (it != end && !(key < it->mKey))
        return it;
    return end;
}
