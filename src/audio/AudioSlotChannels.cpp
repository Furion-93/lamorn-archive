// The per-frame update of an AudioSlot: listener parameters, pitch, the layer timers and event
// queue that start new voices, and the voices themselves. Names are guesses.
#include "audio/SlotVoice.h"
#include "game/AssetRef.h"
#include "math/Constants.h"
#include "util/FastMath.h"
#include "util/NameHash.h"
#include "util/Random.h"
#include "util/TaggedAlloc.h"

extern const f32 kPitchEpsilon;          // 0x71013BEA10, 0.01
extern const f32 kCentsToOctaves;        // 0x71013BE788, 1 / 1200
extern const f32 kInvPi;                 // 0x71013BEA70
extern const f32 kMinLoudness;           // 0x71013BED9C, 2^-16
extern const f64 kAcosTable[65];         // 0x71013BFF60, acos on [0.925, 1]
extern const f32 kIdentity34[12];        // 0x71013C0168
extern const f32 kZero3[3];              // 0x71013BFA7C

// acos(x) / pi: a polynomial up to 0.925, a table above
static inline f32 AcosNormalized(f32 x) {
    if (x < -1.0f || x > 1.0f)
        return __builtin_nanf("");
    constexpr f32 kStart = 0.925f;
    f32 a = __builtin_fabsf(x);
    f32 r;
    if (a <= kStart) {
        f32 x2 = x * x;
        r = a * -0.9982272f + 1.5707964f;
        f32 m = x2 * a;
        r = m * -0.20586604f + r;
        m = x2 * m;
        r = m * 0.114254236f + r;
        m = x2 * m;
        r = m * -0.29697824f + r;
    } else {
        f64 t = ((f64)a - kStart) / (f64)(1.0f - kStart);
        f64 s = __builtin_floor(t * 63.0);
        s32 i = (s32)s;
        r = (f32)(kAcosTable[i] + (t * 63.0 - s) * (kAcosTable[i + 1] - kAcosTable[i]));
    }
    if (x < 0.0f)
        r = 3.1415927f - r;
    return r * kInvPi;
}

// the angle between two vectors given their dot product and the product of their squared lengths
static inline f32 AngleOf(f32 dot, f32 lengths2) {
    if (__builtin_fabsf(lengths2) < kEpsilon)
        return 0.0f;
    f32 c = dot * FastRsqrt(lengths2);
    return AcosNormalized(Min(Max(-1.0f, c), 1.0f));
}

// the listener (0x7101832FD8)
struct AudioListenerState {
    ListenerId mId;          // 0x00
    f32 mTransform[12];      // 0x14, 3x4, position in column 3
    u8 unk44[0x30];
    f32 mDirection[3];       // 0x74
};
extern AudioListenerState gAudioListener;  // 0x7101832FD8
extern u8 gAudioListenerReady;             // 0x7101850DD9
extern u32 gAudioFrameNumber;              // 0x7101850D18

static constexpr u32 kAnyListener = kNoNameHash;

static inline bool IsFinite(const f32* m) {
    return IsFinite(m[0]) && IsFinite(m[1]) && IsFinite(m[2]) && IsFinite(m[3]) && IsFinite(m[4]) &&
           IsFinite(m[5]) && IsFinite(m[6]) && IsFinite(m[7]) && IsFinite(m[8]) && IsFinite(m[9]) &&
           IsFinite(m[10]) && IsFinite(m[11]);
}

// summed voice levels per bus (0x7101850E88) and the channels routed to each bus (0x7101850F08)
extern f32 gAudioBusLevels[];  // 0x7101850E88
struct AudioBusMasks {
    s32 mCount;
    u32 mMasks[1][8];
};
extern AudioBusMasks gAudioBusMasks;  // 0x7101850F08

// out-of-line pieces of the slot update
bool UpdateSlotTimer(AudioSlot* slot, SlotEvent* event, AudioSlot::Layer* layers, u32* seed);  // 0x71000B6AE0
u32 StartSoundOf(SlotVoice::Owner* item, bool flag, f32 unk);  // 0x71000B66C0
void PlaySlotLayer(AudioSlot* slot, s32 layer, f32 value, f32 time);  // 0x71000B9690
f32 GetVoicePlayTime(SlotVoice* voice);  // 0x7100664DF0

struct VoiceLoudness {
    u32 mCount;
    u8 unk04[4];
    f32* mValues;  // 0x08
    u32 mStep;     // 0x10, samples per value
    u8 unk14[4];
};
struct SoundCache {
    u8 unk00[8];
    u32 mMagic;    // 0x08, 'CSMP'
    u8 unk0C[0x7C];
    VoiceLoudness* mLoudness;  // 0x88, one per channel
};
struct SoundCacheRef {
    u8 unk00[8];
    SoundCache* mCache;
};
// Owner::mRes/mHasRes are an AssetRef (asset object + locked flag): AssetRef::Get (0x7100058990)
// returns the loaded object, a SoundCacheRef here
VoiceSlot* GetVoiceSlot(AudioEngine* engine, s32 index);        // 0x7100DC965C
f32 GetVoiceSlotLevel(VoiceSlot* slot);                         // 0x7100DCBB2C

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

// listener parameters of the slot (the ones mSoundFlags asks for)
static inline void UpdateListenerParams(AudioSlot* slot) {
    u32 flags = slot->mSoundFlags;
    if (flags == 0)
        return;
    f32 range;
    if (!slot->mHasListener || gAudioListenerReady != 1 ||
        (slot->mListener.mId != kAnyListener && gAudioListener.mId.mId != slot->mListener.mId)) {
        if (flags & 8) {
            slot->mOutDistance = 0.0f;
            slot->mOutDistanceXZ = 0.0f;
        }
        range = 0.0f;
        if (!(flags & 0x4000))
            goto voice;
        goto out_range;
    }
    {
        const f32* l = gAudioListener.mTransform;
        if (!IsFinite(l))
            l = kIdentity34;
        const f32* dir = gAudioListener.mDirection;
        if (!IsFinite(dir[0]) || !IsFinite(dir[1]) || !IsFinite(dir[2]))
            dir = kZero3;
        const f32* m = &slot->mTransform[0][0];
        if (IsFinite(m)) {
            f32 dy = m[7] - l[7];
            f32 dx = m[3] - l[3];
            f32 dz = m[11] - l[11];
            const f32* v = slot->mVelocity;
            if (flags & 0x40)
                slot->mOutSpeed = FastSqrt(v[1] * v[1] + v[0] * v[0] + v[2] * v[2]);
            if (flags & 0x200)
                slot->mOutVelocityY = v[1];
            if (flags & 0x400)
                slot->mOutSpeedXZ = FastSqrt(v[2] * v[2] + v[0] * v[0]);
            f32 dist2 = dx * dx + dy * dy + dz * dz;
            if (flags & 8)
                slot->mOutDistance = FastSqrt(dist2);
            if (flags & 0x10)
                slot->mOutDistanceXZ = FastSqrt(dx * dx + dz * dz);
            f32 fx = l[2];
            f32 fz = l[10];
            if (flags & 2) {
                f32 fy = l[6];
                slot->mOutAngle = AngleOf(dy * fy + fx * dx + fz * dz, dist2 * (fy * fy + fx * fx + fz * fz));
            }
            if (flags & 4) {
                f32 angle = AngleOf(dz * fz + fx * dx, (dz * dz + dx * dx) * (fz * fz + fx * fx));
                if (-(l[8] * dz) - l[0] * dx < 0.0f)
                    angle = -angle;
                slot->mOutAzimuth = angle;
            }
            if (flags & 0x20) {
                f32 sx = m[2];
                f32 sy = m[6];
                f32 sz = m[10];
                slot->mOutCone = AngleOf(-(dy * sy) - sx * dx - sz * dz, dist2 * (sy * sy + sx * sx + sz * sz));
            }
            if (flags & 0x180) {
                if (dist2 < 1e-14f) {
                    if (flags & 0x80)
                        slot->mOutApproach = 0.0f;
                    if (flags & 0x100)
                        slot->mOutListener = 0.0f;
                } else {
                    f32 inv = FastRsqrt(dist2);
                    if (flags & 0x80)
                        slot->mOutApproach = -((dy * v[1] + v[0] * dx + v[2] * dz) * inv);
                    if (flags & 0x100)
                        slot->mOutListener = inv * (dy * dir[1] + dir[0] * dx + dir[2] * dz);
                }
            }
        }
        if (flags & 0x20) {
            f32 cone = slot->mConeAngle;
            f32 angle = slot->mOutCone;
            if (cone > 0.0f && !(angle > cone))
                slot->mOutCone = 1.0f - angle / cone;
            else
                slot->mOutCone = (1.0f - angle) / (1.0f - cone) - 1.0f;
        }
        if (!(flags & 0x4000))
            goto voice;
        range = slot->mPan.w;
        if (!(range >= 0.0f))
            range = slot->mOutDistance;
    }
out_range:
    slot->mOutRange = range;
voice:
    if (flags & 0x2000)
        slot->mOutPlayTime = slot->mVoiceVec.mSize == 0 ? 0.0f : GetVoicePlayTime(*slot->mVoiceVec.begin());
}

// pitch of the slot as a playback rate
static inline f32 GetSlotRate(AudioSlot* slot, AudioMixerChannels* channels) {
    f32 rate = 1.0f;
    if (slot->mActive && (slot->mOwner->mFlags19 & 2)) {
        f32 cents = slot->mPitch * (slot->mOwner->mPitchRange * 1200.0f);
        if (__builtin_fabsf(cents) < kPitchEpsilon)
            rate = 1.0f;
        else
            rate = __builtin_exp2f(cents * kCentsToOctaves);
        rate *= slot->mPitchScale;
        if (channels) {
            if (AudioMixerChannel* channel = channels->Find(slot->mChannel))
                rate *= channel->mPitch;
        }
    }
    return rate;
}

// pick the next item (or sub layer) of a layer: in order, or at random by weight
static inline s32 PickLayerItem(AudioSlot* slot, AudioSlot::Layer* layers, AudioSlot::Layer* layer, s32 n,
                                bool& done) {
    done = false;
    if (layer->mType == 3) {
        s32 count = layer->mSequenceCount;
        if (count == 0) {
            done = true;
            return -1;
        }
        s32 cur = layer->mState->mCurrent;
        s32 next = 0;
        if (cur + 1 < count && cur >= -1)
            next = cur + 1;
        layer->mState->mFrame = gAudioFrameNumber;
        layer->mState->mCurrent = next;
        return layer->mSequence[next];
    }
    s32 subs = layer->mSubCount;
    s32 last = -1;
    if (layer->mType == 0 && !layer->mUnk14) {
        AudioSlot::Layer::State* state = layer->mState;
        if (state->mFrame != gAudioFrameNumber) {
            state->mFrame = gAudioFrameNumber;
            layer->mState->mCurrent = -1;
            state = layer->mState;
        }
        last = state->mCurrent;
    }
    f32 total = 0.0f;
    s32 i = 0;
    for (; i < n; i++) {
        if (i != last)
            total += layer->Items()[i].mWeight;
    }
    s32 end = subs + n;
    for (; i < end; i++) {
        if (i != last)
            total += layers[layer->mSubs[i - n].mLayer].mWeight;
    }
    s32 pick;
    if (last == -1 || total != 0.0f) {
        u32 seed = StepRandom(slot->mSeed);
        slot->mSeed = seed;
        f32 r = total * (f32)(seed & 0xFFFFFFF) * 3.7252903e-09f + 0.0f;
        pick = -1;
        i = 0;
        for (; i < n; i++) {
            if (i == last)
                continue;
            r -= layer->Items()[i].mWeight;
            if (r <= 0.0f) {
                pick = i;
                i = end;
            }
        }
        for (; i < end; i++) {
            if (i == last)
                continue;
            r -= layers[layer->mSubs[i - n].mLayer].mWeight;
            if (r <= 0.0f) {
                pick = i;
                i = end;
            }
        }
    } else {
        pick = last;
    }
    layer->mState->mFrame = gAudioFrameNumber;
    layer->mState->mCurrent = pick;
    return pick;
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

// the events whose time has come start their layer
static inline void ProcessEvents(AudioSlot* slot, f32 dt) {
    PendingEvents pending;
    do {
        SlotEvent e = slot->mEvents.PopFront();
        e.mPrevTime = e.mTime;
        e.mTime = e.mTime + dt;
        if (e.mTime < 0.0f) {
            EnsureCapacity(&pending, pending.mSize + 1);
            PushPending(&pending, &e);
            continue;
        }
        e.mPrevTime = 0.0f;
        AudioSlot::Layer* layers = slot->mOwner->mLayers;
        AudioSlot::Layer* layer = &layers[e.mLayer];
        s32 n = layer->mCount;
        bool done;
        s32 pick = PickLayerItem(slot, layers, layer, n, done);
        if (done || pick == -1)
            continue;
        if (pick < n)
            StartVoice(slot, &layer->Items()[pick], e.mValue);
        else
            PlaySlotLayer(slot, layer->mSubs[pick - n].mLayer, e.mValue, 0.0f);
    } while (slot->mEvents.mCount != 0);

    SlotEventQueue& queue = slot->mEvents;
    u32 count = pending.mSize;
    if ((u32)queue.mCapacity < count) {
        SlotEvent* data = (SlotEvent*)AllocTagged((s64)(s32)count * sizeof(SlotEvent), 2, 1, 8, "NA(0)", "uint8");
        for (s64 i = 0; i != queue.mCount; i++) {
            u64 at = i + queue.mHead;
            data[i] = queue.mData[at - (at >= (u64)(s64)queue.mCapacity ? queue.mCapacity : 0)];
        }
        HeapFree(queue.mData);
        queue.mCapacity = count;
        queue.mData = data;
        queue.mHead = 0;
        queue.mTail = queue.mCount - (count <= (u32)queue.mCount ? (s64)(s32)count : 0);
    }
    for (SlotEvent* e = pending.begin(), *end = pending.end(); e != end; e++)
        InsertEvent(&queue, queue.mCount, e, 0);
}

// SoundSource's slot +0x30: channel layout of the source (bits 16..23 per voice, 24..31 channels)
struct SoundSourceInfo {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual u64 Info();
};
static inline u64 SourceInfo(SoundSource* source) {
    return reinterpret_cast<SoundSourceInfo*>(source)->Info();
}

// level of a voice from the loudness data of its sound (flag 0x200)
static inline f32 GetVoiceLoudness(SlotVoice* voice) {
    f32 level = 0.0f;
    AudioEngine* engine = gAudioEngine;
    if (!engine)
        return level;
    Sound* sound = FindSoundOf(voice->mSound);
    if (!sound || sound->mVoiceCount == 0)
        return level;
    SlotVoice::Owner* item = voice->mOwner;
    u32 position = sound->mPosition;
    u64 info = SourceInfo(sound->mSource.mPtr);
    u32 channels = (info >> 24) & 0xFF;
    for (u32 i = 0; i < channels; i++) {
        SoundCache* cache = (SoundCache*)item->mCache;
        if (!cache) {
            if (!item->mHasRes || !item->IsLoaded())
                continue;
            cache = ((SoundCacheRef*)((AssetRef*)&item->mRes)->Get())->mCache;
            item->mCache = cache;
            if (!cache)
                continue;
        }
        if (cache->mMagic != 0x504D5343 || !cache->mLoudness || cache->mLoudness[i].mCount == 0)
            continue;
        u64 info2 = SourceInfo(sound->mSource.mPtr);
        f32 volume;
        u32 n = (info2 >> 24) & 0xFF;
        if (sound->mVoiceCount == 0 || n == 1) {
            volume = sound->mAppliedVolume;
        } else {
            u32 per = (info2 >> 16) & 0xFF;
            u32 index = per ? (n * i) / per : 0;
            VoiceSlot* vs = GetVoiceSlot(engine, sound->mVoices[index]);
            volume = vs ? GetVoiceSlotLevel(vs) : 0.0f;
        }
        VoiceLoudness& l = cache->mLoudness[i];
        f32 value = kMinLoudness;
        if (l.mStep != 0) {
            u32 k = l.mStep ? position / l.mStep : 0;
            if (k < l.mCount)
                value = l.mValues[k];
        }
        level += value * volume;
    }
    return level;
}

// 0x71000AF560
void UpdateSlotChannels(AudioSlot* slot, void* channelsArg, f32 dt) {
    AudioMixerChannels* channels = (AudioMixerChannels*)channelsArg;
    if (!slot->mActive)
        return;
    if (slot->mId == -1) {
        slot->ResetState();
        return;
    }
    if (!slot->mHasListener && gAudioListenerReady == 1) {
        slot->mListener = gAudioListener.mId;
        slot->mHasListener = 1;
    }
    // nothing plays until every item of every layer is loaded
    AudioSlot::Owner* owner = slot->mOwner;
    for (AudioSlot::Layer *layer = owner->mLayers, *end = layer + owner->mLayerCount; layer != end; layer++) {
        for (SlotVoice::Owner *item = layer->Items(), *last = item + layer->mCount; item != last; item++) {
            if (!item->IsLoaded())
                return;
        }
    }

    if (!(slot->mFlags & 3)) {
        UpdateListenerParams(slot);
        if (channels)
            UpdateMixerChannel(channels, slot->mChannel);
        if (!(slot->mFlags & 0x10)) {
            f32 step = GetSlotRate(slot, channels) * dt;
            for (s32 i = 0; i < slot->mTimers.mSize;) {
                AudioSlot::Layer* layers = slot->mOwner->mLayers;
                SlotEvent* e = &slot->mTimers.begin()[i];
                AudioSlot::Layer* layer = &layers[e->mLayer];
                e->mPrevTime = e->mTime;
                f32 time = step + e->mTime;
                e->mTime = time;
                if (!(slot->mFlags & 0x10) && layer->mType == 2) {
                    f32 end = layer->mLoopEnd;
                    if (time - end >= 0.0f) {
                        SlotEvent last = {e->mLayer, e->mValue, end, e->mPrevTime};
                        UpdateSlotTimer(slot, &last, slot->mOwner->mLayers, &slot->mSeed);
                        f32 start = layer->mLoopStart;
                        f32 length = end - start;
                        e->mPrevTime = start;
                        e->mTime = start + __builtin_fmodf(time, length);
                        if (e->mValue > 0.0f) {
                            e->mValue = e->mValue - (f32)(s32)(time / length) * length;
                            if (e->mValue <= 0.0f) {
                                slot->mTimers.Erase(i, i + 1);
                                continue;
                            }
                        }
                    }
                    UpdateSlotTimer(slot, e, slot->mOwner->mLayers, &slot->mSeed);
                    i++;
                } else if (UpdateSlotTimer(slot, e, slot->mOwner->mLayers, &slot->mSeed)) {
                    i++;
                } else {
                    slot->mTimers.Erase(i, i + 1);
                }
            }
            if (slot->mEvents.mCount != 0)
                ProcessEvents(slot, dt);
        }

        if (slot->mVoiceVec.mSize != 0) {
            f32 sum = 0.0f;
            for (SlotVoice** it = slot->mVoiceVec.begin(); it != slot->mVoiceVec.end();) {
                SlotVoice* voice = *it;
                if (!(voice->mFlags & 1) || !FindSoundOf(voice->mSound)) {
                    s64 i = it - slot->mVoiceVec.begin();
                    slot->mVoiceVec.Erase(i, i + 1);
                    it = slot->mVoiceVec.begin() + i;
                    continue;
                }
                static_cast<SlotVoiceData*>(voice)->Update(dt, channels);
                if (slot->mFlags58 & 0x200)
                    sum += GetVoiceLoudness(*it);
                it++;
            }
            if (sum > 0.0f) {
                u8 channel = slot->mChannel;
                if (channel != 0) {
                    for (s64 i = 0; i < gAudioBusMasks.mCount; i++) {
                        if (gAudioBusMasks.mMasks[i][channel >> 5] & (1u << (channel & 31)))
                            gAudioBusLevels[i] += sum;
                    }
                }
            }
        }
    }

    u16 flags = slot->mFlags;
    if (slot->mActive && slot->mVoiceVec.mSize == 0 &&
        ((flags & 0x10) || (slot->mTimers.mSize == 0 && slot->mEvents.mCount == 0))) {
        slot->ResetState();
        flags = slot->mFlags;
    }
    slot->mFlags = flags & 0xFF3F;
}
