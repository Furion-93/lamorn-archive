// Resets the bits (ResetBitsF3A204) of every element whose key (+0x08) matches. Names are guesses.
#include "types.h"

struct ElemF3A0B4 {
    u8 _00[8];
    u32 mKey;  // 0x08
    u8 _0C[0x48 - 0x0C];
};

struct BitsF3A204;
void ResetBitsF3A204(BitsF3A204* self);  // 0x7100F3A204

struct ListF3A0B4 {
    u8 _00[0xE8];
    s32 mCount;            // 0xE8
    ElemF3A0B4* mElems;    // 0xF0

    void ResetMatching(u64 key);  // 0x7100F3A0B4
};

// 0x7100F3A0B4
void ListF3A0B4::ResetMatching(u64 key) {
    if (mCount == 0)  // hot
        return;
    ElemF3A0B4* e = mElems;
    s64 left = mCount * (s32)sizeof(ElemF3A0B4);
#pragma nounroll
    do {
        if (e->mKey == (u32)key)
            ResetBitsF3A204((BitsF3A204*)e);
        ++e;
    } while ((left -= sizeof(ElemF3A0B4)) != 0);
}
