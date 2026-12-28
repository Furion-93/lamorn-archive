// Advancing a sound's play position every frame. Names are guesses.
#include <arm_neon.h>

#include "audio/AudioEngine.h"

// 1 / x through the NEON estimate (frecpe + two Newton steps), as the original divides here
static inline f32 FastRecip(f32 x) {
    float32x2_t v = vset_lane_f32(x, vdup_n_f32(1.0f), 0);
    float32x2_t e = vrecpe_f32(v);
    e = vmul_f32(e, vrecps_f32(e, v));
    e = vmul_f32(e, vrecps_f32(e, v));
    return vget_lane_f32(e, 0);
}

// 0x7100DCD014: the position follows the first voice while it plays, the clock otherwise
void Sound::Update(f32 dt, AudioEngine* engine) {
    u32 flags = mFlags;
    if (flags & 4) {
        mFlags = flags & ~4u;  // cold
        mPosition = 0;  // cold
        return;  // cold
    }
    if (flags & 0x1800)
        return;
    if (!(flags & kStopping) && mVoiceCount != 0) {
        SoundSource* source = mSource.mPtr;
        u64 played = nn::audio::GetVoicePlayedSampleCount(&engine->mVoiceTypes[mVoices[0]]);
        if (played != 0) {
            s32 position = source->ToPosition(played);
            mPosition = position;
            mPlayTime = (f32)position * FastRecip((f32)(s32)mSampleRate);
            return;
        }
        mPlayTime += dt;  // cold
        mPosition = source->ToPosition((s64)(mPlayTime * (f32)(s32)mSampleRate));  // cold
        return;  // cold
    }
    if (flags & 0x20) {
        SoundSource* source = mSource.mPtr;
        mTime += dt;
        mPlayTime += dt;
        mPosition = source->ToPosition((s64)(mPlayTime * (f32)(s32)mSampleRate));
    } else {
        mTime += dt;
        mPlayTime += dt;
        s64 samples = (s64)(mPlayTime * (f32)(s32)mSampleRate);
        mPosition = mSource.mPtr ? mSource->ToPosition(samples) : (u32)samples;
    }
}
