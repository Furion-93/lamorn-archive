// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

u64 Fn_71002ED5C4(void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71002ED5C4");

struct ObjBE6D8C {
    u8 mPad0[0x38];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x44];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
};

u64 Fn_7100BE6D8C(ObjBE6D8C* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100BE6D8C");

// 0x7100BE6D8C
u64 Fn_7100BE6D8C(ObjBE6D8C* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = self->mUnk38;
    u64 v1 = self->mUnk80;
    if (!((v0 != 0x0u) ? v1 == 0x0ull : 1)) {
        u64 v2 = self->mUnk88;
        u64 l0 = v1;
        for (;;) {
            u64 t0 = (u64)(((u64)((u64)l0 + 0x4) == (u64)((u64)self + 0x7C)) ? (u64)((u64)self + 0x3C) : (u64)((u64)l0 + 0x4));
            if (t0 != v2) {
                l0 = t0;
                continue;
            } else {
                break;
            }
        }
    }
    return Fn_71002ED5C4(self, f0, f1, f2, f3, f4, f5, f6, f7);
}
