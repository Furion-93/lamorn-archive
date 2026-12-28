// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101833118[] __asm__("g_7101833118");
void Fn_710005D0C8(void*, u64) __asm__("Fn_710005D0C8");
void FinishAudioSlot(u64) __asm__("_Z15FinishAudioSlotPKj");

struct ObjA3D84 {
    u8 mPad00[0x68];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x34];
    u64 mUnkA0;  // 0xA0
};

void Fn_71000A3D84(ObjA3D84* self, u64 a1) __asm__("Fn_71000A3D84");

// 0x71000A3D84
[[gnu::cold]] void Fn_71000A3D84(ObjA3D84* self, u64 a1) {  // hot 1
    struct Slot {
        u32 mUnk00;
        u32 mUnk04;
        u32 mId;
        u8 mPad0C[0x56];
        u16 mFlags;
        u8 mPad64[0x354];
    };
    u32* it = (u32*)self->mUnkA0;
    for (u32* end = it + (s32)self->mUnk68; it != end;)
        FinishAudioSlot((u64)it++);
    it = (u32*)self->mUnkA0;
    for (u32* end = it + (s32)self->mUnk68; it != end; ++it) {  // cold
        u32 id = *it;  // cold
        if (id == 0xFFFFFFFF || ((Slot*)G_7101833118)[id & 0x7F].mId != id ||  // cold
            !(((Slot*)G_7101833118)[id & 0x7F].mFlags & 0x10))  // cold
            continue;  // cold
        Fn_710005D0C8(self, a1);
        return;
    }
}
