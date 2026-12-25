// Move constructor of a u32 list that keeps up to nine items inline and switches to a heap vector
// (flag at +0x1C); the item pointer at +0x58 points at whichever is in use. Names are guesses.
#include "types.h"

struct HeapU32Vec3E00 {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u32* mData;     // 0x08
};

struct Pair3E00 {
    u64 a, b;
};

struct HybridU32List3E00 {
    u32 mUnk00;              // 0x00
    Pair3E00 mUnk08;         // 0x08
    u32 mUnk18;              // 0x18
    u8 mOnHeap;              // 0x1C
    s32 mInlineCount;        // 0x20
    u32 mInline[9];          // 0x24
    HeapU32Vec3E00 mHeap;    // 0x48
    u32* mItems;             // 0x58
    u8 mUnk60;               // 0x60

    HybridU32List3E00(HybridU32List3E00&& o);  // 0x7100003E00
};

// m: the item count is loaded with ldr instead of ldrsw (LLVM 19 proves it positive).
// 0x7100003E00
HybridU32List3E00::HybridU32List3E00(HybridU32List3E00&& o) {  // hot
    mUnk00 = o.mUnk00;
    mUnk08 = o.mUnk08;
    mUnk18 = o.mUnk18;
    mOnHeap = o.mOnHeap;
    o.mUnk18 = 0;
    o.mOnHeap = 0;
    s32 count = o.mInlineCount;
    mInlineCount = count;
    if (count > 0) {
        u32* dst = mInline;  // warm 10
        const u32* src = o.mInline;  // warm 10
        s64 n = count;  // warm 10
#pragma nounroll
        do
            *dst++ = *src++;  // warm 10
        while (--n);  // warm 10
    }
    o.mInlineCount = 0;
    mHeap.mCount = o.mHeap.mCount;
    mHeap.mCapacity = o.mHeap.mCapacity;
    mHeap.mData = o.mHeap.mData;
    o.mHeap.mCount = 0;
    o.mHeap.mCapacity = 0;
    o.mHeap.mData = nullptr;
    if (mOnHeap)
        mItems = mHeap.mData;  // warm 10
    else
        mItems = mInline;
    mUnk60 = o.mUnk60;
}
