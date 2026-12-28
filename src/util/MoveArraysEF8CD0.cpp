// Moves two small fixed-capacity arrays (6 x 16 bytes, 8 x 12 bytes) and a flag; the source counts are
// cleared. Names are guesses.
#include "types.h"

struct ElemA {
    u32 a, b, c, d;
};
struct ElemB {
    u32 a, b, c;
};

struct Arrays {
    s32 mCountA;       // 0x00
    ElemA mItemsA[6];  // 0x04
    s32 mCountB;       // 0x64
    ElemB mItemsB[8];  // 0x68
    u8 mFlag;          // 0xC8

    void MoveFrom(Arrays* o) __asm__("_ZN12ArraysEF8CD08MoveFromEPS_");  // 0x7100EF8CD0
};

// 0x7100EF8CD0
void Arrays::MoveFrom(Arrays* o) {
    s32 n = o->mCountA;
    mCountA = n;
    {
        ElemA* s = o->mItemsA;
        ElemA* d = mItemsA;
#pragma nounroll
        for (s64 i = 0; i < n; i++)
            *d++ = *s++;
    }
    o->mCountA = 0;
    n = o->mCountB;
    mCountB = n;
    {
        ElemB* s = o->mItemsB;
        ElemB* d = mItemsB;
#pragma nounroll
        for (s64 i = 0; i < n; i++)
            *d++ = *s++;
    }
    o->mCountB = 0;
    mFlag = o->mFlag;
}
