// Two arrays with inline storage and a heap fallback, moved: the inline elements are copied one by one
// and the source is cleared. Names are guesses.
#include "types.h"
#include "util/Bytes.h"
#include "util/KeyFlagSet.h"
#include "util/Opaque.h"

struct SmallArrayPair90BB78 : KeyFlags {
    SmallArrayPair90BB78(SmallArrayPair90BB78& o);  // 0x710090BB78
};

// m: the copy loops keep source and destination pointers in swapped registers
// 0x710090BB78
SmallArrayPair90BB78::SmallArrayPair90BB78(SmallArrayPair90BB78& o) {  // hot
    mKeys.mCount = o.mKeys.mCount;
    mKeys.mIsOnHeap = o.mKeys.mIsOnHeap;
    o.mKeys.mCount = 0;
    o.mKeys.mIsOnHeap = 0;
    s32 count = o.mKeys.mInlineCount;
    mKeys.mInlineCount = count;
#pragma nounroll
    for (s64 i = 0; i < count; i++)
        mKeys.mInline[i] = o.mKeys.mInline[i];
    o.mKeys.mInlineCount = 0;
    mKeys.mHeap.mCount = o.mKeys.mHeap.mCount;
    mKeys.mHeap.mCapacity = o.mKeys.mHeap.mCapacity;
    mKeys.mHeap.mData = o.mKeys.mHeap.mData;
    o.mKeys.mHeap.mCount = 0;
    o.mKeys.mHeap.mCapacity = 0;
    o.mKeys.mHeap.mData = nullptr;
    if (mKeys.mIsOnHeap)
        mKeys.mData = mKeys.mHeap.mData;  // cold
    else
        mKeys.mData = mKeys.mInline;

    mFlags.mCount = o.mFlags.mCount;
    mFlags.mIsOnHeap = o.mFlags.mIsOnHeap;
    o.mFlags.mCount = 0;
    o.mFlags.mIsOnHeap = 0;
    count = o.mFlags.mInlineCount;
    mFlags.mInlineCount = count;
#pragma nounroll
    for (s64 i = 0; i < count; i++)
        mFlags.mInline[i] = o.mFlags.mInline[i];
    o.mFlags.mInlineCount = 0;
    mFlags.mHeap.mCount = o.mFlags.mHeap.mCount;
    mFlags.mHeap.mCapacity = o.mFlags.mHeap.mCapacity;
    mFlags.mHeap.mData = o.mFlags.mHeap.mData;
    o.mFlags.mHeap.mCount = 0;
    o.mFlags.mHeap.mCapacity = 0;
    o.mFlags.mHeap.mData = nullptr;
    if (mFlags.mIsOnHeap)
        mFlags.mData = mFlags.mHeap.mData;  // cold
    else
        mFlags.mData = mFlags.mInline;

    mLayout = o.mLayout;
}

struct SmallArrayPairInit5FB1EC : KeyFlags {
    SmallArrayPairInit5FB1EC();  // 0x71005FB1EC
};

// the default state of SmallArrayPair90BB78: cleared, both arrays on their inline storage
// 0x71005FB1EC
SmallArrayPairInit5FB1EC::SmallArrayPairInit5FB1EC() {
    u32* inlineA = Opaque(mKeys.mInline);
    FillBytes(this, 0, 0xF8);
    mKeys.mData = inlineA;
    __builtin_memset(&mFlags.mHeap.mCount, 0, 0x10);
    mFlags.mData = mFlags.mInline;
    mLayout.a = 0;
    mLayout.b = 0;
}
