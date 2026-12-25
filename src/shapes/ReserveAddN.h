#pragma once
// shape: 0x7100015C00
// member: void (ShapeVec8* vec, u64 n)
// refs: Reserve
// param Reserve: void (ShapeVec8*, u64)
// profile: hot
//
// Makes room for n more elements: when size + n is past the capacity, the new capacity starts at the
// larger of n and twice the capacity and doubles until it fits; Reserve (tail call) grows to it.
// The asm barrier lets the shift fold into the compare (`cmp x1, x9, lsl #1`, like ArrayGrowBy.h).
#include "shapes/PushBack8.h"

template <void (*Reserve)(ShapeVec8*, u64)>
[[gnu::always_inline]] inline void ReserveAddN(ShapeVec8* vec, u64 n) {
    u64 need = (u64)(s64)vec->size + n;
    u64 cap = (u64)(s64)vec->capacity;
    if (need <= cap)
        return;
    u64 doubled = cap * 2;  // cold
    asm("" : "+r"(cap));  // cold
    u64 next = n > cap * 2 ? n : doubled;  // cold
    u64 r;
    do {
        r = next;  // cold
        next *= 2;  // cold
    } while (r < need);
    Reserve(vec, r);  // cold
}
