#pragma once
// shape: 0x710035B948
// member: void (PodArray12* a, const Pod12* value)
// refs: Reserve
// param Reserve: void (PodArray12*, u64)
//
// push_back on a {count, capacity, data} array of 12-byte PODs: grow to twice the capacity (4 when
// empty) through Reserve, then copy the value to the end. Names are guesses.
#include "types.h"

struct Pod12 {
    u32 w[3];
};

struct PodArray12 {
    s32 mCount;
    s32 mCapacity;
    Pod12* mData;
};

template <void (*Reserve)(PodArray12*, u64)>
[[gnu::always_inline]] inline void PushPod12(PodArray12* a, const Pod12* value) {
    if (a->mCount >= a->mCapacity)
        Reserve(a, a->mCapacity == 0 ? 4 : a->mCapacity * 2);
    a->mData[a->mCount++] = *value;
}
