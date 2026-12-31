#pragma once
// The audio slots at 0x7101833120 (count at 0x7101833118): sounds placed in the world, each with
// voices that play through engine sounds. Names are guesses.
#include "audio/AudioEngine.h"
#include "audio/Curve.h"
#include "math/MinMax.h"
#include "util/Atomic.h"
#include "util/HeapArray.h"
#include "util/Ring.h"
#include "util/String.h"

// the result of the listener's panning: 4 floats returned in s0-s3
struct PanParams {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};

// 20 bytes compared against the listener's id (the first word)
struct ListenerId {
    u32 mId;
    u32 values[4];
};

// a point on a timer's timeline: when, and for how long
struct TimePoint {
    f32 mTime;
    f32 mLength;
};

// a value a request sets on its slot (0x14 bytes, copied like a ListenerId)
struct SlotValue {
    u32 mId;
    u32 mData[4];
};
SIZE_ASSERT(SlotValue, 0x14);
struct SlotValueArray : HeapArray<SlotValue> {
    void Reserve(s64 capacity);             // 0x7100733F48
    void PushBack(const SlotValue* value);  // 0x71003D827C
};

// the gains a slot sets for the channels of its sounds (1.0 by default)
struct SlotParams : HeapArray<f32> {
    void Reserve(s64 capacity);  // 0x710005F5FC
};

// a node of a slot's circular list; the list holds the sentinel itself
struct SlotNode {
    SlotNode* mPrev;  // 0x00
    SlotNode* mNext;  // 0x08
    u8 mData[1];      // 0x10
};
struct SlotNodeList {
    SlotNode* mFirst;        // 0x00
    SlotNode* mEnd;          // 0x08, the sentinel
    SlotNode* mSentinel[2];  // 0x10 (prev, next)
    s32 mCount;              // 0x20
};
SIZE_ASSERT(SlotNodeList, 0x28);

struct AudioSlot;
// a voice of an AudioSlot that plays through an engine sound
struct SlotVoice {
    // the sound definition a voice plays (0x278 bytes, the items of an AudioSlot layer)
    struct Owner {
        struct Resource {
            u8 unk00[0x38];
            void** mData;    // 0x38, set (atomically) once loaded
        };
        // the resource is loaded once its data pointer is set and points at something
        bool IsLoaded() {
            void** data = LoadAcquire(&mRes->mData);
            return data && *data;
        }

        // of mFlags
        enum Flag : u16 {
            kReplacesOldest = 1,  // at the limit of playing voices, instead of not starting
            kHasSharedLimit = 2,  // mSharedLimit counts instead
            kNotPanned = 4,
            kHasDoppler = 8,
            kHasSends = 0x10,
            kHasStateFilters = 0x20,    // the sound states change its filters,
            kHasStateOcclusion = 0x40,  // and make it quieter
            kHasRangeCurve = 0x80,      // mCurves[4] is the gain over the range
        };

        u8 unk00[0x20];
        Resource* mRes;  // 0x20
        u8 mHasRes;      // 0x28
        u8 unk29[7];
        void* mCache;    // 0x30
        s32* mCounter;   // 0x38, {?, count}
        u8 unk40[8];
        u16 mFlags;      // 0x48
        s16 mPriority;   // 0x4A
        u8 unk4C[0x14];
        f32 mMinDistance;  // 0x60, full volume up to here
        f32 mMaxDistance;  // 0x64, silent from here on
        f32 mFalloff;      // 0x68, -1..1, shape of the curve between them
        f32 mVolume;       // 0x6C
        f32 mVolumeRange;  // 0x70, random dB around mVolume
        f32 mUnk74;        // 0x74
        f32 mUnk78;        // 0x78
        f32 mUnk7C;        // 0x7C
        f32 mUnk80;        // 0x80
        f32 mPitch;        // 0x84
        f32 mPitchRange;   // 0x88, random around mPitch, then floored
        f32 mUnk8C;        // 0x8C
        f32 mStart;        // 0x90, start offset (seconds)
        f32 mStartRange;   // 0x94, random added to mStart
        f32 mWeight;       // 0x98, chance to be picked
        f32 mDelay;        // 0x9C
        f32 mDelayRange;   // 0xA0, random added to mDelay
        u8 unkA4[4];
        f32 mRange;               // 0xA8, negative: unset
        f32 mSendVolumes[2];      // 0xAC, dB
        f32 mSpreadScale;         // 0xB4
        f32 mDoppler;             // 0xB8
        f32 mSpread;              // 0xBC, negative: the slot's
        KeyedCurve mCurves[6];    // 0xC0
        MixerFilter mFilters[2];  // 0x1E0, used when the slot has none
        s32 mTimeCount;           // 0x200
        u8 unk204[4];
        TimePoint* mTimes;             // 0x208, when a timer starts the sound
        CurvePoints mPointsA;          // 0x210
        CurvePoints mPointsB;          // 0x23C
        TSharedPtr<s32> mSharedLimit;  // 0x268, {limit, playing} shared by sounds
    }* mOwner;                         // 0x00

    static constexpr u32 kNoSound = 0xFFFFFFFF;

    // of mState
    enum State : u16 {
        kWaiting = 0,  // for its delay
        kAttack = 1,   // gets louder by mPointsA
        kSustain = 2,
        kRelease = 3,  // gets quieter by mPointsB
        kStopped = 4,
    };
    // of mFlags
    enum Flag : u16 {
        kPlaying = 1,
        kPaused = 2,
        kRangeFading = 4,  // the gain over the range is still on its way to a value far from the last one
    };

    AudioSlot* mSlot;                  // 0x08
    u32 mSound;                        // 0x10, a sound handle
    u16 mFlags;                        // 0x14
    u16 mState;                        // 0x16
    // from the sound cache; the hardware voices come in groups of one voice per channel, and a slot can set the
    // gain of each group
    union {
        u32 mFormat;     // 0x18
        struct {
            u16 mChannelMask;  // 0x18, speakers
            u8 mChannels;      // 0x1A
            u8 mGroups;        // 0x1B
        };
    };
    f32 mValue;          // 0x1C
    s32 unk20;           // 0x20

    SlotVoice(Owner* owner, AudioSlot* slot, u32 sound, f32 value);  // inline in audio/SlotVoice.h
    // pauses or resumes the voice and its engine sound (keeps the sound's held flag)
    void SetPaused(bool paused);  // 0x71002380B8

    // the sound keeps a count of its playing voices
    ~SlotVoice() {
        if (mSound != kNoSound) {
            s32* counter = mOwner->mCounter;
            if (counter && counter[1] > 0)
                counter[1]--;
        }
    }
    static void operator delete(void* ptr) { HeapFree(ptr); }
};

// a reference to the slot's sound source (0x7100019F00 releases it; left unnamed: an auto thunk
// jumps to it)
struct [[gnu::packed]] SlotSource {
    u8 unk00[0xC];
    u64 mKey[2];     // 0x0C, compared with gAudioNameKey
};
struct SlotSourceRef {
    ~SlotSourceRef();  // at 0x7100019F00 (left unnamed: an auto thunk jumps to it)
    SlotSource* mPtr;
    u8 mOwned;
};

// gain and occlusion of a slot: the target at 0x200, the smoothed value at 0x20C
struct SlotMix {
    f32 mGain;
    f32 mOcclusion;
    u8 mChanged;
    u8 mValid;

    // not a POD: assignments copy 10 bytes (without the tail padding)
    SlotMix() {}
};

// a sound's level in one of the 20 sound states, engaged when mValid
struct SlotSoundLevel {
    u32 mId;
    f32 mLevel;
    u8 mValid;
};

// an event of a slot layer: play the layer once its time is reached
struct SlotEvent {
    s32 mLayer;
    f32 mValue;     // remaining loop time for looped layers, passed on when a voice starts
    f32 mTime;
    f32 mPrevTime;
};

// ring buffer of events at AudioSlot+0x110
struct SlotEventQueue : IndexRing<SlotEvent> {
    // the first event; when it is the last one the queue shrinks from the back
    SlotEvent PopFront() {
        s64 capacity = mCapacity;
        SlotEvent e = mData[mHead - (mHead >= (u64)capacity ? capacity : 0)];
        if (--mCount == 0) {
            u64 tail = mTail - 1;
            u64 wrapped = tail + capacity;
            mTail = SmallerOf(wrapped, tail);
        } else {
            u64 head = mHead + 1;
            mHead = head - (head >= (u64)capacity ? capacity : 0);
        }
        return e;
    }
};

// erase [i, j) of an array of count elements, moving the rest down
inline void DestroyElement(SlotEvent*) {}
inline void DestroyElement(SlotVoice** p) {
    if (SlotVoice* voice = *p) {
        *p = nullptr;
        delete voice;
    }
}
template <typename T>
inline void EraseElements(T* data, s32& count, s64 i, s64 j) {
    if (j == i)
        return;
    for (T *it = data + i, *end = data + j; it != end; it++)
        DestroyElement(it);
    s64 n = i;
    for (T* src = data + j; src != data + count; src++, n++) {
        data[n] = *src;
        if constexpr (__is_pointer(T))
            *src = nullptr;
        DestroyElement(src);
    }
    count = n;
}

// a vector with N inline elements that moves to the heap when it grows past them
template <typename T, s32 N>
struct SlotSmallVector {
    T* begin() { return mBegin; }
    T* end() { return mBegin + mSize; }
    s64 Capacity() { return mOnHeap ? mHeap.mCapacity : N; }

    void Erase(s64 i, s64 j) {
        mSize = mSize + (s32)i - (s32)j;
        if (!mOnHeap) {
            EraseElements(mInline.mItems, mInline.mCount, i, j);
        } else {
            EraseElements(mHeap.mData, mHeap.mCount, i, j);
            mBegin = mHeap.mData;
        }
    }

    s32 mSize;       // 0x00
    u8 mOnHeap;      // 0x04
    struct {
        void PushBack(const T& value) {
            mItems[mCount] = value;
            mCount++;
        }
        s32 mCount;
        T mItems[N];
    } mInline;       // 0x08
    struct {
        s32 mCount;
        s32 mCapacity;
        T* mData;
    } mHeap;
    T* mBegin;       // mInline.mItems or mHeap.mData
};

// 0x3B8-byte entries of the table at 0x7101833120
struct AudioSlot {
    // the index of the slot with this id in gAudioSlotTable
    template <class T>
    [[gnu::always_inline, gnu::nodebug]] static constexpr T IndexOf(T id) {
        return id & 0x7F;
    }

    // the owner's layers (0x88 bytes each); the last one carries the current level
    struct Layer {
        // the layer's state across slots: the last pick and the frame it was made in
        struct State {
            s32 mCurrent;
            u32 mFrame;
        };
        // a reference to another layer and when a timer plays it
        struct Sub {
            s32 mLayer;
            u8 unk04[4];
            s32 mTimeCount;      // 0x08
            u8 unk0C[4];
            TimePoint* mTimes;   // 0x10
        };
        // a listener id the layer holds a reference on for some time
        struct ListenerTrigger {
            ListenerId mId;      // 0x00
            u8 unk14[4];
            s32 mTimeCount;      // 0x18
            u8 unk1C[4];
            TimePoint* mTimes;   // 0x20
        };
        // of mType; the timed and looped ones play the items of mTimes
        enum Type : s32 {
            kRandom = 0,  // one item, not the same twice in a row
            kTimed = 1,
            kLooped = 2,
            kSequence = 3,  // the next item every time
        };

        SlotVoice::Owner* Items() { return (SlotVoice::Owner*)mSource; }

        u8 unk00[0x10];
        s32 mType;           // 0x10
        u8 mUnk14;           // 0x14
        u8 unk15[3];
        f32 mWeight;         // 0x18, when picked through a Sub
        u8 unk1C[4];
        f32 mLoopStart;      // 0x20
        f32 mLoopEnd;        // 0x24
        s32 mCount;          // 0x28
        u8 unk2C[4];
        struct Source {
            u8 unk00[0x64];
            f32 mMaxDistance;  // 0x64
        }* mSource;            // 0x30, the items (SlotVoice::Owner)
        s32 mSubCount;         // 0x38
        u8 unk3C[4];
        Sub* mSubs;          // 0x40
        s32 mListenerCount;  // 0x48
        u8 unk4C[4];
        ListenerTrigger* mListeners;  // 0x50
        s32 mSequenceCount;           // 0x58
        u8 unk5C[4];
        s32* mSequence;      // 0x60
        State* mState;       // 0x68
        u32 mListenerId;     // 0x70, the listener the layer is for
        u8 unk74[0x14];
    };
    struct Owner {
        // of the 32 bits from mFlags on
        enum Flag : u32 {
            kAnyDistance = 3,           // either one: starts however far away the listener is
            kTracked = 4,               // -> PlayFlag, unless the request says otherwise
            kMasterFade = 8,            // fades in with the master fade
            kAudible = 0x10,            // -> PlayFlag, unless the request says otherwise
            kReplacesOldest = 0x40,     // at the limit of playing slots, instead of not starting
            kReleasesListeners = 0x80,  // as soon as the slot has to finish
            kForListeners = 0x100,      // -> PlayFlag, when the request has it, too
            kMeasured = 0x800,          // -> PlayFlag
        };
        // of mFlags19, the second byte
        enum Flag19 : u8 {
            kPitched = 2,          // its slots have a pitch
            kForOneListener = 4,   // its slots belong to the present listener
        };

        u8 unk00[4];
        f32 mConeAngle;       // 0x04, for slots without one
        f32 mOcclusionScale;  // 0x08
        f32 mGainScale;       // 0x0C
        f32 mPitchRange;      // 0x10
        f32 mSpread;          // 0x14, for slots without one
        u8 mFlags;            // 0x18
        u8 mFlags19;          // 0x19
        u8 unk1A[0x36];
        s32 mLayerCount;     // 0x50
        u8 unk54[4];
        Layer* mLayers;      // 0x58
        s32* mCounter;       // 0x60, {?, count}
        u8 unk68[8];
        String mName;        // 0x70
    };

    static constexpr u32 kNoSlot = 0xFFFFFFFF;  // as mId
    static constexpr u32 kNoEmitter = 0xFFFFFFFF;  // as mKey

    // of mFlags; the voices are paused while the slot is paused or held
    enum Flag : u16 {
        kPaused = 1,
        kHeld = 2,
        kFinishing = 0x10,     // asked to stop: starts nothing any more and ends with its voices
        kCounted = 0x20,       // in the count of slots that play the owner's sound
        kVoiceStarted = 0x40,  // since the last update
        kNew = 0x80,           // until the end of the first update
    };
    // of mPlayFlags, how the slot plays; most come from the request (AudioStreamParams::mFlags)
    enum PlayFlag : u16 {
        kPositioned = 1,         // heard from the place of mTransform
        kOriented = 2,           // the direction of mTransform counts
        kRanged = 4,             // quieter with the distance
        kAudible = 8,            // the listener is asked how much of it is heard
        kTracked = 0x10,         // the listener is asked for its occlusion
        kSettled = 0x20,         // keeps the gain that the listener has given once
        kFixedDistances = 0x80,  // mMinDistance and mMaxDistance instead of the sound's
        kForListeners = 0x100,   // plays only the layers for the listener ids in mValues
        kMeasured = 0x200,       // its loudness is added to the levels of the buses
        kAlwaysPlays = 0x400,    // no chance that nothing is played
        kMuted = 0x800,
        kDelayed = 0x1000,       // starts later when far away, by the speed of sound
    };
    // of mFlags57
    enum SourceFlag : u8 {
        kSpatial = 1,    // panned for the listener; without a place of its own it is where the listener is
        kUsesSends = 2,   // the sends of its sounds are on, if they have some
    };
    // the bits of mInputs in mSoundFlags and AudioSoundState::mFlags: what has to be computed
    enum InputFlag : u32 {
        kInputAngle = 1 << 1,
        kInputAzimuth = 1 << 2,
        kInputDistance = 1 << 3,
        kInputDistanceXZ = 1 << 4,
        kInputCone = 1 << 5,
        kInputSpeed = 1 << 6,
        kInputApproach = 1 << 7,
        kInputListener = 1 << 8,
        kInputVelocityY = 1 << 9,
        kInputSpeedXZ = 1 << 10,
        kInputPlayTime = 1 << 13,
        kInputRange = 1 << 14,
        // the ones that only a slot with a position has
        kPositionInputs = kInputAngle | kInputAzimuth | kInputDistance | kInputDistanceXZ | kInputCone | kInputSpeed |
                          kInputApproach | kInputListener | kInputVelocityY | kInputSpeedXZ | kInputRange,
    };

    // how far the slot is heard: fixed, the last layer of the owner, or the voice heard farthest
    f32 CurrentMaxDistance() {
        if (mPlayFlags & kFixedDistances)
            return mMaxDistance;
        if (mVoiceCount == 0) {
            Layer& layer = mOwner->mLayers[mOwner->mLayerCount - 1];
            if (layer.mCount == 0)
                return 0.0f;
            return Max(0.0f, layer.mSource->mMaxDistance);
        }
        f32 distance = 0.0f;
        for (SlotVoice **v = mVoices, **end = mVoices + mVoiceCount; v != end; v++)
            distance = Max(distance, (*v)->mOwner->mMaxDistance);
        return distance;
    }

    s32 mId;         // 0x00, -1 when unused
    u32 mKey;        // 0x04, emitter key (high half), -1 without one
    SlotSourceRef mSource;  // 0x08, with mOwner engaged when mActive
    Owner* mOwner;   // 0x18
    u8 mActive;      // 0x20
    u8 unk21[7];
    u64 mHandle;     // 0x28, identifies the sound for the listener (low half: emitter key low half)
    u64 mHandle2;    // 0x30
    ListenerId mListener;  // 0x38
    u8 mHasListener;  // 0x4C
    u8 unk4D[3];
    u32 mSeed;       // 0x50, random state
    u8 mChannel;     // 0x54, bit in the channel masks
    static constexpr u8 kKeepsPlaying = 4;  // of mState: StopAudioSlots leaves it alone
    u8 mState;       // 0x55
    u8 mOutputMode;  // 0x56, index into the output modes (gains); 1 mutes the engine sound
    u8 mFlags57;     // 0x57, SourceFlag
    u16 mPlayFlags;  // 0x58
    u16 mFlags;      // 0x5A
    u8 mPanMode;     // 0x5C, 0 or 1, for the panning by the listener; 0xFF without one
    u8 unk5D[3];
    f32 mVolumeScale;      // 0x60, times mVolume
    f32 mPitch;            // 0x64, in units of the owner's pitch range
    f32 mPitchScale;       // 0x68
    f32 mPanOffsets[2];    // 0x6C, added to the sound's left/right pan
    f32 mPanInput;         // 0x74, fixed input of the pan curve, negative: the play time
    f32 mFront;            // 0x78, added to the front gain of the panning
    f32 mDepthOffsets[2];  // 0x7C, added to the sound's front/back pan
    f32 mDepthInput;       // 0x84, fixed input of the front/back curve, negative: the play time
    f32 mSpreadScale;      // 0x88, times the sound's
    f32 mSpread;           // 0x8C, for sounds without one
    f32 mMinDistance;      // 0x90, fixed distances (kFixedDistances) instead of the sound's
    f32 mMaxDistance;      // 0x94
    f32 mVolume;           // 0x98
    f32 mStartOffset;      // 0x9C, start of the sounds (seconds), negative: the sound's
    f32 mRange;            // 0xA0, negative: unset
    f32 mRadius;           // 0xA4
    f32 mUnkA8;            // 0xA8
    f32 mConeAngle;        // 0xAC
    f32 mBasePitch;        // 0xB0, a new pitch is added to it
    f32 mBasePitchScale;   // 0xB4, a new pitch scale is multiplied with it
    u32 unkB8;
    f32 mFalloff;    // 0xBC, used when mHasFalloff
    u8 mHasFalloff;  // 0xC0
    u8 unkC1[3];
    f32 mVelocity[3];  // 0xC4
    f32 mTransform[3][4];  // 0xD0, position in column 3
    PanParams mPan;  // 0x100
    union {
        struct {
            void* mBuffer110;  // 0x110
            u64 mUnk118;
            u64 mUnk120;
            s32 mUnk128;
            s32 unk12C;
        };
        SlotEventQueue mEvents;  // 0x110, events waiting for their time
    };
    union {
        struct {
            s32 unk130;
            u8 unk134[4];
            s32 mUnk138;
            u8 unk13C[0x44];
            s32 mUnk180;
            s32 mUnk184;
            void* mBuffer188;  // 0x188
            u8 unk190[8];
        };
        SlotSmallVector<SlotEvent, 4> mTimers;  // 0x130, running (looped) layers
    };
    union {
        struct {
            s32 mVoiceCount;  // 0x198
            u8 unk19C[4];
            s32 mFixedCount;  // 0x1A0
            u8 unk1A4[4];
            SlotVoice* mFixed[4];  // 0x1A8
            s32 mListCount;   // 0x1C8
            s32 mListCapacity;
            SlotVoice** mList;     // 0x1D0
            SlotVoice** mVoices;   // 0x1D8
        };
        SlotSmallVector<SlotVoice*, 4> mVoiceVec;  // 0x198
    };
    MixerFilter mFilters[2];  // 0x1E0, type -1: the sound's
    union {
        struct {
            f32 mGain;       // 0x200
            f32 mOcclusion;  // 0x204
            u8 mUpdated;     // 0x208
            u8 mMixValid;    // 0x209
        };
        SlotMix mMix;        // 0x200, the target
    };
    SlotMix mMixCur;         // 0x20C, smoothed towards mMix
    s32 mRefCount;           // 0x218
    s32 mRefCapacity;
    ListenerId* mRefs;                // 0x220, listener ids this slot holds a reference on
    SlotNodeList mNodes;              // 0x228
    u32 mSoundBits[1];                // 0x250, bit i: mSoundLevels[i] is valid
    u32 mSoundFlags;                  // 0x254
    SlotSoundLevel mSoundLevels[20];  // 0x258
    // listener parameters (mSoundFlags says which are computed, InputFlag); the sound states pick them by index
    union {
        f32 mInputs[16];         // 0x348
        struct {
            f32 unk348;
            f32 mOutAngle;           // 0x34C, angle between the listener's forward and the slot, 0..1
            f32 mOutAzimuth;         // 0x350, the same in the horizontal plane, signed
            f32 mOutDistance;        // 0x354
            f32 mOutDistanceXZ;      // 0x358
            f32 mOutCone;            // 0x35C, angle from the slot's forward, against mConeAngle
            f32 mOutSpeed;           // 0x360
            f32 mOutApproach;        // 0x364, speed towards the listener
            f32 mOutListener;        // 0x368, speed of the listener towards the slot
            f32 mOutVelocityY;       // 0x36C
            f32 mOutSpeedXZ;         // 0x370
            f32 mGainOut;            // 0x374
            f32 mOcclusionOut;       // 0x378
            f32 mOutPlayTime;        // 0x37C, play time of the first voice
            f32 mOutRange;           // 0x380
            f32 mUnk384;             // 0x384, mUnkA8
        };
    };
    SlotValueArray mValues;    // 0x388, the listener ids the slot plays for
    SlotParams mChannelGains;  // 0x398
    f32 mSpeakerGains[4];      // 0x3A8: front, rear, center, LFE

    void Stop();     // 0x71002382A0
    void StopNow();  // 0x71000A3FEC
    void SetPaused(bool paused);  // 0x71001C925C
    void ResetState();  // 0x71000B62DC
    void Reset();    // 0x7100B6E5D8
};
SIZE_ASSERT(AudioSlot, 0x3B8);
SIZE_ASSERT(SlotVoice::Owner, 0x278);
OFFSET_ASSERT(SlotVoice::Owner, mCurves, 0xC0);
OFFSET_ASSERT(SlotVoice::Owner, mSharedLimit, 0x268);

extern s32 gAudioSlotCount;     // 0x7101833118
extern AudioSlot gAudioSlots[];  // 0x7101833120

// both as one object: some functions reach the slots from the address of the count
struct AudioSlotTable {
    s32 mCount;
    u8 unk04[4];
    AudioSlot mSlots[128];  // the low 7 bits of a handle are the index
};
extern AudioSlotTable gAudioSlotTable __asm__("gAudioSlotCount");  // 0x7101833118

void FinishAudioSlot(const u32* handle);  // 0x71000A3E40

// whether the slot of a handle still plays: not reused and not asked to stop (AudioSlot::Stop)
[[gnu::always_inline]] inline bool IsSlotPlayingInline(const u32* id) {
    u32 handle = *id;
    if (handle == AudioSlot::kNoSlot)
        return false;
    if ((u32)gAudioSlotTable.mSlots[AudioSlot::IndexOf(handle)].mId != handle)
        return false;
    return (gAudioSlotTable.mSlots[AudioSlot::IndexOf(handle)].mFlags & AudioSlot::kFinishing) == 0;
}

OFFSET_ASSERT(AudioSlot, mPlayFlags, 0x58);
OFFSET_ASSERT(AudioSlot, mMaxDistance, 0x94);
OFFSET_ASSERT(AudioSlot, mPanInput, 0x74);
OFFSET_ASSERT(AudioSlot, mFalloff, 0xBC);
OFFSET_ASSERT(AudioSlot, mFilters, 0x1E0);
OFFSET_ASSERT(AudioSlot, mNodes, 0x228);
OFFSET_ASSERT(AudioSlot, mSoundBits, 0x250);
OFFSET_ASSERT(AudioSlot, mTransform, 0xD0);
OFFSET_ASSERT(AudioSlot, mPan, 0x100);
OFFSET_ASSERT(AudioSlot, mVoiceCount, 0x198);
OFFSET_ASSERT(AudioSlot, mVelocity, 0xC4);
OFFSET_ASSERT(AudioSlot, mOutAngle, 0x34C);
OFFSET_ASSERT(AudioSlot, mOutPlayTime, 0x37C);
OFFSET_ASSERT(AudioSlot, mVoices, 0x1D8);
static_assert(__builtin_offsetof(AudioSlot, mVoiceVec.mBegin) == 0x1D8);
static_assert(__builtin_offsetof(AudioSlot, mTimers.mBegin) == 0x190);
OFFSET_ASSERT(AudioSlot, mGain, 0x200);

// how much is heard inside a shape
struct FadeCurve {
    // what the curve is read at, of a CurveInput
    enum Input : s8 {
        kNone = -1,  // all of it
        kScale = 0,
        kMinusScale = 1,
        kValue = 2,
        kMinusValue = 3,
    };

    s8 mInput;  // 0x00, Input
    u8 unk01[7];
    KeyedCurve mCurve;  // 0x08
};

// 0x1A8 bytes
struct SoundShape;
struct AudioSoundState {
    // where it is heard, of mShapeMode
    enum ShapeMode : u8 {
        kInsideShapes = 0,
        kEverywhere = 1,
    };
    // whose place counts, of mLevelMode
    enum LevelMode : u8 {
        kAtSound = 0,
        kAtListener = 1,
    };

    u32 mId;
    u8 unk04[4];
    u8 mShapeMode;   // 0x08, ShapeMode
    u8 mLevelMode;   // 0x09, LevelMode
    u8 unk0A[6];
    f32 mFade[3];    // 0x10, fade widths at the shape borders
    u8 mUseFade;     // 0x1C
    u8 unk1D[3];
    FadeCurve mFadeCurve;  // 0x20, used when mUseFade is not set
    s32 mShapeCount;  // 0x58
    u8 unk5C[4];
    SoundShape* mShapes;  // 0x60
    u8 unk68[0x24];
    u32 mFlags;      // 0x8C, AudioSlot::InputFlag: what its curves read
    u8 unk90[0x110];
    u8 mActive;      // 0x1A0
    u8 unk1A1[7];
};
SIZE_ASSERT(AudioSoundState, 0x1A8);

// The 20 sound states (AudioSoundStates.cpp). The struct keeps its old name, which is part of its symbols.
struct AudioUnk50DF0 : HeapObject {
    ~AudioUnk50DF0();                  // 0x71008B7E0C
    void Update(f32 dt, bool listenerMoved);  // 0x710054E670

    AudioSoundState mSounds[20];       // 0x00
    u32 mFrame;                        // 0x2120
};
using SoundStates = AudioUnk50DF0;
extern SoundStates* gSoundStates __asm__("gAudioUnk50DF0");  // 0x7101850DF0
OFFSET_ASSERT(AudioSlot, mChannel, 0x54);
OFFSET_ASSERT(AudioSlot, mBuffer110, 0x110);
OFFSET_ASSERT(AudioSlot, unk12C, 0x12C);
OFFSET_ASSERT(AudioSlot, mBuffer188, 0x188);
OFFSET_ASSERT(AudioSlot, mMixCur, 0x20C);
OFFSET_ASSERT(AudioSlot, mRefs, 0x220);
OFFSET_ASSERT(AudioSlot, mSoundLevels, 0x258);
OFFSET_ASSERT(AudioSlot, mGainOut, 0x374);
OFFSET_ASSERT(AudioSlot, mValues, 0x388);
OFFSET_ASSERT(AudioSlot, mChannelGains, 0x398);
OFFSET_ASSERT(AudioSlot, mSpeakerGains, 0x3A8);
OFFSET_ASSERT(AudioSlot::Layer, mListeners, 0x50);
OFFSET_ASSERT(AudioSlot::Layer, mListenerId, 0x70);
OFFSET_ASSERT(SlotVoice::Owner, mTimes, 0x208);
OFFSET_ASSERT(AudioSlot::Owner, mName, 0x70);
