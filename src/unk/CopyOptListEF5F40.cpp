// Copy of a record with an optional fixed list of up to eight (u32, u32) pairs. Names are guesses.
#include "types.h"

struct Pair {
    u32 a;
    u32 b;
};

struct OptList {
    u32 mUnk00;      // 0x00
    u32 mUnk04;      // 0x04
    s32 mCount;      // 0x08
    Pair mItems[8];  // 0x0C
    u8 mHasList;     // 0x4C
    u32 mUnk50;      // 0x50

    void Copy(const OptList* o) __asm__("_ZN13OptListEF5F404CopyEPKS_");  // 0x7100EF5F40
};

// m: the original reloads the source flag after storing the copy (clang forwards the first load)
// 0x7100EF5F40
void OptList::Copy(const OptList* o) {
    mUnk00 = o->mUnk00;
    mHasList = o->mHasList;
    if (o->mHasList) {
        mUnk04 = o->mUnk04;
        s64 n = o->mCount;
        mCount = n;
        const Pair* src = o->mItems;
        Pair* d = mItems;
#pragma nounroll
        for (; n != 0; --n) {
            d->a = src->a;
            d->b = src->b;
            ++d;
            ++src;
        }
    }
    mUnk50 = o->mUnk50;
}
