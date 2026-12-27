// AudioSlot state: reset, teardown and the per-frame gain/occlusion smoothing. Names are guesses.
#include "audio/AudioSlot.h"
#include "audio/SoundShape.h"
#include "util/Heap.h"

// counts references on a listener id: op 1 adds one, op 2 drops one; owner is the slot
void UpdateListenerRef(ListenerId* id, s32 op, AudioSlot* owner);  // 0x71000A41E0

// the name of the sound that is currently announced, with the key of its source
extern String gAudioName;        // 0x7101850DA0
extern u64 gAudioNameKey[2];     // 0x7101850DB8

// free list of the 126 slot ids (index in the low 7 bits of AudioSlot::mId)
struct AudioSlotIds {
    static constexpr u16 kNone = 0x7E;

    // put the index back at the end of the free list
    void Release(u32 index) {
        if (mNext[index] != kNone)
            return;
        u16 last = mLast;
        if (last == index)
            return;
        if (mFirst == kNone)
            mFirst = index;  // cold
        if (last != kNone)
            mNext[last] = index;
        mLast = index;
    }

    u8 unk000[0x1F8];
    u16 mNext[126];  // 0x1F8
    u16 mFirst;      // 0x2F4
    u16 mLast;       // 0x2F6
};
extern AudioSlotIds gAudioSlotIds;  // 0x7101850968

// profile: _ZL14ClearAudioNamev
[[gnu::always_inline]] static inline void ClearAudioName() {
    if (gAudioName.mBuffer && __atomic_sub_fetch(&gAudioName.mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // cold
        HeapFree(gAudioName.mBuffer);  // cold
    gAudioName.mData = "";  // cold
    gAudioName.mBuffer = nullptr;  // cold
    gAudioName.mLength = 0;  // cold
    gAudioNameKey[0] = 0;  // cold
    gAudioNameKey[1] = 0;  // cold
}

static inline bool SameName(const String& a, const String& b) {
    size_t len = a.mLength;
    if (len != b.mLength)
        return false;
    const char* p = a.mData;
    const char* q = b.mData;
    if (p == q)
        return true;
    for (; len != 0; len--) {
        if (*p++ != *q++)
            return false;
    }
    return true;
}

// 0x71000B62DC
void AudioSlot::ResetState() {
    for (ListenerId *it = mRefs, *end = mRefs + mRefCount; it != end; it++)  // cold
        UpdateListenerRef(it, 2, this);  // cold
    void* buffer = mBuffer110;
    mRefCount = 0;
    mUnk138 = 0;
    mUnk180 = 0;
    unk130 = 0;
    mUnk120 = 0;
    mUnk128 = 0;
    unk12C = 0;
    mBuffer110 = nullptr;
    mUnk118 = 0;
    HeapFree(buffer);

    if (mActive) {
        Owner* owner = mOwner;
        if (owner->mName.mLength != 0 && gAudioNameKey[0] == mSource.mPtr->mKey[0]) {
            if (gAudioNameKey[1] == mSource.mPtr->mKey[1] && SameName(gAudioName, owner->mName))  // cold
                ClearAudioName();  // cold
        }
        if (mFlags & 0x20) {
            if (mActive) {
                s32* counter = mOwner->mCounter;
                if (counter && counter[1] > 0)
                    counter[1]--;
            }
            mFlags &= ~0x20;
        }
        if (mActive)
            mSource.~SlotSourceRef();
        mActive = 0;
    }

    u32 id = mId;
    if (id != 0xFFFFFFFF) {
        mId = -1;
        gAudioSlotIds.Release(id & 0x7F);
    }
}

void DestroySlotNodeData(void* data) __asm__("Fn_7100B6E97C");  // 0x7100B6E97C

[[gnu::always_inline]] static inline void DeleteVoice(SlotVoice*& slot) {
    if (SlotVoice* voice = slot) {
        slot = nullptr;  // cold
        delete voice;  // cold
    }
}

// 0x7100B6E5D8: the slot's teardown (the members in reverse order)
void AudioSlot::Reset() {
    if (mBuffer3A0)
        HeapFree(mBuffer3A0);  // cold
    if (mBuffer390)
        HeapFree(mBuffer390);  // cold
    for (Node* node = mNodes; node != mNodesEnd;) {
        Node* next = node->mNext;  // cold
        DestroySlotNodeData(node->mData);  // cold
        Free(node);  // cold
        node = next;  // cold
    }
    mUnk240 = 0;
    mNodeCount = 0;
    if (mRefs)
        HeapFree(mRefs);  // cold
    for (SlotVoice **v = mList, **end = mList + mListCount; v != end; v++)
        DeleteVoice(*v);  // cold
    if (mList)
        HeapFree(mList);  // cold
    for (s32 i = 0; i < mFixedCount; i++)
        DeleteVoice(mFixed[i]);  // cold
    if (mBuffer188)
        HeapFree(mBuffer188);  // cold
    unk12C = 0;
    mUnk118 = 0;
    mUnk120 = 0;
    if (mBuffer110) {
        HeapFree(mBuffer110);  // cold
        mBuffer110 = nullptr;  // cold
    }
    mUnk128 = 0;
    if (mActive)
        mSource.~SlotSourceRef();  // cold
}

extern const f32 kMinFrameTime;  // 0x71013BEEAC, 1e-5

// move value towards target, by dt / time per call
static inline f32 Approach(f32 value, f32 target, f32 time, f32 dt) {
    if (time > __FLT_EPSILON__) {
        f32 step = dt / time;
        if (!(__builtin_fabsf(step) < kMinFrameTime)) {
            if (target > value)
                return Min(target, value + step);
            return Max(target, value - step);
        }
    }
    return target;
}

static inline void ApproachOcclusion(SlotMix& cur, const SlotMix& target, f32 time, f32 dt) {
    if (cur.mOcclusion != target.mOcclusion) {
        cur.mOcclusion = Approach(cur.mOcclusion, target.mOcclusion, time, dt);
        cur.mChanged = 1;
    }
}

static inline void ApproachGain(SlotMix& cur, const SlotMix& target, f32 time, f32 dt) {
    if (cur.mGain != target.mGain) {
        cur.mGain = Approach(cur.mGain, target.mGain, time, dt);
        cur.mChanged = 1;
    }
}

// 0x7100DD4A28: smooth gain and occlusion towards their targets; when they move in opposite
// directions both use the shorter time
void UpdateSlotPan(AudioSlot* slot, f32 occlusionTime, f32 gainTime, f32 dt) {
    SlotMix& target = slot->mMix;
    if (!target.mChanged)
        return;
    SlotMix& cur = slot->mMixCur;
    if (!target.mValid) {
        target.mValid = 1;
        cur = target;
    } else {
        f32 occlusion = target.mOcclusion;
        f32 curOcclusion = cur.mOcclusion;
        f32 gain = target.mGain;
        f32 curGain = cur.mGain;
        if ((occlusion < curOcclusion && gain > curGain) || (occlusion > curOcclusion && gain < curGain)) {
            gainTime = Min(occlusionTime, gainTime);
            ApproachOcclusion(cur, target, gainTime, dt);
        } else {
            ApproachOcclusion(cur, target, occlusionTime, dt);
        }
        ApproachGain(cur, target, gainTime, dt);
    }
    f32 occlusionScale = 0.0f;
    if ((slot->mFlags58 & 0x10) && (slot->mHandle | slot->mHandle2) != 0)
        occlusionScale = slot->mActive ? slot->mOwner->mOcclusionScale
                                       : 1.0f;
    f32 occlusion = cur.mOcclusion * occlusionScale;
    f32 gainScale = 0.0f;
    if ((~slot->mFlags58 & 9) == 0)
        gainScale = slot->mActive ? slot->mOwner->mGainScale
                                  : 1.0f;
    slot->mOcclusionOut = occlusion;
    slot->mGainOut = cur.mGain * gainScale;
    slot->mUnk384 = slot->mUnkA8;
}

// 0x7100283E54: level of a sound state heard at pos from the listener
[[gnu::noinline]] f32 GetSoundLevel(AudioSoundState* sound, OptionalPos* pos, const AudioVec3* listener, f32 level) {
    if (level <= 0.0f)
        return level;
    return SoundLevelAt<false>(sound, pos, listener, level);
}

// 0x7100283C20: the levels of a slot that plays without voices (flag 0x80): one per sound state
void UpdateSlotSoundsFixed(AudioSlot* slot, SoundStates* states, void* channels, void* listenerPos) {
    const AudioVec3* listener = (const AudioVec3*)listenerPos;
    AudioMixTable* table = (AudioMixTable*)channels;
    u16 flags = slot->mFlags58;
    OptionalPos pos;
    pos.mValid = 0;
    if (flags & 1) {
        pos.mValue.x = slot->mTransform[0][3];
        pos.mValue.y = slot->mTransform[1][3];
        pos.mValue.z = slot->mTransform[2][3];
        pos.mValid = 1;
    } else if (slot->mFlags57 & 1) {
        pos.mValue = *listener;  // cold
        pos.mValid = 1;  // cold
    }
    u32 soundFlags = (flags & 4) ? 0x4008 : 0;
    if (flags & 1)
        soundFlags |= 0x180;
    slot->mSoundFlags = soundFlags;
    for (u64 i = 0; i < 20; i++) {
        AudioSoundState* sound = &states->mSounds[i];
        if (sound->mActive) {
            u8 channel = slot->mChannel;
            f32 level = 0.0f;
            if (channel != 0) {
                for (AudioMixChannel *c = table->mItems, *end = c + table->mCount; c != end; c++) {
                    if (c->mActive && c->mSoundId == sound->mId && (c->mMask[channel >> 5] & (1u << (channel & 31)))) {
                        level = Max(level, c->mLevel);
                        if (__builtin_fabsf(level - 1.0f) < kMinFrameTime) {
                            level = 1.0f;
                            break;
                        }
                    }
                }
            }
            level = GetSoundLevel(sound, &pos, listener, level);
            if (level > 0.0f) {
                SlotSoundLevel& entry = slot->mSoundLevels[i];
                u32 id = sound->mId;
                if (!entry.mValid)
                    entry.mValid = 1;
                entry.mId = id;
                entry.mLevel = level;
                slot->mSoundBits[i >> 5] |= 1u << (i & 31);
                u32 bits = sound->mFlags;
                if (!(slot->mFlags58 & 2))
                    bits &= ~0x20u;
                if (!(slot->mFlags58 & 1))
                    bits &= 0xFFFFB801;
                slot->mSoundFlags |= bits;
                continue;
            }
        }
        slot->mSoundLevels[i].mValid = 0;
        slot->mSoundBits[i >> 5] &= ~(1u << (i & 31));
    }
}

// listener ids with a reference count (0x7101850D48), and who is told about changes (0x7101850D30)
struct ListenerRef {
    s32 mRefs;
    ListenerId mId;
};
struct ListenerRefs {
    s32 mCount;
    s32 mCapacity;
    ListenerRef* mData;
};
extern ListenerRefs gListenerRefs;  // 0x7101850D48
void ReserveListenerRefs(s64 capacity);  // 0x71000A43D4

struct ListenerWatcher {
    u8 unk00[0x10];
    ListenerWatcher* mNext;  // 0x10
    struct Target* mTarget;  // 0x18
    void (Target::*mNotify)(ListenerId* id, s32 op);  // 0x20
};
extern ListenerWatcher* gListenerWatchers;  // 0x7101850D30

static inline ListenerRef* FindListenerRef(ListenerRef* it, ListenerRef* end, u32 id) {
    for (; it != end; it++) {
        if (it->mId.mId == id)
            return it;
    }
    return end;
}

// 0x71000A41E0
void UpdateListenerRef(ListenerId* id, s32 op, AudioSlot* owner) {
    ListenerRef* end = gListenerRefs.mData + gListenerRefs.mCount;
    ListenerRef* ref = FindListenerRef(gListenerRefs.mData, end, id->mId);
    if (op == 2) {
        if (ref != end) {
            if (ref->mRefs >= 2) {
                ref->mRefs--;
            } else {
                s64 i = ref - gListenerRefs.mData;
                for (ListenerRef* src = ref + 1; src != end; src++, i++)
                    gListenerRefs.mData[i] = *src;
                gListenerRefs.mCount = i;
            }
        }
    } else if (op == 1) {
        if (ref == end) {
            s32 count = gListenerRefs.mCount;
            s64 need = (s64)count + 1;
            if ((u64)need > (u64)(s64)gListenerRefs.mCapacity) {
                u32 n = gListenerRefs.mCapacity * 2;
                s64 capacity = (s32)(n > 1 ? n : 1);
                while ((u64)capacity < (u64)need)
                    capacity <<= 1;
                ReserveListenerRefs(capacity);
                count = gListenerRefs.mCount;
            }
            if (count >= gListenerRefs.mCapacity) {
                ReserveListenerRefs(gListenerRefs.mCapacity == 0 ? 4 : gListenerRefs.mCapacity * 2);  // cold
                count = gListenerRefs.mCount;  // cold
            }
            gListenerRefs.mCount = count + 1;
            ListenerRef* added = &gListenerRefs.mData[count];
            added->mRefs = 1;
            added->mId = *id;
        } else {
            ref->mRefs++;
        }
    }
    for (ListenerWatcher* w = gListenerWatchers; w;) {
        ListenerWatcher* next = w->mNext;
        (w->mTarget->*w->mNotify)(id, op);
        w = next;
    }
}
