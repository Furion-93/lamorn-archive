// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7101356720(void*, u64, u64) __asm__("Fn_7101356720");
u64 Fn_710135678C(void*) __asm__("Fn_710135678C");

struct Obj13554CC {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0xB3];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x430];
    u32 mUnk504;  // 0x504
    u8 mPad508[0xC];
    u32 mUnk514;  // 0x514
};

void Init13554CC(Obj13554CC* self, u64 a1);

// 0x71013554CC
void Init13554CC(Obj13554CC* self, u64 a1) {
    if ((self->mUnk1C & 0xF8u) != 0xD8u) {
        return;
    }
    u64 v1 = (u64)(s32)self->mUnkD0;
    u64 r0 = Fn_7101356720((u8*)self + 0xD4, ((u64)((u64)((u8*)self + 0xD4) + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x14u)), a1);
    u64 v2 = Opaque((u64)(s32)self->mUnkD0);
    if (r0 == ((u64)((u64)((u8*)self + 0xD4) + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x14u))) {
        return;
    }
    u64 v3 = self->mUnk514;
    self->mUnk514 = (u32)((u32)(((s32)v3 > (s32)1) ? v3 : 0 + 1)) - 1;
    self->mUnkD0 = (u64)((u32)(((u64)(r0 - (u64)((u8*)self + 0xD4))) >> 2) * 0xCCCCCCCDu);
    if ((u64)((u32)(((s64)(r0 - (u64)((u8*)self + 0xD4))) >> 2) * 0xCCCCCCCDu) == 0) {
        self->mUnk504 = 0;
        return;
    }
    Fn_710135678C(self);
}
