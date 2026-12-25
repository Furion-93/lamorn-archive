// A record with an optional fixed-capacity list of u32 pairs; move assignment. Names are guesses.
#include "types.h"

struct U32Pair {
    u32 a;
    u32 b;
};

struct PairList {
    u32 mTag;           // 0x04 (in the record)
    s32 mCount;         // 0x08
    U32Pair mItems[8];  // 0x0C

    void MoveAssign(PairList& o) {
        mTag = o.mTag;
        mCount = o.mCount;
#pragma nounroll
        for (U32Pair *src = o.mItems, *end = o.mItems + o.mCount, *dst = mItems; src != end; ++src, ++dst) {
            dst->a = src->a;
            dst->b = src->b;
        }
        o.mCount = 0;
    }
    void MoveConstruct(PairList& o) {
        mTag = o.mTag;
        mCount = o.mCount;
        U32Pair* dst = mItems;
        U32Pair* src = o.mItems;
        s64 n = mCount;
        if (n >= 1) {
#pragma nounroll
            do {
                dst->a = src->a;
                dst->b = src->b;
                ++src;
                ++dst;
            } while (--n);
        }
        o.mCount = 0;
    }
};

struct OptionalPairRecord {
    u32 mId;           // 0x00
    PairList mList;    // 0x04
    u8 mHasList;       // 0x4C
    u8 unk4D[3];
    u32 mValue;        // 0x50

    OptionalPairRecord& operator=(OptionalPairRecord&& o);  // 0x71001F03C8
};

// M: clang hoists the count copy out of both branches and turns the assign loop into a counted one
// 0x71001F03C8
[[gnu::cold]] OptionalPairRecord& OptionalPairRecord::operator=(OptionalPairRecord&& o) {
    mId = o.mId;
    if (this != &o) {
        if (!o.mHasList) {
            mHasList = 0;
        } else if (mHasList) {
            mList.MoveAssign(o.mList);
        } else {
            mList.MoveConstruct(o.mList);
            mHasList = 1;
        }
    }
    mValue = o.mValue;
    return *this;
}
