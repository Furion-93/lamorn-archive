// Resets the bits (ResetBits) of every element whose key (+0x08) matches. Names are guesses.
#include "types.h"

struct Elem {
    u8 _00[8];
    u32 mKey;  // 0x08
    u8 _0C[0x48 - 0x0C];
};

struct Bits;
void ResetBits(Bits* self) __asm__("_Z15ResetBitsF3A204P10BitsF3A204");  // 0x7100F3A204

struct List {
    u8 _00[0xE8];
    s32 mCount;    // 0xE8
    Elem* mElems;  // 0xF0

    void ResetMatching(u64 key) __asm__("_ZN10ListF3A0B413ResetMatchingEm");  // 0x7100F3A0B4
};

// 0x7100F3A0B4
void List::ResetMatching(u64 key) {
    if (mCount == 0)  // hot
        return;
    Elem* e = mElems;
    s64 left = mCount * (s32)sizeof(Elem);
#pragma nounroll
    do {
        if (e->mKey == (u32)key)
            ResetBits((Bits*)e);
        ++e;
    } while ((left -= sizeof(Elem)) != 0);
}
