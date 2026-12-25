// Clears two {count, capacity, data} vectors of 12-byte elements and makes room for `count` elements in
// each (operator new[] buffer, elements copied, old buffer freed through its heap). Names are guesses.
#include "util/Heap.h"

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

struct Elem3421CC {
    u32 mA;
    u32 mB;
    u32 mC;
};
static_assert(sizeof(Elem3421CC) == 0xC);

struct Vec3421CC {
    s32 mCount;
    s32 mCapacity;
    Elem3421CC* mData;
};

struct TwoVec3421CC {
    u8 unk00[0x10];
    Vec3421CC mFirst;   // 0x10
    u8 unk20[0x10];
    Vec3421CC mSecond;  // 0x30
};

void Reset3421CC(TwoVec3421CC* self, u32 count) __asm__("fn_71003421CC");

// M: only the order of the three register copies of count at the start differs
// 0x71003421CC
[[gnu::cold]] void Reset3421CC(TwoVec3421CC* self, u32 count) {
    self->mFirst.mCount = 0;
    self->mSecond.mCount = 0;
    if (count == 0)
        return;
    if ((u64)(s64)self->mFirst.mCapacity < count) {
    auto* data = (Elem3421CC*)operator new[]((u64)count * sizeof(Elem3421CC), "NA(0)", nullptr);  // warm 50
    Elem3421CC* old = self->mFirst.mData;  // warm 50
    if (self->mFirst.mCount != 0) {  // warm 50
        Elem3421CC* dst = data;  // warm 2
#pragma nounroll
        for (Elem3421CC *src = old, *end = old + self->mFirst.mCount; src != end; ++src, ++dst)  // warm 2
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
    auto* data = (Elem3421CC*)operator new[]((u64)count * sizeof(Elem3421CC), "NA(0)", nullptr);  // warm 50
    Elem3421CC* old = self->mSecond.mData;  // warm 50
    if (self->mSecond.mCount != 0) {  // warm 50
        Elem3421CC* dst = data;  // warm 2
#pragma nounroll
        for (Elem3421CC *src = old, *end = old + self->mSecond.mCount; src != end; ++src, ++dst)  // warm 2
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
}
