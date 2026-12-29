// Advancing a sound's play position every frame. Names are guesses.
#include <arm_neon.h>

#include "audio/AudioEngine.h"
#include "util/FastMath.h"

// 0x7100DCD014: the position follows the first voice while it plays, the clock otherwise
[[gnu::cold]] void Sound::Update(f32 dt, AudioEngine* engine) {  // hot 100000
    u32 flags = mFlags;
    if (flags & kRewind) {
        mFlags = flags & ~kRewind;  // cold
        mPosition = 0;  // cold
        return;  // cold
    }
    if (flags & (kPaused | kHeld))
        return;
    if (!(flags & kStopping) && mVoiceCount != 0) {
        SoundSource* source = mSource.mPtr;
        asm("" : "+r"(source));
        u64 played = nn::audio::GetVoicePlayedSampleCount(&engine->mVoiceTypes[mVoices[0]]);
        if (played != 0) {
            s32 position = source->ToPosition(played);
            mPosition = position;
            mPlayTime = (f32)position * FastRecip((f32)(s32)mSampleRate);
            return;
        }
        mPlayTime += dt;  // cold
        mPosition = source->ToPosition((s64)(mPlayTime * (f32)(s32)mSampleRate));  // count 10000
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
