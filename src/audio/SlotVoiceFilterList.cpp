// The filter list of a voice's mix (16 inline filters, then the heap). Names are guesses.
#include "audio/SlotVoice.h"
#include "util/String.h"

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

struct VoiceFilter {
    MixerFilter mFilter;
    s32 mSource;
};
using VoiceFilters = SlotSmallVector<VoiceFilter, 16>;

// the heap part of VoiceFilters
struct VoiceFilterHeap {
    s32 mCount;
    s32 mCapacity;
    VoiceFilter* mData;
};

[[gnu::noinline]] void ReserveVoiceFilterHeap(void* heap, s64 capacity);               // 0x7100DD5374
[[gnu::noinline]] void PushVoiceFilterHeap(void* heap, const VoiceFilter* filter);     // 0x7100B46798
[[gnu::noinline]] void PushEmptyVoiceFilterHeap(void* heap);                           // 0x7100DD5418
[[gnu::noinline]] void MoveVoiceFiltersToHeap(VoiceFilters* filters, s64 capacity);    // 0x7100B4670C

static inline VoiceFilter* Grow(VoiceFilterHeap* heap) {
    if (heap->mCount >= heap->mCapacity)
        ReserveVoiceFilterHeap(heap, heap->mCapacity == 0 ? 4 : heap->mCapacity * 2);
    return &heap->mData[heap->mCount++];
}

// 0x7100DD5374
void ReserveVoiceFilterHeap(void* heapArg, s64 capacity) {
    VoiceFilterHeap* heap = (VoiceFilterHeap*)heapArg;
    if ((u64)(s64)heap->mCapacity >= (u64)capacity)
        return;
    u64 size = (u64)capacity * sizeof(VoiceFilter);
    VoiceFilter* data = size ? (VoiceFilter*)new ("NA(0)", nullptr) u8[size] : nullptr;
    VoiceFilter* dst = data;
#pragma nounroll
    for (VoiceFilter *it = heap->mData, *end = it + heap->mCount; it != end; it++, dst++)
        *dst = *it;
    Free(heap->mData);
    heap->mData = data;
    heap->mCapacity = capacity;
}

// 0x7100B46798
void PushVoiceFilterHeap(void* heap, const VoiceFilter* filter) {
    *Grow((VoiceFilterHeap*)heap) = *filter;
}

// 0x7100DD5418
void PushEmptyVoiceFilterHeap(void* heap) {
    VoiceFilter* f = Grow((VoiceFilterHeap*)heap);
    f->mFilter.mType = 0xFFFFFFFF;
    f->mFilter.mFrequency = 0.0f;
    f->mFilter.mQ = 0.0f;
    f->mFilter.mGain = 0.0f;
    f->mSource = 0;
}

// 0x7100B4670C
void MoveVoiceFiltersToHeap(VoiceFilters* filters, s64 capacity) {
    if ((u64)capacity < 17 || filters->mOnHeap)
        return;
    filters->mOnHeap = 1;
    ReserveVoiceFilterHeap(&filters->mHeap, capacity);
    for (VoiceFilter *it = filters->mInline.mItems, *end = it + filters->mInline.mCount; it != end; it++)
        PushVoiceFilterHeap(&filters->mHeap, it);
    filters->mBegin = filters->mHeap.mData;
}

// 0x7100DD5334
void ReserveVoiceFilters(VoiceFilters* filters, s64 capacity) {
    MoveVoiceFiltersToHeap(filters, capacity);
    if (filters->mOnHeap) {
        ReserveVoiceFilterHeap(&filters->mHeap, capacity);
        filters->mBegin = filters->mHeap.mData;
    }
}

// 0x7100DD51F4
void EmplaceVoiceFilter(VoiceFilters* filters, const MixerFilter* f, const s32* source) {
    s64 need = (s64)filters->mSize + 1;
    if ((u64)need >= 17 && !filters->mOnHeap) {
        filters->mOnHeap = 1;  // cold
        ReserveVoiceFilterHeap(&filters->mHeap, need);  // cold
        for (VoiceFilter *it = filters->mInline.mItems, *end = it + filters->mInline.mCount; it != end; it++)  // cold
            PushVoiceFilterHeap(&filters->mHeap, it);  // cold
        filters->mBegin = filters->mHeap.mData;  // cold
    }
    if (!filters->mOnHeap) {
        VoiceFilter& n = filters->mInline.mItems[filters->mInline.mCount];
        n.mFilter = *f;
        n.mSource = *source;
        filters->mInline.mCount++;
    } else {
        VoiceFilter* n = Grow((VoiceFilterHeap*)&filters->mHeap);
        n->mFilter = *f;
        n->mSource = *source;
        filters->mBegin = filters->mHeap.mData;
    }
    filters->mSize++;
}
