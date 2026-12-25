// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

u64 Fn_710091936C(void*) __asm__("Fn_710091936C");
void Fn_71009193B4(void*, void*) __asm__("Fn_71009193B4");
f32 Fn_710091949C(void*) __asm__("Fn_710091949C");

struct Obj919320 {
    u8 mPad0[0x38];
    u32 mUnk38;  // 0x38
};

u64 Fn_7100919320(Obj919320* self, f32 f0) __asm__("Fn_7100919320");

// 0x7100919320
u64 Fn_7100919320(Obj919320* self, f32 f0) {
    u32 v0 = self->mUnk38;
    if (v0 != 0) {
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        for (;;) {
            f32 r0 = Fn_710091949C(self);
            u32 v1 = self->mUnk38;
            if (v1 == 0) {
                break;
            } else {
                f32 nl0 = r0;
                u64 nl1 = 0x0;
                l0 = nl0;
                l1 = nl1;
                continue;
            }
        }
    }
    Fn_71009193B4(self, (u8*)self + 0x20);
    return Fn_710091936C((u8*)self + 0x20);
}
