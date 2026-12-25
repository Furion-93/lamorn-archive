#pragma once
// shape: 0x71000D7E20
// member: void (GrowArray* self, u64 n)
// refs: Reserve
// param Reserve: void (GrowArray*, u64)
//
// TArray<T>::Grow(n) for every T: room for n more elements; the new capacity is at least n and at
// least twice the old one, doubled until everything fits (ArrayGrow.h for one element).
// The original folds the doubling into the compare (cmp x1, x9, lsl #1) and computes it once more for
// the csel: the asm barrier makes the two doublings separate values (clang 19 shares one lsl otherwise).
#include "shapes/ArrayGrow.h"

template <void (*Reserve)(GrowArray*, u64)>
[[gnu::always_inline]] inline void ArrayGrowBy(GrowArray* self, u64 n) {
    u64 need = (s64)self->mCount + n;
    if (need <= (u64)(s64)self->mCapacity)
        return;
    u64 cap = (u64)(s64)self->mCapacity;
    u64 doubled = cap * 2;
    asm("" : "+r"(cap));
    u64 capacity = n > cap * 2 ? n : doubled;
    while (capacity < need)
        capacity <<= 1;
    Reserve(self, capacity);
}
