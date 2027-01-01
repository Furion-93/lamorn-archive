// The storage of an AudioSlot's timers (running looped layers): the heap part and the move from the
// inline items onto the heap. Names are guesses.
#include "audio/SlotVoice.h"
#include "memory/Alloc.h"
#include "util/AllocItems.h"
#include "util/CopyItems.h"
#include "util/DoubledCapacity.h"
#include "util/HeapArray.h"
#include "util/Opaque.h"
#include "util/String.h"
#include "util/TaggedAlloc.h"

using SlotTimerVector = SlotSmallVector<SlotEvent, 4>;

[[gnu::noinline]] void ReserveTimerHeap(void* heap, s64 capacity);            // 0x71000BA8AC
[[gnu::noinline]] void MoveTimerToHeap(void* heap, SlotEvent* event);         // 0x71000B9FB8
[[gnu::noinline]] void PushTimerHeap(void* heap, const SlotEvent* event);     // 0x71000BA780
[[gnu::noinline]] void MoveTimersToHeap(SlotTimerVector* timers, s64 capacity);  // 0x7100DD4CA4

static inline void Push(HeapArray<SlotEvent>* heap, const SlotEvent* event) {
    if (heap->mCount >= heap->mCapacity)
        ReserveTimerHeap(heap, DoubledCapacity(heap->mCapacity));
    heap->mData[heap->mCount++] = *event;
}

// 0x71000BA8AC
void ReserveTimerHeap(void* heapArg, s64 capacity) {
    HeapArray<SlotEvent>* heap = (HeapArray<SlotEvent>*)heapArg;
    if ((u64)heap->mCapacity >= (u64)capacity)
        return;
    SlotEvent* data = AllocItems<SlotEvent>(capacity);  // cold
    CopyAllItemsTo(heap, data);
    Free(heap->mData);
    heap->mData = data;
    heap->mCapacity = capacity;
}

// 0x71000B9FB8
void MoveTimerToHeap(void* heap, SlotEvent* event) {
    Push((HeapArray<SlotEvent>*)heap, event);
}

// 0x71000BA780
void PushTimerHeap(void* heap, const SlotEvent* event) {
    Push((HeapArray<SlotEvent>*)heap, event);
}

// 0x7100DD4CA4
void MoveTimersToHeap(SlotTimerVector* timers, s64 capacity) {  // hot 100000
    if ((u64)capacity < 5)
        return;
    if (timers->mOnHeap)  // count 50000
        return;           // count 50000
    auto* heap = Opaque(&timers->mHeap);  // cold
    timers->mOnHeap = 1;  // cold
    ReserveTimerHeap(heap, capacity);  // cold
    s64 count = timers->mInline.mCount;  // cold
    alignas(8) u8 kept[8];  // cold
    *(SlotTimerVector**)kept = timers;  // cold
    if (count != 0) {  // cold
        auto* self = Opaque(*(SlotTimerVector**)kept);  // cold
        u64 left = (u64)count * sizeof(SlotEvent);  // cold
        SlotEvent* it = self->mInline.mItems;  // cold
        u64 before;
        do {
            MoveTimerToHeap(heap, it);  // cold
            it++;  // cold
            before = left;  // cold
            left = (uintptr_t)((u8*)left - sizeof(SlotEvent));  // cold
        } while (before != sizeof(SlotEvent));  // cold
    }
    SlotTimerVector* self = *(SlotTimerVector**)kept;  // cold
    self->mBegin = self->mHeap.mData;  // cold
}

// 0x71000BA6C4
void ReserveTimers(SlotTimerVector* timers, s64 capacity) {
    MoveTimersToHeap(timers, capacity);
    if (timers->mOnHeap) {
        ReserveTimerHeap(&timers->mHeap, capacity);
        timers->mBegin = timers->mHeap.mData;
    }
}
