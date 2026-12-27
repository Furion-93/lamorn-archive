// build-flags: -fno-builtin-memcpy
// The fades of the channel table (src/audio/AudioChannelFade.cpp): mixer channels that fade in or out
// with their sound state, and a list of timed fades. Both collect the slot channels they touch in a
// 256-bit mask. Names are guesses.
#include <arm_neon.h>

#include "types.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

extern const f32 kMinFrameTime;  // 0x71013BEEAC, 1e-5

struct AudioUnk50DF0;
using SoundStates = AudioUnk50DF0;  // audio/AudioSlot.h

// 1 / x through the NEON estimate (frecpe + two Newton steps)
static inline f32 FastRecip(f32 x) {
    float32x2_t v = vset_lane_f32(x, vdup_n_f32(1.0f), 0);
    float32x2_t e = vrecpe_f32(v);
    e = vmul_f32(e, vrecps_f32(e, v));
    e = vmul_f32(e, vrecps_f32(e, v));
    return vget_lane_f32(e, 0);
}
static inline f32 Min(f32 a, f32 b) {
    return a - b >= 0.0f ? b : a;
}
static inline f32 Max(f32 a, f32 b) {
    return a - b >= 0.0f ? a : b;
}

struct ChannelMask {
    u32 mBits[8];
    void Add(const ChannelMask& o) {
        for (s32 i = 0; i < 8; i++)
            mBits[i] |= o.mBits[i];
    }
};

// a mixer channel (0xD8 bytes)
struct MixFade {
    u8 mOn;           // 0x00: fading in (or held), else out
    u8 unk01[3];
    f32 mLevel;       // 0x04
    ChannelMask mMask;  // 0x08
    u8 unk28[8];
    s32 mSoundId;     // 0x30, sound state started when the channel becomes audible
    u8 unk34[0x20];
    f32 mFadeIn;      // 0x54, seconds
    f32 mFadeOut;     // 0x58
    u8 mParams[0x38];   // 0x5C
    u8 mApplied[0x3C];  // 0x94
    u8 mActive;       // 0xD0
    u8 unkD1[7];
};
static_assert(sizeof(MixFade) == 0xD8);

// table +0x150
struct MixFades {
    u8 unk00[0x20];
    ChannelMask mChanged;  // 0x20
    s32 mCount;            // 0x40
    u8 unk44[4];
    MixFade mItems[1];     // 0x48
};

// a timed fade (0x60 bytes)
struct TimedFade {
    enum State : u8 { FadingIn, FadingOut, On, Done };
    u8 unk00[4];
    f32 mFadeIn;      // 0x04
    f32 mFadeOut;     // 0x08
    f32 mTime;        // 0x0C
    f32 mLevel;       // 0x10
    u8 mState;        // 0x14
    u8 unk15[3];
    ChannelMask mMask;  // 0x18
    u8 unk38[0x28];
};
static_assert(sizeof(TimedFade) == 0x60);

// table +0x2A18
struct TimedFades {
    s32 mCount;
    s32 mCapacity;
    TimedFade* mData;     // 0x08
    u8 unk10[0x20];
    ChannelMask mChanged;  // 0x30
};

void ApplyMixParams(f32 level, void* applied, const void* params);  // 0x710019EFFC
void StartSoundState(SoundStates* states, s32 id);       // 0x710019F3A8
void OnTimedFadesRemoved(TimedFades* fades);               // 0x710019F2F8

void UpdateMixFades(MixFades* fades, SoundStates* states, f32 dt);  // 0x710019EDD0
void UpdateTimedFades(f32 dt, TimedFades* fades);                     // 0x710019EBA8

// 0x710019EDD0
void UpdateMixFades(MixFades* fades, SoundStates* states, f32 dt) {
    for (s64 i = 0, n = fades->mCount; i != n; i++) {
        MixFade* e = &fades->mItems[i];
        if (!e->mActive)
            continue;
        f32 level = e->mLevel;
        if (!e->mOn && level <= 0.0f) {
            e->mActive = 0;  // cold
            continue;  // cold
        }
        f32 next;
        if (e->mOn) {
            next = 1.0f;
            if (level < 1.0f && e->mFadeIn > 0.0f) {
                f32 step = dt * FastRecip(e->mFadeIn);  // warm
                next = Min(1.0f, level + step);  // warm
            }
        } else {
            next = 0.0f;
            if (level > 0.0f && e->mFadeOut > 0.0f) {
                f32 step = dt * FastRecip(e->mFadeOut);  // warm
                next = Max(0.0f, level - step);  // warm
            }
        }
        if (next != level) {
            e->mLevel = next;
            ApplyMixParams(next, e->mApplied, e->mParams);
            fades->mChanged.Add(e->mMask);
        }
        // a channel that becomes audible starts its sound state
        if (__builtin_fabsf(level) < kMinFrameTime) {
            if (!(__builtin_fabsf(e->mLevel) < kMinFrameTime) && e->mSoundId != -1)
                StartSoundState(states, e->mSoundId);
        }
    }
}

// 0x710019EBA8
void UpdateTimedFades(f32 dt, TimedFades* fades) {
    bool removed = false;
    for (TimedFade* e = fades->mData; e != fades->mData + fades->mCount;) {
        switch (e->mState) {
        case TimedFade::On:
            e++;
            continue;
        case TimedFade::FadingIn:
            e->mTime += dt;
            if (e->mTime >= e->mFadeIn) {
                e->mState = TimedFade::On;
                e->mTime = 0.0f;
                e->mLevel = 1.0f;
            } else {
                e->mLevel = e->mTime / e->mFadeIn;
            }
            break;
        case TimedFade::FadingOut:
            e->mTime += dt;
            if (e->mTime >= e->mFadeOut) {
                e->mState = TimedFade::Done;
                e->mTime = 0.0f;
                e->mLevel = 0.0f;
            } else {
                e->mLevel = 1.0f - e->mTime / e->mFadeOut;
            }
            break;
        }
        fades->mChanged.Add(e->mMask);
        if (e->mState != TimedFade::Done) {
            e++;
            continue;
        }
        TimedFade* data = fades->mData;
        s64 i = e - data;
        for (TimedFade* src = e + 1; src != fades->mData + fades->mCount; src++, i++)
            memcpy(&fades->mData[i], src, sizeof(TimedFade));
        fades->mCount = i;
        removed = true;
    }
    if (removed)
        OnTimedFadesRemoved(fades);
}
