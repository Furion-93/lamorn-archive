#pragma once
// shape: 0x71000D7E60
// member: void (ShapeVec8* vec)
// refs: Reserve
// param Reserve: void (ShapeVec8*, u64)
// profile: hot
//
// Makes room for one more element: when size + 1 is past the capacity, the capacity is doubled (at
// least 1) until it fits and Reserve (tail call) grows to it.
#include "shapes/PushBack8.h"

template <void (*Reserve)(ShapeVec8*, u64)>
[[gnu::always_inline]] inline void ReserveOneMore(ShapeVec8* vec) {
    u64 need = (u64)(s64)vec->size + 1;
    if (need <= (u64)(s64)vec->capacity)
        return;
    u32 c = (u32)vec->capacity * 2;  // cold
    u64 cap = (s64)(s32)(c > 1 ? c : 1);  // cold
    u64 n;
    do {
        n = cap;  // cold
        cap *= 2;  // cold
    } while (n < need);
    Reserve(vec, n);  // cold
}
