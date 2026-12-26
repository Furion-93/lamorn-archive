// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

struct Obj7B978C {
    u8 mPad00[0x29];
    u8 mUnk29;  // 0x29
};

u32 Fn_71007B978C(Obj7B978C* self) __asm__("Fn_71007B978C");

// 0x71007B978C
u32 Fn_71007B978C(Obj7B978C* self) {
    u32 v0 = (u32)(s8)self->mUnk29;
    return v0;
}
