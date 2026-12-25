#pragma once
// Helpers of RunWithCopies40AA2C.cpp (in a header so that their PGO markers apply). Names are guesses.
#include "b5/FillOptional12361A0.h"
#include "util/Heap.h"
extern "C" void* memcpy(void* dst, const void* src, u64 size);

struct Override40AA2C {
    u8 mData[0x30];  // 0x00
    bool mHas;       // 0x30
};

// optional assignment of a trivially copyable payload
[[gnu::always_inline]] inline void AssignOverride40AA2C(Override40AA2C* dst, const Override40AA2C* src) {
    if (dst == src)
        return;
    if (src->mHas) {
        bool had = dst->mHas;  // cold
        memcpy(dst->mData, src->mData, 0x30);  // cold
        if (!had)  // cold
            dst->mHas = true;  // cold
    } else {
        dst->mHas = false;
    }
}

// a small list with inline storage (0x88 bytes)
struct Scratch40AA2C {
    u32 mCount;          // 0x00
    u8 mFlag;            // 0x04
    u32 mUnk08;          // 0x08
    u8 mInline[0x64];    // 0x0C
    u64 mUnk70;          // 0x70
    void* mHeap;         // 0x78
    void* mData;         // 0x80

    Scratch40AA2C() : mCount(0), mFlag(0), mUnk08(0), mUnk70(0), mHeap(nullptr), mData(mInline) {}
    ~Scratch40AA2C() {
        if (mHeap)
            HeapFree(mHeap);  // cold
    }
};

// the overrides go in at 0x14 and 0x400, a field at 0x3DC and the first 0x14 bytes are cleared
[[gnu::always_inline]] inline void ResetBlock40AA2C(b5::Object301C94* b) {
    u8* p = (u8*)b;
    *(u64*)(p + 0x0) = 0;
    *(u64*)(p + 0x8) = 0;
    *(u32*)(p + 0x3DC) = 0;
    *(u32*)(p + 0x10) = 0;
}

// the second copy: of the alternate block (rare) or of the first copy
[[gnu::always_inline]] inline void CopySecond40AA2C(b5::Object301C94* dst, bool useAlt, const b5::Object301C94* alt,
                                                    const b5::Object301C94* first) {
    if (useAlt) {
        new (dst) b5::Object301C94(*alt);  // cold
        ResetBlock40AA2C(dst);  // cold
    } else {
        new (dst) b5::Object301C94(*first);
    }
}
