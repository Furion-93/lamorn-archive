// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
Floats3f Fn_71001A71BC(void*) __asm__("Fn_71001A71BC");
f32 EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj115100 {
    u8 mPad00[0x20];
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    u8 mPad28[0x2];
    u8 mUnk2A;  // 0x2A
};

Floats3f Init115100(Obj115100* self, u8* a1, u8* a2, u32 a3, f32 f0);

// 0x7100115100
Floats3f Init115100(Obj115100* self, u8* a1, u8* a2, u32 a3, f32 f0) {
    alignas(16) u8 frame[0x10];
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
                f32 t5 = v4 + 1.1920928955078125e-07f;
                f32 m5;
                if (r0 > t5) {
                    f32 t7 = (r0 - v4) / t4;
                    u32 t8 = t7 != t7 ? 0 : t7 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t7 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t7;
                    f32 t10 = (f32)(s32)(t8 + 1);
                    m5 = __builtin_elementwise_fma(-t4, t10, r0);
                } else {
                    f32 t12 = v3 + -1.1920928955078125e-07f;
                    f32 m1;
                    if (!(r0 < t12)) {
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
    f32 r1 = EvaluateCurveRaw(a2, 0, f0);
    u32 v5 = (u32)(s8)At<u8>(a2, 0x2A);
    f32 m44;
    if (v5 == 1) {
        f32 v6 = At<f32>(a2, 0x20);
        f32 v7 = At<f32>(a2, 0x24);
        f32 t21 = ((v6 - r1) >= 0.0f) ? v6 : r1;
        m44 = ((t21 - v7) >= 0.0f) ? v7 : t21;
    } else {
        f32 m38;
        if (v5 == 2) {
            f32 v8 = At<f32>(a2, 0x20);
            f32 v9 = At<f32>(a2, 0x24);
            f32 t24 = v9 - v8;
            f32 m32;
            if (!(t24 > 0.0f)) {
                m32 = v8;
            } else {
                f32 t25 = v9 + 1.1920928955078125e-07f;
                f32 m28;
                if (r1 > t25) {
                    f32 t27 = (r1 - v9) / t24;
                    u32 t28 = t27 != t27 ? 0 : t27 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t27 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t27;
                    f32 t30 = (f32)(s32)(t28 + 1);
                    m28 = __builtin_elementwise_fma(-t24, t30, r1);
                } else {
                    f32 t32 = v8 + -1.1920928955078125e-07f;
                    f32 m25;
                    if (!(r1 < t32)) {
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
    f32 r2 = EvaluateCurveRaw(a1, 0, f0);
    u32 v10 = (u32)(s8)At<u8>(a1, 0x2A);
    f32 m64;
    if (v10 == 1) {
        f32 v11 = At<f32>(a1, 0x20);
        f32 v12 = At<f32>(a1, 0x24);
        f32 t41 = ((v11 - r2) >= 0.0f) ? v11 : r2;
        m64 = ((t41 - v12) >= 0.0f) ? v12 : t41;
    } else {
        f32 m59;
        if (v10 == 2) {
            f32 v13 = At<f32>(a1, 0x20);
            f32 v14 = At<f32>(a1, 0x24);
            f32 t44 = v14 - v13;
            f32 m55;
            if (!(t44 > 0.0f)) {
                m55 = v13;
            } else {
                f32 t45 = v14 + 1.1920928955078125e-07f;
                f32 m51;
                if (r2 > t45) {
                    f32 t47 = (r2 - v14) / t44;
                    u32 t48 = t47 != t47 ? 0 : t47 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t47 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t47;
                    f32 t50 = (f32)(s32)(t48 + 1);
                    m51 = __builtin_elementwise_fma(-t44, t50, r2);
                } else {
                    f32 t52 = v13 + -1.1920928955078125e-07f;
                    f32 m48;
                    if (!(r2 < t52)) {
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
            m59 = m55;
        } else {
            m59 = r2;
        }
        m64 = m59;
    }
    f32 v15 = G_71013BEF24;
    f32 t60 = m44 * v15;
    f32 t61 = m22 * v15;
    u64 t65 = (u64)((u64)__builtin_bit_cast(u32, t61) | ((u64)__builtin_bit_cast(u32, t60) << 32));
    u64 t67 = (u64)((u64)__builtin_bit_cast(u32, m64 * v15) | ((u64)(u32)a3 << 32));
    At<u64>(frame, 0) = t65;
    At<u64>(frame, 0x8) = t67;
    Floats3f r3 = Fn_71001A71BC(frame);
    return {r3.f0, r3.f1, r3.f2};
}
