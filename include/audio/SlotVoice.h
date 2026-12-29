#pragma once
// The voices of an AudioSlot and the containers of the slot update. Names are guesses.
#include "audio/AudioSlot.h"

static constexpr u32 kLoudnessMagic = 0x504D5343;  // "CSMP": a file with the loudness of a sound

// a filter type that does nothing without gain (peaking and shelves)
static inline bool NeedsGain(u32 type) {
    return type < MixerFilter::kNumTypes && ((1u << type) & MixerFilter::kGainTypes);
}

struct MixerFilters {
    s32 mCount;
    MixerFilter mItems[4];
};

// the mixer channels at gAudioChannels (0xA4 bytes each)
struct AudioMixerChannel {
    u8 unk00[2];
    // of mValid: what is up to date, and whether other sounds make it quieter
    enum Valid : u8 { kVolumeValid = 1 << 0, kPitchValid = 1 << 1, kFiltersValid = 1 << 2, kDucked = 1 << 4 };
    u8 mValid;       // 0x02
    u8 unk03[0x21];
    f32 mVolumeOffset;  // 0x24, dB
    f32 mSendVolumes[3];  // 0x28, dB
    f32 mBaseVolume;  // 0x34
    f32 mPriority;   // 0x38
    u8 unk3C[4];
    f32 mMinGain;    // 0x40, dB
    f32 mRange;      // 0x44
    f32 mVolume;     // 0x48
    f32 mPitch;      // 0x4C
    MixerFilters mFilters;  // 0x50
    u8 unk94[4];
    f32 mGain;       // 0x98
    u8 unk9C[8];
};
// what MergeFilter has done with a filter
enum MergeResult : s32 {
    kNotMerged = 0,  // the two do not go together
    kReplaced = 1,
    kDropped = 2,
};

// a rule that changes the channels in its mask (0x60 bytes, sorted by priority)
struct MixerRule {
    enum Type : u8 {
        kFixed = 2,  // its values as they are, else blended by mBlend
    };
    // the values that it changes, a bit for each in mApplies
    enum Value : u8 {
        kVolume = 1,
        kSendVolume = 2,
        kVoiceSend1 = 4,
        kVoiceSend2 = 8,
        kVoiceSend0 = 0x10,
        kPitch = 0x20,
        kFilter = 0x40,
    };
    // how its value goes together with the one of the rules before; else theirs stays
    enum Combine : s8 {
        kMax = 0,
        kMin = 1,
        kProduct = 2,
        kAverage = 3,
    };

    u8 unk00[0x10];
    f32 mBlend;       // 0x10, for mType 0 and 1
    u8 mType;         // 0x14
    u8 mApplies;      // 0x15
    s8 mCombine : 4;  // 0x16
    u8 mFromSilence : 4;  // blended volumes start at -96 dB
    u8 mPriority;         // 0x17
    u32 mChannels[8];     // 0x18
    f32 mVolume;          // 0x38, dB
    f32 mSendVolume;      // 0x3C, dB
    f32 mVoiceSends[3];   // 0x40, dB, for the voices' send volumes 1, 2 and 0
    f32 mPitch;           // 0x4C
    MixerFilter mFilter;  // 0x50
};
// a sound state that changes the channels in its mask (0xD8 bytes)
struct MixerState {
    // of mFlags
    enum Flag : u16 {
        kDucks = 4,
        kSendVolume = 8,  // mVolume is one of the sends
    };

    u8 unk00[8];
    f32 mLevel;      // 0x08
    u32 mChannels[8];  // 0x0C
    u16 mFlags;      // 0x2C
    u8 unk2E[2];
    u32 mId;         // 0x30
    u8 unk34[0x64];
    f32 mVolume;          // 0x98
    f32 mSendVolumes[3];  // 0x9C
    f32 mPitch;           // 0xA8
    u8 unkAC[4];
    MixerFilter mFilters[2];  // 0xB0
    u8 unkD0[4];
    u8 mActive;      // 0xD4
    u8 unkD5[3];
};
// the sound states of the mixer and the channels they changed
struct MixerStates {
    // add the filters of the active states for the channel to out
    void GetFilters(u8 channel, MixerFilters* out);  // 0x71000B1AA0

    u8 unk00[0x20];
    u32 mDirty[8];              // 0x20, per channel
    s32 mCount;                 // 0x40
    MixerState mItems[48];      // 0x44
};
struct AudioMixerChannels {
    s32 mCount;
    s32 mCapacity;
    AudioMixerChannel* mItems;  // 0x08
    u8 mIndex[256];             // 0x10, channel -> item or 0xFF
    u8 unk110[0x40];
    MixerStates mStates;        // 0x150
    u8 unk2A14[4];
    s32 mRuleCount;             // 0x2A18
    u8 unk2A1C[4];
    MixerRule* mRules;          // 0x2A20
    u32 mActive[8];             // 0x2A28
    u32 mDirty2[8];             // 0x2A48

    AudioMixerChannel* Find(u8 channel) {
        if (channel == 0 || mCount == 0)
            return nullptr;
        u8 index = mIndex[channel];
        if (index == 0xFF || !mItems)
            return nullptr;
        return &mItems[index];
    }
};
static_assert(sizeof(MixerRule) == 0x60);
static_assert(sizeof(MixerState) == 0xD8);
static_assert(sizeof(AudioMixerChannel) == 0xA4);
static_assert(__builtin_offsetof(AudioMixerChannels, mDirty2) == 0x2A48);
extern AudioMixerChannels* gAudioChannels;  // 0x7101833110
void UpdateMixerChannel(AudioMixerChannels* channels, u8 channel);  // 0x71000B11D0

// CurvePoints and MakeCurve are in audio/Curve.h

// the format word of the sound's sample cache ('CSMP'), loading the cache when the resource is there
struct SlotSoundCache {
    u8 unk00[8];
    u32 mMagic;       // 0x08
    u32 mSampleRate;  // 0x0C, Hz
    u8 unk10[0x1A];
    u32 mFormat;     // 0x2A (unaligned)
} __attribute__((packed));
struct SlotSoundAsset {
    u8 unk00[8];
    SlotSoundCache* mCache;  // 0x08
};
// AssetRef::Get (the Resource pointer at Owner+0x20 is an AssetRef)
SlotSoundAsset* GetAssetCache(SlotVoice::Owner::Resource** res) __asm__("_ZN8AssetRef3GetEv");
inline u32 GetCacheFormat(SlotVoice::Owner* item) {
    SlotSoundCache* cache = (SlotSoundCache*)item->mCache;
    if (!cache) {
        if (!item->mHasRes)  // cold
            return 0;  // cold
        if (!item->IsLoaded())  // cold
            return 0;  // cold
        cache = GetAssetCache(&item->mRes)->mCache;  // cold
        item->mCache = cache;  // cold
        if (!cache)  // cold
            return 0;  // cold
    }
    if (cache->mMagic != kLoudnessMagic)
        return 0;  // cold
    return cache->mFormat;
}

inline SlotVoice::SlotVoice(Owner* owner, AudioSlot* slot, u32 sound, f32 value)
    : mOwner(owner), mSlot(slot), mSound(sound), mFlags(0), mState(0), mFormat(GetCacheFormat(owner)),
      mValue(value) {}

// speaker gains of a voice: one row of 6 (front left/right, rear left/right, center, LFE) per output
struct VoiceOutputs {
    s32 mCount = 0;
    f32 mGains[6][6];
};

// the full voice object (0x2A8 bytes)
struct SlotVoiceData : SlotVoice {
    SlotVoiceData(SlotVoice::Owner* item, AudioSlot* slot, u32 sound, u32* seed, f32 value, f32 unk);  // 0x71000B9B9C
    // the curve of the gain over the distance: full up to minDistance, gone at maxDistance
    void SetDistances(f32 minDistance, f32 maxDistance, f32 falloff)
        __asm__("_ZN13SlotVoiceData9SetParamsEfff");                        // 0x71000B6260
    void SetRange(f32 minDistance, f32 maxDistance);                        // 0x7100B8AE88, falloff from the owner
    void EnableSends(bool enabled) __asm__("_ZN13SlotVoiceData6SetUnkEb");  // 0x71000B6204
    void Update(f32 dt, AudioMixerChannels* channels);                      // 0x71000B1E54

    void Stop();  // 0x71000B8CD8, fades out or releases the sound

    // the sample rate of the sound (the engine's without one)
    static u32 GetSampleRate(u32 sound) {
        AudioEngine* engine = gAudioEngine;
        if (!engine)
            return 48000;  // cold
        if (sound != kNoSound) {
            Sound* s = &engine->mSounds[Sound::IndexOf(sound)];
            if (s->mHandle == sound)
                return s->mSampleRate;
        }
        return engine->mOutputRate;  // warm
    }

    u32 mSampleRate;          // 0x24, in the base's tail padding
    f32 mUnk28;               // 0x28, Owner::mUnk74
    f32 mUnk2C;               // 0x2C, Owner::mUnk7C
    CurvePoints mPointsA;     // 0x30, Owner::mPointsA
    CurvePoints mPointsB;     // 0x5C, Owner::mPointsB
    CurvePoints mPoints;      // 0x88, gain over the distance
    f32 mVolume = 1.0f;       // 0xB4
    f32 mPitch = 0.0f;        // 0xB8, floored by the constructor (whole steps)
    f32 mDelay = 0.0f;        // 0xBC, counted down by Update before the voice starts
    f32 mOffset = 0.0f;       // 0xC0, start offset (seconds)
    f32 mTime = 0.0f;         // 0xC4
    f32 mAttackTime = 0.0f;   // 0xC8
    f32 mReleaseTime = 0.0f;  // 0xCC
    f32 mRangeGain = -1.0f;   // 0xD0, smoothed gain over the slot's range, -1 before the first
    VoiceOutputs mOutputs;    // 0xD4, the voice's speaker mix
    VoiceOutputs mSends;      // 0x168, the mix for the routed buses
    CurveCache mCaches[6];    // 0x1FC, one per curve of the owner
};
static_assert(__builtin_offsetof(SlotVoiceData, mSampleRate) == 0x24);
static_assert(__builtin_offsetof(SlotVoiceData, mPoints) == 0x88);
static_assert(__builtin_offsetof(SlotVoiceData, mTime) == 0xC4);
static_assert(__builtin_offsetof(SlotVoiceData, mCaches) == 0x1FC);
static_assert(sizeof(SlotVoiceData) == 0x2A8);

using SlotVoiceVector = SlotSmallVector<SlotVoice*, 4>;
void ReserveVoices(SlotVoiceVector* voices, s64 capacity);    // 0x71000B9650
void PushVoice(SlotVoiceVector* voices, SlotVoice** voice);   // 0x71000B65A0

// the events that are not due yet
struct PendingEvents : SlotSmallVector<SlotEvent, 64> {
    PendingEvents() {
        mSize = 0;
        mOnHeap = 0;
        mInline.mCount = 0;
        mHeap.mCount = 0;
        mHeap.mCapacity = 0;
        mHeap.mData = nullptr;
        mBegin = mInline.mItems;
    }
    ~PendingEvents() { HeapFree(mHeap.mData); }
};
void EnsureCapacity(PendingEvents* events, s64 capacity);     // 0x71000BAA70
void PushPending(PendingEvents* events, const SlotEvent* event);  // 0x71000BAABC
void InsertEvent(SlotEventQueue* queue, s64 index, const SlotEvent* event, s32 unk);  // 0x71000BAB38


// growing the pending events (two copies of the same code)
void ReservePending(PendingEvents* events, s64 capacity);     // 0x7100DD4D2C
void GrowPending(PendingEvents* events, s64 capacity);        // 0x7100DD4D6C
void PushPendingHeap(void* heap, const SlotEvent* event);     // 0x7100DD4EE4
// the voice vector's storage
void MoveVoicesToHeap(SlotVoiceVector* voices, s64 capacity);  // 0x71000BA704
void ReserveVoiceHeap(void* heap, s64 capacity);              // 0x71000B9AE4
// the storage of the event queue and the pending events
void ReserveEventQueue(SlotEventQueue* queue, s64 capacity);  // 0x71000BA948
struct PendingHeap;
void ReservePendingHeap(PendingHeap* heap, s64 capacity);     // 0x7100DD4DE4
void AppendPendingHeap(PendingHeap* heap, const SlotEvent* event);  // 0x7100DD4E80
