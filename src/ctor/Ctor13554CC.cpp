// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

u64 Fn_7101356720(void*, u64, u64) __asm__("Fn_7101356720");
u64 Fn_710135678C(void*) __asm__("Fn_710135678C");

struct Obj13554CC {
    u8 mPad0[0x1C];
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
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 != 0xD8u) {
        return;
    } else {
        u64 v1 = (u64)(s32)self->mUnkD0;
        u64 t1 = (u64)((u64)(u64)((u8*)self + 0xD4) + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x14u);
        u64 r0 = Fn_7101356720((u8*)self + 0xD4, t1, a1);
        u64 v2 = (u64)(s32)self->mUnkD0;
        u64 t2 = (u64)((u64)(u64)((u8*)self + 0xD4) + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x14u);
        if (r0 == t2) {
            return;
        } else {
            u32 v3 = self->mUnk514;
            u64 t3 = (u64)(r0 - (u64)(u64)((u8*)self + 0xD4));
            u64 t4 = (u64)(t3 >> 2);
            u32 t5 = (u32)(((s32)v3 > (s32)0x1u) ? v3 : 0x0u + 1);
            u32 t6 = (u32)(t5 - 0x1u);
            self->mUnk514 = t6;
            u32 t7 = (u32)((u32)t4 * 0xCCCCCCCDu);
            self->mUnkD0 = t7;
            if (t7 == 0) {
                self->mUnk504 = 0x0;
                return;
            } else {
                Fn_710135678C(self);
                return;
            }
        }
    }
}
