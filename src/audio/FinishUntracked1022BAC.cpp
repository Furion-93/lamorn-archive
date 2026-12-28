// Finishes the audio slot of a handle if it still plays. Names are guesses.
#include "audio/AudioSlot.h"
#include "types.h"

bool IsSlotPlaying(const u32* id) __asm__("_Z15IsSlotUntrackedPKj");  // 0x7100B62DEC

void FinishIfPlaying(const u32* id) __asm__("_Z22FinishUntracked1022BACPKj");  // 0x7101022BAC

// 0x7101022BAC
void FinishIfPlaying(const u32* id) {
    if (*id != AudioSlot::kNoSlot && IsSlotPlaying(id))
        FinishAudioSlot(id);
}
