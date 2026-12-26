// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 Fn_71011A998C(void*, f32) __asm__("Fn_71011A998C");

struct Obj11A997C {
    u8 mPad00[0x10];
    f32 mUnk10;  // 0x10
};

u64 Fn_71011A997C(Obj11A997C* self) __asm__("Fn_71011A997C");

// 0x71011A997C
u64 Fn_71011A997C(Obj11A997C* self) {
    f32 v0 = self->mUnk10;
    return Fn_71011A998C((u8*)self + 0xC8, v0);
}
