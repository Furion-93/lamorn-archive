#pragma once
// An entry of the slot table. Names are guesses.
#include "types.h"

// the audio slots, seen from the address of their count (audio/AudioSlot.h)
struct SlotEntry {
    u8 _00[8];
    s32 mHandle;  // 0x08, the start of the AudioSlot
    u8 _0C[0x3B8 - 0x0C];
};

extern SlotEntry gSlotEntries[128] __asm__("gAudioSlotCount");  // 0x7101833118
