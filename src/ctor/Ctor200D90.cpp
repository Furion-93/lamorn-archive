// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));

struct Obj200D90 {
    u8 mPad0[0x10];
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    u8 mPad18[0x8];
    f32 mUnk20;  // 0x20
};

u32 Fn_7100200D90(Obj200D90* self, u8* a1) __asm__("Fn_7100200D90");

// 0x7100200D90
u32 Fn_7100200D90(Obj200D90* self, u8* a1) {
    f32 v0 = At<f32>(self, 0x8);
    f32 v1 = At<f32>(a1, 0x0);
    f32 t0 = __builtin_fabsf(v0 - v1);
    f32 v2 = At<f32>(G_71013BEE0C, 0);
    if (!(t0 < v2)) {
        return 0x0;
    } else {
        f32 v3 = At<f32>(self, 0xC);
        f32 v4 = At<f32>(a1, 0x4);
        f32 t1 = __builtin_fabsf(v3 - v4);
        if (!(t1 < v2)) {
            return 0x0;
        } else {
            f32 v5 = self->mUnk10;
            f32 v6 = At<f32>(a1, 0x10);
            f32 t2 = __builtin_fabsf(v5 - v6);
            if (!(t2 < v2)) {
                return 0x0;
            } else {
                f32 v7 = self->mUnk14;
                f32 v8 = At<f32>(a1, 0x14);
                f32 t3 = __builtin_fabsf(v7 - v8);
                if (t3 < v2) {
                    u64 v9 = At<u64>(a1, 0x8);  // cold
                    At<u64>(self, 0x8) = v9;  // cold
                    f32 v11 = At<f32>(a1, 0x20);  // cold
                    f32 v10 = self->mUnk20;  // cold
                    f32 t4 = v11 + v10;  // cold
                    self->mUnk20 = t4;  // cold
                    return 0x1;  // cold
                } else {
                    return 0x0;
                }
            }
        }
    }
}
