// Pauses or resumes every voice of a slot (flag bit 0; a voice stays paused while bit 0 or 1 is set).
// Names are guesses.
#include "audio/AudioSlot.h"

void SetSlotPaused2383D4(AudioSlot* slot, bool paused);  // 0x71002383D4

// 0x71002383D4
void SetSlotPaused2383D4(AudioSlot* slot, bool paused) {
    u16 flags = (slot->mFlags & ~1) | paused;
    slot->mFlags = flags;
    bool held = (flags & 3) != 0;
    for (SlotVoice* v : slot->mVoiceVec)
        v->SetPaused(held);
}
