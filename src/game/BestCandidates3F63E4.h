#pragma once
// Types of BestCandidates3F63E4.cpp (in a header so that their PGO markers apply). Names are guesses.
#include "types.h"

struct DescA3F63E4 {
    u8 _00[0x28];
    s32 mCount;    // 0x28
    u8 _2C[0x58 - 0x2C];
    f32 mPriority;  // 0x58
    u8 _5C[0x63 - 0x5C];
    bool mFlag;    // 0x63
};
struct DescB3F63E4 {
    u8 _00[0x38];
    s32 mCount;    // 0x38
    u8 _3C[0x58 - 0x3C];
    f32 mPriority;  // 0x58
    u8 _5C[0x61 - 0x5C];
    bool mFlag;    // 0x61
};

struct Cand3F63E4 {
    u8 _00[0x30];
    DescB3F63E4* mB;  // 0x30
    DescA3F63E4* mA;  // 0x38

    s32 Count() const { return mA ? mA->mCount : mB ? mB->mCount : 0; }
    bool Flag() const { return mA ? mA->mFlag : mB ? mB->mFlag : false; }
    f32 Priority() const { return mA ? mA->mPriority : mB ? mB->mPriority : 0.0f; }
};

struct HeapVec3F63E4 {
    s32 mCount;            // 0x00
    s32 mCapacity;         // 0x04
    Cand3F63E4** mData;    // 0x08
};
void GrowHeap3F63E4(HeapVec3F63E4* v) __asm__("Fn_7100769B20");
void ReserveHeap3F63E4(HeapVec3F63E4* v, u64 n) __asm__("_Z21ReservePodElems3F7F50P12PodElemArrayILm8EEm");
NOCAPTURE void PushHeap3F63E4(HeapVec3F63E4* v, Cand3F63E4* const* value) __asm__("Fn_71003F7AD8");
NOCAPTURE void PushHeapRef3F63E4(HeapVec3F63E4* v, Cand3F63E4* const* value) __asm__("fn_71007695C4");

// a vector of candidate pointers with 12 inline slots that moves to the heap when it outgrows them
struct CandVec3F63E4 {
    s32 mSize;                 // 0x00
    bool mOnHeap;              // 0x04
    s32 mInlineCount;          // 0x08
    Cand3F63E4* mInline[12];   // 0x10
    HeapVec3F63E4 mHeap;       // 0x70
    Cand3F63E4** mData;        // 0x80

    CandVec3F63E4() : mSize(0), mOnHeap(false), mInlineCount(0), mHeap{0, 0, nullptr}, mData(mInline) {}
    void Clear() {
        mSize = 0;
        mInlineCount = 0;
        mHeap.mCount = 0;
    }
    void Push(Cand3F63E4* const& value);
};
void MoveToHeap3F63E4(CandVec3F63E4* v) __asm__("Fn_71003F7FD0");

[[gnu::always_inline]] inline void CandVec3F63E4::Push(Cand3F63E4* const& value) {
    if (mOnHeap) {
        GrowHeap3F63E4(&mHeap);  // inline-cold
        mData = mHeap.mData;  // inline-cold
    } else if (mSize == 12) {
        MoveToHeap3F63E4(this);  // inline-cold
    }
    u64 need = (s64)mSize + 1;
    if ((u32)need >= 13 && !mOnHeap) {
        mOnHeap = true;  // inline-cold
        ReserveHeap3F63E4(&mHeap, need);  // inline-cold
        for (Cand3F63E4 **p = mInline, **e = mInline + mInlineCount; p != e; ++p)  // inline-cold
            PushHeap3F63E4(&mHeap, p);  // inline-cold
        mData = mHeap.mData;  // inline-cold
    }
    if (mOnHeap) {
        PushHeapRef3F63E4(&mHeap, &value);  // inline-cold
        mData = mHeap.mData;  // inline-cold
    } else {
        mInline[mInlineCount] = value;
        mInlineCount++;
    }
    mSize++;
}

