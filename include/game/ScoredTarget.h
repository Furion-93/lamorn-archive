#pragma once
// What the player can aim at, shoot at or scan, as the TargetFinder next to them lists it. Names are guesses.
#include "math/Types.h"
#include "util/Heap.h"
#include "util/SpillArray.h"

struct ScoredTarget {
    u32 mMask;        // 0x00
    u32 mUnk04;       // 0x04
    u32 mTargetable;  // 0x08, handle
    u32 mEntity;      // 0x0C, handle
    Vec3 mPos;        // 0x10
    f32 mScore;       // 0x1C, the smallest is the best
    f32 mSize;        // 0x20
    struct {
        bool b[3];
    } mUnk24;     // 0x24
    bool mUnk27;  // 0x27
    bool mUnk28;  // 0x28
    bool mUnk29;  // 0x29
    bool mUnk2A;  // 0x2A
};
SIZE_ASSERT(ScoredTarget, 0x2C);

// up to 32 targets inside, more on the heap; those of the aim are sorted by the score
struct ScoredTargetList : SpillArray<ScoredTarget, 32> {
    s32 Capacity() const { return mIsOnHeap ? mHeap.mCapacity : kNumInline; }
    void CopyFrom(const ScoredTargetList& other) {
        if (this != &other) {
            Clear();
            Insert(mData, other.mData, other.mData + other.mCount);
        }
    }

    void Insert(ScoredTarget* at, const ScoredTarget* first, const ScoredTarget* last)
        __asm__("Fn_710011C2FC");                                    // 0x710011C2FC
    void Add(const ScoredTarget* target) __asm__("Fn_7100448A58");  // 0x7100448A58
    void Reserve(s64 count) __asm__("Fn_71001E4C1C");               // 0x71001E4C1C
    void Grow(s64 count) __asm__("Fn_710120EFF0");                  // 0x710120EFF0, to `count` or more
};
SIZE_ASSERT(ScoredTargetList, 0x5A8);

// the same with a constructor and destructor
struct OwnedTargetList : ScoredTargetList {
    OwnedTargetList() { Init(); }
    [[gnu::always_inline]] OwnedTargetList(const ScoredTargetList& other) : OwnedTargetList() {
        Insert(mData, other.mData, other.mData + other.mCount);
    }
    [[gnu::always_inline]] OwnedTargetList(const OwnedTargetList& other)
        : OwnedTargetList((const ScoredTargetList&)other) {}
    ~OwnedTargetList() {
        if (mHeap.mData)
            HeapFree(mHeap.mData);  // inline-cold
    }
};
