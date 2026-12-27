// Pauses or resumes every voice of a slot. A voice stays paused while the slot is paused (flag 1) or held (flag 2).
// Names are guesses.
#include "audio/AudioSlot.h"

void SetSlotPaused(AudioSlot* slot, bool paused) __asm__("_Z19SetSlotPaused2383D4P9AudioSlotb");  // 0x71002383D4

// 0x71002383D4
void SetSlotPaused(AudioSlot* slot, bool paused) {
    u16 flags = (slot->mFlags & ~1) | paused;
    slot->mFlags = flags;
    bool held = (flags & 3) != 0;
    for (SlotVoice* v : slot->mVoiceVec)
        v->SetPaused(held);
}
