// The filter list of a voice's mix (16 inline filters, then the heap). Names are guesses.
#include "audio/SlotVoice.h"
#include "audio/VoiceFilter.h"
#include "memory/Alloc.h"
#include "util/AllocItems.h"
#include "util/DoubledCapacity.h"
#include "util/HeapArray.h"
#include "util/String.h"

using VoiceFilters = SlotSmallVector<VoiceFilter, 16>;

[[gnu::noinline]] void ReserveVoiceFilterHeap(void* heap, s64 capacity);               // 0x7100DD5374
[[gnu::noinline]] void PushVoiceFilterHeap(void* heap, const VoiceFilter* filter);     // 0x7100B46798
[[gnu::noinline]] void PushEmptyVoiceFilterHeap(void* heap);                           // 0x7100DD5418
[[gnu::noinline]] void MoveVoiceFiltersToHeap(VoiceFilters* filters, s64 capacity);    // 0x7100B4670C

static inline VoiceFilter* Grow(HeapArray<VoiceFilter>* heap) {
    if (heap->mCount >= heap->mCapacity)
        ReserveVoiceFilterHeap(heap, DoubledCapacity(heap->mCapacity));
    return &heap->mData[heap->mCount++];
}

// 0x7100DD5374
void ReserveVoiceFilterHeap(void* heapArg, s64 capacity) {  // hot 100
    using T = VoiceFilter;
    HeapArray<VoiceFilter>* heap = (HeapArray<VoiceFilter>*)heapArg;
    if ((u64)capacity <= (u64)heap->mCapacity)
        return;
    T* data = HeapAllocItems<T>(capacity);
    T* old = heap->mData;
    if (heap->mCount != 0) {
        T* src = old;
        T* dst = data;
        T* end = src + heap->mCount;
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst) {  // count 10
            *dst = *src;  // count 10
        }  // count 10
        old = heap->mData;
    }
    Free(old);
    heap->mData = data;
    heap->mCapacity = capacity;
}

// 0x7100B46798
void PushVoiceFilterHeap(void* heap, const VoiceFilter* filter) {
    *Grow((HeapArray<VoiceFilter>*)heap) = *filter;
}

// 0x7100DD5418
void PushEmptyVoiceFilterHeap(void* heap) {
    VoiceFilter* f = Grow((HeapArray<VoiceFilter>*)heap);
    f->mFilter.mType = MixerFilter::kNoFilter;
    f->mFilter.mFrequency = 0.0f;
    f->mFilter.mQ = 0.0f;
    f->mFilter.mGain = 0.0f;
    f->mSource = 0;
}

// 0x7100B4670C
[[gnu::cold]] void MoveVoiceFiltersToHeap(VoiceFilters* filters, s64 capacity) {  // hot 100000
    if ((u64)capacity < 17)
        return;
    if (filters->mOnHeap)  // count 50000
        return;            // count 50000
    filters->mOnHeap = 1;  // cold
    auto* heap = &filters->mHeap;  // cold
    ReserveVoiceFilterHeap(heap, capacity);  // cold
    s64 count = filters->mInline.mCount;  // cold
    alignas(8) u8 kept[8];  // cold
    *(VoiceFilters**)kept = filters;  // cold
    if (count != 0) {  // cold
        VoiceFilter* it = (*(VoiceFilters**)kept)->mInline.mItems;  // cold
        VoiceFilter* end = it + count;  // cold
        do {
            PushVoiceFilterHeap(heap, it);  // cold
            it++;  // cold
        } while (it != end);  // cold
    }
    VoiceFilters* self = *(VoiceFilters**)kept;  // cold
    self->mBegin = self->mHeap.mData;  // cold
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
        VoiceFilter* n = Grow((HeapArray<VoiceFilter>*)&filters->mHeap);
        n->mFilter = *f;
        n->mSource = *source;
        filters->mBegin = filters->mHeap.mData;
    }
    filters->mSize++;
}
