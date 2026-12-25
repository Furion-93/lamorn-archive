// A holder of a small fixed list of id pairs (copied element by element). Names are guesses.
#include "types.h"

struct IdPair {
    u32 a, b;
};

struct SmallPairList {
    u32 mUnk00;
    s32 mCount;        // 0x04
    IdPair mItems[8];  // 0x08
};

struct PairListHolder {
    s32 mId;              // 0x00
    SmallPairList mList;  // 0x04
    u8 mActive;           // 0x4C
    u8 mUnk4D[3];
    u32 mParam;           // 0x50

    PairListHolder(const SmallPairList* list, u32 param);  // 0x7100462AB8
};

// 0x7100462AB8
PairListHolder::PairListHolder(const SmallPairList* list, u32 param) {
    mId = -1;
    mActive = 1;
    mList.mUnk00 = list->mUnk00;
    s32 n = list->mCount;
    mList.mCount = n;
    const IdPair* s = list->mItems;
    IdPair* d = mList.mItems;
#pragma nounroll
    for (s64 i = n; i != 0; i--) {
        d->a = s->a;
        u32 b = s->b;
        s++;
        d->b = b;
        d++;
    }
    mParam = param;
}
