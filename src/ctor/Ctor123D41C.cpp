// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

struct Obj123D41C {
    u8 mPad00[0x110];
    u32 mUnk110;  // 0x110
    u32 mUnk114;  // 0x114
};

u32 Fn_710123D41C(Obj123D41C* self) __asm__("Fn_710123D41C");

// 0x710123D41C
u32 Fn_710123D41C(Obj123D41C* self) {
    u32 v0 = self->mUnk114;
    u32 m2;
    if ((v0 - 3) > 1) {
        goto tail0;
    }
    {
        if (v0 == 4) {
            if (self->mUnk110 == 1) {  // cold
                goto tail0;
            }
        }
        m2 = 1;
        goto tail1;
    }
    tail0:;
    {
        m2 = 0;
    }
    tail1:;
    return m2;
}
