// Two arrays with inline storage and a heap fallback, moved: the inline elements are copied one by one
// and the source is cleared. Names are guesses.
#include "types.h"
#include "util/Opaque.h"

template <typename T, int N>
struct SmallArray90BB78 {
    u32 mUnk00;
    u8 mOnHeap;       // 0x04
    s32 mCount;       // 0x08
    T mInline[N];
    u32 mUnkA;
    u32 mUnkB;
    T* mHeap;
    T* mData;         // mHeap or mInline
};

struct SmallArrayPair90BB78 {
    SmallArray90BB78<u32, 0x21> mA;  // 0x00
    SmallArray90BB78<u8, 0x24> mB;   // 0xA8
    u64 mUnkF0;
    struct { u64 a, b; } mUnkF8;

    SmallArrayPair90BB78(SmallArrayPair90BB78& o);  // 0x710090BB78
};

// m: the copy loops keep source and destination pointers in swapped registers
// 0x710090BB78
SmallArrayPair90BB78::SmallArrayPair90BB78(SmallArrayPair90BB78& o) {  // hot
    mA.mUnk00 = o.mA.mUnk00;
    mA.mOnHeap = o.mA.mOnHeap;
    o.mA.mUnk00 = 0;
    o.mA.mOnHeap = 0;
    s32 count = o.mA.mCount;
    mA.mCount = count;
#pragma nounroll
    for (s64 i = 0; i < count; i++)
        mA.mInline[i] = o.mA.mInline[i];
    o.mA.mCount = 0;
    mA.mUnkA = o.mA.mUnkA;
    mA.mUnkB = o.mA.mUnkB;
    mA.mHeap = o.mA.mHeap;
    o.mA.mUnkA = 0;
    o.mA.mUnkB = 0;
    o.mA.mHeap = nullptr;
    if (mA.mOnHeap)
        mA.mData = mA.mHeap;  // cold
    else
        mA.mData = mA.mInline;

    mB.mUnk00 = o.mB.mUnk00;
    mB.mOnHeap = o.mB.mOnHeap;
    o.mB.mUnk00 = 0;
    o.mB.mOnHeap = 0;
    count = o.mB.mCount;
    mB.mCount = count;
#pragma nounroll
    for (s64 i = 0; i < count; i++)
        mB.mInline[i] = o.mB.mInline[i];
    o.mB.mCount = 0;
    mB.mUnkA = o.mB.mUnkA;
    mB.mUnkB = o.mB.mUnkB;
    mB.mHeap = o.mB.mHeap;
    o.mB.mUnkA = 0;
    o.mB.mUnkB = 0;
    o.mB.mHeap = nullptr;
    if (mB.mOnHeap)
        mB.mData = mB.mHeap;  // cold
    else
        mB.mData = mB.mInline;

    mUnkF8 = o.mUnkF8;
}

void FillBytes(void* dst, int value, size_t size) __asm__("memset");

struct SmallArrayPairInit5FB1EC {
    SmallArray90BB78<u32, 0x21> mA;  // 0x00
    SmallArray90BB78<u8, 0x24> mB;   // 0xA8
    u64 mUnkF0;
    struct { u64 a, b; } mUnkF8;

    SmallArrayPairInit5FB1EC();  // 0x71005FB1EC
};

// the default state of SmallArrayPair90BB78: cleared, both arrays on their inline storage
// 0x71005FB1EC
SmallArrayPairInit5FB1EC::SmallArrayPairInit5FB1EC() {
    u32* inlineA = Opaque(mA.mInline);
    FillBytes(this, 0, 0xF8);
    mA.mData = inlineA;
    __builtin_memset(&mB.mUnkA, 0, 0x10);
    mB.mData = mB.mInline;
    mUnkF8.a = 0;
    mUnkF8.b = 0;
}
