// The storage of an AudioSlot's timers (running looped layers): the heap part and the move from the
// inline items onto the heap. Names are guesses.
#include "audio/SlotVoice.h"
#include "util/String.h"
#include "util/TaggedAlloc.h"

using SlotTimerVector = SlotSmallVector<SlotEvent, 4>;

// the heap part of a SlotTimerVector
struct TimerHeap {
    s32 mCount;
    s32 mCapacity;
    SlotEvent* mData;
};

[[gnu::noinline]] void ReserveTimerHeap(void* heap, s64 capacity);            // 0x71000BA8AC
[[gnu::noinline]] void MoveTimerToHeap(void* heap, SlotEvent* event);         // 0x71000B9FB8
[[gnu::noinline]] void PushTimerHeap(void* heap, const SlotEvent* event);     // 0x71000BA780
[[gnu::noinline]] void MoveTimersToHeap(SlotTimerVector* timers, s64 capacity);  // 0x7100DD4CA4

static inline void Push(TimerHeap* heap, const SlotEvent* event) {
    if (heap->mCount >= heap->mCapacity)
        ReserveTimerHeap(heap, heap->mCapacity == 0 ? 4 : heap->mCapacity * 2);
    heap->mData[heap->mCount++] = *event;
}

// 0x71000BA8AC
void ReserveTimerHeap(void* heapArg, s64 capacity) {
    TimerHeap* heap = (TimerHeap*)heapArg;
    if ((u64)(s64)heap->mCapacity >= (u64)capacity)
        return;
    u64 size = (u64)capacity * sizeof(SlotEvent);
    SlotEvent* data = size ? (SlotEvent*)AllocTagged(size, 2, 1, 8, "NA(0)", "uint8")
                           : nullptr;  // cold
    SlotEvent* dst = data;
#pragma nounroll
    for (SlotEvent *it = heap->mData, *end = it + heap->mCount; it != end; it++, dst++)
        *dst = *it;
    Free(heap->mData);
    heap->mData = data;
    heap->mCapacity = capacity;
}

// 0x71000B9FB8
void MoveTimerToHeap(void* heap, SlotEvent* event) {
    Push((TimerHeap*)heap, event);
}

// 0x71000BA780
void PushTimerHeap(void* heap, const SlotEvent* event) {
    Push((TimerHeap*)heap, event);
}

// 0x7100DD4CA4
void MoveTimersToHeap(SlotTimerVector* timers, s64 capacity) {
    if ((u64)capacity < 5 || timers->mOnHeap)
        return;
    timers->mOnHeap = 1;
    ReserveTimerHeap(&timers->mHeap, capacity);
    for (SlotEvent *it = timers->mInline.mItems, *end = it + timers->mInline.mCount; it != end; it++)
        MoveTimerToHeap(&timers->mHeap, it);
    timers->mBegin = timers->mHeap.mData;
}

// 0x71000BA6C4
void ReserveTimers(SlotTimerVector* timers, s64 capacity) {
    MoveTimersToHeap(timers, capacity);
    if (timers->mOnHeap) {
        ReserveTimerHeap(&timers->mHeap, capacity);
        timers->mBegin = timers->mHeap.mData;
    }
}
