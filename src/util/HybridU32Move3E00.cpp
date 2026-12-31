// Move constructor of a u32 list that keeps up to eight items inline and switches to a heap vector
// (flag at +0x1C); the item pointer at +0x58 points at whichever is in use. Names are guesses.
#include "types.h"
#include "util/SpillArray.h"
#include "util/U64Pair.h"

struct HybridU32List3E00 {
    u32 mUnk00;            // 0x00
    Pair mUnk08;           // 0x08
    SpillArray<u32, 8> mItems;  // 0x18
    u8 mUnk60;             // 0x60

    HybridU32List3E00(HybridU32List3E00&& o);  // 0x7100003E00
};

// 0x7100003E00
HybridU32List3E00::HybridU32List3E00(HybridU32List3E00&& o) {  // hot
    mUnk00 = o.mUnk00;
    mUnk08 = o.mUnk08;
    mItems.mCount = o.mItems.mCount;
    mItems.mIsOnHeap = o.mItems.mIsOnHeap;
    o.mItems.mCount = 0;
    o.mItems.mIsOnHeap = 0;
    s64 count = o.mItems.mInlineCount;
    asm("" : : "r"(count));
    mItems.mInlineCount = (s32)count;
    if (count > 0) {
        u32* dst = mItems.mInline;  // warm 10
        const u32* src = o.mItems.mInline;  // warm 10
        s64 n = count;  // warm 10
#pragma nounroll
        do
            *dst++ = *src++;  // warm 10
        while (--n);  // warm 10
    }
    o.mItems.mInlineCount = 0;
    mItems.mHeap.mCount = o.mItems.mHeap.mCount;
    mItems.mHeap.mCapacity = o.mItems.mHeap.mCapacity;
    mItems.mHeap.mData = o.mItems.mHeap.mData;
    o.mItems.mHeap.mCount = 0;
    o.mItems.mHeap.mCapacity = 0;
    o.mItems.mHeap.mData = nullptr;
    if (mItems.mIsOnHeap)
        mItems.mData = mItems.mHeap.mData;  // warm 10
    else
        mItems.mData = mItems.mInline;
    mUnk60 = o.mUnk60;
}
