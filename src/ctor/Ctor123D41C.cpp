// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"


struct Obj123D41C {
    u8 mPad0[0x110];
    u32 mUnk110;  // 0x110
    u32 mUnk114;  // 0x114
};

u32 Fn_710123D41C(Obj123D41C* self) __asm__("Fn_710123D41C");

// 0x710123D41C
u32 Fn_710123D41C(Obj123D41C* self) {
    u32 v0 = self->mUnk114;
    u32 t0 = (u32)(v0 - 0x3u);
    u32 m2;
    if (t0 > 0x1u) {
        goto tail0;
    }
    {
        if (!(v0 != 0x4u)) {
            u32 v1 = self->mUnk110;  // cold
            if (!(v1 != 0x1u)) {  // cold
                goto tail0;
            }
        }
        m2 = 0x1;
        goto tail1;
    }
    tail0:;
    {
        m2 = 0x0;
    }
    tail1:;
    return m2;
}
