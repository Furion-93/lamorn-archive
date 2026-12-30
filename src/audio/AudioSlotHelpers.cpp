// Small helpers of the slot update: voice and sound lookups, containers, shape tests. Names are
// guesses.
#include "math/CurveValue.h"
#include "math/MinMax.h"
#include "util/Opaque.h"
#include "audio/SlotVoice.h"
#include "audio/SoundShape.h"

// 0x7100DC965C
VoiceSlot* GetVoiceSlot(AudioEngine* engine, s32 index) {  // hot
    auto which = index < engine->mVoiceSlots.mCount && index > -1;
    auto first = &engine->mVoiceSlots.mData[(u32)index];
    return which ? first : nullptr;
}

// 0x7100DCBB2C
f32 GetVoiceSlotLevel(VoiceSlot* slot) {  // hot
    s8 state = slot->mState;
    bool playing = state < VoiceSlot::Stopping && (VoiceSlot::State)state != VoiceSlot::Free;
    return playing ? slot->mVolume : 0.0f;
}

static inline Sound* SoundOfVoice(SlotVoice* voice) {
    AudioEngine* engine = gAudioEngine;
    if (!engine || voice->mSound == SlotVoice::kNoSound)
        return nullptr;
    return engine->FindSound(voice->mSound);
}

// 0x7100664DF0
f32 GetVoicePlayTime(SlotVoice* voice) {
    if (Sound* sound = SoundOfVoice(voice))
        return Opaque(sound)->mPlayTime;
    return 0.0f;
}

// 0x71000B6204
void SlotVoiceData::EnableSends(bool enabled) {
    if (Sound* sound = SoundOfVoice(this))
        sound->mFlags = (sound->mFlags & ~Sound::kUsesSends) | (enabled ? Sound::kUsesSends : 0);
}

// m: the memcpy size is computed before the source address
// 0x71000B6260
void SlotVoiceData::SetDistances(f32 minDistance, f32 maxDistance, f32 falloff) {
    CurvePoints points;
    if ((falloff >= -1.0f) & (minDistance < maxDistance) & (falloff <= 1.0f))
        MakeCurve(&points, maxDistance - minDistance, minDistance, falloff);  // hot
    mPoints = points;
}

// 0x71000B9650
void ReserveVoices(SlotVoiceVector* voices, s64 capacity) {
    MoveVoicesToHeap(voices, capacity);
    if (voices->mOnHeap) {
        ReserveVoiceHeap(&voices->mHeap, capacity);
        voices->mBegin = voices->mHeap.mData;
    }
}

// 0x71000BAA70
void EnsureCapacity(PendingEvents* events, s64 capacity) {
    u32 onHeap = events->mOnHeap;
    s32 heap = *(volatile s32*)&events->mHeap.mCapacity;  // read in both cases
    s32 cap = onHeap ? heap : 64;
    if ((u64)cap >= (u64)capacity)
        return;
    u32 n = Opaque(cap * 2);
    s64 next = (s32)LargerOf(n, 1);
    s64 grow;
    do {
        grow = next;
        next <<= 1;
    } while ((u64)grow < (u64)capacity);
    ReservePending(events, grow);
}

// 0x71000BAABC
void PushPending(PendingEvents* events, const SlotEvent* event) {
    GrowPending(events, (s64)events->mSize + 1);
    if (events->mOnHeap) {
        PushPendingHeap(&events->mHeap, event);
        events->mBegin = events->mHeap.mData;
    } else {
        events->mInline.PushBack(*event);  // cold
    }
    events->mSize++;
}

// 0x71001FAE58
[[gnu::cold]] bool AabbContains(const void* box, const AudioVec3* p) {  // hot 1
    const auto* b = (const decltype(SoundShape::mAabb)*)box;
    return ((p->x >= b->mMin[0]) & (p->x <= b->mMax[0])) && ((p->y >= b->mMin[1]) & (p->y <= b->mMax[1])) &&
           p->z >= b->mMin[2] && p->z <= b->mMax[2];
}

// 0x7100482E10
f32 Vec3Length(const AudioVec3* v) {
    f32 d = v->x * v->x;
    d += v->y * v->y;
    d += v->z * v->z;
    return FastSqrt(d);
}

s32 CurveIsSet(const void* curve) __asm__("Fn_7100664BB0");  // 0x7100664BB0, the number of points

// 0x71002D894C: the curve at the input selected by the mode (first byte)
f32 EvaluateCurve(const s8* curve, const CurveInput* input) {
    const void* c = curve + 8;
    if (!CurveIsSet(c))
        return 1.0f;
    f32 x;
    switch ((u8)*curve) {
    case 0:
        x = input->mScale;
        break;
    case 1:
        x = -input->mScale;
        break;
    case 2:
        x = input->mValue;
        break;
    case 3:
        x = -input->mValue;
        break;
    default:
        return 0.0f;
    }
    return EvaluateCurveAt(c, x, nullptr);
}

// m: the memcpy size is computed before the source address
// 0x7100B8AE88
void SlotVoiceData::SetRange(f32 minDistance, f32 maxDistance) {
    f32 falloff = mOwner->mFalloff;
    CurvePoints points;
    if ((falloff >= -1.0f) & (minDistance < maxDistance) & (falloff <= 1.0f))
        MakeCurve(&points, maxDistance - minDistance, minDistance, falloff);  // hot
    mPoints = points;
}
