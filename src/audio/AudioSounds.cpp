// AudioEngine::RecycleSounds: stops sounds that ran out of voices and resets the stopped ones once their
// source is done. Names are guesses.
#include "audio/AudioEngine.h"

// 0x7100236A98
void AudioEngine::RecycleSounds() {
    for (Sound *s = mSounds.mData, *end = s + mSounds.mCount; s != end; s++) {
        u32 flags = s->mFlags;
        if (!(flags & Sound::kActive))
            continue;
        if (s->mVoiceCount == 0 && !(flags & Sound::kKeep) && s->mDuration <= s->mPlayTime) {
            if (s->mSource.mPtr) {
                s->mSource->Stop();
                flags = s->mFlags;
            }
            s->mVoicesUsed = 0;
            s->unk60 = 0;
            s->unk98 = 0;
            flags |= Sound::kStopping;
            s->mFlags = flags;
        }
        if ((flags & Sound::kStopping) && (!s->mSource.mPtr || !s->mSource->IsPlaying())) {
            s->mVoiceHeapCount = 0;
            s->mVoiceCount = 0;
            s->mVoiceInlineCount = 0;
            s->~Sound();
            new (s) Sound();
        }
    }
}
