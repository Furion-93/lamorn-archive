// Destructor of two arena vectors: one of trivial elements (+0x38) and one of 24-byte elements (+0x18).
// Names are guesses.
#include "shapes/InlineVecReserve24.h"

void InlineVecDtor24(InlineVec24* self) __asm__("_Z21InlineVecDtor24AB7670P11InlineVec24");  // 0x7100AB7670

struct PodInlineVec {
    void* arena;   // 0x00
    void* buffer;  // 0x08, the arena buffer while it is in use
    s32 size;      // 0x10
    s32 capacity;  // 0x14
    void* data;    // 0x18
};

struct InlineVecPair {
    u8 mUnk00[0x18];
    InlineVec24 mElems;  // 0x18
    PodInlineVec mPods;  // 0x38

    void Destroy() __asm__("_ZN19InlineVecPairAF45C87DestroyEv");  // 0x7100AF45C8
};

// 0x7100AF45C8
[[gnu::cold]] void InlineVecPair::Destroy() {
    void* data = mPods.data;  // hot
    if (mPods.buffer == data)
        mPods.buffer = &mPods;
    else
        Free(data);  // warm 100
    InlineVecDtor24(&mElems);
}
