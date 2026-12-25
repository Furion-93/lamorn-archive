// Copy of a record with two small float lists (count, then up to 8 values each). Names are guesses.
#include "types.h"

struct FloatList48E120 {
    s32 mCount;
    f32 mValues[8];
};

struct FloatLists48E120 {
    s32 mId;
    FloatList48E120 mA;  // 0x04
    FloatList48E120 mB;  // 0x28
};

static inline void CopyList48E120(FloatList48E120* dst, const FloatList48E120* src) {
    dst->mCount = src->mCount;
    f32* d = dst->mValues;
    const f32* s = src->mValues;
#pragma nounroll
    for (s64 i = 0; i != dst->mCount; i++)
        d[i] = s[i];
}

void CopyFloatLists48E120(FloatLists48E120* dst, const FloatLists48E120* src);  // 0x710048E120

// 0x710048E120
void CopyFloatLists48E120(FloatLists48E120* dst, const FloatLists48E120* src) {
    dst->mId = src->mId;
    CopyList48E120(&dst->mA, &src->mA);
    CopyList48E120(&dst->mB, &src->mB);
}
