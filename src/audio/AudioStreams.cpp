// build-flags: -fno-builtin-memcpy
// Starting an audio slot for a queued request (UpdateAudioStreams, src/audio/AudioListArray.cpp): range
// and chance checks, a free slot id from the slot free list, then the slot's parameters from the
// request. Names are guesses.
#include "audio/AudioDefaults.h"
#include "audio/AudioSlot.h"
#include "audio/AudioStreamId.h"
#include "audio/AudioVec.h"
#include "math/IsFinite.h"
#include "res/AppResources.h"
#include "util/Atomic.h"
#include "util/CString.h"
#include "util/Heap.h"
#include "util/Random.h"

// whether a stream gets a flag
enum : u8 { kAsOwner = 0, kOn = 1, kOff = 2 };

// the listener (0x7101832FD8)
struct AudioListenerState {
    ListenerId mId;          // 0x00
    f32 mTransform[12];      // 0x14, 3x4, position in column 3
};
extern AudioListenerState gAudioListener;  // 0x7101832FD8
extern u32 gAudioStreamSeed;               // 0x7101850CA0

// the ids of the audio slots: a generation per slot and a free list (0x7E ends it)
struct AudioSlotIds {
    u32 mGeneration[126];  // 0x7101850968
    u16 mNext[126];        // 0x7101850B60
    u16 mFree;             // 0x7101850C5C
    u16 mLast;             // 0x7101850C5E
};
extern AudioSlotIds gAudioSlotIds;  // 0x7101850968

// the name of the last slot owner started (0x7101850DA0)
struct AudioStreamName {
    String mName;
    u64 mSourceKey[2];
};
extern AudioStreamName gAudioStreamName;  // 0x7101850DA0

// what a request asks for (0xA0 bytes, then the parameter array)
struct AudioStreamParams {
    u64 mKey[2];        // 0x00, zero: the owner's
    u32 mEmitterKey;    // 0x10
    u16 mFlags;         // 0x14
    u8 unk16;
    u8 mPanMode;        // 0x17, 0 or 1, else unset
    f32 mStartOffset;   // 0x18, seconds, negative: the sound's
    u8 mFlags1C;        // 0x1C
    u8 mOutputMode;     // 0x1D
    u8 mAudible;        // 0x1E
    u8 mTracks;         // 0x1F
    u32 mSeed;          // 0x20
    u8 mHasSeed;        // 0x24
    u8 unk25[3];
    f32 mVolumeScale;   // 0x28
    f32 mPitchScale;    // 0x2C
    f32 mPitch;         // 0x30
    f32 mPan;           // 0x34, left/right
    f32 mDepth;         // 0x38, front/back
    u32 unk3C;
    f32 mRange;              // 0x40, negative: unset
    f32 mFront;              // 0x44
    f32 mSpreadScale;        // 0x48
    f32 mSpread;             // 0x4C, -1: the owner's
    f32 mRadius;             // 0x50
    f32 mMinDistance;        // 0x54, -1: the sounds'
    f32 mMaxDistance;        // 0x58, -1: the sounds'; also the range of the distance check
    f32 mConeAngle;          // 0x5C, degrees, < 0: the owner's
    f32 mTransform[12];      // 0x60
    f32 mSpeakerGains[4];    // 0x90
    SlotValueArray mValues;  // 0xA0
};
static_assert(sizeof(AudioStreamParams) == 0xB0);

// the owner fields used here (AudioSlot::Owner)
struct StreamOwner {
    u8 unk00[4];
    f32 mConeAngle;     // 0x04
    u8 unk08[0xC];
    f32 mSpread;     // 0x14
    u32 mFlags;      // 0x18
    u8 mChannel;     // 0x1C
    u8 mOutputMode;  // 0x1D
    u8 unk1E[6];
    u64 mSourceKey[2];      // 0x24 (unaligned)
    u8 unk34[0];
    u8 mKey[0x10];      // 0x34
    u8 unk44[0xC];
    s32 mLayerCount;    // 0x50
    u8 unk54[4];
    AudioSlot::Layer* mLayers;  // 0x58
    s32* mCounter;      // 0x60, {limit, count}
    u8 unk68[8];
    String mName;       // 0x70
} __attribute__((packed));

// the source a request plays (AudioListEntry +0x10)
struct StreamSource {
    SlotSourceRef mRef;   // 0x00
    StreamOwner* mOwner;  // 0x10
};

void ConstructAudioSlot(AudioSlot* slot, const AudioStreamId* id, u8 channel);  // 0x7100B897C8
void MoveAudioSlot(AudioSlot* dst, AudioSlot* src);                              // 0x7100B7244C
AudioSlot* FindOldestSlot(void* key);                                            // 0x7100DC8498
void FinishSlot(AudioSlot* slot);                                                // 0x710005F27C
void SetSlotValues(AudioSlot* slot, const void* values);                        // 0x7100B89A6C
void SetSlotSource(AudioSlot* slot, StreamSource* source);                      // 0x7100DD4698

AudioStreamId StartAudioStream(StreamSource* source, AudioStreamParams* params);  // 0x710005D700

// one step of the random numbers that choose the items
static inline u32 NextRandom(u32 seed) {
    return StepRandom(seed);
}

// whether the place of a request is farther from the listener than its sound reaches; requests and owners can ask
// for no such check
[[gnu::always_inline]] static inline bool IsOutOfRange(const StreamOwner* owner, const AudioStreamParams* p,
                                                       s32 layers) {
    if (!(p->mFlags & AudioSlot::kRanged) || p->mOutputMode || owner->mOutputMode || owner->mName.mLength != 0 ||
        (owner->mFlags & AudioSlot::Owner::kAnyDistance))
        return false;
    const f32* m = kIdentity34;
    if (gAudioListenerReady == 1 && IsFiniteMatrix(gAudioListener.mTransform))
        m = gAudioListener.mTransform;
    f32 dx = p->mTransform[3] - m[3];
    f32 dy = p->mTransform[7] - m[7];
    f32 dz = p->mTransform[11] - m[11];
    f32 range = p->mMaxDistance;
    if (range == -1.0f) {
        range = 0.0f;
        for (AudioSlot::Layer *l = owner->mLayers, *end = l + layers; l != end; l++) {
            for (SlotVoice::Owner *it = l->Items(), *last = it + l->mCount; it != last; it++)
                range = range <= it->mMaxDistance ? it->mMaxDistance : range;
        }
    }
    return range * range < dx * dx + dy * dy + dz * dz;
}

// 0x710005D700: the id of the started slot, -1 when none was started
AudioStreamId StartAudioStream(StreamSource* source, AudioStreamParams* p) {
    using Owner = AudioSlot::Owner;
    AudioStreamId result;
    StreamOwner* owner = source->mOwner;
    s32 layers = owner->mLayerCount;
    if (layers == 0) {
        result.mId = AudioSlot::kNoSlot;
        return result;
    }
    u32 seed = p->mSeed;
    if (!p->mHasSeed) {
        seed = gAudioStreamSeed;
        gAudioStreamSeed = NextRandom(seed);
    }
    if (IsOutOfRange(owner, p, layers)) {
        result.mId = AudioSlot::kNoSlot;
        return result;
    }
    f32 chance = 1.0f;
    if (!(p->mFlags & AudioSlot::kAlwaysPlays)) {
        seed = NextRandom(seed);
        chance = RandomUnit(seed);
    }
    if (!(chance <= owner->mLayers[layers - 1].mWeight)) {
        result.mId = AudioSlot::kNoSlot;
        return result;
    }
    // the owner's limit of playing slots: take the oldest one over, if allowed
    s32* counter = owner->mCounter;
    if (counter && counter[0] != 0 && counter[0] <= counter[1]) {
        bool replaces = owner->mFlags & Owner::kReplacesOldest;                          // cold
        AudioSlot* oldest = replaces ? FindOldestSlot(owner->mSourceKey) : nullptr;  // cold
        if (!oldest) {  // cold
            result.mId = AudioSlot::kNoSlot;  // cold
            return result;  // cold
        }
        FinishSlot(oldest);  // cold
    }
    u16 index = gAudioSlotIds.mFree;
    if (index == 0x7E) {
        result.mId = AudioSlot::kNoSlot;
        return result;
    }
    u8 channel = owner->mChannel;
    gAudioSlotIds.mFree = gAudioSlotIds.mNext[index];
    gAudioSlotIds.mNext[index] = 0x7E;
    if (index == gAudioSlotIds.mLast)
        gAudioSlotIds.mLast = 0x7E;
    u32 generation = gAudioSlotIds.mGeneration[index] + 1;
    gAudioSlotIds.mGeneration[index] = generation & 0x1FFFFFF;
    result.mId = index | generation << 7;
    if (result.mId == AudioSlot::kNoSlot)
        return result;
    {
        alignas(8) u8 storage[sizeof(AudioSlot)];
        AudioSlot* tmp = (AudioSlot*)storage;
        ConstructAudioSlot(tmp, &result, channel);
        MoveAudioSlot(&gAudioSlots[AudioSlot::IndexOf(result.mId)], tmp);
        tmp->Reset();
    }
    if (result.mId == AudioSlot::kNoSlot)
        return result;
    // remember the owner's name
    if (owner->mName.mLength != 0) {
        StreamOwner* o = source->mOwner;
        StringBuffer* buffer = owner->mName.mBuffer;
        if (!gAudioStreamName.mName.mBuffer || gAudioStreamName.mName.mBuffer != buffer) {
            if (StringBuffer* old = gAudioStreamName.mName.mBuffer) {
                if (DropCount(&old->refCount) == 0)
                    HeapFree(gAudioStreamName.mName.mBuffer);
                buffer = owner->mName.mBuffer;
            }
            gAudioStreamName.mName.mData = owner->mName.mData;
            gAudioStreamName.mName.mBuffer = buffer;
            gAudioStreamName.mName.mLength = owner->mName.mLength;
            if (buffer)
                AddCount(&buffer->refCount);
        } else {
            gAudioStreamName.mName.mData = owner->mName.mData;
            gAudioStreamName.mName.mLength = owner->mName.mLength;
        }
        gAudioStreamName.mSourceKey[0] = o->mSourceKey[0];
        gAudioStreamName.mSourceKey[1] = o->mSourceKey[1];
        if (result.mId == AudioSlot::kNoSlot)
            return result;
    }
    u32 i = AudioSlot::IndexOf(result.mId);
    AudioSlot* slot = &gAudioSlots[i];
    if (slot->mId != (s32)result.mId)
        return result;
    slot->mSeed = seed;
    const u64* key = (p->mKey[0] || p->mKey[1]) ? p->mKey : (const u64*)owner->mKey;
    slot->mRadius = p->mRadius;
    slot->mKey = p->mEmitterKey;
    slot->mHandle = key[0];
    slot->mHandle2 = key[1];
    f32 pitchScale = p->mPitchScale;
    slot->mPitchScale = pitchScale;
    slot->mBasePitchScale = pitchScale;
    f32 pitch = p->mPitch;
    slot->mPitch = pitch;
    slot->mBasePitch = pitch;
    slot->mVolumeScale = p->mVolumeScale;
    slot->mOutputMode = p->mOutputMode;
    slot->mStartOffset = p->mStartOffset;
    slot->mFlags57 = p->mFlags1C;
    if (p->mPanMode < 2)
        slot->mPanMode = p->mPanMode;
    u16 flags = p->mFlags;
    u32 ownerFlags;
    u32 low;
    u16 high;
    if (!(p->mFlags1C & AudioSlot::kSpatial)) {
        low = p->mTracks == kOff ? 0 : p->mTracks == kOn ? AudioSlot::kTracked : (owner->mFlags & Owner::kTracked) << 2;
        high = 0;
        low |= flags & ~(u32)AudioSlot::kTracked;
        ownerFlags = owner->mFlags;
    } else {
        ownerFlags = owner->mFlags;
        low = p->mTracks == kOff ? 0 : p->mTracks == kOn ? AudioSlot::kTracked : (ownerFlags & Owner::kTracked) << 2;
        low |= flags & ~(u32)AudioSlot::kTracked;
        if (!(flags & AudioSlot::kPositioned) || p->mAudible == kOff)
            high = 0;
        else if (p->mAudible == kOn)
            high = AudioSlot::kAudible;
        else
            high = (ownerFlags >> 1) & AudioSlot::kAudible;  // Owner::kAudible
    }
    high |= (ownerFlags >> 2) & AudioSlot::kMeasured;  // Owner::kMeasured
    u32 bits = low & ~(u32)(AudioSlot::kAudible | AudioSlot::kForListeners | AudioSlot::kMeasured);
    if (ownerFlags & Owner::kForListeners)
        bits = low & ~(u32)(AudioSlot::kAudible | AudioSlot::kMeasured);
    slot->mPlayFlags = high | bits;
    f32 level = p->mMaxDistance;
    if (!(p->mMinDistance < 0.0f && level < 0.0f) && (bits & AudioSlot::kRanged)) {
        slot->mMinDistance = p->mMinDistance;
        slot->mMaxDistance = level;
        slot->mPlayFlags = high | (bits & ~AudioSlot::kFixedDistances) | (kEpsilon < level) << 7;
    }
    f32 cone;
    if (p->mConeAngle >= 0.0f)
        cone = Clamp01(p->mConeAngle / 360.0f);
    else
        cone = owner->mConeAngle;
    slot->mConeAngle = cone;
    __builtin_memcpy(slot->mSpeakerGains, p->mSpeakerGains, sizeof(slot->mSpeakerGains));
    if (IsFiniteMatrix(p->mTransform)) {
        memcpy(slot->mTransform, p->mTransform, sizeof(slot->mTransform));
        slot->mVelocity[0] = 0.0f;
        slot->mVelocity[1] = 0.0f;
        slot->mVelocity[2] = 0.0f;
    }
    slot->mPanOffsets[0] = p->mPan;
    slot->mDepthOffsets[0] = p->mDepth;
    slot->mFront = p->mFront;
    slot->mRange = p->mRange;
    slot->mSpreadScale = p->mSpreadScale;
    f32 spread = p->mSpread;
    if (spread == -1.0f)
        spread = owner->mSpread;
    slot->mSpread = spread;
    SetSlotValues(slot, &p->mValues);
    u16 f = slot->mPlayFlags;
    u32 soundFlags = (f & AudioSlot::kRanged) ? AudioSlot::kInputRange | AudioSlot::kInputDistance : 0;
    if (f & AudioSlot::kPositioned)
        soundFlags |= AudioSlot::kInputApproach | AudioSlot::kInputListener;
    slot->mSoundFlags = soundFlags;
    SetSlotSource(slot, source);
    return result;
}
