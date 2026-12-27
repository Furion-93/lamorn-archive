// Move of an optional inline list of up to 8 id pairs; the source list is left empty. Names are
// guesses.
#include "types.h"

struct PairEF3010 {
    u32 mA;
    u32 mB;
};

struct OptionalListEF3010 {
    u32 mUnk00;              // 0x00
    s32 mCount;              // 0x04
    PairEF3010 mItems[8];    // 0x08
    u8 mHas;                 // 0x48
};

void MoveOptionalListEF3010(OptionalListEF3010* dst, OptionalListEF3010* src);  // 0x7100EF3010

// 0x7100EF3010
void MoveOptionalListEF3010(OptionalListEF3010* dst, OptionalListEF3010* src) {
    dst->mHas = src->mHas;
    if (!src->mHas)
        return;
    dst->mUnk00 = src->mUnk00;
    s32 count = src->mCount;
    dst->mCount = count;
    const PairEF3010* s = src->mItems;
    PairEF3010* d = dst->mItems;
#pragma nounroll
    for (s64 i = 0; i < count; ++i) {
        d->mA = s->mA;
        d->mB = s->mB;
        ++d;
        ++s;
    }
    src->mCount = 0;
}
