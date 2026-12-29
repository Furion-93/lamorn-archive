// Pauses or resumes every voice of a slot. A voice stays paused while the slot is paused or held.
// Names are guesses.
#include "audio/AudioSlot.h"

void SetSlotPaused(AudioSlot* slot, bool paused) __asm__("_Z19SetSlotPaused2383D4P9AudioSlotb");  // 0x71002383D4

// 0x71002383D4
void SetSlotPaused(AudioSlot* slot, bool paused) {
    u16 flags = (slot->mFlags & ~AudioSlot::kPaused) | paused;
    slot->mFlags = flags;
    bool held = (flags & (AudioSlot::kPaused | AudioSlot::kHeld)) != 0;
    for (SlotVoice* v : slot->mVoiceVec)
        v->SetPaused(held);
}
