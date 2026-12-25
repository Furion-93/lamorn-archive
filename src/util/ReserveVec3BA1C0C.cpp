// Grows an array of 12-byte elements (operator new[], freed through the heap inline) to hold at
// least cap elements. Names are guesses.
#include "util/Heap.h"

void* operator new[](size_t size, const char* tag, void* heap);

struct Elem12BA1C0C {
    u32 v[3];
};

struct Vec3ArrayBA1C0C {
    s32 mCount;            // 0x00
    s32 mCapacity;         // 0x04
    Elem12BA1C0C* mData;   // 0x08

    static Elem12BA1C0C* Allocate(u64 cap) {
        u64 size = cap * sizeof(Elem12BA1C0C);
        return (Elem12BA1C0C*)(size ? operator new[](size, "NA(0)", nullptr) : nullptr);
    }
};

void ReserveVec3BA1C0C(Vec3ArrayBA1C0C* vec, u64 cap);  // 0x7100BA1C0C

// M: block order only: the original puts the heap free before the zero-size allocation in the
// cold part (no marker moved it)
// 0x7100BA1C0C
void ReserveVec3BA1C0C(Vec3ArrayBA1C0C* vec, u64 cap) {  // hot
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    Elem12BA1C0C* data = vec->Allocate(cap);
    Elem12BA1C0C* old = vec->mData;
    if (vec->mCount != 0) {  // cold
        Elem12BA1C0C* src = old;  // cold
        Elem12BA1C0C* end = old + vec->mCount;  // cold
        Elem12BA1C0C* dst = data;  // cold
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
