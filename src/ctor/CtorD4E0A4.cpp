// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

extern u8 G_71013C0168[] __asm__("g_71013C0168");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjD4E0A4 {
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

struct RetD4E0A4 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
};

RetD4E0A4 Fn_7100D4E0A4(ObjD4E0A4* self) __asm__("Fn_7100D4E0A4");

// 0x7100D4E0A4
RetD4E0A4 Fn_7100D4E0A4(ObjD4E0A4* self) {
    RetD4E0A4 ret;
    f32 v0 = self->mUnk24;
    f32 v1 = self->mUnk28;
    f32 v2 = self->mUnk14;
    f32 v3 = self->mUnk18;
    f32 t0 = -(v3 * v0);
    f32 v4 = self->mUnk20;
    f32 v5 = self->mUnk10;
    f32 t1 = __builtin_elementwise_fma(v2, v1, t0);
    f32 t2 = -(v5 * v1);
    f32 t3 = __builtin_elementwise_fma(v3, v4, t2);
    f32 v6 = self->mUnk08;
    f32 v7 = self->mUnk00;
    f32 v8 = self->mUnk04;
    f32 t4 = v8 * t3;
    f32 t5 = __builtin_elementwise_fma(v7, t1, t4);
    f32 t6 = -(v2 * v4);
    f32 t7 = __builtin_elementwise_fma(v5, v0, t6);
    f32 t8 = __builtin_elementwise_fma(v6, t7, t5);
    f32 t9 = __builtin_fabsf(t8);
    if (t9 <= 7.450580596923828e-09f) {
        Fn_memcpy(&ret, G_71013C0168, 0x30);
        return ret;
    } else {
        f32 t10 = -(v6 * v2);
        ret.mUnk0C = 0x0;
        f32 t11 = __builtin_elementwise_fma(v8, v3, t10);
        f32 t12 = -(v6 * v4);
        ret.mUnk1C = 0x0;
        f32 t13 = -(v7 * v3);
        f32 t14 = __builtin_elementwise_fma(v6, v5, t13);
        ret.mUnk2C = 0x0;
        f32 t15 = 1.0f / t8;
        f32 t16 = -(v8 * v1);
        [[gnu::nodebug]] f32 t17 = __builtin_elementwise_fma(v6, v0, t16);
        f32 t18 = __builtin_elementwise_fma(v7, v1, t12);
        f32 t19 = -(v7 * v0);
        f32 t20 = __builtin_elementwise_fma(v8, v4, t19);
        f32 t21 = -(v8 * v5);
        f32 t22 = __builtin_elementwise_fma(v7, v2, t21);
        f32 t23 = t1 * t15;
        f32 t24 = t3 * t15;
        f32 t25 = t7 * t15;
        f32 t26 = t17 * t15;
        f32 t27 = t20 * t15;
        f32 t28 = t22 * t15;
        ret.mUnk00 = t23;
        ret.mUnk04 = t24;
        ret.mUnk08 = t25;
        f32 t29 = t11 * t15;
        f32 t30 = t18 * t15;
        [[gnu::nodebug]] f32 t31 = t14 * t15;
        ret.mUnk18 = t27;
        ret.mUnk28 = t28;
        ret.mUnk10 = t26;
        ret.mUnk14 = t30;
        ret.mUnk20 = t29;
        ret.mUnk24 = t31;
        return ret;
    }
}
