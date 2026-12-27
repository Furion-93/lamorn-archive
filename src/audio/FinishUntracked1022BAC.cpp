// Finishes the audio slot of a handle if it still plays. Names are guesses.
#include "types.h"

bool IsSlotPlaying(const u32* id) __asm__("_Z15IsSlotUntrackedPKj");  // 0x7100B62DEC
void FinishAudioSlot(const u32* handle);                              // 0x71000A3E40

void FinishIfPlaying(const u32* id) __asm__("_Z22FinishUntracked1022BACPKj");  // 0x7101022BAC

// 0x7101022BAC
void FinishIfPlaying(const u32* id) {
    if (*id != 0xFFFFFFFF && IsSlotPlaying(id))
        FinishAudioSlot(id);
}
