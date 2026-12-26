// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats2f {
    f32 f0, f1;
};

extern u8 kRadToDeg[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
f32 EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj81178C {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

Floats2f Get81178C(Obj81178C* self, u8* a1, f32 f0, f32 f1, f32 f2);

// 0x710081178C
Floats2f Get81178C(Obj81178C* self, u8* a1, f32 f0, f32 f1, f32 f2) {
    f32 v0 = At<f32>(a1, 0);
    f32 v1 = At<f32>(kRadToDeg, 0);
    u8* v2 = (u8*)self->mUnk10;
    f32 r0 = EvaluateCurveRaw(v2 + 0x78, 0, v0 * v1, v1, f2);
    u32 v3 = (u32)(s8)At<u8>(v2, 0xA2);
    f32 m22;
    if (v3 == 1) {
        f32 v4 = At<f32>(v2, 0x98);
        f32 v5 = At<f32>(v2, 0x9C);
        f32 t2 = ((v4 - r0) >= 0.0f) ? v4 : r0;
        m22 = ((t2 - v5) >= 0.0f) ? v5 : t2;
    } else {
        f32 m16;
        if (v3 == 2) {
            f32 v6 = At<f32>(v2, 0x98);
            f32 v7 = At<f32>(v2, 0x9C);
            f32 t5 = v7 - v6;
            f32 m10;
            if (!(t5 > 0.0f)) {
                m10 = v6;
            } else {
                f32 m5;
                if (r0 > (v7 + 1.1920928955078125e-07f)) {
                    f32 t8 = (r0 - v7) / t5;
                    u32 t9 = t8 != t8 ? 0 : t8 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t8 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t8;
                    f32 t11 = (f32)(s32)(t9 + 1);
                    m5 = __builtin_elementwise_fma(-t5, t11, r0);
                } else {
                    f32 m1;
                    if (!(r0 < (v6 + -1.1920928955078125e-07f))) {
                        m1 = r0;
                    } else {
                        f32 t15 = (r0 - v6) / t5;
                        u32 t16 = t15 != t15 ? 0 : t15 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t15 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t15;
                        u32 t17 = (u32)(((s32)(t16 - 0) < 0) ? -t16 : t16);
                        f32 t19 = (f32)(s32)(t17 + 1);
                        m1 = __builtin_elementwise_fma(t5, t19, r0);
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
    u8* v8 = (u8*)self->mUnk10;
    f32 v9 = At<f32>(kEpsilon, 0);
    f32 v10 = At<f32>(v8, 0x208);
    f32 v11 = At<f32>(v8, 0x20C);
    f32 t21 = v10 - v11;
    f32 t22 = (t21 >= 0.0f) ? v11 : v10;
    f32 t23 = (t21 >= 0.0f) ? v10 : v11;
    f32 t24 = __builtin_fabsf(t23 - t22);
    f32 m24;
    f32 m25;
    f32 m26;
    if (t24 < v9) {
        m24 = 1.0f;
        m25 = t23;
        m26 = t24;
    } else {
        f32 t26 = t23 - t22;
        f32 t27 = ((t22 - f0) >= 0.0f) ? t22 : f0;
        f32 t29 = ((t27 - t23) >= 0.0f) ? t23 : t27;
        m24 = (t29 - t22) / t26;
        m25 = t29;
        m26 = t26;
    }
    f32 r1 = EvaluateCurveRaw(v8 + 0x48, 0, m24, m25, m26);
    u32 v12 = (u32)(s8)At<u8>(v8, 0x72);
    f32 m44;
    if (v12 == 1) {
        f32 v13 = At<f32>(v8, 0x68);
        f32 v14 = At<f32>(v8, 0x6C);
        f32 t33 = ((v13 - r1) >= 0.0f) ? v13 : r1;
        m44 = ((t33 - v14) >= 0.0f) ? v14 : t33;
    } else {
        f32 m39;
        if (v12 == 2) {
            f32 v15 = At<f32>(v8, 0x68);
            f32 v16 = At<f32>(v8, 0x6C);
            f32 t36 = v16 - v15;
            f32 m35;
            if (!(t36 > 0.0f)) {
                m35 = v15;
            } else {
                f32 m31;
                if (r1 > (v16 + 1.1920928955078125e-07f)) {
                    f32 t39 = (r1 - v16) / t36;
                    u32 t40 = t39 != t39 ? 0 : t39 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t39 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t39;
                    f32 t42 = (f32)(s32)(t40 + 1);
                    m31 = __builtin_elementwise_fma(-t36, t42, r1);
                } else {
                    f32 m28;
                    if (!(r1 < (v15 + -1.1920928955078125e-07f))) {
                        m28 = r1;
                    } else {
                        f32 t46 = (r1 - v15) / t36;
                        u32 t47 = t46 != t46 ? 0 : t46 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t46 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t46;
                        u32 t48 = (u32)(((s32)(t47 - 0) < 0) ? -t47 : t47);
                        f32 t50 = (f32)(s32)(t48 + 1);
                        m28 = __builtin_elementwise_fma(t36, t50, r1);
                    }
                    m31 = m28;
                }
                m35 = m31;
            }
            m39 = m35;
        } else {
            m39 = r1;
        }
        m44 = m39;
    }
    u8* v17 = (u8*)self->mUnk10;
    f32 t53 = m44 * (At<f32>(v17, 0x214) - At<f32>(v17, 0x210));
    f32 v20 = At<f32>(v17, 0x218);
    f32 t54 = m22 + t53;
    f32 t55 = v20 - t54;
    return {__builtin_elementwise_fma(t55, 0.0f, t54), t55};
}
