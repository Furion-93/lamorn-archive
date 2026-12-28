// Empties a {count, capacity, data} vector of floats and makes room for n elements. Names are guesses.
#include "util/Heap.h"
#include "util/HeapArray.h"

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

void ClearReserve(HeapArray<f32>* v, u64 n) __asm__("_Z18ClearReserve8D7420P14FloatVec8D7420m");

// 0x71008D7420
[[gnu::cold]] void ClearReserve(HeapArray<f32>* v, u64 n) {  // hot 1
    v->mCount = 0;
    if ((u64)(s64)v->mCapacity >= n)
        return;
    f32* data = (f32*)operator new[](n * sizeof(f32), "NA(0)", nullptr);
    s64 count = v->mCount;
    f32* old = v->mData;
    if (count) {
        f32* dst = data;  // cold
        for (f32 *p = old, *e = old + count; p != e;)  // cold
            *dst++ = *p++;  // cold
        old = v->mData;  // cold
    }
    if (old) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // cold
        if (!owner)  // cold
            owner = gDefaultAllocator;  // cold
        if (owner)  // cold
            owner->Free(old);  // cold
    }
    v->mData = data;
    v->mCapacity = (s32)n;
}
