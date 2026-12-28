// Binary search for a key in a sorted array of 0x40-byte records (s32 key first). Names are guesses.
#include "types.h"

struct Record {
    s32 mKey;  // 0x00
    u8 _04[0x3C];
};

struct Table4D084C {
    s32 mCount;        // 0x00
    Record* mRecords;  // 0x08

    Record* Find(s32 key) __asm__("_ZN11Table4D084C4FindEi");  // 0x71004D084C
};

// 0x71004D084C
[[gnu::cold]] Record* Table4D084C::Find(s32 key) {
    Record* it = mRecords;
    s32 count = mCount;
    Record* end = it + count;
    if (count > 0) {
        s64 len = ((u64)end - (u64)it) / sizeof(Record);
        do {
            s64 half = (u64)len >> 1;
            Record* mid = it + half;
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
