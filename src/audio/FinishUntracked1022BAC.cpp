// Finishes an audio slot handle unless it is invalid or tracked. Names are guesses.
#include "types.h"

bool IsSlotUntracked(const u32* id);       // 0x7100B62DEC
void FinishAudioSlot(const u32* handle);   // 0x71000A3E40

void FinishUntracked1022BAC(const u32* id);  // 0x7101022BAC

// 0x7101022BAC
void FinishUntracked1022BAC(const u32* id) {
    if (*id != 0xFFFFFFFF && IsSlotUntracked(id))
        FinishAudioSlot(id);
}
