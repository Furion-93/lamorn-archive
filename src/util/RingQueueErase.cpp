// Erase from a ring queue of u32 (the layout of EventQueue in main/GameSystem.h): the shorter side
// moves over the hole. Near match (index arithmetic and the shared count decrement differ). Names are
// guesses.
#include "types.h"

struct RingQueueU32;

struct RingQueueU32Iter {
    RingQueueU32* mQueue;
    u64 mIndex;
};

struct RingQueueU32 {
    void Erase(RingQueueU32Iter it);  // 0x7100DB91D8

    u64 Wrap(u64 i) const { return i < (u64)mCapacity ? i : i - mCapacity; }
    // for an index that may also have gone below the start
    s64 WrapSigned(s64 i) const { return i + (i < 0 ? (s64)mCapacity : -(i < mCapacity ? 0 : (s64)mCapacity)); }

    u32* mData;
    u64 mHead;
    u64 mTail;
    s32 mCapacity;
    s32 mCount;
};

// 0x7100DB91D8
void RingQueueU32::Erase(RingQueueU32Iter it) {
    u64 index = it.mIndex;
    if (index < (u64)(s64)mCount - (index + 1)) {
        for (u64 i = index; i != 0; --i)
            mData[WrapSigned(mHead + i)] = mData[WrapSigned(mHead + i - 1)];
        mHead = Wrap(mHead + 1);
    } else {
        for (u64 i = index; i + 1 != (u64)(s64)mCount; ++i)
            mData[Wrap(mHead + i)] = mData[Wrap(mHead + i + 1)];
        mTail = Wrap(mTail + mCapacity - 1);
    }
    mCount--;
}
