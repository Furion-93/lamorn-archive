#pragma once
// shape: 0x7100B46798
// member: void (void* heap, const FilterEntry* value)
// refs: Reserve
// param Reserve: void (void*, s64)
//
// PushHeap (PushHeap.h) for 0x14-byte elements: PushVoiceFilterHeap in
// src/audio/SlotVoiceFilterList.cpp.
#include "audio/SlotVoice.h"

// VoiceFilter of src/audio/SlotVoiceFilterList.cpp (0x14 bytes)
struct FilterEntry {
    MixerFilter mFilter;
    s32 mSource;
};

struct PushHeapFilterArray {
    s32 mCount;
    s32 mCapacity;
    FilterEntry* mData;
};

template <void (*Reserve)(void*, s64)>
[[gnu::always_inline]] inline void PushHeapFilter(void* heapArg, const FilterEntry* value) {
    PushHeapFilterArray* heap = (PushHeapFilterArray*)heapArg;
    if (heap->mCount >= heap->mCapacity)
        Reserve(heap, heap->mCapacity == 0 ? 4 : heap->mCapacity * 2);
    heap->mData[heap->mCount++] = *value;
}
