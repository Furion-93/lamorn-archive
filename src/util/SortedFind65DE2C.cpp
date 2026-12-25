// Lookup in a map of sorted 0x14-byte keys (u32 id first) with a parallel array of 4-byte values.
// Names are guesses.
#include "types.h"

struct Key65DE2C {
    u32 mId;  // 0x00
    u8 _04[0x10];
};

struct Map65DE2C {
    s32 mCount;        // 0x00
    Key65DE2C* mKeys;  // 0x08
    u64 m10;           // 0x10
    u32* mValues;      // 0x18

    u32* Find(const u32& id);  // 0x710065DE2C
};

// m: block order only (the original puts the empty-map block after the returns and branches back).
// 0x710065DE2C
[[gnu::cold]] u32* Map65DE2C::Find(const u32& id) {
    Key65DE2C* begin = mKeys;
    s32 count = mCount;
    Key65DE2C* end = begin + count;
    Key65DE2C* it = begin;
    if (count > 0) {
        s64 len = ((u64)end - (u64)begin) / sizeof(Key65DE2C);
        do {
            s64 half = (u64)len >> 1;
            Key65DE2C* mid = it + half;
            if (mid->mId < id) {
                it = ++mid;
                len -= half + 1;
            } else {
                len = half;
            }
        } while (len > 0);
    }
    if (end == it || id < it->mId)
        return nullptr;
    return &mValues[it - begin];
}
