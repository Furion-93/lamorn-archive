// Arrays of small inline buffers: reset each entry to its inline storage or free its heap block.
#include "util/Heap.h"

struct InlineBufEntryA4D1D0 {
    u8 mInline[8];  // 0x00
    void* mCur;     // 0x08
    u64 mUnk10;
    void* mData;    // 0x18
    u8 mUnk20[0x10];
};

struct InlineBufArrayA4D1D0 {
    s32 mCount;  // 0x00
    u32 mPad;
    InlineBufEntryA4D1D0 mEntries[1];  // 0x08
};

void ResetInlineBufsA4D1D0(InlineBufArrayA4D1D0* arr);  // 0x7100A4D1D0

// M: loop latch branches inverted (b.ge exit + b loop) and x0 saved later
// 0x7100A4D1D0
void ResetInlineBufsA4D1D0(InlineBufArrayA4D1D0* arr) {
#pragma nounroll
    for (s64 i = 0; i < arr->mCount; ++i) {  // hot
        InlineBufEntryA4D1D0* e = &arr->mEntries[i];
        void* data = e->mData;
        if (e->mCur == data)
            e->mCur = e->mInline;
        else
            HeapFree(data);  // warm 500
    }
}
