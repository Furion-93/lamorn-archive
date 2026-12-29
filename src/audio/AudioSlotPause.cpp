// Pausing an audio slot: the held flag, passed on to every voice (kPaused or kHeld keep them paused).
#include "audio/AudioSlot.h"

// m: x19/x20 swapped (flag bits vs voice pointer).
// 0x71001C925C
void AudioSlot::SetPaused(bool paused) {
    u16 flags = (mFlags & ~kHeld) | (paused ? kHeld : 0);
    mFlags = flags;
    for (SlotVoice* v : mVoiceVec)
        v->SetPaused((flags & (kPaused | kHeld)) != 0);
}
