// Constructs a {count, capacity, data} u32 array of n copies of a value. Names are guesses.
#include "types.h"

void* AllocTagged(size_t size, int flags, int unk, size_t align, const char* tag, const void* heap);  // 0x71000223E4

struct U32Array {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u32* mData;     // 0x08
};

void FillU32Array(U32Array* a, s64 n, const u32* value)
    __asm__("_Z18FillU32ArrayA4630CP14U32ArrayA4630ClPKj");  // 0x7100A4630C

// m: x19/x20 swapped; clang knows the count is positive and narrows the size zero-extension
// 0x7100A4630C
void FillU32Array(U32Array* a, s64 n, const u32* value) {
    a->mData = nullptr;
    a->mCount = (s32)n;
    a->mCapacity = (s32)n;
    if ((s32)n < 1)
        return;
    u32* data = (u32*)AllocTagged((u64)(u32)n * 4, 2, 1, 8, "NA(0)", "uint8");
    a->mData = data;
#pragma nounroll
    for (s64 i = 0; i < n; ++i)
        *data++ = *value;
}
