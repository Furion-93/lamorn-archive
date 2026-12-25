#pragma once
// shape: 0x7100855D50
// member: void (GrowArray* self)
// refs: Reserve
// param Reserve: void (GrowArray*, u64)
//
// TArray<T>::Grow for every T (FactoryArray::Grow in src/res/ResourceInsert.cpp): make room for one
// more element, doubling the capacity (at least 1) until it fits, then the type's Reserve.
#include "types.h"

struct GrowArray {
    s32 mCount;
    s32 mCapacity;
};

template <void (*Reserve)(GrowArray*, u64)>
[[gnu::always_inline]] inline void ArrayGrow(GrowArray* self) {
    u64 need = (s64)self->mCount + 1;
    if (need <= (u64)(s64)self->mCapacity)
        return;
    u64 capacity = (s32)__builtin_elementwise_max((u32)self->mCapacity * 2, 1u);
    while (capacity < need)
        capacity <<= 1;
    Reserve(self, capacity);
}
