#pragma once
// shape: 0x71000B9FB8
// member: void (void* heap, const SlotEvent* event)
// refs: Reserve
// param Reserve: void (void*, s64)
//
// Push of a 0x18-byte element onto a {count, capacity, data} heap array, doubling the capacity
// (4 at first) when it is full (MoveTimerToHeap in src/audio/SlotVoiceTimers.cpp).
#include "audio/SlotVoice.h"

struct PushHeapArray {
    s32 mCount;
    s32 mCapacity;
    SlotEvent* mData;
};

template <void (*Reserve)(void*, s64)>
[[gnu::always_inline]] inline void PushHeap(void* heapArg, const SlotEvent* event) {
    PushHeapArray* heap = (PushHeapArray*)heapArg;
    if (heap->mCount >= heap->mCapacity)
        Reserve(heap, heap->mCapacity == 0 ? 4 : heap->mCapacity * 2);
    heap->mData[heap->mCount++] = *event;
}
