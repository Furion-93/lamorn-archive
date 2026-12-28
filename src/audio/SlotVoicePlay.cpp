// Playing a layer of an AudioSlot: looped and timed layers become timers, the others events in the
// slot's queue. Names are guesses.
#include "audio/OutputModeGain.h"
#include "audio/SlotVoice.h"
#include "util/NameHash.h"
#include "util/TaggedAlloc.h"

extern const f32 kMaxSoundDelay;       // 0x71013BE800, 1 / 15

using SlotTimerVector = SlotSmallVector<SlotEvent, 4>;
void ReserveTimers(SlotTimerVector* timers, s64 capacity);        // 0x71000BA6C4
void ReserveTimerHeap(void* heap, s64 capacity);                  // 0x71000BA8AC
void MoveTimerToHeap(void* heap, SlotEvent* event);               // 0x71000B9FB8
void PushTimerHeap(void* heap, const SlotEvent* event);           // 0x71000BA780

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
    if (slot->mPlayFlags & AudioSlot::kForListeners) {
        u32 id = layer->mListenerId;
        if (id != kNoNameHash) {
            SlotValueArray& ids = slot->mValues;
            SlotValue* it = ids.mData;
            SlotValue* end = ids.mData + ids.mCount;
            for (; it != end; it++) {
                if (it->mId == id)
                    break;
            }
            if (it == end)
                return false;
        }
    }
    SlotEvent e = {index, value, 0.0f, 0.0f};
    if (slot->mPlayFlags & AudioSlot::kDelayed) {
        f32 delay = slot->mOutDistance / gSpeedOfSound;
        if (delay > kMaxSoundDelay)
            e.mTime = kMaxSoundDelay - delay;
    }
    switch (layer->mType) {
    case AudioSlot::Layer::kRandom:
    case AudioSlot::Layer::kSequence:
        GrowEvents(slot->mEvents);
        InsertEvent(&slot->mEvents, slot->mEvents.mCount, &e, 0);
        return true;
    case AudioSlot::Layer::kTimed:
    case AudioSlot::Layer::kLooped: {
        SlotTimerVector& timers = slot->mTimers;
        s64 need = (s64)timers.mSize + 1;
        if ((u64)timers.Capacity() < (u64)need) {
            u64 capacity = timers.Capacity() * 2;
            if (capacity < 2)
                capacity = 1;
            while (capacity < (u64)need)
                capacity <<= 1;
            ReserveTimers(&timers, capacity);
        }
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
