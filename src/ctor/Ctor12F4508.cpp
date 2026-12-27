// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 Fn_71009363E4(void*) __asm__("Fn_71009363E4");
void DestroyBufferArray9363E8(void*) __asm__("_ZN17BufferArray9363E8D1Ev");

struct Obj12F4508 {
    u8 mPad00[0x268];
    u32 mUnk268;  // 0x268
    u8 mPad26C[0x44];
    u64 mUnk2B0;  // 0x2B0
    u64 mUnk2B8;  // 0x2B8
};

u64 Fn_71012F4508(Obj12F4508* self) __asm__("Fn_71012F4508");

// 0x71012F4508
u64 Fn_71012F4508(Obj12F4508* self) {
    u64 v1 = self->mUnk2B0;
    if (self->mUnk268 != 0 && v1 != 0) {
        u64 e = (u64)self + 0x2AC;
        u64 s = (u64)self + 0x26C;
        u64 v2 = self->mUnk2B8;
        u64 l0 = v1;
        do {
            l0 += 0x4;
            asm("" : "+r"(l0));
            if (l0 == e)
                l0 = s;
        } while (l0 != v2);
    }
    DestroyBufferArray9363E8((u8*)self + 0x18);
    return Fn_71009363E4(self);
}
