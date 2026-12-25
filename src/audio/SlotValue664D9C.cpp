// A float of the live audio slot a handle names (0x7100664DD4 reads it); 0 for a stale or empty
// handle. Names are guesses.
#include "types.h"

struct Slot664D9C {
    u8 _00[8];
    s32 mHandle;   // 0x08
    u8 _0C[0x3B8 - 0x0C];
};

extern Slot664D9C gSlots664D9C[128] __asm__("gAudioSlotCount");  // 0x7101833118

f32 SlotValue664DD4(s32* handle) __asm__("Fn_7100664DD4");

f32 SlotValue664D9C(const s32* handle);  // 0x7100664D9C

// 0x7100664D9C
f32 SlotValue664D9C(const s32* handle) {
    s32 h = *handle;
    if (h == -1)
        return 0.0f;
    Slot664D9C* s = &gSlots664D9C[h & 0x7F];
    if (s->mHandle != h)
        return 0.0f;
    return SlotValue664DD4(&s->mHandle);
}
