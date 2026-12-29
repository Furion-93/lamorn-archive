// The timers of an AudioSlot (UpdateSlotChannels, src/audio/AudioSlotChannels.cpp): the sub layers,
// items and listener references of a layer that fall into the timer's last step are started. Names
// are guesses.
#include "audio/SlotCommands.h"
#include "audio/SlotTimer.h"
#include "audio/SlotVoice.h"
#include "game/AssetRef.h"
#include "math/Numbers.h"
#include "memory/Alloc.h"
#include "util/DoubledCapacity.h"
#include "util/Random.h"
#include "util/TaggedAlloc.h"

bool PlaySlotLayer(AudioSlot* slot, s32 layer, f32 value, f32 time);    // 0x71000B9690

using ListenerTrigger = AudioSlot::Layer::ListenerTrigger;
static_assert(sizeof(ListenerTrigger) == 0x28);

static inline u32 NextSeed(u32* seed) {
    u32 r = StepRandom(*seed);
    *seed = r;
    return r;
}

// make room for one more listener reference (the array grows to a power of two, then as a vector)
static inline void PushListenerRef(AudioSlot* slot, const ListenerId& id) {
    s32 count = slot->mRefCount;
    if ((u64)slot->mRefCapacity < (u64)((s64)count + 1)) {
        u32 c = slot->mRefCapacity * 2;
        u64 capacity = c < 2 ? 1 : (s32)c;
        while (capacity < (u64)((s64)count + 1))
            capacity <<= 1;
        ListenerId* data = nullptr;
        if (capacity * sizeof(ListenerId) != 0) {
            data = (ListenerId*)AllocArray(capacity * sizeof(ListenerId));
            count = slot->mRefCount;
        }
        ListenerId* old = slot->mRefs;
        if (count != 0) {
            for (ListenerId *it = old, *end = old + count, *d = data; it != end; ++it, ++d)
                *d = *it;
            old = slot->mRefs;
        }
        HeapFree(old);
        count = slot->mRefCount;
        slot->mRefs = data;
        slot->mRefCapacity = capacity;
    }
    s32 capacity = slot->mRefCapacity;
    if (count >= capacity) {
        s32 grown = DoubledCapacity(capacity);
        if (capacity < grown) {
            ListenerId* data = (ListenerId*)AllocArray((s64)grown * sizeof(ListenerId));
            ListenerId* old = slot->mRefs;
            if (slot->mRefCount != 0) {
                for (ListenerId *it = old, *end = old + slot->mRefCount, *d = data; it != end; ++it, ++d)
                    *d = *it;
                old = slot->mRefs;
            }
            HeapFree(old);
            count = slot->mRefCount;
            slot->mRefs = data;
            slot->mRefCapacity = grown;
        }
    }
    slot->mRefCount = count + 1;
    slot->mRefs[count] = id;
}

bool UpdateListenerTriggers(AudioSlot* slot, SlotEvent* e, s32 count, ListenerTrigger* triggers)
    __asm__("_Z22UpdateListenerTriggersP9AudioSlotP9SlotEventiP15ListenerTrigger");  // 0x71000B8FD0

// the time left of the timer, at most a point's length
static inline f32 TriggerLength(const SlotEvent* e, f32 length) {
    f32 left = e->mValue > 0.0f ? e->mValue - e->mTime : kMaxFloat;
    if (length - left < 0.0f)
        left = length;
    return left;
}

// 0x71000B8FD0: listener references that start or end in the timer's last step
bool UpdateListenerTriggers(AudioSlot* slot, SlotEvent* e, s32 count, ListenerTrigger* triggers) {
    bool more = false;
    for (ListenerTrigger *t = triggers, *end = triggers + count; t != end; t++) {
        for (TimePoint *p = t->mTimes, *pend = p + t->mTimeCount; p != pend; p++) {
            f32 time = e->mTime;
            if (time <= p->mTime) {
                more = true;
                continue;
            }
            if (e->mPrevTime <= p->mTime) {
                UpdateListenerRef(&t->mId, 0, slot);
                if (p->mLength > 0.0f) {
                    UpdateListenerRef(&t->mId, 1, slot);
                    PushListenerRef(slot, t->mId);
                    more = true;
                } else if (p->mLength < 0.0f) {
                    UpdateListenerRef(&t->mId, 1, slot);
                    PushListenerRef(slot, t->mId);
                }
                continue;
            }
            f32 length = TriggerLength(e, p->mLength);
            if (time < p->mTime + length) {
                more = true;
                continue;
            }
            if (e->mPrevTime < p->mTime + length && p->mLength > 0.0f) {
                ListenerId* refs = slot->mRefs;
                ListenerId* it = refs;
                ListenerId* rend = refs + slot->mRefCount;
                for (; it != rend; it++) {
                    if (it->mId == t->mId.mId)
                        break;
                }
                if (it != rend) {
                    s64 n = it - refs;
                    for (ListenerId* src = it + 1; src != slot->mRefs + slot->mRefCount; src++)
                        refs[n++] = *src;
                    slot->mRefCount = n;
                }
                UpdateListenerRef(&t->mId, 2, slot);
            }
        }
    }
    return more;
}

// 0x71000B6AE0: start what falls into the timer's last step; false when nothing is left to do
bool UpdateSlotTimer(AudioSlot* slot, SlotEvent* e, AudioSlot::Layer* layers, u32* seed) {
    AudioSlot::Layer* layer = &layers[e->mLayer];
    ListenerTrigger* listeners = layer->mListeners;
    s32 listenerCount = layer->mListenerCount;
    if (e->mValue > 0.0f && !(e->mTime < e->mValue)) {
        UpdateListenerTriggers(slot, e, listenerCount, listeners);
        return false;
    }
    // sub layers
    bool moreSubs = false;
    AudioSlot::Layer::Sub* subs = layer->mSubs;
    for (AudioSlot::Layer::Sub *sub = subs, *end = subs + layer->mSubCount; sub != end; sub++) {
        for (TimePoint *p = sub->mTimes, *pend = p + sub->mTimeCount; p != pend; p++) {
            if (e->mTime <= p->mTime) {
                moreSubs = true;
            } else if (e->mPrevTime <= p->mTime) {
                u32 r = NextSeed(seed);
                f32 length = TriggerLength(e, p->mLength);
                PlaySlotLayer(slot, sub->mLayer, length, RandomUnit(r));
            }
        }
    }
    // items
    bool moreItems = false;
    for (SlotVoice::Owner *item = layer->Items(), *end = item + layer->mCount; item != end; item++) {
        s32 n = item->mTimeCount;
        TimePoint* points = item->mTimes;
        for (TimePoint *p = points, *pend = p + n; p != pend; p++) {
            if (!(p->mTime < e->mTime)) {
                moreItems = true;
                continue;
            }
            if (!(e->mPrevTime <= p->mTime))
                continue;
            u32 r = NextSeed(seed);
            if (!(RandomUnit(r) < item->mWeight))
                continue;
            StartVoice(slot, item, TriggerLength(e, p->mLength));
        }
    }
    bool more = UpdateListenerTriggers(slot, e, listenerCount, listeners);
    return more | moreItems | moreSubs;
}
