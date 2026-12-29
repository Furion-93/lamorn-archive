#pragma once
// Reserve of a {count, capacity, data} array of 4-byte PODs: operator new[] without a zero-size check,
// copy loop over a byte counter, the old block goes back to its heap. From 0x7100547A6C, where every
// reserve is a rare block. Names are guesses.
#include "memory/Alloc.h"
#include "util/Heap.h"
#include "util/HeapArray.h"

template <typename T>
struct RareReserveArray : HeapArray<T> {};

template <typename T>
[[gnu::always_inline]] inline void GrowRareReserveArray(RareReserveArray<T>* a, u64 count) {
    T* data = (T*)HeapAllocArray(count * sizeof(T));  // cold
    T* src = a->mData;  // cold
    if (a->mCount != 0) {  // cold
        T* dst = data;  // cold
        for (s64 left = a->mCount * (s32)sizeof(T); left != 0; left -= sizeof(T))  // cold
            *dst++ = *src++;  // cold
        src = a->mData;  // cold
    }
    if (src) {  // cold
        Allocator* owner = gHeapRegions.owners[((uintptr_t)src - gHeapRegions.base) >> 20];  // cold
        owner = owner ? owner : gDefaultAllocator;  // cold
        if (owner)  // cold
            owner->Free(src);  // cold
    }
    a->mData = data;  // cold
    a->mCapacity = (s32)count;  // cold
}
