// erase(first, last) on a {count, data} vector of 32-byte elements that point at themselves while
// their +0x18 member is set (8 exact copies). Names are guesses. Status M: the original addresses the
// first slot from the index and keeps the loop top at the clearing stores.
#include "types.h"

struct Pair16 {
    u64 a, b;
};

struct Elem32 {
    void* mSelf;   // 0x00
    Pair16 mUnk08; // 0x08
    u64 mOwned;    // 0x18
};

struct Elem32Vector {
    s32 mCount;      // 0x00
    Elem32* mData;   // 0x08
};

Elem32* EraseElem32(Elem32Vector* v, Elem32* first, Elem32* last);  // 0x71002C2070

// 0x71002C2070
[[gnu::cold]] Elem32* EraseElem32(Elem32Vector* v, Elem32* first, Elem32* last) {
    if (first == last)
        return first;
    s64 index = first - v->mData;
    if (last != v->mData + v->mCount) {
        Elem32* dst = v->mData + index;
        do {
            *dst = Elem32{};
            dst->mSelf = last->mSelf;
            dst->mUnk08 = last->mUnk08;
            dst->mOwned = last->mOwned;
            if (dst->mOwned)
                dst->mSelf = dst;  // cold
            ++last;
            ++index;
            ++dst;
        } while (last != v->mData + v->mCount);
    }
    v->mCount = (s32)index;
    return first;
}
