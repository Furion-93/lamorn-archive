// Copy of a record with two small float lists (count, then up to 8 values each). Names are guesses.
#include "types.h"

struct FloatList {
    s32 mCount;
    f32 mValues[8];
};

struct FloatLists {
    s32 mId;
    FloatList mA;  // 0x04
    FloatList mB;  // 0x28
};

static inline void CopyList(FloatList* dst, const FloatList* src) {
    dst->mCount = src->mCount;
    f32* d = dst->mValues;
    const f32* s = src->mValues;
#pragma nounroll
    for (s64 i = 0; i != dst->mCount; i++)
        d[i] = s[i];
}

void CopyFloatLists(FloatLists* dst, const FloatLists* src)
    __asm__("_Z20CopyFloatLists48E120P16FloatLists48E120PKS_");  // 0x710048E120

// 0x710048E120
void CopyFloatLists(FloatLists* dst, const FloatLists* src) {
    dst->mId = src->mId;
    CopyList(&dst->mA, &src->mA);
    CopyList(&dst->mB, &src->mB);
}
