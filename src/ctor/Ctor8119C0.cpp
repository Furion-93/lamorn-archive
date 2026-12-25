// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const u64 G_71013BE320 __asm__("g_71013BE320");
extern const u64 G_71013BE328 __asm__("g_71013BE328");
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern const f64 G_71013BF300 __asm__("g_71013BF300");
Result Fn_7100811C20(void*, u64, u64, void*, u64, void*, f32, f32, f32) __asm__("Fn_7100811C20");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj8119C0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x320];
    f32 mUnk338;  // 0x338
    u8 mPad33C[0x114];
    f32 mUnk450;  // 0x450
};

struct Ret8119C0 {
    u8 mPad0[0x18];
};

Ret8119C0 Init8119C0(Obj8119C0* self, u64 a1, u8* a2, u8* a3, u64 a4, u64 a5, f32 f0);

// 0x71008119C0
Ret8119C0 Init8119C0(Obj8119C0* self, u64 a1, u8* a2, u8* a3, u64 a4, u64 a5, f32 f0) {
    alignas(16) u8 loc0[0x10];
    alignas(4) u8 loc14[0xC];
    alignas(4) u8 loc5C[0x4];
    Ret8119C0 ret;
    f64 v0 = G_71013BF300;
    v4f t0 = vcombine_f32(vpadd_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t1 = vcombine_f32(vrsqrte_f32(vget_low_f32(t0)), vdup_n_f32(0));
    v4f t2 = vcombine_f32(vmul_f32(vget_low_f32(t1), vget_low_f32(t1)), vdup_n_f32(0));
    v4f t3 = vcombine_f32(vrsqrts_f32(vget_low_f32(t0), vget_low_f32(t2)), vdup_n_f32(0));
    v4f t4 = vcombine_f32(vmul_f32(vget_low_f32(t1), vget_low_f32(t3)), vdup_n_f32(0));
    v4f t5 = vcombine_f32(vmul_f32(vget_low_f32(t4), vget_low_f32(t4)), vdup_n_f32(0));
    v4f t6 = vcombine_f32(vrsqrts_f32(vget_low_f32(t0), vget_low_f32(t5)), vdup_n_f32(0));
    v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t4), vget_low_f32(t6)), vdup_n_f32(0));
    u64 v1 = G_71013BE320;
    u64 v2 = G_71013BE328;
    v4f t8 = vmulxq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1), vcreate_u64(v2))), t7, 0);
    At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t8), 0);
    At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t8), 1);
    f32 v3 = At<f32>(a2, 0x4);
    f32 t9 = v3 * 0.5f;
    f32 r0 = Fn_cosf(t9);
    f32 r1 = Fn_sinf(t9);
    u64 v4 = At<u64>(loc0, 0x0);
    u64 v5 = At<u64>(loc0, 0x8);
    f32 v6 = G_71013BE4D4;
    f32 t10 = r1 * __builtin_bit_cast(f32, (u32)v4);
    f32 t11 = r1 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), 1);
    f32 t12 = r1 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), 2);
    f32 v7 = At<f32>(a3, 0x0);
    u64 v8 = self->mUnk10;
    f32 t13 = t10 * 0.0f;
    f32 t14 = t11 * 0.0f;
    f32 t15 = __builtin_elementwise_fma(t10, 0.0f, t14);
    f32 t16 = t12 * 0.0f;
    f32 t17 = __builtin_elementwise_fma(r0, 0.0f, t16);
    f32 t18 = __builtin_elementwise_fma(r0, 0.0f, t11);
    f32 t19 = r0 + t13;
    f32 t20 = __builtin_elementwise_fma(t12, -0.0f, t18);
    f32 t21 = t12 + t15;
    f32 t22 = t17 - t10;
    f32 t23 = __builtin_elementwise_fma(t11, -0.0f, t19);
    f32 t24 = t10 * t21;
    f32 t25 = t11 * t21;
    f32 t26 = __builtin_elementwise_fma(t22, r0, t25);
    f32 t27 = t12 * t21;
    f32 t28 = __builtin_elementwise_fma(t20, r0, t24);
    f32 t29 = __builtin_elementwise_fma(t23, r0, t27);
    f32 t30 = __builtin_elementwise_fma(-(t23), t10, t26);
    f32 v9 = At<f32>(a2, 0x0);
    f32 t31 = __builtin_elementwise_fma(-(t22), t12, t28);
    f32 t32 = __builtin_elementwise_fma(-(t20), t11, t29);
    f32 t33 = __builtin_elementwise_fma(t12, t20, t30);
    f32 t34 = __builtin_elementwise_fma(t11, t23, t31);
    f32 t35 = __builtin_elementwise_fma(t10, t22, t32);
    At<f32>(loc14, 0x0) = t34;
    At<f32>(loc14, 0x4) = t33;
    f32 t36 = v9 * v6;
    At<f32>(loc14, 0x8) = t35;
    f32 r2 = Fn_EvaluateCurveRaw((u8*)v8 + 0xA8, 0x0, t36, t35, t20);
    u32 v10 = (u32)(s8)At<u8>((void*)v8, 0xD2);
    f32 m18;
    if (v10 == 0x1u) {
        f32 v11 = At<f32>((void*)v8, 0xC8);
        f32 v12 = At<f32>((void*)v8, 0xCC);
        f32 t37 = v11 - r2;
        f32 t38 = (t37 >= 0.0f) ? v11 : r2;
        f32 t39 = t38 - v12;
        f32 t40 = (t39 >= 0.0f) ? v12 : t38;
        m18 = t40;
    } else {
        f32 m13;
        if (v10 == 0x2u) {
            f32 v13 = At<f32>((void*)v8, 0xC8);
            f32 v14 = At<f32>((void*)v8, 0xCC);
            f32 t41 = v14 - v13;
            f32 m8;
            if (!(t41 > 0.0f)) {
                m8 = v13;
            } else {
                f32 t42 = v14 + 1.1920928955078125e-07f;
                f32 m4;
                if (r2 > t42) {
                    f32 t43 = r2 - v14;
                    f32 t44 = t43 / t41;
                    u32 t45 = (u32)(t44 != t44 ? 0 : t44 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t44 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t44);
                    u32 t46 = (u32)(t45 + 0x1u);
                    f32 t47 = (f32)(s32)t46;
                    f32 t48 = __builtin_elementwise_fma(-(t41), t47, r2);
                    m4 = t48;
                } else {
                    f32 t49 = v13 + -1.1920928955078125e-07f;
                    f32 m1;
                    if (!(r2 < t49)) {
                        m1 = r2;
                    } else {
                        f32 t50 = r2 - v13;
                        f32 t51 = t50 / t41;
                        u32 t52 = (u32)(t51 != t51 ? 0 : t51 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t51 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t51);
                        u32 t53 = (u32)(((s32)(t52 - 0x0u) < 0) ? -t52 : t52);
                        u32 t54 = (u32)(t53 + 0x1u);
                        f32 t55 = (f32)(s32)t54;
                        f32 t56 = __builtin_elementwise_fma(t41, t55, r2);
                        m1 = t56;
                    }
                    m4 = m1;
                }
                m8 = m4;
            }
            m13 = m8;
        } else {
            m13 = r2;
        }
        m18 = m13;
    }
    f32 v15 = self->mUnk450;
    f32 t57 = v9 + v7;
    f32 t58 = v15 * 10.0f;
    f32 v16 = G_71013BEF24;
    f32 t59 = t58 * v16;
    f32 t60 = t57 + t59;
    At<f32>(loc5C, 0x0) = t60;
    f32 v17 = self->mUnk338;
    f32 t61 = v17 * v6;
    new (&ret) Result(Fn_7100811C20((u8*)self + 0x348, a1, a4, (loc14 + 0x0), a5, (loc5C + 0x0), t61, f0, m18));
    return ret;
}
