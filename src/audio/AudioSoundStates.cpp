// The 20 sound states (gSoundStates, 0x7101850DF0): optional entries that fade in when they start
// and out when they are released, blend between parameter sets and report every frame which of them
// changed (the bit mask at 0x2120, read by the slot updates in UpdateAudioSystem). The audioslots
// branch calls the entry AudioSoundState; this file keeps its own view of it. Names are guesses.
#include "util/Heap.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

static inline f32 Max(f32 a, f32 b) {
    return a - b >= 0.0f ? a : b;
}

// a buffer with room for a few elements inside; mHeap is the allocation, if any
struct SoundSmallBuffer {
    [[gnu::always_inline]] ~SoundSmallBuffer() {
        if (mData == mHeap)
            mData = mInline;
        else if (mHeap)
            HeapFree(mHeap);
    }
    u8 mInline[8];   // 0x00
    void* mData;     // 0x08
    u64 unk10;
    void* mHeap;     // 0x18
};
void DestroySoundSmallBuffer(SoundSmallBuffer* buffer) __asm__("Fn_710029F348");  // 0x710029F348

// 0x58 bytes
struct SoundStateTrack {
    u64 unk00;
    SoundSmallBuffer mBuffer;  // 0x08
    u8 unk28[0x30];
};
static_assert(sizeof(SoundStateTrack) == 0x58);

// a heap array of trivially destructible elements
template <typename T>
struct SoundStateArray {
    ~SoundStateArray() { HeapFree(mData); }
    s32 mCount;
    s32 mCapacity;
    T* mData;
};

// the parameters a state blends between (0x3C bytes)
struct SoundStateParams {
    u8 unk00[0x3C];
};

// 0x1A0 bytes
struct SoundState {
    template <bool kInline>
    [[gnu::always_inline]] void Destroy() {
        for (SoundStateTrack *t = mTracks.mData, *end = t + mTracks.mCount; t != end; t++) {
            if constexpr (kInline)
                t->mBuffer.~SoundSmallBuffer();
            else
                DestroySoundSmallBuffer(&t->mBuffer);
        }
        HeapFree(mTracks.mData);
        HeapFree(mUnk70);
        HeapFree(mShapes.mData);
        mBuffer.~SoundSmallBuffer();
    }

    u8 unk00[8];
    u8 mShapeMode;          // 0x08
    u8 mLevelMode;          // 0x09: 1 from the listener
    u8 unk0A[0x1E];
    SoundSmallBuffer mBuffer;  // 0x28
    u8 unk48[0x10];
    SoundStateArray<u8> mShapes;  // 0x58
    u8 unk68[8];
    void* mUnk70;           // 0x70
    SoundStateArray<SoundStateTrack> mTracks;  // 0x78
    u8 unk88[8];
    SoundStateParams mParams;      // 0x90, in use
    u8 unkCC[0x3C];
    SoundStateParams mTarget;      // 0x108, blended to
    u8 mBlending;                  // 0x144
    u8 unk145[3];
    SoundStateParams mNext;        // 0x148, queued
    u8 mHasNext;                   // 0x184
    u8 unk185[3];
    f32 mLevel;                    // 0x188, 0..1
    f32 mBlendTime;                // 0x18C
    f32 mBlendDuration;            // 0x190
    f32 mNextDuration;             // 0x194
    u8 mReleased;                  // 0x198, fading out
    u8 unk199[7];
};
static_assert(sizeof(SoundState) == 0x1A0);

// an optional state: only an active one is alive, so the slot itself must not destroy it
struct SoundStateSlot {
    SoundStateSlot() {}
    ~SoundStateSlot() {}

    union {
        SoundState mValue;
    };
    u8 mActive;  // 0x1A0
    u8 unk1A1[7];
};
static_assert(sizeof(SoundStateSlot) == 0x1A8);

bool RefreshSoundState(SoundState* state);  // 0x710054E9F0, true when it changed

// (the struct keeps its old name, which is part of its symbols)
struct AudioUnk50DF0 : HeapObject {
    ~AudioUnk50DF0();               // 0x71008B7E0C
    void Update(f32 dt, bool listenerMoved);  // 0x710054E670

    // states that need no update this frame: no tracks, shape mode, and not taken from the listener
    // (that only counts when the listener moved)
    static bool IsIdle(SoundState* s, bool listenerMoved) {
        return s->mTracks.mCount == 0 && s->mShapeMode && (!listenerMoved || s->mLevelMode != 1);
    }

    SoundStateSlot mStates[20];  // 0x00
    u32 mChanged;                // 0x2120, bit per state
};
static_assert(__builtin_offsetof(AudioUnk50DF0, mChanged) == 0x2120);

// 0x71008B7E0C
AudioUnk50DF0::~AudioUnk50DF0() {
    #pragma nounroll
    for (SoundStateSlot* slot = mStates + 20; slot != mStates;) {
        slot--;
        if (slot->mActive)
            slot->mValue.Destroy<true>();
    }
}

// 0x710054E670
void AudioUnk50DF0::Update(f32 dt, bool listenerMoved) {
    for (u64 i = 0; i < 20; i++) {
        SoundStateSlot* slot = &mStates[i];
        if (!slot->mActive)
            continue;
        SoundState* s = &slot->mValue;
        f32 level = s->mLevel;
        bool changed = false;
        if (!s->mReleased) {
            // move on in the blend to the target parameters; when there is none, start the next one
            bool blending = s->mBlending;
            bool blendRuns = blending;
            if (blending) {
                s->mBlendTime += dt;  // cold
                if (s->mBlendDuration <= s->mBlendTime) {  // cold
                    memcpy(&s->mParams, &s->mTarget, sizeof(SoundStateParams));  // cold
                    s->mBlending = 0;  // cold
                    blendRuns = false;  // cold
                }
            }
            if (!blendRuns && s->mHasNext) {
                memcpy(&s->mTarget, &s->mNext, sizeof(SoundStateParams));  // cold
                s->mHasNext = 0;  // cold
                f32 duration = s->mNextDuration;  // cold
                s->mBlending = 1;  // cold
                s->mNextDuration = 0.0f;  // cold
                s->mBlendTime = 0.0f;  // cold
                s->mBlendDuration = duration;  // cold
            }
            // fade in within a quarter of a second
            f32 next = level + dt * 4.0f;
            if (next > 1.0f)
                next = 1.0f;
            s->mLevel = next;
            if (blending || level != next)
                changed = RefreshSoundState(s);
        } else {
            f32 next = level;
            if (level > 0.0f) {
                next = Max(0.0f, level + dt * -4.0f);
                s->mLevel = next;
            }
            if (level != next)
                changed = RefreshSoundState(s);
        }
        if (s->mReleased && s->mLevel <= 0.0f) {
            // faded out
            if (slot->mActive)
                s->Destroy<false>();
            slot->mActive = 0;
        } else if (!changed && IsIdle(s, listenerMoved)) {
            continue;
        }
        (&mChanged)[i >> 5] |= 1u << (i & 31);
    }
}
