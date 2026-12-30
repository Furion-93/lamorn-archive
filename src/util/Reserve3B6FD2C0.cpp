// Reserve of a vector of 3-byte elements: a new buffer from the heap ("NA(0)"), the elements copied, the
// old buffer freed. Names are guesses.
#include "memory/Alloc.h"
#include "types.h"
#include "util/HeapArray.h"

struct Elem3 {
    u8 b[3];
};

void Reserve(HeapArray<Elem3>* vec, u64 cap) __asm__("_Z13Reserve6FD2C0P12Vec3B_6FD2C0m");  // 0x71006FD2C0

// 0x71006FD2C0
void Reserve(HeapArray<Elem3>* vec, u64 cap) {
    if (cap <= (u64)vec->mCapacity)
        return;
    Elem3* data = (Elem3*)HeapAllocArray(cap * sizeof(Elem3));
    Elem3* old = vec->mData;
    if (vec->mCount != 0) {
        Elem3* dst = data;  // cold
#pragma nounroll
        for (Elem3 *p = old, *e = old + vec->mCount; p != e; ++p, ++dst)  // cold
            *dst = *p;  // cold
        old = vec->mData;  // cold
    }
    Free(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}
