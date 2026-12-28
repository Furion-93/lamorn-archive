// Equality of two keyed records: two 64-bit ids, then a byte string (length +0xA8, data +0xE8).
#include "types.h"

struct KeyRecord {
    u8 mUnk00[0xA8];
    s32 mLength;  // 0xA8
    u8 mUnkAC[0xE8 - 0xAC];
    const u8* mData;  // 0xE8
    u64 mUnkF0;
    u64 mIdA;  // 0xF8
    u64 mIdB;  // 0x100
};

static inline const u8* Mismatch(const u8* p, const u8* end, const u8* q) {
    while (p != end && *p == *q) {
        ++p;
        ++q;
    }
    return p;
}

bool EqualKeyRecord(const KeyRecord* a, const KeyRecord* b)
    __asm__("_Z20EqualKeyRecord881470PK15KeyRecord881470S1_");  // 0x7100881470

// M: the original keeps the final `p == end` compare after the loop and returns false first
// 0x7100881470
bool EqualKeyRecord(const KeyRecord* a, const KeyRecord* b) {
    if (a->mIdA != b->mIdA)
        return false;
    if (a->mIdB != b->mIdB)
        return false;
    if (a->mLength != b->mLength)
        return false;
    const u8* end = a->mData + a->mLength;
    return Mismatch(a->mData, end, b->mData) == end;
}
