// How long the sound of an audio slot handle plays already: the time of the slot's first voice, 0 when the slot is
// gone. Names are guesses.
#include "types.h"

// the audio slots, seen from the address of their count (audio/AudioSlot.h)
struct SlotEntry {
    u8 _00[8];
    s32 mHandle;  // 0x08, the start of the AudioSlot
    u8 _0C[0x3B8 - 0x0C];
};
extern SlotEntry gSlotEntries[128] __asm__("gAudioSlotCount");  // 0x7101833118

struct AudioSlot;
f32 GetSlotPlayTime(AudioSlot* slot) __asm__("Fn_7100664DD4");  // 0x7100664DD4

f32 GetPlayTime(const s32* handle) __asm__("_Z15SlotValue664D9CPKi");  // 0x7100664D9C

// 0x7100664D9C
f32 GetPlayTime(const s32* handle) {
    s32 h = *handle;
    if (h == -1)
        return 0.0f;
    SlotEntry* s = &gSlotEntries[h & 0x7F];
    if (s->mHandle != h)
        return 0.0f;
    return GetSlotPlayTime((AudioSlot*)&s->mHandle);
}
