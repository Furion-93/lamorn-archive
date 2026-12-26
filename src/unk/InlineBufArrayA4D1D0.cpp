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

// 0x7100A4D1D0
void ResetInlineBufsA4D1D0(InlineBufArrayA4D1D0* arr) {
#pragma nounroll
    for (s64 i = 0; i < arr->mCount; ++i) {  // hot
        InlineBufEntryA4D1D0* e = &arr->mEntries[i];  // count 100000
        void* data = e->mData;  // count 100000
        if (e->mCur == data)  // count 100000
            e->mCur = e->mInline;  // count 100000
        else
            HeapFree(data);  // warm 500
    }
}
