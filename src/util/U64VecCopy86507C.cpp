// Copy constructor of a {count, capacity, data} vector of 8-byte items (like U32VecCopy875E14). Four
// identical copies (D). Names are guesses.
#include "memory/Alloc.h"
#include "util/HeapArray.h"

void CopyU64Vec(HeapArray<u64>* self, const HeapArray<u64>& o) __asm__("Fn_710086507C");
// m: orr operands commuted (like U32VecCopy875E14)
// 0x710086507C
void CopyU64Vec(HeapArray<u64>* self, const HeapArray<u64>& o) {  // hot
    self->mCount = o.mCount;
    s32 cap = o.mCapacity;
    self->mData = nullptr;
    self->mCapacity = cap;
    if (o.mCount == 0)  // count 1000
        if (o.mCapacity == 0)  // count 1000
            return;
    u64* data;
    if (cap)
        data = (u64*)operator new[]((s64)cap * sizeof(u64), "NA(0)", nullptr);
    else
        data = nullptr;  // cold
    self->mData = data;
    if (self->mCount != 0) {
        const u64* src = o.mData;
#pragma nounroll
        for (s64 n = self->mCount; n != 0; n--)
            *data++ = *src++;
    }
}
