// The timers of an AudioSlot (UpdateSlotChannels, src/audio/AudioSlotChannels.cpp): the sub layers,
// items and listener references of a layer that fall into the timer's last step are started. Names
// are guesses.
#include "audio/SlotVoice.h"
#include "game/AssetRef.h"
#include "util/Random.h"
#include "util/TaggedAlloc.h"

u32 StartSoundOf(SlotVoice::Owner* item, bool flag, f32 unk);          // 0x71000B66C0
bool PlaySlotLayer(AudioSlot* slot, s32 layer, f32 value, f32 time);    // 0x71000B9690
void UpdateListenerRef(ListenerId* id, s32 op, AudioSlot* owner);       // 0x71000A41E0

using ListenerTrigger = AudioSlot::Layer::ListenerTrigger;
static_assert(sizeof(ListenerTrigger) == 0x28);

// Sound::SetPaused (0x710005F9CC), inline here
static inline void PauseSound(Sound* sound, AudioEngine* engine, bool paused, bool held) {
    u32 flags = sound->mFlags;
    u32 bits = paused ? 0x800 : 0;
    bits = (held ? 0x1000 : 0) | bits;
    sound->mFlags = bits | (flags & ~0x1800u);
    if (sound->mVoiceCount == 0 || (flags & Sound::kStopping))
        return;
    for (s32 index : sound->voices()) {
        if (index >= 0 && index < engine->mVoiceSlots.mCount && engine->mVoiceSlots.mData) {
            VoiceSlot* slot = &engine->mVoiceSlots[index];
            slot->mFlags = (slot->mFlags & ~VoiceSlot::kPauseWhenStarved) | ((paused | held) & 1);
        }
    }
}

static inline Sound* FindSoundOf(u32 handle) {
    AudioEngine* engine = gAudioEngine;
    if (!engine || handle == 0xFFFFFFFF)
        return nullptr;
    return engine->FindSound(handle);
}

// start a voice for item of the slot
static inline void StartVoice(AudioSlot* slot, SlotVoice::Owner* item, f32 value) {
    u32 sound = StartSoundOf(item, (item->mFlags >> 1) & 1, slot->mStartOffset);
    AudioEngine* engine = gAudioEngine;
    if (sound == 0xFFFFFFFF)
        return;
    s32 priority = item->mPriority;
    if (AudioMixerChannel* channel = gAudioChannels->Find(slot->mChannel)) {
        f32 p = channel->mPriority;
        if (p <= 100.0f && p >= 0.0f)
            priority = (s32)p;
    }
    if (engine) {
        Sound* s = &engine->mSounds[sound & 0xFFFF];
        if (s->mHandle == sound) {
            PauseSound(s, engine, true, (s->mFlags >> 12) & 1);
            u32 flags = s->mFlags;
            u32 low = (flags & 7) | (slot->mFlags57 & 1) << 3;
            s->mFlags = (flags & ~0xFu) | low;
            s->mFlags = (flags & ~0x1FFu) | (flags & 0xF0) | low | (slot->mOutputMode == 1) << 8;
        }
    }
    SlotVoiceVector& voices = slot->mVoiceVec;
    s64 need = (s64)voices.mSize + 1;
    if ((u64)voices.Capacity() < (u64)need) {
        u64 capacity = voices.Capacity() * 2;
        if (capacity < 2)
            capacity = 1;
        while (capacity < (u64)need)
            capacity <<= 1;
        ReserveVoices(&voices, capacity);
    }
    SlotVoiceData* voice = new (AllocTagged(sizeof(SlotVoiceData), 0, 1, 8, "NA(0)", nullptr))
        SlotVoiceData(item, slot, sound, &slot->mSeed, value, slot->mStartOffset);
    SlotVoice* owned = voice;
    PushVoice(&voices, &owned);
    if (owned)
        delete owned;
    if (Sound* s = FindSoundOf(voice->mSound)) {
        if (priority > 99)
            priority = 100;
        s->mPriority = priority < 0 ? 0 : priority;
    }
    f32 minDistance, maxDistance, falloff;
    if (!(slot->mFlags58 & 0x80)) {
        SlotVoice::Owner* owner = voice->mOwner;
        minDistance = owner->mMinDistance;
        maxDistance = owner->mMaxDistance;
        falloff = owner->mFalloff;
    } else {
        falloff = slot->mHasFalloff ? slot->mFalloff : voice->mOwner->mFalloff;
        minDistance = slot->mMinDistance;
        maxDistance = slot->mMaxDistance;
    }
    voice->SetDistances(minDistance, maxDistance, falloff);
    voice->EnableSends((slot->mFlags57 & 2) ? (voice->mOwner->mFlags >> 4) & 1 : 0);
    slot->mFlags |= 0x40;
}


static inline u32 NextSeed(u32* seed) {
    u32 r = StepRandom(*seed);
    *seed = r;
    return r;
}

// make room for one more listener reference (the array grows to a power of two, then as a vector)
static inline void PushListenerRef(AudioSlot* slot, const ListenerId& id) {
    s32 count = slot->mRefCount;
    if ((u64)(s64)slot->mRefCapacity < (u64)((s64)count + 1)) {
        u32 c = slot->mRefCapacity * 2;
        u64 capacity = c < 2 ? 1 : (s32)c;
        while (capacity < (u64)((s64)count + 1))
            capacity <<= 1;
        ListenerId* data = nullptr;
        if (capacity * sizeof(ListenerId) != 0) {
            data = (ListenerId*)AllocTagged(capacity * sizeof(ListenerId), 2, 1, 8, "NA(0)", "uint8");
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
        s32 grown = capacity != 0 ? capacity * 2 : 4;
        if (capacity < grown) {
            ListenerId* data = (ListenerId*)AllocTagged((s64)grown * sizeof(ListenerId), 2, 1, 8, "NA(0)", "uint8");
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
bool UpdateSlotTimer(AudioSlot* slot, SlotEvent* event, AudioSlot::Layer* layers, u32* seed);       // 0x71000B6AE0

// the time left of the timer, at most a point's length
static inline f32 TriggerLength(const SlotEvent* e, f32 length) {
    f32 left = e->mValue > 0.0f ? e->mValue - e->mTime : 3.4028235e+38f;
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
