// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

f32 EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj3ACA30 {
    u8 mPad00[0x20];
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    u8 mPad28[0x2];
    u8 mUnk2A;  // 0x2A
    u8 mPad2B[0x25];
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    u8 mPad58[0x2];
    u8 mUnk5A;  // 0x5A
    u8 mPad5B[0x25];
    f32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    u8 mPad88[0x2];
    u8 mUnk8A;  // 0x8A
};

Floats3f Fn_71003ACA30(Obj3ACA30* self, f32 f0) __asm__("Fn_71003ACA30");

// 0x71003ACA30
Floats3f Fn_71003ACA30(Obj3ACA30* self, f32 f0) {
    f32 r0 = EvaluateCurveRaw(self, 0, f0);
    u32 v0 = (u32)(s8)self->mUnk2A;
    f32 m22;
    if (v0 == 1) {
        f32 v1 = self->mUnk20;
        f32 v2 = self->mUnk24;
        f32 t1 = ((v1 - r0) >= 0.0f) ? v1 : r0;
        m22 = ((t1 - v2) >= 0.0f) ? v2 : t1;
    } else {
        f32 m16;
        if (v0 == 2) {
            f32 v3 = self->mUnk20;
            f32 v4 = self->mUnk24;
            f32 t4 = v4 - v3;
            f32 m10;
            if (!(t4 > 0.0f)) {
                m10 = v3;
            } else {
                f32 m5;
                if (r0 > (v4 + 1.1920928955078125e-07f)) {
                    f32 t7 = (r0 - v4) / t4;
                    u32 t8 = t7 != t7 ? 0 : t7 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t7 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t7;
                    f32 t10 = (f32)(s32)(t8 + 1);
                    m5 = __builtin_elementwise_fma(-t4, t10, r0);
                } else {
                    f32 m1;
                    if (!(r0 < (v3 + -1.1920928955078125e-07f))) {
                        m1 = r0;
                    } else {
                        f32 t14 = (r0 - v3) / t4;
                        u32 t15 = t14 != t14 ? 0 : t14 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t14 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t14;
                        u32 t16 = (u32)(((s32)(t15 - 0) < 0) ? -t15 : t15);
                        f32 t18 = (f32)(s32)(t16 + 1);
                        m1 = __builtin_elementwise_fma(t4, t18, r0);
                    }
                    m5 = m1;
                }
                m10 = m5;
            }
            m16 = m10;
        } else {
            m16 = r0;
        }
        m22 = m16;
    }
    f32 r1 = EvaluateCurveRaw((u8*)self + 0x30, 0, f0);
    u32 v5 = (u32)(s8)self->mUnk5A;
    f32 m44;
    if (v5 == 1) {
        f32 v6 = self->mUnk50;
        f32 v7 = self->mUnk54;
        f32 t21 = ((v6 - r1) >= 0.0f) ? v6 : r1;
        m44 = ((t21 - v7) >= 0.0f) ? v7 : t21;
    } else {
        f32 m38;
        if (v5 == 2) {
            f32 v8 = self->mUnk50;
            f32 v9 = self->mUnk54;
            f32 t24 = v9 - v8;
            f32 m32;
            if (!(t24 > 0.0f)) {
                m32 = v8;
            } else {
                f32 m28;
                if (r1 > (v9 + 1.1920928955078125e-07f)) {
                    f32 t27 = (r1 - v9) / t24;
                    u32 t28 = t27 != t27 ? 0 : t27 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t27 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t27;
                    f32 t30 = (f32)(s32)(t28 + 1);
                    m28 = __builtin_elementwise_fma(-t24, t30, r1);
                } else {
                    f32 m25;
                    if (!(r1 < (v8 + -1.1920928955078125e-07f))) {
                        m25 = r1;
                    } else {
                        f32 t34 = (r1 - v8) / t24;
                        u32 t35 = t34 != t34 ? 0 : t34 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t34 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t34;
                        u32 t36 = (u32)(((s32)(t35 - 0) < 0) ? -t35 : t35);
                        f32 t38 = (f32)(s32)(t36 + 1);
                        m25 = __builtin_elementwise_fma(t24, t38, r1);
                    }
                    m28 = m25;
                }
                m32 = m28;
            }
            m38 = m32;
        } else {
            m38 = r1;
        }
        m44 = m38;
    }
    f32 r2 = EvaluateCurveRaw((u8*)self + 0x60, 0, f0);
    u32 v10 = (u32)(s8)self->mUnk8A;
    f32 m65;
    if (v10 == 1) {
        f32 v11 = self->mUnk80;
        f32 v12 = self->mUnk84;
        f32 t41 = ((v11 - r2) >= 0.0f) ? v11 : r2;
        m65 = ((t41 - v12) >= 0.0f) ? v12 : t41;
    } else {
        f32 m60;
        if (v10 == 2) {
            f32 v13 = self->mUnk80;
            f32 v14 = self->mUnk84;
            f32 t44 = v14 - v13;
            f32 m55;
            if (!(t44 > 0.0f)) {
                m55 = v13;
            } else {
                f32 m51;
                if (r2 > (v14 + 1.1920928955078125e-07f)) {
                    f32 t47 = (r2 - v14) / t44;
                    u32 t48 = t47 != t47 ? 0 : t47 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t47 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t47;
                    f32 t50 = (f32)(s32)(t48 + 1);
                    m51 = __builtin_elementwise_fma(-t44, t50, r2);
                } else {
                    f32 m48;
                    if (!(r2 < (v13 + -1.1920928955078125e-07f))) {
                        m48 = r2;
                    } else {
                        f32 t54 = (r2 - v13) / t44;
                        u32 t55 = t54 != t54 ? 0 : t54 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t54 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t54;
                        u32 t56 = (u32)(((s32)(t55 - 0) < 0) ? -t55 : t55);
                        f32 t58 = (f32)(s32)(t56 + 1);
                        m48 = __builtin_elementwise_fma(t44, t58, r2);
                    }
                    m51 = m48;
                }
                m55 = m51;
            }
            m60 = m55;
        } else {
            m60 = r2;
        }
        m65 = m60;
    }
    return {m22, m65, m44};
}
