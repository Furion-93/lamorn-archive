// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));

struct Obj58D02C {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
};

u32 Fn_710058D02C(Obj58D02C* self) __asm__("Fn_710058D02C");

// 0x710058D02C
u32 Fn_710058D02C(Obj58D02C* self) {
    f32 v0 = self->mUnk10;
    f32 v1 = self->mUnk14;
    f32 v2 = self->mUnk04;
    f32 v3 = self->mUnk08;
    f32 t0 = v1 - v3;
    f32 t1 = v0 - v2;
    f32 v4 = self->mUnk1C;
    f32 t3 = v4 - v2;
    f32 v5 = self->mUnk20;
    f32 t2 = v5 - v3;
    f32 t4 = -(t3 * t0);
    f32 t5 = __builtin_elementwise_fma(t1, t2, t4);
    u32 t6 = __builtin_bit_cast(u32, t5);
    if ((u32)(0x7F800000u & (u32)~t6) == 0) {
        return 0x0;  // cold
    } else {
        f32 v6 = self->mUnk0C;
        f32 v7 = self->mUnk00;
        f32 t7 = v6 - v7;
        f32 v8 = self->mUnk18;
        f32 t8 = v8 - v7;
        [[gnu::nodebug]] f32 t9 = -(t2 * t7);
        f32 t10 = __builtin_elementwise_fma(t0, t8, t9);
        u32 t11 = __builtin_bit_cast(u32, t10);
        if ((u32)(0x7F800000u & (u32)~t11) == 0) {
            return 0x0;  // cold
        } else {
            f32 t12 = -(t8 * t1);
            f32 t13 = __builtin_elementwise_fma(t7, t3, t12);
            u32 t14 = __builtin_bit_cast(u32, t13);
            if ((u32)(0x7F800000u & (u32)~t14) == 0) {
                return 0x0;  // cold
            } else {
                f32 t15 = t10 * t10;
                f32 t16 = __builtin_elementwise_fma(t5, t5, t15);
                f32 t17 = __builtin_elementwise_fma(t13, t13, t16);
                f32 v9 = At<f32>(G_71013BE960, 0);
                u32 t18 = (u32)((t17 >= v9) ? 1 : 0);
                return t18;
            }
        }
    }
}
