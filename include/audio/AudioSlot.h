#pragma once
// The audio slots at 0x7101833120 (count at 0x7101833118): sounds placed in the world, each with
// voices that play through engine sounds. Names are guesses.
#include "audio/AudioEngine.h"
#include "audio/Curve.h"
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
            void** data = __atomic_load_n(&mRes->mData, __ATOMIC_ACQUIRE);
            return data && *data;
        }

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
        f32 mParamA;     // 0x60
        f32 mLevel;      // 0x64
        f32 mParamC;     // 0x68
        f32 mVolume;     // 0x6C
        f32 mVolumeRange;  // 0x70, random dB around mVolume
        f32 mUnk74;      // 0x74
        f32 mUnk78;      // 0x78
        f32 mUnk7C;      // 0x7C
        f32 mUnk80;      // 0x80
        f32 mPitch;      // 0x84
        f32 mPitchRange;  // 0x88, random around mPitch, then floored
        f32 mUnk8C;      // 0x8C
        f32 mStart;      // 0x90, start offset (seconds)
        f32 mStartRange;  // 0x94, random added to mStart
        f32 mWeight;     // 0x98, chance to be picked
        f32 mDelay;      // 0x9C
        f32 mDelayRange;  // 0xA0, random added to mDelay
        u8 unkA4[4];
        f32 mRange;      // 0xA8, negative: unset
        f32 mSendVolumes[2];  // 0xAC, dB
        f32 mSpreadScale;  // 0xB4
        f32 mDoppler;    // 0xB8
        f32 mSpread;     // 0xBC, negative: the slot's
        SoundCurve mCurves[6];   // 0xC0
        u8 unk1E0[0x30];
        CurvePoints mPointsA;    // 0x210
        CurvePoints mPointsB;    // 0x23C
        TSharedPtr<s32> mSharedLimit;  // 0x268, {limit, playing} shared by sounds
    }* mOwner;           // 0x00
    AudioSlot* mSlot;    // 0x08
    u32 mSound;          // 0x10, sound handle or -1
    u16 mFlags;          // 0x14
    u16 mState;          // 0x16, 0 playing, 4 stopped
    u32 mFormat;         // 0x18, from the sound cache (byte 3: channels)
    f32 mValue;          // 0x1C
    s32 unk20;           // 0x20

    SlotVoice(Owner* owner, AudioSlot* slot, u32 sound, f32 value);  // inline in audio/SlotVoice.h
    // pauses or resumes the voice and its engine sound (keeps the sound's held flag)
    void SetPaused(bool paused);  // 0x71002380B8

    // the sound keeps a count of its playing voices
    ~SlotVoice() {
        if (mSound != 0xFFFFFFFF) {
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
struct SlotEventQueue {
    // the first event; when it is the last one the queue shrinks from the back
    SlotEvent PopFront() {
        s64 capacity = mCapacity;
        SlotEvent e = mData[mHead - (mHead >= (u64)capacity ? capacity : 0)];
        if (--mCount == 0) {
            u64 tail = mTail - 1;
            u64 wrapped = tail + capacity;
            mTail = wrapped < tail ? wrapped : tail;
        } else {
            u64 head = mHead + 1;
            mHead = head - (head >= (u64)capacity ? capacity : 0);
        }
        return e;
    }

    SlotEvent* mData;  // 0x00
    u64 mHead;         // 0x08
    u64 mTail;         // 0x10
    s32 mCapacity;     // 0x18
    s32 mCount;        // 0x1C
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
    // the owner's layers (0x88 bytes each); the last one carries the current level
    struct Layer {
        // the layer's state across slots: the last pick and the frame it was made in
        struct State {
            s32 mCurrent;
            u32 mFrame;
        };
        // a reference to another layer
        struct Sub {
            s32 mLayer;
            u8 unk04[0x14];
        };
        SlotVoice::Owner* Items() { return (SlotVoice::Owner*)mSource; }

        u8 unk00[0x10];
        s32 mType;           // 0x10: 0 random (no repeat), 2 looped, 3 sequence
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
            f32 mLevel;      // 0x64
        }* mSource;          // 0x30, the items (SlotVoice::Owner)
        s32 mSubCount;       // 0x38
        u8 unk3C[4];
        Sub* mSubs;          // 0x40
        u8 unk48[0x10];
        s32 mSequenceCount;  // 0x58
        u8 unk5C[4];
        s32* mSequence;      // 0x60
        State* mState;       // 0x68
        u8 unk70[0x18];
    };
    struct Owner {
        u8 unk00[8];
        f32 mOcclusionScale;  // 0x08
        f32 mGainScale;      // 0x0C
        f32 mPitchRange;     // 0x10
        u8 unk14[4];
        u8 mFlags;           // 0x18, bit 3: fades in with the master fade
        u8 mFlags19;         // 0x19, bit 1: pitched
        u8 unk1A[0x36];
        s32 mLayerCount;     // 0x50
        u8 unk54[4];
        Layer* mLayers;      // 0x58
        s32* mCounter;       // 0x60, {?, count}
        u8 unk68[8];
        String mName;        // 0x70
    };

    // level for the listener: fixed, the last layer of the owner, or the loudest voice
    f32 CurrentLevel() {
        if (mFlags58 & 0x80)
            return mLevel;
        if (mVoiceCount == 0) {
            Layer& layer = mOwner->mLayers[mOwner->mLayerCount - 1];
            if (layer.mCount == 0)
                return 0.0f;
            return Max(0.0f, layer.mSource->mLevel);
        }
        f32 level = 0.0f;
        for (SlotVoice **v = mVoices, **end = mVoices + mVoiceCount; v != end; v++)
            level = Max(level, (*v)->mOwner->mLevel);
        return level;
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
    u8 mState;       // 0x55
    u8 mUnk56;       // 0x56
    u8 mFlags57;     // 0x57, bit 0: positioned at the listener
    u16 mFlags58;    // 0x58: 1 positioned, 8 audible, 0x10 tracked, 0x20, 0x80 fixed level
    u16 mFlags;      // 0x5A
    u8 unk5C[8];
    f32 mPitch;      // 0x64, in units of the owner's pitch range
    f32 mPitchScale;  // 0x68
    u8 unk6C[0x24];
    f32 mUnk90;      // 0x90
    f32 mLevel;      // 0x94
    f32 mVolume;     // 0x98
    f32 mUnk9C;      // 0x9C
    u8 unkA0[4];
    f32 mRadius;     // 0xA4
    f32 mUnkA8;      // 0xA8
    f32 mConeAngle;  // 0xAC
    u8 unkB0[0xC];
    f32 mUnkBC;      // 0xBC, used when mHasUnkBC
    u8 mHasUnkBC;    // 0xC0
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
    u8 unk1E0[0x20];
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
    ListenerId* mRefs;       // 0x220, listener ids this slot holds a reference on
    struct Node {
        u8 unk00[8];
        Node* mNext;         // 0x08
        u8 mData[1];         // 0x10
    };
    Node* mNodes;            // 0x228
    Node* mNodesEnd;         // 0x230
    u64 mNodeCount;          // 0x238
    u64 mUnk240;
    u8 unk248[8];
    u32 mSoundBits[1];       // 0x250, bit i: mSoundLevels[i] is valid
    u32 mSoundFlags;         // 0x254
    SlotSoundLevel mSoundLevels[20];  // 0x258
    u8 unk348[4];
    // listener parameters (mSoundFlags says which are computed)
    f32 mOutAngle;           // 0x34C, 2: angle between the listener's forward and the slot, 0..1
    f32 mOutAzimuth;         // 0x350, 4: the same in the horizontal plane, signed
    f32 mOutDistance;        // 0x354, 8
    f32 mOutDistanceXZ;      // 0x358, 0x10
    f32 mOutCone;            // 0x35C, 0x20: angle from the slot's forward, against mConeAngle
    f32 mOutSpeed;           // 0x360, 0x40
    f32 mOutApproach;        // 0x364, 0x80: speed towards the listener
    f32 mOutListener;        // 0x368, 0x100
    f32 mOutVelocityY;       // 0x36C, 0x200
    f32 mOutSpeedXZ;         // 0x370, 0x400
    f32 mGainOut;            // 0x374
    f32 mOcclusionOut;       // 0x378
    f32 mOutPlayTime;        // 0x37C, 0x2000: play time of the first voice
    f32 mOutRange;           // 0x380, 0x4000
    f32 mUnk384;             // 0x384
    u8 unk388[8];
    void* mBuffer390;        // 0x390
    u8 unk398[8];
    void* mBuffer3A0;        // 0x3A0
    u8 unk3A8[0x10];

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

// whether the slot of a handle still plays: not reused and not asked to stop (flag 0x10, set by AudioSlot::Stop)
[[gnu::always_inline]] inline bool IsSlotPlayingInline(const u32* id) {
    u32 handle = *id;
    if (handle == 0xFFFFFFFF)
        return false;
    if ((u32)gAudioSlotTable.mSlots[handle & 0x7F].mId != handle)
        return false;
    return (gAudioSlotTable.mSlots[handle & 0x7F].mFlags & 0x10) == 0;
}

OFFSET_ASSERT(AudioSlot, mFlags58, 0x58);
OFFSET_ASSERT(AudioSlot, mLevel, 0x94);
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

// 0x1A8 bytes
struct SoundShape;
struct AudioSoundState {
    u32 mId;
    u8 unk04[4];
    u8 mShapeMode;   // 0x08: 0 inside the shapes, 1 everywhere (with a position)
    u8 mLevelMode;   // 0x09: 0 shapes, 1 from the listener
    u8 unk0A[6];
    f32 mFade[3];    // 0x10, fade widths at the shape borders
    u8 mUseFade;     // 0x1C
    u8 unk1D[3];
    s8 mCurve;       // 0x20, distance curve (-1: inside or not)
    u8 unk21[0x37];
    s32 mShapeCount;  // 0x58
    u8 unk5C[4];
    SoundShape* mShapes;  // 0x60
    u8 unk68[0x24];
    u32 mFlags;      // 0x8C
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
OFFSET_ASSERT(AudioSlot, mBuffer3A0, 0x3A0);
OFFSET_ASSERT(AudioSlot::Owner, mName, 0x70);
