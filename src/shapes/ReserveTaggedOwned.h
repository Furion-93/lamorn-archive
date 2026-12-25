#pragma once
// shape: 0x7100A1FA40
// member: void (OwnedPtrVec* v, u64 n)
// refs: Tag Type _ _ Dtor
// param Dtor: void (void*)
// profile: hot
// attrs: cold
//
// Reserve of a heap vector {count, capacity, data} of owning pointers (AllocTagged / Free): the
// pointers move over (the old slots are cleared), the old slots are destroyed (Dtor), the old buffer
// freed. Names are guesses. `attrs: cold` keeps the data pointer in x22 on the hot path too, like the
// original.
#include "memory/Alloc.h"

void Free(void* ptr);  // 0x7100002A38

struct OwnedPtrVec {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    void** mData;   // 0x08
};

template <u8* Tag, u8* Type, void (*Dtor)(void*)>
[[gnu::always_inline]] inline void ReserveTaggedOwned(OwnedPtrVec* v, u64 n) {
    if (n <= (u64)(s64)v->mCapacity)
        return;
    size_t bytes = n * 8;
    void** data = bytes ? (void**)AllocTagged(bytes, 2, 1, 8, (const char*)Tag, (const char*)Type) : nullptr;
    void** src = v->mData;
    if (s32 count = v->mCount) {
        void** dst = data;  // cold
#pragma nounroll
        for (void** end = src + count; src != end; ++src, ++dst) {  // cold
            void* moved = *src;  // cold
            *src = nullptr;  // cold
            *dst = moved;  // cold
        }
        src = v->mData;  // cold
        if (s32 count2 = v->mCount) {  // cold
#pragma nounroll
            for (void** end = src + count2; src != end; ++src)  // cold
                Dtor(src);  // cold
            src = v->mData;  // cold
        }
    }
    Free(src);
    v->mData = data;
    v->mCapacity = n;
}
