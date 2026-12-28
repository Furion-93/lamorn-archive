// Initializes a {count, capacity, data} vector of n zeroed 4-byte elements. Names are guesses.
#include "types.h"
#include "memory/Alloc.h"
#include "util/Bytes.h"
#include "util/HeapArray.h"

void InitZeroedA212B0(HeapArray<u32>* v, s64 n) __asm__("_Z16InitZeroedA212B0P9VecA212B0l");  // 0x7100A212B0

// M: the original masks the allocation size to 34 bits (no known-positive count); x20/x21 swapped
// 0x7100A212B0
void InitZeroedA212B0(HeapArray<u32>* v, s64 n) {  // hot
    v->mData = nullptr;
    v->mCount = n;
    v->mCapacity = n;
    if ((s32)n < 1)
        return;
    v->mData = (u32*)AllocTagged((u64)(u32)n * 4, 2, 1, 8, "NA(0)", "uint8");
    if (n >= 1)
        FillBytes(v->mData, 0, n * 4);  // warm 10
}

// --- the same for 8-byte elements, allocated with new[]
void InitZeroed5F72A4(HeapArray<u64>* v, s64 n) __asm__("Fn_71005F72A4");

// M: the allocation size is masked to 34 bits here (35 in the original, see InitZeroed)
// 0x71005F72A4
void InitZeroed5F72A4(HeapArray<u64>* v, s64 n) {
    v->mData = nullptr;
    v->mCount = n;
    v->mCapacity = n;
    if ((s32)n < 1)
        return;
    v->mData = (u64*)operator new[]((u64)(u32)n * 8, "NA(0)", nullptr);
    if (n >= 1)
        FillBytes(v->mData, 0, n * 8);  // warm 600
}
