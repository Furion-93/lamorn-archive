// Moves two small fixed-capacity arrays (6 x 16 bytes, 8 x 12 bytes) and a flag; the source counts are
// cleared. Names are guesses.
#include "types.h"

struct ElemAEF8CD0 {
    u32 a, b, c, d;
};
struct ElemBEF8CD0 {
    u32 a, b, c;
};

struct ArraysEF8CD0 {
    s32 mCountA;              // 0x00
    ElemAEF8CD0 mItemsA[6];   // 0x04
    s32 mCountB;              // 0x64
    ElemBEF8CD0 mItemsB[8];   // 0x68
    u8 mFlag;                 // 0xC8

    void MoveFrom(ArraysEF8CD0* o);  // 0x7100EF8CD0
};

// 0x7100EF8CD0
void ArraysEF8CD0::MoveFrom(ArraysEF8CD0* o) {
    s32 n = o->mCountA;
    mCountA = n;
    {
        ElemAEF8CD0* s = o->mItemsA;
        ElemAEF8CD0* d = mItemsA;
#pragma nounroll
        for (s64 i = 0; i < n; i++)
            *d++ = *s++;
    }
    o->mCountA = 0;
    n = o->mCountB;
    mCountB = n;
    {
        ElemBEF8CD0* s = o->mItemsB;
        ElemBEF8CD0* d = mItemsB;
#pragma nounroll
        for (s64 i = 0; i < n; i++)
            *d++ = *s++;
    }
    o->mCountB = 0;
    mFlag = o->mFlag;
}
