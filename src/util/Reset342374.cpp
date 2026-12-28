// Clears three {count, capacity, data} vectors (two of 12-byte elements, one of floats), makes room for
// `count` elements in each (operator new[] buffer, elements copied, old buffer freed through its heap) and
// resets a selection index to -1. Names are guesses.
#include "util/Heap.h"

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

struct Elem {
    u32 mA;
    u32 mB;
    u32 mC;
};
static_assert(sizeof(Elem) == 0xC);

template <class T>
struct Vec {
    s32 mCount;
    s32 mCapacity;
    T* mData;
};

struct Lists {
    u8 unk00[0x20];
    Vec<Elem> mFirst;   // 0x20
    u8 unk30[0x10];
    Vec<Elem> mSecond;  // 0x40
    Vec<float> mThird;  // 0x50
    u8 unk60[0x54];
    s32 mSelected;      // 0xB4
};

void Reset(Lists* self, u32 count) __asm__("fn_7100342374");

// 0x7100342374
[[gnu::cold]] void Reset(Lists* self, u32 count) {
    self->mFirst.mCount = 0;
    self->mSecond.mCount = 0;
    self->mThird.mCount = 0;
    if (count != 0) {
    if ((u64)(s64)self->mFirst.mCapacity < count) {
    auto* data = (Elem*)operator new[]((u64)count * sizeof(Elem), "NA(0)", nullptr);  // warm 50
    Elem* old = self->mFirst.mData;  // warm 50
    if (self->mFirst.mCount != 0) {  // warm 50
        Elem* dst = data;  // warm 2
#pragma nounroll
        for (Elem *src = old, *end = old + self->mFirst.mCount; src != end; ++src, ++dst)  // warm 2
            *dst = *src;  // warm 2
        old = self->mFirst.mData;  // warm 2
    }
    if (old) {  // warm 50
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // cold
        owner = owner ? owner : gDefaultAllocator;  // cold
        if (owner)  // cold
            owner->Free(old);  // cold
    }
    self->mFirst.mData = data;  // warm 50
    self->mFirst.mCapacity = count;  // warm 50
    }
    if ((u64)(s64)self->mSecond.mCapacity < count) {
    auto* data = (Elem*)operator new[]((u64)count * sizeof(Elem), "NA(0)", nullptr);  // warm 50
    Elem* old = self->mSecond.mData;  // warm 50
    if (self->mSecond.mCount != 0) {  // warm 50
        Elem* dst = data;  // warm 2
#pragma nounroll
        for (Elem *src = old, *end = old + self->mSecond.mCount; src != end; ++src, ++dst)  // warm 2
            *dst = *src;  // warm 2
        old = self->mSecond.mData;  // warm 2
    }
    if (old) {  // warm 50
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // cold
        owner = owner ? owner : gDefaultAllocator;  // cold
        if (owner)  // cold
            owner->Free(old);  // cold
    }
    self->mSecond.mData = data;  // warm 50
    self->mSecond.mCapacity = count;  // warm 50
    }
    if ((u64)(s64)self->mThird.mCapacity < count) {
    auto* data = (float*)operator new[]((u64)count * sizeof(float), "NA(0)", nullptr);  // warm 50
    float* old = self->mThird.mData;  // warm 50
    if (self->mThird.mCount != 0) {  // warm 50
        float* dst = data;  // cold
#pragma nounroll
        for (float *src = old, *end = old + self->mThird.mCount; src != end; ++src, ++dst)  // cold
            *dst = *src;  // cold
        old = self->mThird.mData;  // cold
    }
    if (old) {  // warm 50
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // cold
        owner = owner ? owner : gDefaultAllocator;  // cold
        if (owner)  // cold
            owner->Free(old);  // cold
    }
    self->mThird.mData = data;  // warm 50
    self->mThird.mCapacity = count;  // warm 50
    }
    }
    self->mSelected = -1;
}
