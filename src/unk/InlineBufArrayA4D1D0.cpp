// Arrays of small inline buffers: reset each entry to its inline storage or free its heap block.
#include "util/Heap.h"

struct InlineBufEntry {
    u8 mInline[8];  // 0x00
    void* mCur;     // 0x08
    u64 mUnk10;
    void* mData;    // 0x18
    u8 mUnk20[0x10];
};

struct InlineBufArray {
    s32 mCount;  // 0x00
    u32 mPad;
    InlineBufEntry mEntries[1];  // 0x08
};

void ResetInlineBufs(InlineBufArray* arr) __asm__("_Z21ResetInlineBufsA4D1D0P20InlineBufArrayA4D1D0");  // 0x7100A4D1D0

// 0x7100A4D1D0
void ResetInlineBufs(InlineBufArray* arr) {
#pragma nounroll
    for (s64 i = 0; i < arr->mCount; ++i) {  // hot
        InlineBufEntry* e = &arr->mEntries[i];  // count 100000
        void* data = e->mData;  // count 100000
        if (e->mCur == data)  // count 100000
            e->mCur = e->mInline;  // count 100000
        else
            HeapFree(data);  // warm 500
    }
}
