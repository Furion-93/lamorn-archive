#pragma once
// Types of BestCandidates3F63E4.cpp (in a header so that their PGO markers apply). Names are guesses.
#include "types.h"

struct DescA {
    u8 _00[0x28];
    s32 mCount;    // 0x28
    u8 _2C[0x58 - 0x2C];
    f32 mPriority;  // 0x58
    u8 _5C[0x63 - 0x5C];
    bool mFlag;    // 0x63
};
struct DescB {
    u8 _00[0x38];
    s32 mCount;    // 0x38
    u8 _3C[0x58 - 0x3C];
    f32 mPriority;  // 0x58
    u8 _5C[0x61 - 0x5C];
    bool mFlag;    // 0x61
};

struct Candidate {
    u8 _00[0x30];
    DescB* mB;  // 0x30
    DescA* mA;  // 0x38

    s32 Count() const { return mA ? mA->mCount : mB ? mB->mCount : 0; }
    bool Flag() const { return mA ? mA->mFlag : mB ? mB->mFlag : false; }
    f32 Priority() const { return mA ? mA->mPriority : mB ? mB->mPriority : 0.0f; }
};

struct HeapVec {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    Candidate** mData;   // 0x08
};
void GrowHeap(HeapVec* v) __asm__("Fn_7100769B20");
void ReserveHeap(HeapVec* v, u64 n) __asm__("_Z21ReservePodElems3F7F50P12PodElemArrayILm8EEm");
NOCAPTURE void PushHeap(HeapVec* v, Candidate* const* value) __asm__("Fn_71003F7AD8");
NOCAPTURE void PushHeapRef(HeapVec* v, Candidate* const* value) __asm__("fn_71007695C4");

// a vector of candidate pointers with 12 inline slots that moves to the heap when it outgrows them
struct CandidateVector {
    s32 mSize;          // 0x00
    bool mOnHeap;       // 0x04
    s32 mInlineCount;   // 0x08
    Candidate* mInline[12];  // 0x10
    HeapVec mHeap;      // 0x70
    Candidate** mData;       // 0x80

    CandidateVector() : mSize(0), mOnHeap(false), mInlineCount(0), mHeap{0, 0, nullptr}, mData(mInline) {}
    void Clear() {
        mSize = 0;
        mInlineCount = 0;
        mHeap.mCount = 0;
    }
    void Push(Candidate* const& value);
};
void MoveToHeap(CandidateVector* v) __asm__("Fn_71003F7FD0");

[[gnu::always_inline]] inline void CandidateVector::Push(Candidate* const& value) {
    if (mOnHeap) {
        GrowHeap(&mHeap);  // inline-cold
        mData = mHeap.mData;  // inline-cold
    } else if (mSize == 12) {
        MoveToHeap(this);  // inline-cold
    }
    u64 need = (s64)mSize + 1;
    if ((u32)need >= 13 && !mOnHeap) {
        mOnHeap = true;  // inline-cold
        ReserveHeap(&mHeap, need);  // inline-cold
        for (Candidate **p = mInline, **e = mInline + mInlineCount; p != e; ++p)  // inline-cold
            PushHeap(&mHeap, p);  // inline-cold
        mData = mHeap.mData;  // inline-cold
    }
    if (mOnHeap) {
        PushHeapRef(&mHeap, &value);  // inline-cold
        mData = mHeap.mData;  // inline-cold
    } else {
        mInline[mInlineCount] = value;
        mInlineCount++;
    }
    mSize++;
}

