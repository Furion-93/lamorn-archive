#pragma once
// shape: 0x7100064094
// member: void (void* self, TSharedPtr<void>* value)
// refs: _ Reserve
// param Reserve: void (void*, u64)
// profile: hot
//
// Push (by move) of a shared pointer onto an array {count, capacity, data}, doubling the capacity (4 at
// first, through the array's own Reserve) when it is full. Like SharedPtrArray847F70::PushMove
// (util/SharedPtrPush540120.cpp). Names are guesses.
#include "util/SharedPtr.h"

inline void* operator new(size_t, void* p) noexcept { return p; }

struct SharedPtrArrayView {
    s32 mCount;
    s32 mCapacity;
    TSharedPtr<void>* mData;
};

template <void (*Reserve)(void*, u64)>
[[gnu::always_inline]] inline void PushMoveShared(void* self, TSharedPtr<void>* value) {
    SharedPtrArrayView* a = (SharedPtrArrayView*)self;
    if (a->mCount >= a->mCapacity)
        Reserve(a, a->mCapacity == 0 ? 4 : a->mCapacity * 2);  // cold
    new (&a->mData[a->mCount++]) TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(*value));
}
