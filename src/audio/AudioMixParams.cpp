// The parameters of a mixer channel faded in with its level (callees of UpdateMixFades and
// UpdateTimedFades, src/audio/AudioMixFades.cpp). Names are guesses.
#include "audio/AudioSlot.h"
#include "audio/SlotVoice.h"

extern "C" float powf(float x, float y);
extern "C" float logf(float x);

extern const f32 kDbScale;  // 0x71013BEA00, 0.05 (dB to a power of 10)

MixerFilter BlendFilter(f32 t, const MixerFilter* filter, s32 sampleRate);  // 0x71001811A8

// what a mixer channel applies (0x38 bytes, the applied copy has the same layout)
struct MixParams {
    f32 mVolume;   // 0x00
    f32 mDbA;      // 0x04
    f32 mDbB;      // 0x08
    f32 mSendDb;   // 0x0C
    f32 mPitch;    // 0x10
    u8 unk14[4];
    MixerFilter mFilterA;  // 0x18
    MixerFilter mFilterB;  // 0x28
};

struct ChannelMask {
    u32 mBits[8];
};

// a timed fade (0x60 bytes)
struct TimedFade {
    u8 unk00[0x18];
    ChannelMask mMask;  // 0x18
    u8 unk38[0x28];
};
static_assert(sizeof(TimedFade) == 0x60);

// table +0x2A18
struct TimedFades {
    s32 mCount;
    s32 mCapacity;
    TimedFade* mData;      // 0x08
    ChannelMask mAll;      // 0x10, channels touched by any fade
    ChannelMask mChanged;  // 0x30
};

f32 GainToDb(f32 gain);                                            // 0x710019F210
void ApplyMixParams(f32 level, void* applied, const void* params);  // 0x710019EFFC
void StartSoundState(AudioUnk50DF0* states, s32 id);               // 0x710019F3A8
void OnTimedFadesRemoved(TimedFades* fades);                       // 0x710019F2F8

// a gain in dB (-96 dB at most)
// 0x710019F210
f32 GainToDb(f32 gain) {
    static const f32 kMinGain = powf(10.0f, -96.0f * 0.05f);
    static const f32 kToDb = 20.0f / logf(10.0f);
    if (gain <= kMinGain)
        return -96.0f;
    return kToDb * logf(gain);
}

// 0x710019EFFC
void ApplyMixParams(f32 level, void* out, const void* in) {
    MixParams* applied = (MixParams*)out;
    const MixParams* params = (const MixParams*)in;
    applied->mVolume = params->mVolume * level;
    if (level <= 0.0f) {
        applied->mDbA = params->mDbA > 0.0f ? 0.0f : -96.0f;  // cold
        applied->mDbB = params->mDbB > 0.0f ? 0.0f : -96.0f;  // cold
    } else if (level >= 1.0f) {
        applied->mDbA = params->mDbA;  // cold
        applied->mDbB = params->mDbB;  // cold
    } else {
        f32 db;
        [[clang::noinline]] db = GainToDb(level);
        applied->mDbA = db + params->mDbA;
        applied->mDbB = db + params->mDbB;
    }
    f32 send = 0.0f;
    if (level > 0.0f && params->mSendDb != 0.0f) {
        f32 db = params->mSendDb;  // cold
        if (level >= 1.0f) {  // cold
            send = db;  // cold
        } else {
            f32 gain = 0.0f;  // cold
            if (!(__builtin_fabsf(db) < kDbScale))
                gain = powf(10.0f, db * kDbScale) - 1.0f;
            [[clang::always_inline]] send = GainToDb(level * gain + 1.0f);
        }
    }
    applied->mSendDb = send;
    applied->mPitch = level * (params->mPitch - 1.0f) + 1.0f;
    applied->mFilterA = BlendFilter(level, &params->mFilterA, 48000);
    applied->mFilterB = BlendFilter(level, &params->mFilterB, 48000);
}

// 0x710019F2F8
void OnTimedFadesRemoved(TimedFades* fades) {
    ChannelMask mask = {};
    fades->mAll = mask;
    for (TimedFade* e = fades->mData; e != fades->mData + fades->mCount; e++) {
        for (s32 j = 0; j < 8; j++)
            fades->mAll.mBits[j] = mask.mBits[j] = e->mMask.mBits[j] | mask.mBits[j];
    }
}

// 0x710019F3A8
void StartSoundState(AudioUnk50DF0* states, s32 id) {
    for (s32 i = 0; i < 20; i++) {
        AudioSoundState& s = states->mSounds[i];
        if (s.mActive && s.mId == (u32)id) {
            states->mFrame |= 1 << i;
            return;
        }
    }
}
