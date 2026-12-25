// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));

struct ObjD4E1D8 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
};

u32 Fn_7100D4E1D8(ObjD4E1D8* self) __asm__("Fn_7100D4E1D8");

// 0x7100D4E1D8
u32 Fn_7100D4E1D8(ObjD4E1D8* self) {
    f32 v0 = self->mUnk00;
    f32 v1 = self->mUnk04;
    [[gnu::nodebug]] f32 t0 = v1 * v1;
    [[gnu::nodebug]] f32 t1 = __builtin_elementwise_fma(v0, v0, t0);
    f32 v2 = self->mUnk08;
    f32 t2 = __builtin_elementwise_fma(v2, v2, t1);
    f32 t3 = t2 + -1.0f;
    f32 t4 = __builtin_fabsf(t3);
    f32 v3 = At<f32>(G_71013BEE0C, 0);
    if (t4 >= v3) {
        goto tail0;  // cold
    } else {
        f32 v4 = self->mUnk10;
        f32 v5 = self->mUnk14;
        [[gnu::nodebug]] f32 t5 = v5 * v5;
        f32 t6 = __builtin_elementwise_fma(v4, v4, t5);
        f32 v6 = self->mUnk18;
        f32 t7 = __builtin_elementwise_fma(v6, v6, t6);
        f32 t8 = t7 + -1.0f;
        f32 t9 = __builtin_fabsf(t8);
        if (t9 >= v3) {
            goto tail0;  // cold
        } else {
            f32 v7 = self->mUnk20;
            f32 v8 = self->mUnk24;
            [[gnu::nodebug]] f32 t10 = v8 * v8;
            f32 t11 = __builtin_elementwise_fma(v7, v7, t10);
            f32 v9 = self->mUnk28;
            f32 t12 = __builtin_elementwise_fma(v9, v9, t11);
            f32 t13 = t12 + -1.0f;
            f32 t14 = __builtin_fabsf(t13);
            u32 t15 = (u32)((t14 >= v3) ? 1 : 0);
            return t15;
        }
    }
    tail0:;
    {
        return 0x1;
    }
}
