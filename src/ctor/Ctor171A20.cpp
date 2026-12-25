// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj171A20 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mPadC[0x18];
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
};

u32 Get171A20(Obj171A20* self, u8* a1, u8* a2, u8* a3);

// 0x7100171A20
u32 Get171A20(Obj171A20* self, u8* a1, u8* a2, u8* a3) {
    f32 v0 = At<f32>(a2, 0x0);
    f32 v1 = At<f32>(a2, 0x4);
    f32 v2 = At<f32>(a1, 0x0);
    f32 v3 = At<f32>(a1, 0x4);
    f32 t0 = v1 - v3;
    f32 v4 = At<f32>(a1, 0x8);
    f32 v5 = At<f32>(a3, 0x8);
    f32 v6 = self->mUnk2C;
    f32 t1 = v0 - v2;
    f32 v7 = At<f32>(a2, 0x8);
    f32 t2 = v5 - v4;
    f32 t3 = v7 - v4;
    f32 v8 = At<f32>(a3, 0x0);
    f32 v9 = At<f32>(a3, 0x4);
    f32 v10 = self->mUnk24;
    f32 v11 = self->mUnk28;
    f32 t4 = -(t2 * v10);
    f32 t5 = v9 - v3;
    f32 t6 = v8 - v2;
    f32 t7 = -(t5 * v6);
    f32 t8 = __builtin_elementwise_fma(v11, t2, t7);
    f32 t9 = __builtin_elementwise_fma(v6, t6, t4);
    f32 t10 = -(t6 * v11);
    f32 t11 = __builtin_elementwise_fma(v10, t5, t10);
    f32 t12 = t0 * t9;
    f32 t13 = __builtin_elementwise_fma(t1, t8, t12);
    f32 t14 = __builtin_elementwise_fma(t3, t11, t13);
    if ((t14 > -1.1920928955078125e-06f) ? t14 < 1.1920928955078125e-06f : 0) {
        return 0x0;
    } else {
        f32 v12 = self->mUnk00;
        f32 v13 = self->mUnk04;
        f32 t15 = 1.0f / t14;
        f32 t16 = v13 - v3;
        f32 t17 = v12 - v2;
        f32 v14 = self->mUnk08;
        f32 t18 = v14 - v4;
        f32 t19 = t9 * t16;
        f32 t20 = __builtin_elementwise_fma(t17, t8, t19);
        f32 t21 = __builtin_elementwise_fma(t18, t11, t20);
        f32 t22 = t15 * t21;
        if ((!(t22 < 0.0f)) ? t22 > 1.0f : 1) {
            return 0x0;
        } else {
            f32 t23 = -(t0 * t18);
            f32 t24 = __builtin_elementwise_fma(t16, t3, t23);
            f32 t25 = -(t3 * t17);
            f32 t26 = __builtin_elementwise_fma(t18, t1, t25);
            f32 t27 = -(t1 * t16);
            f32 t28 = __builtin_elementwise_fma(t17, t0, t27);
            f32 t29 = v11 * t26;
            f32 t30 = __builtin_elementwise_fma(t24, v10, t29);
            f32 t31 = __builtin_elementwise_fma(t28, v6, t30);
            f32 t32 = t15 * t31;
            f32 t33 = t22 + t32;
            if ((!(t32 < 0.0f)) ? !(t33 > 1.0f) : 0) {
                f32 t34 = t5 * t26;
                f32 t35 = __builtin_elementwise_fma(t24, t6, t34);
                f32 v15 = self->mUnk30;
                f32 t36 = __builtin_elementwise_fma(t28, t2, t35);
                f32 t37 = t15 * t36;
                u32 t38 = (u32)(((!(t37 > v15)) ? t37 < 0.0f : 1) ? 0x0u : 0x2u);
                return t38;
            } else {
                return 0x0;
            }
        }
    }
}
