// Pausing an audio slot: flag 2 of mFlags, passed on to every voice (flags 1 or 2 keep them paused).
#include "audio/AudioSlot.h"

// m: x19/x20 swapped (flag bits vs voice pointer).
// 0x71001C925C
void AudioSlot::SetPaused(bool paused) {
    u16 flags = (mFlags & ~2) | (paused ? 2 : 0);
    mFlags = flags;
    for (SlotVoice* v : mVoiceVec)
        v->SetPaused((flags & 3) != 0);
}
