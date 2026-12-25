// Sorted u32 keys (+0x08, count +0x00) with parallel 12-byte values (+0x18): the value of a key, null
// when the key is missing. Names are guesses.
#include "types.h"

const u32* FindSortedU32_600E30(const u32* first, const u32* last, const u32* key);  // 0x7100600E30

struct Value117B544 {
    u32 a, b, c;
};

struct Map117B544 {
    s32 mCount;             // 0x00
    u32* mKeys;             // 0x08
    u8 _10[8];
    Value117B544* mValues;  // 0x18

    Value117B544* Find(const u32* key);  // 0x710117B544
};

// 0x710117B544
Value117B544* Map117B544::Find(const u32* key) {
    const u32* it = FindSortedU32_600E30(mKeys, mKeys + mCount, key);
    const u32* end = mKeys + mCount;
    s64 index = it - mKeys;
    asm("" : "+r"(index));  // keeps the signed (asr) index like the original
    return end == it ? nullptr : &mValues[index];
}
