// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

void Fn_710098B210(void*, u64) __asm__("Fn_710098B210");

struct Obj98B0EC {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x6104];
    u64 mUnk6108;  // 0x6108
};

struct Ret98B0EC {
    u8 mPad0[0x610];
    u8 mUnk610;  // 0x610
    u8 mPad611[0x7];
};

Ret98B0EC Init98B0EC(Obj98B0EC* self);

// 0x710098B0EC
Ret98B0EC Init98B0EC(Obj98B0EC* self) {
    Ret98B0EC ret;
    u32 v0 = self->mUnk00;
    if ((s32)v0 < (s32)0x1u) {
        ret.mUnk610 = 0x0;
        return ret;
    } else {
        u64 v1 = self->mUnk6108;
        ret.mUnk610 = 0x1;
        Fn_710098B210(&ret, v1);
        return ret;
    }
}
