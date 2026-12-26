// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 kPushStep[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
f32 EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct ObjBADD0 {
    f32 mUnk00;  // 0x00
};

struct Arg1_BADD0 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0xC];
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    u8 mPad28[0x2];
    u8 mUnk2A;  // 0x2A
};

struct Arg2_BADD0 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0xC];
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    u8 mPad28[0x2];
    u8 mUnk2A;  // 0x2A
};

struct Arg3_BADD0 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0xC];
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    u8 mPad28[0x2];
    u8 mUnk2A;  // 0x2A
};

Floats3f Fn_71000BADD0(ObjBADD0* self, Arg1_BADD0* a1, Arg2_BADD0* a2, Arg3_BADD0* a3, f32 f0) __asm__("Fn_71000BADD0");

// 0x71000BADD0
Floats3f Fn_71000BADD0(ObjBADD0* self, Arg1_BADD0* a1, Arg2_BADD0* a2, Arg3_BADD0* a3, f32 f0) {
    u32 v0 = a1->mUnk10;
    void* m36;
    f32 m32;
    u64 m33;
    if (v0 != 0) {
        f32 r0 = EvaluateCurveRaw(a1, 0, f0);
        u64 xj0_0 = JUNK_X(0);
        u32 v1 = (u32)(s8)a1->mUnk2A;
        f32 m22;
        if (v1 == 1) {
            f32 v2 = a1->mUnk20;
            f32 v3 = a1->mUnk24;
            f32 t0 = v2 - r0;
            f32 t1 = (t0 >= 0.0f) ? v2 : r0;
            f32 t2 = t1 - v3;
            f32 t3 = (t2 >= 0.0f) ? v3 : t1;
            m22 = t3;
        } else {
            f32 m16;
            if (v1 != 2) {
                m16 = r0;
            } else {
                f32 v4 = a1->mUnk20;
                f32 v5 = a1->mUnk24;
                f32 t4 = v5 - v4;
                f32 m10;
                if (!(t4 > 0.0f)) {
                    m10 = v4;
                } else {
                    f32 t5 = v5 + 1.1920928955078125e-07f;
                    f32 m5;
                    if (r0 > t5) {
                        f32 t6 = r0 - v5;
                        f32 t7 = t6 / t4;
                        u32 t8 = t7 != t7 ? 0 : t7 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t7 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t7;
                        u32 t9 = t8 + 1;
                        f32 t10 = (f32)(s32)t9;
                        f32 t11 = __builtin_elementwise_fma(-t4, t10, r0);
                        m5 = t11;
                    } else {
                        f32 t12 = v4 + -1.1920928955078125e-07f;
                        f32 m1;
                        if (!(r0 < t12)) {
                            m1 = r0;
                        } else {
                            f32 t13 = r0 - v4;
                            f32 t14 = t13 / t4;
                            u32 t15 = t14 != t14 ? 0 : t14 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t14 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t14;
                            u32 t16 = (u32)(((s32)(t15 - 0) < 0) ? -t15 : t15);
                            u32 t17 = t16 + 1;
                            f32 t18 = (f32)(s32)t17;
                            f32 t19 = __builtin_elementwise_fma(t4, t18, r0);
                            m1 = t19;
                        }
                        m5 = m1;
                    }
                    m10 = m5;
                }
                m16 = m10;
            }
            m22 = m16;
        }
        m36 = self;
        m32 = m22;
        m33 = xj0_0;
    } else {
        f32 v6 = self->mUnk00;
        m36 = self;
        m32 = v6;
        m33 = (u64)self;
    }
    u32 v7 = a2->mUnk10;
    f32 m70;
    if (v7 == 0) {
        f32 v8 = At<f32>(m36, 0x4);
        m70 = v8;
    } else {
        f32 r1 = EvaluateCurveRaw(a2, 0, f0);
        u64 xj1_0 = JUNK_X(0);
        u32 v9 = (u32)(s8)a2->mUnk2A;
        f32 m64;
        if (v9 == 1) {
            f32 v10 = a2->mUnk20;
            f32 v11 = a2->mUnk24;
            f32 t20 = v10 - r1;
            f32 t21 = (t20 >= 0.0f) ? v10 : r1;
            f32 t22 = t21 - v11;
            f32 t23 = (t22 >= 0.0f) ? v11 : t21;
            m64 = t23;
        } else {
            f32 m58;
            if (v9 == 2) {
                f32 v12 = a2->mUnk20;
                f32 v13 = a2->mUnk24;
                f32 t24 = v13 - v12;
                f32 m52;
                if (!(t24 > 0.0f)) {
                    m52 = v12;
                } else {
                    f32 t25 = v13 + 1.1920928955078125e-07f;
                    f32 m48;
                    if (r1 > t25) {
                        f32 t26 = r1 - v13;
                        f32 t27 = t26 / t24;
                        u32 t28 = t27 != t27 ? 0 : t27 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t27 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t27;
                        u32 t29 = t28 + 1;
                        f32 t30 = (f32)(s32)t29;
                        f32 t31 = __builtin_elementwise_fma(-t24, t30, r1);
                        m48 = t31;
                    } else {
                        f32 t32 = v12 + -1.1920928955078125e-07f;
                        f32 m45;
                        if (!(r1 < t32)) {
                            m45 = r1;
                        } else {
                            f32 t33 = r1 - v12;
                            f32 t34 = t33 / t24;
                            u32 t35 = t34 != t34 ? 0 : t34 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t34 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t34;
                            u32 t36 = (u32)(((s32)(t35 - 0) < 0) ? -t35 : t35);
                            u32 t37 = t36 + 1;
                            f32 t38 = (f32)(s32)t37;
                            f32 t39 = __builtin_elementwise_fma(t24, t38, r1);
                            m45 = t39;
                        }
                        m48 = m45;
                    }
                    m52 = m48;
                }
                m58 = m52;
            } else {
                m58 = r1;
            }
            m64 = m58;
        }
        m70 = m64;
    }
    u32 v14 = a3->mUnk10;
    f32 m110;
    if (v14 != 0) {
        f32 r2 = EvaluateCurveRaw(a3, 0, f0);
        u64 xj2_0 = JUNK_X(0);
        u32 v15 = (u32)(s8)a3->mUnk2A;
        f32 m104;
        if (v15 == 1) {
            f32 v16 = a3->mUnk20;
            f32 v17 = a3->mUnk24;
            f32 t40 = v16 - r2;
            f32 t41 = (t40 >= 0.0f) ? v16 : r2;
            f32 t42 = t41 - v17;
            f32 t43 = (t42 >= 0.0f) ? v17 : t41;
            m104 = t43;
        } else {
            f32 m98;
            if (v15 != 2) {
                m98 = r2;
            } else {
                f32 v18 = a3->mUnk20;
                f32 v19 = a3->mUnk24;
                f32 t44 = v19 - v18;
                f32 m93;
                if (!(t44 > 0.0f)) {
                    m93 = v18;
                } else {
                    f32 t45 = v19 + 1.1920928955078125e-07f;
                    f32 m89;
                    if (r2 > t45) {
                        f32 t46 = r2 - v19;
                        f32 t47 = t46 / t44;
                        u32 t48 = t47 != t47 ? 0 : t47 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t47 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t47;
                        u32 t49 = t48 + 1;
                        f32 t50 = (f32)(s32)t49;
                        f32 t51 = __builtin_elementwise_fma(-t44, t50, r2);
                        m89 = t51;
                    } else {
                        f32 t52 = v18 + -1.1920928955078125e-07f;
                        f32 m86;
                        if (!(r2 < t52)) {
                            m86 = r2;
                        } else {
                            f32 t53 = r2 - v18;
                            f32 t54 = t53 / t44;
                            u32 t55 = t54 != t54 ? 0 : t54 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t54 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t54;
                            u32 t56 = (u32)(((s32)(t55 - 0) < 0) ? -t55 : t55);
                            u32 t57 = t56 + 1;
                            f32 t58 = (f32)(s32)t57;
                            f32 t59 = __builtin_elementwise_fma(t44, t58, r2);
                            m86 = t59;
                        }
                        m89 = m86;
                    }
                    m93 = m89;
                }
                m98 = m93;
            }
            m104 = m98;
        }
        m110 = m104;
    } else {
        f32 v20 = At<f32>(m36, 0x8);
        m110 = v20;
    }
    f32 v21 = At<f32>(kPushStep, 0);
    f32 t60 = v21 - m32;
    f32 t61 = v21 - m110;
    f32 t62 = v21 - m70;
    f32 t63 = (t60 >= 0.0f) ? v21 : m32;
    f32 t64 = (t62 >= 0.0f) ? v21 : m70;
    f32 t65 = (t61 >= 0.0f) ? v21 : m110;
    return {t63, t64, t65};
}
