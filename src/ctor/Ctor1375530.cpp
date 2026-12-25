// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE564[] __asm__("g_71013BE564") __attribute__((aligned(4)));
extern u8 G_71013BE964[] __asm__("g_71013BE964") __attribute__((aligned(4)));
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BEDF0[] __asm__("g_71013BEDF0") __attribute__((aligned(8)));
f32 Fn_71003472D0(void*, f32, f32, f32, f32) __asm__("Fn_71003472D0");
f32 Fn_710058B980(f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710058B980");
Floats4f Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");

struct Obj1375530 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x1C0];
    f32 mUnk1D8;  // 0x1D8
    u8 mPad1DC[0x140];
    f32 mUnk31C;  // 0x31C
    f32 mUnk320;  // 0x320
    u8 mPad324[0xC8];
    f32 mUnk3EC;  // 0x3EC
    u8 mPad3F0[0x90];
    f32 mUnk480;  // 0x480
    u8 mPad484[0x3C4];
    f32 mUnk848;  // 0x848
};

void Fn_7101375530(Obj1375530* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7101375530");

// 0x7101375530
void Fn_7101375530(Obj1375530* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    f32 v0 = self->mUnk1D8;
    f32 v1 = At<f32>(G_71013BE4D4, 0);
    f32 t0 = v0 * v1;
    f32 m2;
    if (!(t0 < -5.0f)) {
        f32 t1 = -5.0f - t0;
        f32 t2 = t0 + -15.0f;
        f32 t3 = (t1 >= 0.0f) ? -20.0f : t2;
        f32 t4 = t3 / -20.0f;
        f32 t5 = (t3 >= 0.0f) ? -0.0f : t4;
        f32 v2 = At<f32>(G_71013BEC88, 0);
        f32 t6 = __builtin_elementwise_fma(t5, v2, 0.0f);
        m2 = t6;
    } else {
        f32 t7 = -15.0f - t0;
        f32 t8 = t0 + 5.0f;
        f32 v3 = At<f32>(G_71013BE9B0, 0);
        f32 t9 = (t7 >= 0.0f) ? -10.0f : t8;
        f32 t10 = t9 / -10.0f;
        f32 t11 = t10 * v3;
        f32 t12 = (t9 >= 0.0f) ? -0.0f : t11;
        f32 r0 = Fn_710058B980(t12, t11, v3, f3, f4, f5, f6, f7);
        f32 t13 = 1.0f - r0;
        f32 v4 = At<f32>(G_71013BEC88, 0);
        f32 v5 = At<f32>(G_71013BE564, 0);
        f32 t14 = __builtin_elementwise_fma(t13, v5, v4);
        m2 = t14;
    }
    u64 v6 = self->mUnk10;
    Floats4f r1 = Fn_EvaluateCurveAt((u8*)v6 + 0x48, 0x0, f1);
    f32 r2 = Fn_71003472D0((u8*)self + 0x328, r1.f0, r1.f1, r1.f2, r1.f3);
    self->mUnk320 = r2;
    u64 v7 = self->mUnk10;
    f32 t15 = __builtin_elementwise_fma(-(m2), -10.0f, -(4.0f));
    f32 t16 = __builtin_elementwise_fma(m2, -1.75f, 2.75f);
    self->mUnk31C = t15;
    f32 v8 = At<f32>((void*)v7, 0x7C);
    f32 t17 = v8 - t16;
    self->mUnk3EC = t17;
    f32 v9 = At<f32>(G_71013BE964, 0);
    f32 v10 = At<f32>(G_71013BEDF0, 0);
    f32 t18 = __builtin_elementwise_fma(m2, v10, v9);
    self->mUnk848 = t18;
    f32 v11 = self->mUnk1D8;
    f32 t19 = v11 * v1;
    f32 t20 = -14.75f - t19;
    f32 t21 = t19 + 7.0f;
    f32 t22 = (t20 >= 0.0f) ? -7.75f : t21;
    f32 t23 = t22 / -7.75f;
    f32 t24 = (t22 >= 0.0f) ? -0.0f : t23;
    f32 t25 = __builtin_elementwise_fma(t24, -2.0f, 2.0f);
    f32 t26 = __builtin_fabsf(f0);
    f32 t27 = 0.75f - t26;
    f32 t28 = (t27 >= 0.0f) ? 0.75f : t26;
    f32 t29 = t28 + -1.0f;
    f32 t30 = 1.0f - t28;
    f32 t31 = t30 * 4.0f;
    f32 t32 = t31 * 0.5f;
    f32 t33 = (t29 >= 0.0f) ? 0.0f : t32;
    f32 t34 = t33 * t25;
    f32 t35 = t25 + t34;
    self->mUnk480 = t35;
}
