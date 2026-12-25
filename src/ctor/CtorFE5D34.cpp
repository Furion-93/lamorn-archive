// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

u32 Fn_7100F020B0(u64) __asm__("Fn_7100F020B0");
void Fn_7100FE5878(void*, u64) __asm__("Fn_7100FE5878");
u64 Fn_71010307DC(void*, u64, u64, u64) __asm__("Fn_71010307DC");

struct ObjFE5D34 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x33];
    u8 mUnk50;  // 0x50
};

void GetFE5D34(ObjFE5D34* self, u64 a1, u64 a2, u64 a3);

// 0x7100FE5D34
void GetFE5D34(ObjFE5D34* self, u64 a1, u64 a2, u64 a3) {
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u32 v1 = (u32)self->mUnk50;
    if ((t0 == 0xD8u) ? v1 != 0x0u : 0) {
        u32 r0 = Fn_7100F020B0(a3);
        u32 t1 = (u32)((u32)r0 | 0x4u);
        if (!(t1 != 0x7u)) {
            Fn_7100FE5878(self, a1);
        }
        u64 t2 = (u64)((u64)a2 & 0xFFFFFFFFull);
        Fn_71010307DC((u8*)self + 0x38, a1, t2, a3);
        return;
    } else {
        return;
    }
}
