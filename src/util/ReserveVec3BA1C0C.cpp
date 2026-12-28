// Grows an array of 12-byte elements (operator new[], freed through the heap inline) to hold at
// least cap elements. Names are guesses.
#include "util/Heap.h"

void* operator new[](size_t size, const char* tag, void* heap);

struct Elem12 {
    u32 v[3];
};

struct Vec3Array {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    Elem12* mData;  // 0x08

    static Elem12* Allocate(u64 cap) {
        u64 size = cap * sizeof(Elem12);
        return (Elem12*)(size ? operator new[](size, "NA(0)", nullptr) : nullptr);
    }
};

void ReserveVec3(Vec3Array* vec, u64 cap) __asm__("_Z17ReserveVec3BA1C0CP15Vec3ArrayBA1C0Cm");  // 0x7100BA1C0C

// M: block order only: the original puts the heap free before the zero-size allocation in the
// cold part (no marker moved it)
// 0x7100BA1C0C
void ReserveVec3(Vec3Array* vec, u64 cap) {  // hot
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    Elem12* data = vec->Allocate(cap);
    Elem12* old = vec->mData;
    if (vec->mCount != 0) {  // cold
        Elem12* src = old;  // cold
        Elem12* end = old + vec->mCount;  // cold
        Elem12* dst = data;  // cold
#pragma clang loop unroll(disable)
        do
            *dst++ = *src;  // cold
        while (++src != end);  // cold
        old = vec->mData;  // cold
    }
    if (old)
        HeapFree(old);  // count 400
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}
