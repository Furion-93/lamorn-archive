// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj253A70 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x2C8];
    f32 mUnk2F0;  // 0x2F0
    u8 mUnk2F4;  // 0x2F4
};

Floats4f Init253A70(Obj253A70* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2);

// 0x7100253A70
Floats4f Init253A70(Obj253A70* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 frame[0x40];
    f32 v0 = At<f32>(a2, 0x0);
    f32 v1 = At<f32>(a2, 0x4);
    f32 t0 = v0 * v0;
    f32 t1 = __builtin_elementwise_fma(v1, v1, t0);
    f32 v2 = At<f32>(a2, 0x8);
    f32 t2 = __builtin_elementwise_fma(v2, v2, t1);
    v4f t3 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t3), 0);
    At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t3), 1);
    f32 m0;
    v4f m1;
    v4f m2;
    if (!(t2 > 0.0f)) {
        m0 = 0.0f;  // cold
        m1 = t3;  // cold
        m2 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);  // cold
    } else {
        v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), t3, 0);
        f64 v3 = At<f64>(G_71013BF2E0, 0);
        v4f t5 = vcombine_f32(vget_low_f32(vmaxq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v3, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t6 = vcombine_f32(vrsqrte_f32(vget_low_f32(t5)), vdup_n_f32(0));
        v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t6)), vdup_n_f32(0));
        v4f t8 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t7)), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
        f32 t13 = t2 * vgetq_lane_f32(t12, 0);
        m0 = t13;
        m1 = t12;
        m2 = t9;
    }
    f32 r0 = Fn_EvaluateCurveRaw((u8*)a1 + 0x120, 0x0, m0);
    u32 v4 = (u32)(s8)At<u8>(a1, 0x14A);
    f32 m20;
    if (v4 == 0x1u) {
        f32 v5 = At<f32>(a1, 0x140);  // warm 1
        f32 t14 = v5 - r0;  // warm 1
        f32 v6 = At<f32>(a1, 0x144);  // warm 1
        f32 t15 = (t14 >= 0.0f) ? v5 : r0;  // warm 1
        f32 t16 = t15 - v6;  // warm 1
        f32 t17 = (t16 >= 0.0f) ? v6 : t15;  // warm 1
        m20 = t17;  // warm 1
    } else {
        f32 m15;
        if (v4 == 0x2u) {
            f32 v7 = At<f32>(a1, 0x144);  // warm 1
            f32 v8 = At<f32>(a1, 0x140);  // warm 1
            f32 t18 = v7 - v8;  // warm 1
            f32 m11;  // warm 1
            if (!(t18 > 0.0f)) {  // warm 1
                m11 = v8;  // warm 1
            } else {
                f32 t19 = v7 + 1.1920928955078125e-07f;  // warm 1
                f32 m7;  // warm 1
                if (r0 > t19) {  // warm 1
                    f32 t20 = r0 - v7;  // warm 1
                    f32 t21 = t20 / t18;  // warm 1
                    u32 t22 = (u32)(t21 != t21 ? 0 : t21 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t21 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t21);  // warm 1
                    u32 t23 = (u32)(t22 + 0x1u);  // warm 1
                    f32 t24 = (f32)(s32)t23;  // warm 1
                    f32 t25 = __builtin_elementwise_fma(-(t18), t24, r0);  // warm 1
                    m7 = t25;  // warm 1
                } else {
                    f32 t26 = v8 + -1.1920928955078125e-07f;  // warm 1
                    f32 m4;  // warm 1
                    if (!(r0 < t26)) {  // warm 1
                        m4 = r0;  // warm 1
                    } else {
                        f32 t27 = r0 - v8;  // warm 1
                        f32 t28 = t27 / t18;  // warm 1
                        u32 t29 = (u32)(t28 != t28 ? 0 : t28 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t28 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t28);  // warm 1
                        u32 t30 = (u32)(((s32)(t29 - 0x0u) < 0) ? -t29 : t29);  // warm 1
                        u32 t31 = (u32)(t30 + 0x1u);  // warm 1
                        f32 t32 = (f32)(s32)t31;  // warm 1
                        f32 t33 = __builtin_elementwise_fma(t18, t32, r0);  // warm 1
                        m4 = t33;  // warm 1
                    }
                    m7 = m4;  // warm 1
                }
                m11 = m7;  // warm 1
            }
            m15 = m11;  // warm 1
        } else {
            m15 = r0;
        }
        m20 = m15;
    }
    u32 v9 = (u32)self->mUnk2F4;
    f32 m25;
    if (v9 != 0) {
        f32 v10 = self->mUnk2F0;  // warm 1
        f32 t34 = m20 * v10;  // warm 1
        m25 = t34;  // warm 1
    } else {
        m25 = m20;
    }
    u32 m36;
    f32 m32;
    if (!(m25 > 0.0f)) {
        u32 v11 = At<u32>(a2, 0x0);  // warm 1
        m36 = v11;  // warm 1
        m32 = m25;  // warm 1
    } else {
        f32 v12 = At<f32>(a2, 0x0);
        f32 v13 = At<f32>(a2, 0x4);
        f32 t35 = v12 * v12;
        f32 t36 = __builtin_elementwise_fma(v13, v13, t35);
        f32 v14 = At<f32>(a2, 0x8);
        u32 t37 = __builtin_bit_cast(u32, v12);
        f32 t38 = __builtin_elementwise_fma(v14, v14, t36);
        f32 m27;
        if (!(t38 > 0.0f)) {
            m27 = 0.0f;  // warm 1
        } else {
            u64 v15 = At<u64>(frame, 0x0);
            u64 v16 = At<u64>(frame, 0x8);
            f64 v17 = At<f64>(G_71013BF2E0, 0);
            v4f t39 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t38, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), 0);
            v4f t40 = vcombine_f32(vget_low_f32(vmaxq_f32(t39, vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t41 = vcombine_f32(vrsqrte_f32(vget_low_f32(t40)), vdup_n_f32(0));
            v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
            v4f t43 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
            v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
            v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
            v4f t46 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t45)), vdup_n_f32(0));
            v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t46)), vdup_n_f32(0));
            f32 t48 = t38 * vgetq_lane_f32(t47, 0);
            m27 = t48;
        }
        f32 t49 = m27 / m25;
        f32 v18 = At<f32>(G_71013BEC88, 0);
        f32 m30;
        if (!(t49 < v18)) {
            m30 = m25;
        } else {
            f32 t50 = t49 / v18;
            f32 t51 = m25 * t50;
            m30 = t51;
        }
        m36 = t37;
        m32 = m30;
    }
    f32 m50;
    v4f m51;
    f32 m52;
    if ((u32)(0x7F800000u & (u32)~m36) == 0) {
        m50 = 0.0f;  // warm 1
        m51 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
        m52 = 0.0f;  // warm 1
    } else {
        u32 v19 = At<u32>(a2, 0x4);
        f32 m45;
        v4f m46;
        f32 m47;
        if ((u32)(0x7F800000u & (u32)~v19) == 0) {
            m45 = 0.0f;  // warm 1
            m46 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
            m47 = 0.0f;  // warm 1
        } else {
            u32 v20 = At<u32>(a2, 0x8);
            f32 m41;
            v4f m42;
            f32 m43;
            if ((u32)(0x7F800000u & (u32)~v20) == 0) {
                m41 = 0.0f;  // warm 1
                m42 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                m43 = 0.0f;  // warm 1
            } else {
                f32 t52 = __builtin_bit_cast(f32, m36);
                f32 t53 = __builtin_bit_cast(f32, v19);
                f32 t54 = t53 * t53;
                f32 t55 = __builtin_bit_cast(f32, v20);
                f32 t56 = __builtin_elementwise_fma(t52, t52, t54);
                f32 v21 = At<f32>(G_71013BE960, 0);
                f32 t57 = __builtin_elementwise_fma(t55, t55, t56);
                f32 m37;
                v4f m38;
                f32 m39;
                if (!(t57 >= v21)) {
                    m37 = 0.0f;
                    m38 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m39 = 0.0f;
                } else {
                    f64 v22 = At<f64>(a2, 0x0);
                    v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v22, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v22, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    f64 t59 = __builtin_bit_cast(f64, (u64)v20);
                    v4f t60 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t59, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v22, vdupq_n_f64(0), 0))), 1));
                    v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t59, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t59, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t62 = vcombine_f32(vget_low_f32(vaddq_f32(t61, t58)), vdup_n_f32(0));
                    v4f t63 = vcombine_f32(vpadd_f32(vget_low_f32(t62), vget_low_f32(t62)), vdup_n_f32(0));
                    v4f t64 = vcombine_f32(vrsqrte_f32(vget_low_f32(t63)), vdup_n_f32(0));
                    v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t64)), vdup_n_f32(0));
                    v4f t66 = vcombine_f32(vrsqrts_f32(vget_low_f32(t63), vget_low_f32(t65)), vdup_n_f32(0));
                    v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t66)), vdup_n_f32(0));
                    v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t67)), vdup_n_f32(0));
                    v4f t69 = vcombine_f32(vrsqrts_f32(vget_low_f32(t63), vget_low_f32(t68)), vdup_n_f32(0));
                    v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t69)), vdup_n_f32(0));
                    v4f t71 = vmulxq_laneq_f32(t60, t70, 0);
                    f32 t72 = vgetq_lane_f32(t71, 2);
                    f32 t73 = vgetq_lane_f32(t71, 1);
                    m37 = t73;
                    m38 = t71;
                    m39 = t72;
                }
                m41 = m37;
                m42 = m38;
                m43 = m39;
            }
            m45 = m41;
            m46 = m42;
            m47 = m43;
        }
        m50 = m45;
        m51 = m46;
        m52 = m47;
    }
    u64 v23 = self->mUnk20;
    u64 v24 = At<u64>((void*)v23, 0x38);
    f32 v25 = At<f32>((void*)v24, 0x8);
    f32 v26 = At<f32>((void*)v24, 0x18);
    f32 v27 = At<f32>((void*)v24, 0x28);
    f32 v28 = At<f32>((void*)v24, 0x0);
    f32 v29 = At<f32>((void*)v24, 0x10);
    f32 t74 = m50 * v26;
    f32 t75 = __builtin_elementwise_fma(vgetq_lane_f32(m51, 0), v25, t74);
    f32 v30 = At<f32>((void*)v24, 0x20);
    f32 t76 = -(v28);
    f32 t77 = -(m50 * m32);
    f32 t78 = -(v30);
    f32 t79 = __builtin_elementwise_fma(m52, v27, t75);
    f32 t80 = -(v29);
    f32 t81 = -(m52 * m32);
    f32 t82 = -(vgetq_lane_f32(m51, 0) * m32);
    f32 t83 = (t79 < 0.0f) ? t76 : v28;
    f32 t84 = (t79 < 0.0f) ? t80 : v29;
    f32 t85 = (t79 < 0.0f) ? t78 : v30;
    f32 t86 = t77 * t84;
    f32 t87 = __builtin_elementwise_fma(t82, t83, t86);
    f32 t88 = __builtin_elementwise_fma(t81, t85, t87);
    f32 t89 = t83 * t88;
    f32 t90 = t84 * t88;
    f32 t91 = t85 * t88;
    f32 t92 = t82 - t89;
    f32 v31 = At<f32>(a1, 0x210);
    f32 t93 = t77 - t90;
    f32 t94 = t81 - t91;
    f32 t95 = t83 * v31;
    f32 t96 = t84 * v31;
    f32 t97 = t85 * v31;
    f32 t98 = t95 * t88;
    f32 t99 = t96 * t88;
    f32 t100 = t97 * t88;
    f32 t101 = t98 + t92;
    f32 t102 = t99 + t93;
    f32 t103 = t100 + t94;
    return {t101, t102, t103, t94};
}
