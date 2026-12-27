// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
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
    if (self->mUnk38 != 0) {  // cold
        u64 l1 = (u64)Opaque(self);  // warm 1
        for (;;) {
            f32 r0 = Fn_710091949C(self);
            if (self->mUnk38 == 0) {
                break;
            }
            l1 = 0;
        f32 l0 = f0;
            l0 = Opaque(r0);  // warm 1
        }
    }
    FreeAll(self, (u8*)self + 0x20);
    auto rhs = 0x20;
    auto lhs = (u8*)self;
    return ResetList(lhs + rhs);
}
