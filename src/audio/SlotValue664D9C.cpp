// How long the sound of an audio slot handle plays already: the time of the slot's first voice, 0 when the slot is
// gone. Names are guesses.
#include "audio/SlotEntry.h"
#include "types.h"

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
