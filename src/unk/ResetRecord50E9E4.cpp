// Finds a key in a sorted key list (lower_bound) and resets the 8-byte record at the same index: value
// 1000.0, two flags cleared. Names are guesses. Status M: the same loop shape as MapEnumValue
// (src/util/MapEnumValue.cpp).
#include "types.h"

struct Record50E9E4 {
    f32 mValue;    // 0x00
    u8 mUnk04;     // 0x04
    u8 mFlagA;     // 0x05
    u8 mFlagB;     // 0x06
    u8 mUnk07;     // 0x07
};

struct KeyedRecords50E9E4 {
    s32 mCount;               // 0x00
    const u32* mKeys;         // 0x08
    u8 mUnk10[8];             // 0x10
    Record50E9E4* mRecords;   // 0x18
};

void ResetRecord50E9E4(KeyedRecords50E9E4* list, const u32* key);  // 0x710050E9E4

// 0x710050E9E4
void ResetRecord50E9E4(KeyedRecords50E9E4* list, const u32* key) {
    const u32* first = list->mKeys;
    const u32* last = first + list->mCount;
    u32 k = *key;
    if (list->mCount > 0) {
        u64 len = (u64)(s64)list->mCount & 0x3FFFFFFFFFFFFFFF;
        do {
            u64 half = len >> 1;
            const u32* mid = first + half;
            if (*mid < k) {
                first = mid + 1;
                len -= half + 1;
            } else {
                len = half;
            }
        } while ((s64)len > 0);
    }
    if (first == last || k < *first)
        return;
    if (Record50E9E4* records = list->mRecords) {
        Record50E9E4* r = &records[first - list->mKeys];
        r->mValue = 1000.0f;
        r->mFlagA = 0;
        r->mFlagB = 0;
    }
}
