// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100470808(void*, u64) __asm__("Fn_7100470808");

struct Obj5FBAF0 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x100];
    u8 mUnk138;  // 0x138
    u8 mPad139[0x17];
    u8 mUnk150;  // 0x150
    u8 mUnk151;  // 0x151
};

u64 Init5FBAF0(Obj5FBAF0* self);

// 0x71005FBAF0
u64 Init5FBAF0(Obj5FBAF0* self) {
    u64 v0 = self->mUnk30;
    u32 v1 = At<u8>(v0, 0x50);
    if (v1 == 0) {
        return (u64)self;  // cold
    }
    self->mUnk151 = 1;
    u32 v3 = self->mUnk1C;
    u32 v2 = self->mUnk150;
    u32 v4 = self->mUnk138;
    if (((v3 & 0xF8u) == 0xD8u && v2 == 0) ? v4 == 0 : 1) {
        return (u64)self;  // cold
    }
    return Fn_7100470808(self, 1);
}
