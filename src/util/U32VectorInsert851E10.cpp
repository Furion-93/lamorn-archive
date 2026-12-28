// Inserts a u32 before a position of a growable u32 array and returns the new element's address.
// Names are guesses.
#include "types.h"

struct U32GrowVector {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u32* mData;     // 0x08

    void Grow(u64 n);  // 0x7100004820
};

u32* InsertU32(U32GrowVector* v, u32* pos, const u32* value)
    __asm__("_Z15InsertU32851E10P13U32GrowVectorPjPKj");  // 0x7100851E10

// M: the original guards the shift loop with (n + ~idx) < 0 and exits it on equality, stores the
// value through a reloaded data pointer with a scaled index; registers and spills match
// 0x7100851E10
u32* InsertU32(U32GrowVector* v, u32* pos, const u32* value) {
    s64 idx = pos - v->mData;  // hot 100000
    s64 n = v->mCount;
    if ((u32)(n + 1) > (u32)v->mCapacity)
        v->Grow(1);  // cold
#pragma nounroll
    for (s64 i = n - 1; i >= idx; i--)
        v->mData[i + 1] = v->mData[i];  // count 100000
    v->mData[idx] = *value;
    v->mCount++;
    return v->mData + idx;
}
