// Swap-erases an entry of a key/value array and decrements one of two counters chosen by a flag.
// Names are guesses.
#include "types.h"

struct Pair33B0D0 {
    u32 mKey;
    f32 mValue;
};

struct Owner33B0D0 {
    s32 mCount;     // 0x00
    u8 mFlag;       // 0x04
    u8 mUnk05[3];
    s32 mCountA;    // 0x08
    u8 mUnk0C[0x44];
    s32 mCountB;    // 0x50
    u8 mUnk54[0xC];
    Pair33B0D0* mData;  // 0x60
};

Pair33B0D0* SwapErase33B0D0(Owner33B0D0* self, Pair33B0D0** it);  // 0x710133B0D0

// 0x710133B0D0
Pair33B0D0* SwapErase33B0D0(Owner33B0D0* self, Pair33B0D0** it) {
    Pair33B0D0* end = self->mData + self->mCount;
    Pair33B0D0* p = *it;
    if (p == end)
        return end;
    if (p + 1 != end) {
        Pair33B0D0* last = &self->mData[(s32)((u32)self->mCount - 1)];
        p->mKey = last->mKey;
        p->mValue = last->mValue;
    }
    self->mCount--;
    if (self->mFlag)
        self->mCountB--;
    else
        self->mCountA--;
    return *it;
}
