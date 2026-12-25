// The parameters a sound state applies: blended between two sets, faded in with the state's level and
// compared with the ones applied last. Names are guesses.
// build-flags: -fno-builtin-memcpy
#include <arm_neon.h>

#include "types.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);
extern "C" float powf(float x, float y);
extern "C" float logf(float x);

extern const f32 kDbScale;  // 0x71013BEA00, 0.05 (dB to a power of 10)

struct AudioFilter {
    s32 mType;
    f32 mX;
    f32 mY;
    f32 mZ;

    bool operator==(const AudioFilter& o) const {
        if (mType != o.mType)
            return false;
        switch (mType) {
        case 1:
        case 2:
        case 3:
        case 4:
            return mX == o.mX && mY == o.mY;
        case 5:
        case 10:
            return mZ == o.mZ && mX == o.mX && mY == o.mY;
        case 6:
        case 7:
            return mZ == o.mZ && mX == o.mX;
        case 8:
            return mX == o.mX;
        default:
            return true;
        }
    }
};
// BlendFilter (0x71001811A8, src/audio/SlotVoiceFilters.cpp on the voices branch)
AudioFilter ScaleFilter(f32 t, const AudioFilter* filter, s32 rate) __asm__("_Z11BlendFilterfPK11MixerFilteri");
AudioFilter LerpFilter(f32 t, const AudioFilter* from, const AudioFilter* to);  // 0x710054F0BC

// 0x3C bytes
struct SoundStateParams {
    f32 mGain;       // 0x00, linear
    f32 mDb[3];      // 0x04, dB
    f32 mGain2;      // 0x10, linear
    f32 mSend;       // 0x14, 0 when silent
    s32 mUnk18;      // 0x18
    AudioFilter mFilters[2];  // 0x1C

    bool operator==(const SoundStateParams& o) const {
        return mGain == o.mGain && mDb[0] == o.mDb[0] && mDb[1] == o.mDb[1] && mDb[2] == o.mDb[2] &&
               mGain2 == o.mGain2 && mSend == o.mSend && mUnk18 == o.mUnk18 && mFilters[0] == o.mFilters[0] &&
               mFilters[1] == o.mFilters[1];
    }
};

// the parts of a sound state (0x1A0 bytes) used here
struct SoundState {
    u8 unk00[0x90];
    SoundStateParams mParams;   // 0x90, in use
    SoundStateParams mApplied;  // 0xCC, the last result
    SoundStateParams mTarget;   // 0x108, blended to
    u8 mBlending;               // 0x144
    u8 unk145[0x43];
    f32 mLevel;                 // 0x188, 0..1
    f32 mBlendTime;             // 0x18C
    f32 mBlendDuration;         // 0x190
};

bool RefreshSoundState(SoundState* state);  // 0x710054E9F0

// 1 / x through the NEON estimate (frecpe + two Newton steps)
static inline f32 FastRecip(f32 x) {
    float32x2_t v = vset_lane_f32(x, vdup_n_f32(1.0f), 0);
    float32x2_t e = vrecpe_f32(v);
    e = vmul_f32(e, vrecps_f32(e, v));
    e = vmul_f32(e, vrecps_f32(e, v));
    return vget_lane_f32(e, 0);
}

static inline f32 Clamp01(f32 x) {
    x = 0.0f - x >= 0.0f ? 0.0f : x;
    return x - 1.0f >= 0.0f ? 1.0f : x;
}

// a level in dB faded in with t: the gain is blended linearly, then turned back into dB
static inline f32 FadeDb(f32 t, f32 db) {
    if (t >= 1.0f)
        return db;
    f32 gain = 0.0f;
    if (__builtin_fabsf(db) >= kDbScale)
        gain = powf(10.0f, db * kDbScale) - 1.0f;
    gain = t * gain + 1.0f;
    static const f32 kMinGain = powf(10.0f, -96.0f * 0.05f);
    static const f32 kToDb = 20.0f / logf(10.0f);
    if (gain <= kMinGain)
        return -96.0f;
    return kToDb * logf(gain);
}

// 0x710054E9F0: true when the parameters to apply changed
bool RefreshSoundState(SoundState* s) {
    SoundStateParams p;
    p.mUnk18 = -1;
    f32 t = s->mLevel;
    if (t < __FLT_EPSILON__) {
        p.mGain = 1.0f;  // cold
        p.mDb[0] = 0.0f;  // cold
        p.mDb[1] = 0.0f;  // cold
        p.mDb[2] = 0.0f;  // cold
        p.mGain2 = 1.0f;  // cold
        p.mSend = 0.0f;  // cold
        p.mFilters[0] = {-1, 0.0f, 0.0f, 0.0f};  // cold
        p.mFilters[1] = {-1, 0.0f, 0.0f, 0.0f};  // cold
        s->mLevel = 0.0f;  // cold
    } else {
        if (!s->mBlending) {
            memcpy(&p, &s->mParams, sizeof(p));
        } else {
            f32 k = Clamp01(s->mBlendTime * FastRecip(s->mBlendDuration));  // cold
            const SoundStateParams& a = s->mParams;  // cold
            const SoundStateParams& b = s->mTarget;  // cold
            p.mGain = a.mGain + (b.mGain - a.mGain) * k;  // cold
            p.mDb[0] = a.mDb[0] + (b.mDb[0] - a.mDb[0]) * k;  // cold
            p.mDb[1] = a.mDb[1] + (b.mDb[1] - a.mDb[1]) * k;  // cold
            p.mDb[2] = a.mDb[2] + (b.mDb[2] - a.mDb[2]) * k;  // cold
            p.mGain2 = a.mGain2 + (b.mGain2 - a.mGain2) * k;  // cold
            p.mSend = a.mSend + (b.mSend - a.mSend) * k;  // cold
            p.mFilters[0] = LerpFilter(k, &a.mFilters[0], &b.mFilters[0]);  // cold
            p.mFilters[1] = LerpFilter(k, &a.mFilters[1], &b.mFilters[1]);  // cold
            t = s->mLevel;  // cold
        }
        if (t < 1.0f) {
            p.mGain = t * (p.mGain - 1.0f) + 1.0f;
            p.mDb[0] = s->mLevel > 0.0f && p.mDb[0] != 0.0f ? FadeDb(s->mLevel, p.mDb[0]) : 0.0f;
            p.mDb[1] = p.mDb[1] != 0.0f && s->mLevel > 0.0f ? FadeDb(s->mLevel, p.mDb[1]) : 0.0f;
            p.mDb[2] = s->mLevel > 0.0f && p.mDb[2] != 0.0f ? FadeDb(s->mLevel, p.mDb[2]) : 0.0f;
            p.mGain2 = s->mLevel * (p.mGain2 - 1.0f) + 1.0f;
            p.mSend = s->mLevel * p.mSend + 0.0f;
            p.mFilters[0] = ScaleFilter(s->mLevel, &p.mFilters[0], 48000);
            p.mFilters[1] = ScaleFilter(s->mLevel, &p.mFilters[1], 48000);
        }
    }
    if (p == s->mApplied)
        return false;
    memcpy(&s->mApplied, &p, sizeof(p));
    return true;
}
