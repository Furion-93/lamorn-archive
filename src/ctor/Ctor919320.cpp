// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 ResetList(void*) __asm__("Fn_710091936C");
void FreeAll(void*, void*) __asm__("Fn_71009193B4");
f32 Fn_710091949C(void*) __asm__("Fn_710091949C");

struct Obj919320 {
    u8 mPad00[0x38];
    u32 mUnk38;  // 0x38
};

u64 Fn_7100919320(Obj919320* self, f32 f0) __asm__("Fn_7100919320");

// 0x7100919320
u64 Fn_7100919320(Obj919320* self, f32 f0) {
    if (self->mUnk38 != 0) {
        f32 l0 = f0;
        u64 l1 = (u64)self;
        for (;;) {
            f32 r0 = Fn_710091949C(self);
            if (self->mUnk38 == 0) {
                break;
            }
            l0 = r0;
            l1 = 0;
        }
    }
    FreeAll(self, (u8*)self + 0x20);
    return ResetList((u8*)self + 0x20);
}
