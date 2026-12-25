// The event containers of the audio slots: the pending events of a slot update (inline storage for
// 64 events, moved to the heap past that) and the timed event queue. Names are guesses.
#include "audio/SlotVoice.h"
#include "util/TaggedAlloc.h"
#include "util/Heap.h"

void Free(void* ptr);  // 0x7100002A38

// the heap storage of PendingEvents
struct PendingHeap {
    s32 mCount;
    s32 mCapacity;
    SlotEvent* mData;
};

// 0x7100DD4DE4
[[gnu::noinline]] void ReservePendingHeap(PendingHeap* heap, s64 capacity) {
    if ((u64)(s64)heap->mCapacity >= (u64)capacity)
        return;
    u64 bytes = capacity * sizeof(SlotEvent);
    SlotEvent* data = bytes ? (SlotEvent*)AllocTagged(bytes, 0x12, 1, 8, "NA(0)", "uint8")
                            : nullptr;  // cold
    SlotEvent* out = data;
#pragma nounroll
    for (SlotEvent *it = heap->mData, *end = it + heap->mCount; it != end; it++)
        *out++ = *it;
    Free(heap->mData);
    heap->mData = data;
    heap->mCapacity = capacity;
}

// 0x7100DD4E80
[[gnu::noinline]] void AppendPendingHeap(PendingHeap* heap, const SlotEvent* event) {
    s32 count = heap->mCount;
    if (count >= heap->mCapacity) {
        s32 capacity = heap->mCapacity;
        ReservePendingHeap(heap, capacity == 0 ? 4 : capacity * 2);
        count = heap->mCount;
    }
    SlotEvent* data = heap->mData;
    heap->mCount = count + 1;
    data[count] = *event;
}

// 0x7100DD4EE4
void PushPendingHeap(void* heap, const SlotEvent* event) {
    PendingHeap* h = (PendingHeap*)heap;
    s32 count = h->mCount;
    if (count >= h->mCapacity) {
        s32 capacity = h->mCapacity;
        ReservePendingHeap(h, capacity == 0 ? 4 : capacity * 2);
        count = h->mCount;
    }
    SlotEvent* data = h->mData;
    h->mCount = count + 1;
    data[count] = *event;
}

// move the inline events to the heap once more than 64 are needed
// 0x7100DD4D6C
[[gnu::noinline]] void GrowPending(PendingEvents* events, s64 capacity) {
    if ((u64)capacity <= 64)
        return;
    if (events->mOnHeap)
        return;
    PendingHeap* heap = (PendingHeap*)&events->mHeap;
    events->mOnHeap = 1;
    ReservePendingHeap(heap, capacity);
    for (SlotEvent *it = events->mInline.mItems, *end = it + events->mInline.mCount; it != end; it++)
        AppendPendingHeap(heap, it);
    events->mBegin = events->mHeap.mData;
}

// 0x7100DD4D2C
void ReservePending(PendingEvents* events, s64 capacity) {
    GrowPending(events, capacity);
    if (events->mOnHeap) {
        ReservePendingHeap((PendingHeap*)&events->mHeap, capacity);
        events->mBegin = events->mHeap.mData;
    }
}

// the queue's slot of a position counted from the physical start (at most one wrap)
static inline u64 WrapIndex(const SlotEventQueue* q, u64 at) {
    return at - (at >= (u64)(s64)q->mCapacity ? q->mCapacity : 0);
}
// the same for a position that can lie one before the start
static inline s64 WrapIndexSigned(const SlotEventQueue* q, s64 at) {
    s64 capacity = q->mCapacity;
    return at + (at < 0 ? capacity : -(at >= capacity ? capacity : 0));
}

// one position back, wrapping below 0
static inline u64 DecrementIndex(const SlotEventQueue* q, u64 at) {
    u64 prev = at - 1;
    u64 wrapped;
    return __builtin_add_overflow(prev, (u64)(s64)q->mCapacity, &wrapped) ? wrapped : prev;
}

// 0x71000BA948: new storage of the given size, the events copied to its start
[[gnu::noinline]] void ReserveEventQueue(SlotEventQueue* queue, s64 capacity) {  // hot 10000
    if ((u64)(s64)queue->mCapacity >= (u64)capacity)
        return;
    u64 bytes = capacity * sizeof(SlotEvent);
    SlotEvent* data = bytes ? (SlotEvent*)AllocTagged(bytes, 2, 1, 8, "NA(0)", "uint8") : nullptr;
#pragma nounroll
    for (s64 i = 0, n = queue->mCount; i != n; i++)
        data[i] = queue->mData[WrapIndex(queue, i + queue->mHead)];  // warm
    if (SlotEvent* old = queue->mData)
        HeapFree(old);  // cold
    s64 count = queue->mCount;
    queue->mCapacity = capacity;
    queue->mData = data;
    queue->mHead = 0;
    queue->mTail = count - ((u64)(s64)(s32)capacity <= (u64)count ? (s64)(s32)capacity : 0);
}

// 0x71000BAB38: insert an event at the index, moving the shorter side
void InsertEvent(SlotEventQueue* queue, s64 index, const SlotEvent* event, s32 unk) {
    u64 needed = (s64)queue->mCount + 1;
    if (needed >= (u64)(s64)queue->mCapacity) {
        u64 want = needed > 4 ? needed : 4;  // cold
        if (want > (u64)(s64)queue->mCapacity) {  // cold
            s32 grow = queue->mCapacity * 2;  // cold
            u64 capacity = grow > 4 ? grow : 4;  // cold
            while (capacity < want)  // cold
                capacity <<= 1;  // cold
            ReserveEventQueue(queue, capacity);  // cold
        }
    }
    if (index == 0) {
        queue->mHead = DecrementIndex(queue, queue->mHead);
        queue->mData[WrapIndex(queue, queue->mHead)] = *event;
    } else if (index == queue->mCount) {
        queue->mData[WrapIndex(queue, queue->mTail)] = *event;
        queue->mTail = WrapIndex(queue, queue->mTail + 1);
    } else if (index < queue->mCount / 2) {  // cold
        for (s64 i = 0; i < index; i++) {  // cold
            s64 at = i + queue->mHead;  // cold
            queue->mData[WrapIndexSigned(queue, at - 1)] = queue->mData[WrapIndex(queue, at)];  // cold
        }
        queue->mData[WrapIndexSigned(queue, index + queue->mHead - 1)] = *event;  // cold
        queue->mHead = DecrementIndex(queue, queue->mHead);  // cold
    } else {
        for (s64 i = queue->mCount - 1; i >= index; i--)  // cold
            queue->mData[WrapIndex(queue, i + 1 + queue->mHead)] = queue->mData[WrapIndex(queue, i + queue->mHead)];  // cold
        queue->mData[WrapIndex(queue, index + queue->mHead)] = *event;  // cold
        queue->mTail = WrapIndex(queue, queue->mTail + 1);  // cold
    }
    queue->mCount++;
}
