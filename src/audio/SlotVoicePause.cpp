// SlotVoice::SetPaused. Names are guesses.
#include "audio/AudioEngine.h"
#include "audio/AudioSlot.h"

// Sound::SetPaused (0x710005F9CC), inline here
static inline void PauseSound(Sound* sound, AudioEngine* engine, bool paused, bool held) {
    u32 flags = sound->mFlags;
    u32 bits = paused ? 0x800 : 0;
    bits = (held ? 0x1000 : 0) | bits;
    sound->mFlags = bits | (flags & ~0x1800u);
    if (sound->mVoiceCount == 0 || (flags & Sound::kStopping))
        return;
    for (s32 index : sound->voices()) {
        if (index >= 0 && index < engine->mVoiceSlots.mCount && engine->mVoiceSlots.mData) {
            VoiceSlot* slot = &engine->mVoiceSlots[index];
            slot->mFlags = (slot->mFlags & ~VoiceSlot::kPauseWhenStarved) | ((paused | held) & 1);
        }
    }
}

// 0x71002380B8
void SlotVoice::SetPaused(bool paused) {
    mFlags = (mFlags & ~2) | (paused ? 2 : 0);
    if (mState == 0)
        return;
    AudioEngine* engine = gAudioEngine;
    if (!engine)
        return;
    if (mSound == 0xFFFFFFFF)
        return;
    if (Sound* sound = engine->FindSound(mSound))
        PauseSound(sound, engine, paused, (sound->mFlags & 0x1000) != 0);  // warm 10
}
