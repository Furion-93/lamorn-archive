// Move of an optional inline list of up to 8 id pairs; the source list is left empty. Names are
// guesses.
#include "types.h"

struct Pair {
    u32 mA;
    u32 mB;
};

struct OptionalList {
    u32 mUnk00;      // 0x00
    s32 mCount;      // 0x04
    Pair mItems[8];  // 0x08
    u8 mHas;         // 0x48
};

void MoveOptionalList(OptionalList* dst, OptionalList* src)
    __asm__("_Z22MoveOptionalListEF3010P18OptionalListEF3010S0_");  // 0x7100EF3010

// 0x7100EF3010
void MoveOptionalList(OptionalList* dst, OptionalList* src) {
    dst->mHas = src->mHas;
    if (!src->mHas)
        return;
    dst->mUnk00 = src->mUnk00;
    s32 count = src->mCount;
    dst->mCount = count;
    const Pair* s = src->mItems;
    Pair* d = dst->mItems;
#pragma nounroll
    for (s64 i = 0; i < count; ++i) {
        d->mA = s->mA;
        d->mB = s->mB;
        ++d;
        ++s;
    }
    src->mCount = 0;
}
