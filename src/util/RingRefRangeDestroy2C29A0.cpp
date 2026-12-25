// Destroys a range of 0x60-byte items of a ring buffer given by two {ring, index} iterators: each
// item's counted reference at +0x48 is released. Names are guesses.
#include "util/RefCounted.h"

struct RingItem2C29A0 {
    u8 unk00[0x48];
    RefCounted* mRef;  // 0x48
    u8 unk50[0x10];
};

struct Ring2C29A0 {
    RingItem2C29A0* mData;  // 0x00
    u64 mStart;             // 0x08
    u8 unk10[8];
    s32 mCapacity;          // 0x18
};

struct RingIter2C29A0 {
    Ring2C29A0* mRing;
    u64 mIndex;

    RingItem2C29A0* Get() const {
        u64 pos = mRing->mStart + mIndex;
        u64 cap = (s64)mRing->mCapacity;
        return &mRing->mData[pos - (pos < cap ? 0 : cap)];
    }
};

void DestroyRingRange2C29A0(RingIter2C29A0 first, RingIter2C29A0 last);  // 0x71002C29A0

// M: the original keeps no callee-saved registers (spills around the Destroy calls)
// 0x71002C29A0
void DestroyRingRange2C29A0(RingIter2C29A0 first, RingIter2C29A0 last) {  // hot 100000
    for (; first.mRing != last.mRing || first.mIndex != last.mIndex; ++first.mIndex) {
        RingItem2C29A0* item = first.Get();
        if (__atomic_sub_fetch(&item->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            item->mRef->Destroy();  // cold
    }
}
