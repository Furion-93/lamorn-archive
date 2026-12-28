// SlotVoice::SetPaused. Names are guesses.
#include "audio/AudioEngine.h"
#include "audio/AudioSlot.h"
#include "audio/SlotTimer.h"

// 0x71002380B8
void SlotVoice::SetPaused(bool paused) {
    mFlags = (mFlags & ~kPaused) | (paused ? kPaused : 0);
    if (mState == kWaiting)
        return;
    AudioEngine* engine = gAudioEngine;
    if (!engine)
        return;
    if (mSound == kNoSound)
        return;
    if (Sound* sound = engine->FindSound(mSound))
        PauseSound(sound, engine, paused, (sound->mFlags & Sound::kHeld) != 0);  // warm 10
}
