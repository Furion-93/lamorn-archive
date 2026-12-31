#pragma once
// Queues in a block of memory that begin again at its start when they get to its end. The game has them in three
// forms. Names are guesses.
#include "types.h"

// the places are counted from the start of the block
template <typename T>
struct IndexRing {
    // `at` is less than twice the capacity
    [[gnu::always_inline, gnu::nodebug]] u64 Wrap(u64 at) const {
        return at - (at < (u64)mCapacity ? 0 : (s64)mCapacity);
    }
    // counted from the oldest one
    [[gnu::always_inline, gnu::nodebug]] T& At(u64 index) const { return mData[Wrap(mHead + index)]; }

    T* mData;       // 0x00
    u64 mHead;      // 0x08, the oldest one
    u64 mTail;      // 0x10, behind the newest one
    s32 mCapacity;  // 0x18
    s32 mCount;     // 0x1C
};

template <typename T>
struct IndexRingIter {
    bool operator!=(const IndexRingIter& o) const { return mRing != o.mRing || mIndex != o.mIndex; }
    [[gnu::always_inline, gnu::nodebug]] T& operator*() const { return mRing->At(mIndex); }

    IndexRing<T>* mRing;  // 0x00
    u64 mIndex;           // 0x08, counted from the oldest one
};

// its functions have this name in their symbols
struct RingU32 : IndexRing<u32> {};

// the places are pointers; with no elements or when it is full, mHead is mTail
template <typename T>
struct PointerRing {
    s32 mCount;     // 0x00
    u64 mCapacity;  // 0x08
    T* mData;       // 0x10
    T* mHead;       // 0x18, the oldest one
    T* mTail;       // 0x20, behind the newest one
};

// the same with N places inside itself
template <typename T, s32 N>
struct InlineRing {
    s32 mCount;   // 0x00
    T mItems[N];  // 0x04, or 0x08 when T needs that
    T* mHead;     // the oldest one
    T* mTail;     // behind the newest one
};
