#pragma once
// shape: 0x71000BA6C4
// member: void (SlotEventVector* v, s64 capacity)
// refs: MoveToHeap ReserveHeap
// param MoveToHeap: void (SlotEventVector*, s64)
// param ReserveHeap: void (void*, s64)
//
// Reserve of a small vector with inline storage (ReserveTimers in src/audio/SlotVoiceTimers.cpp): move
// the inline items onto the heap once the capacity is past the inline size, then reserve there.
#include "audio/SlotVoice.h"

using SlotEventVector = SlotSmallVector<SlotEvent, 4>;

template <void (*MoveToHeap)(SlotEventVector*, s64), void (*ReserveHeap)(void*, s64)>
[[gnu::always_inline]] inline void ReserveSmallVector(SlotEventVector* v, s64 capacity) {
    MoveToHeap(v, capacity);
    if (v->mOnHeap) {
        ReserveHeap(&v->mHeap, capacity);
        v->mBegin = v->mHeap.mData;
    }
}
