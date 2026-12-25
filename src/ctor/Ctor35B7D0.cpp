// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));

struct Obj35B7D0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

u32 Init35B7D0(Obj35B7D0* self, u8* a1, u8* a2);

// 0x710035B7D0
u32 Init35B7D0(Obj35B7D0* self, u8* a1, u8* a2) {
    f32 v0 = self->mUnk00;
    f32 v1 = self->mUnk04;
    f32 v2 = At<f32>(a1, 0x0);
    f32 v3 = At<f32>(a1, 0x4);
    f32 t0 = -(v1 * v2);
    f32 t1 = __builtin_elementwise_fma(v0, v3, t0);
    f32 v4 = At<f32>(G_71013BEEAC, 0);
    f32 t2 = __builtin_fabsf(t1);
    if (t2 < v4) {
        return 0x0;  // cold
    } else {
        f32 t3 = v3 * v1;
        f32 t4 = __builtin_elementwise_fma(v0, v2, t3);
        f32 t5 = v1 * v1;
        f32 t6 = __builtin_elementwise_fma(v0, v0, t5);
        f32 t7 = v3 * v3;
        f32 t8 = __builtin_elementwise_fma(v2, v2, t7);
        f32 t9 = -(t6 * t8);
        f32 t10 = __builtin_elementwise_fma(t4, t4, t9);
        f32 t11 = __builtin_fabsf(t10);
        if (t11 < v4) {
            return 0x0;  // cold
        } else {
            f32 v5 = At<f32>(a1, 0x8);
            f32 t12 = -(v5 * t6);
            f32 v6 = self->mUnk08;
            f32 t13 = -(v6 * t8);
            f32 t14 = __builtin_elementwise_fma(v5, t4, t13);
            f32 t15 = __builtin_elementwise_fma(v6, t4, t12);
            f32 t16 = t14 / t10;
            f32 t17 = v0 * t16;
            f32 t18 = t15 / t10;
            f32 t19 = v1 * t16;
            f32 t20 = v2 * t18;
            f32 t21 = v3 * t18;
            f32 t22 = t20 + t17;
            f32 t23 = t21 + t19;
            At<f32>(a2, 0x0) = t22;
            At<f32>(a2, 0x4) = t23;
            return 0x1;
        }
    }
}
