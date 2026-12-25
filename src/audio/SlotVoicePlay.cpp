// Playing a layer of an AudioSlot: looped and timed layers become timers, the others events in the
// slot's queue. Names are guesses.
#include "audio/SlotVoice.h"
#include "util/TaggedAlloc.h"

extern f32 gSpeedOfSound;              // 0x7101826998
extern const f32 kMaxSoundDelay;       // 0x71013BE800, 1 / 15

using SlotTimerVector = SlotSmallVector<SlotEvent, 4>;
void ReserveTimers(SlotTimerVector* timers, s64 capacity);        // 0x71000BA6C4
void ReserveTimerHeap(void* heap, s64 capacity);                  // 0x71000BA8AC
void MoveTimerToHeap(void* heap, SlotEvent* event);               // 0x71000B9FB8
void PushTimerHeap(void* heap, const SlotEvent* event);           // 0x71000BA780

// the listener ids the slot may play for (AudioSlot+0x388)
struct SlotListenerIds {
    s32 mCount;
    s32 mCapacity;
    ListenerId* mData;
};
static inline SlotListenerIds& ListenerIdsOf(AudioSlot* slot) {
    return *(SlotListenerIds*)((u8*)slot + 0x388);
}

// make room for one more event: the ring buffer doubles when it is full
static inline void GrowEvents(SlotEventQueue& queue) {
    s32 count = queue.mCount;
    if (count != queue.mCapacity || count < 1)
        return;
    s64 capacity = (s64)count * 2;
    SlotEvent* data = (SlotEvent*)AllocTagged(capacity * sizeof(SlotEvent), 2, 1, 8, "NA(0)", "uint8");
    for (s64 i = 0; i != count; i++) {
        u64 at = i + queue.mHead;  // cold
        data[i] = queue.mData[at - (at >= (u64)(s64)queue.mCapacity ? queue.mCapacity : 0)];  // cold
    }
    HeapFree(queue.mData);
    s32 n = queue.mCount;
    queue.mCapacity = capacity;
    queue.mData = data;
    queue.mHead = 0;
    queue.mTail = n - ((u32)capacity <= (u32)n ? capacity : 0);
}

// 0x71000B9690
bool PlaySlotLayer(AudioSlot* slot, s32 index, f32 value, f32 time) {
    AudioSlot::Layer* layer = &slot->mOwner->mLayers[index];
    if (layer->mWeight <= time)
        return false;
    if (slot->mFlags58 & 0x100) {
        u32 id = *(u32*)((u8*)layer + 0x70);
        if (id != 0x1344B4AA) {
            SlotListenerIds& ids = ListenerIdsOf(slot);
            ListenerId* it = ids.mData;
            ListenerId* end = ids.mData + ids.mCount;
            for (; it != end; it++) {
                if (it->mId == id)
                    break;
            }
            if (it == end)
                return false;
        }
    }
    SlotEvent e = {index, value, 0.0f, 0.0f};
    if (slot->mFlags58 & 0x1000) {
        f32 delay = slot->mOutDistance / gSpeedOfSound;
        if (delay > kMaxSoundDelay)
            e.mTime = kMaxSoundDelay - delay;
    }
    switch (layer->mType) {
    case 0:
    case 3:
        GrowEvents(slot->mEvents);
        InsertEvent(&slot->mEvents, slot->mEvents.mCount, &e, 0);
        return true;
    case 1:
    case 2: {
        SlotTimerVector& timers = slot->mTimers;
        s64 need = (s64)timers.mSize + 1;
        u64 capacity;
        if (!timers.mOnHeap) {
            if ((u64)need <= 4)
                goto push;
            capacity = 8;
        } else {
            if ((u64)need <= (u64)(s64)timers.mHeap.mCapacity)
                goto push;
            capacity = (s64)timers.mHeap.mCapacity * 2;
        }
        if (capacity < 2)
            capacity = 1;
        while (capacity < (u64)need)
            capacity <<= 1;
        ReserveTimers(&timers, capacity);
    push:
        if (!timers.mOnHeap && (u32)(timers.mSize + 1) >= 5) {
            timers.mOnHeap = 1;
            ReserveTimerHeap(&timers.mHeap, timers.mSize + 1);
            for (SlotEvent *it = timers.mInline.mItems, *end = it + timers.mInline.mCount; it != end; it++)
                MoveTimerToHeap(&timers.mHeap, it);
            timers.mBegin = timers.mHeap.mData;
        }
        if (!timers.mOnHeap) {
            timers.mInline.PushBack(e);
        } else {
            PushTimerHeap(&timers.mHeap, &e);
            timers.mBegin = timers.mHeap.mData;
        }
        timers.mSize++;
        return true;
    }
    default:
        return false;
    }
}
