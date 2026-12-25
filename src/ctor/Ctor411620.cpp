// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013BFD50[] __asm__("g_71013BFD50");
void Fn_71002DB3D0(u64, void*) __asm__("Fn_71002DB3D0");
void Fn_710032A650(u64, void*, void*, f32) __asm__("Fn_710032A650");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj411620 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x30];
    f32 mUnk40;  // 0x40
};

Floats4f Fn_7100411620(Obj411620* self, u64 a1, u64 a2, u8* a3, f32 f0) __asm__("Fn_7100411620");

// 0x7100411620
Floats4f Fn_7100411620(Obj411620* self, u64 a1, u64 a2, u8* a3, f32 f0) {
    alignas(16) u8 loc0[0x14];
    alignas(4) u8 loc14[0x2C];
    At<u32>(loc14, 0x24) = 0x0;
    u64 v0 = At<u64>(G_71013BFD50, 0);
    u32 v1 = At<u32>(G_71013BFD50, 0x8);
    At<u64>(loc14, 0x1C) = 0x0;
    At<u64>(loc14, 0xC) = v0;
    At<u32>(loc14, 0x14) = v1;
    Fn_710032A650(a2, (loc14 + 0x1C), (loc14 + 0xC), f0);
    f32 v2 = At<f32>(loc14, 0xC);
    f32 v3 = At<f32>(loc14, 0x10);
    f32 v4 = At<f32>(loc14, 0x14);
    f32 t0 = v3 * -0.0f;
    f32 t1 = v4 + t0;
    u32 t2 = __builtin_bit_cast(u32, t1);
    f32 m13;
    f32 m15;
    v4f m14;
    if ((u32)(0x7F800000u & (u32)~t2) == 0) {
        m13 = 0.0f;
        m15 = 0.0f;
        m14 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    } else {
        f32 t3 = v4 * -0.0f;
        f32 t4 = __builtin_elementwise_fma(v2, 0.0f, t3);
        u32 t5 = __builtin_bit_cast(u32, t4);
        f32 m8;
        f32 m10;
        v4f m9;
        if ((u32)(0x7F800000u & (u32)~t5) == 0) {
            m8 = 0.0f;
            m10 = 0.0f;
            m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        } else {
            f32 t6 = __builtin_elementwise_fma(v3, 0.0f, -(v2));
            u32 t7 = __builtin_bit_cast(u32, t6);
            f32 m4;
            f32 m6;
            v4f m5;
            if ((u32)(0x7F800000u & (u32)~t7) == 0) {
                m4 = 0.0f;
                m6 = 0.0f;
                m5 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            } else {
                f32 t8 = t4 * t4;
                f32 t9 = __builtin_elementwise_fma(t1, t1, t8);
                f32 v5 = G_71013BE960;
                f32 t10 = __builtin_elementwise_fma(t6, t6, t9);
                f32 m0;
                f32 m2;
                v4f m1;
                if (!(t10 >= v5)) {
                    m0 = 0.0f;
                    m2 = 0.0f;
                    m1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                } else {
                    v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 1);
                    f64 t12 = __builtin_bit_cast(f64, (u64)t7);
                    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
                    v4f t14 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t11), 1));
                    v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vget_low_f32(vaddq_f32(t15, t13)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vpadd_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vrsqrte_f32(vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t22)), vdup_n_f32(0));
                    v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                    v4f t25 = vmulxq_laneq_f32(t14, t24, 0);
                    f32 t26 = vgetq_lane_f32(t25, 2);
                    f32 t27 = vgetq_lane_f32(t25, 1);
                    m0 = t27;
                    m2 = t26;
                    m1 = t25;
                }
                m4 = m0;
                m6 = m2;
                m5 = m1;
            }
            m8 = m4;
            m10 = m6;
            m9 = m5;
        }
        m13 = m8;
        m15 = m10;
        m14 = m9;
    }
    f32 t28 = -(m13 * v4);
    f32 t29 = __builtin_elementwise_fma(v3, m15, t28);
    u32 t30 = __builtin_bit_cast(u32, t29);
    v4f m39;
    f32 m44;
    f32 m45;
    if ((u32)(0x7F800000u & (u32)~t30) == 0) {
        m39 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
        m44 = 0.0f;  // warm 1
        m45 = 0.0f;  // warm 1
    } else {
        f32 t31 = -(m15 * v2);
        f32 t32 = __builtin_elementwise_fma(v4, vgetq_lane_f32(m14, 0), t31);
        u32 t33 = __builtin_bit_cast(u32, t32);
        v4f m31;
        f32 m36;
        f32 m37;
        if ((u32)(0x7F800000u & (u32)~t33) == 0) {
            m31 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
            m36 = 0.0f;  // cold
            m37 = 0.0f;  // cold
        } else {
            f32 t34 = -(vgetq_lane_f32(m14, 0) * v3);
            f32 t35 = __builtin_elementwise_fma(v2, m13, t34);
            u32 t36 = __builtin_bit_cast(u32, t35);
            v4f m24;
            f32 m29;
            f32 m30;
            if ((u32)(0x7F800000u & (u32)~t36) == 0) {
                m24 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                m29 = 0.0f;  // cold
                m30 = 0.0f;  // cold
            } else {
                f32 t37 = t32 * t32;
                f32 t38 = __builtin_elementwise_fma(t29, t29, t37);
                f32 v6 = G_71013BE960;
                f32 t39 = __builtin_elementwise_fma(t35, t35, t38);
                v4f m18;
                f32 m22;
                f32 m23;
                if (!(t39 >= v6)) {
                    m18 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m22 = 0.0f;
                    m23 = 0.0f;
                } else {
                    v4f t40 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t29, vdupq_n_f32(0), 0), 1);
                    f64 t41 = __builtin_bit_cast(f64, (u64)t36);
                    v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
                    v4f t43 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t41, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t40), 1));
                    v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t41, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t41, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t45 = vcombine_f32(vget_low_f32(vaddq_f32(t44, t42)), vdup_n_f32(0));
                    v4f t46 = vcombine_f32(vpadd_f32(vget_low_f32(t45), vget_low_f32(t45)), vdup_n_f32(0));
                    v4f t47 = vcombine_f32(vrsqrte_f32(vget_low_f32(t46)), vdup_n_f32(0));
                    v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t47)), vdup_n_f32(0));
                    v4f t49 = vcombine_f32(vrsqrts_f32(vget_low_f32(t46), vget_low_f32(t48)), vdup_n_f32(0));
                    v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t49)), vdup_n_f32(0));
                    v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
                    v4f t52 = vcombine_f32(vrsqrts_f32(vget_low_f32(t46), vget_low_f32(t51)), vdup_n_f32(0));
                    v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));
                    v4f t54 = vmulxq_laneq_f32(t43, t53, 0);
                    f32 t55 = vgetq_lane_f32(t54, 2);
                    f32 t56 = vgetq_lane_f32(t54, 1);
                    m18 = t54;
                    m22 = t56;
                    m23 = t55;
                }
                m24 = m18;
                m29 = m22;
                m30 = m23;
            }
            m31 = m24;
            m36 = m29;
            m37 = m30;
        }
        m39 = m31;
        m44 = m36;
        m45 = m37;
    }
    At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m39), 0);
    At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m39), 1);
    f32 v7 = self->mUnk40;
    f32 v8 = At<f32>(loc14, 0x1C);
    f32 v9 = At<f32>(loc14, 0x20);
    f32 v10 = At<f32>(loc14, 0x24);
    f32 t57 = vgetq_lane_f32(m14, 0) * v7;
    f32 t58 = m13 * v7;
    f32 t59 = m15 * v7;
    u64 v11 = self->mUnk08;
    u32 v12 = (u32)At<u8>((void*)v11, 0xCA);
    f32 t60 = v8 + t57;
    f32 t61 = v9 + t58;
    f32 t62 = v10 + t59;
    At<f32>(loc14, 0x0) = t60;
    At<f32>(loc14, 0x4) = t61;
    At<f32>(loc14, 0x8) = t62;
    if (v12 != 0) {
        Fn_71002DB3D0(a1, (loc14 + 0x0));  // cold
    }
    f32 v13 = At<f32>(a3, 0x0);
    f32 t63 = v13 * v13;
    f32 v14 = At<f32>(a3, 0x8);
    f32 t64 = __builtin_elementwise_fma(v14, v14, t63);
    f32 m50;
    v4f m51;
    if (!(t64 > 0.0f)) {
        m50 = 0.0f;  // cold
        m51 = vsetq_lane_f32(v14, vdupq_n_f32(0), 0);  // cold
    } else {
        v4f t65 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v15 = G_71013BF2E0;
        v4f t66 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t64, vdupq_n_f32(0), 0), 0), t65, 0);
        v4f t67 = vcombine_f32(vget_low_f32(vmaxq_f32(t66, vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t68 = vcombine_f32(vrsqrte_f32(vget_low_f32(t67)), vdup_n_f32(0));
        v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(t68), vget_low_f32(t68)), vdup_n_f32(0));
        v4f t70 = vcombine_f32(vrsqrts_f32(vget_low_f32(t67), vget_low_f32(t69)), vdup_n_f32(0));
        v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t68), vget_low_f32(t70)), vdup_n_f32(0));
        v4f t72 = vcombine_f32(vmul_f32(vget_low_f32(t71), vget_low_f32(t71)), vdup_n_f32(0));
        v4f t73 = vcombine_f32(vrsqrts_f32(vget_low_f32(t67), vget_low_f32(t72)), vdup_n_f32(0));
        v4f t74 = vcombine_f32(vmul_f32(vget_low_f32(t71), vget_low_f32(t73)), vdup_n_f32(0));
        f32 t75 = t64 * vgetq_lane_f32(t74, 0);
        m50 = t75;
        m51 = t74;
    }
    u64 v16 = self->mUnk08;
    f32 r2 = Fn_EvaluateCurveRaw((u8*)v16 + 0x48, 0x0, m50);
    u32 v17 = (u32)(s8)At<u8>((void*)v16, 0x72);
    v4f m71;
    f32 m68;
    if (v17 == 0x1u) {
        f32 v18 = At<f32>((void*)v16, 0x68);  // cold
        f32 v19 = At<f32>((void*)v16, 0x6C);  // cold
        f32 t76 = v18 - r2;  // cold
        f32 t77 = (t76 >= 0.0f) ? v18 : r2;  // cold
        f32 t78 = t77 - v19;  // cold
        f32 t79 = (t78 >= 0.0f) ? v19 : t77;  // cold
        u64 v20 = At<u64>(loc0, 0x0);  // cold
        u64 v21 = At<u64>(loc0, 0x8);  // cold
        m71 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21)));  // cold
        m68 = t79;  // cold
    } else {
        v4f m66;
        f32 m63;
        if (v17 == 0x2u) {
            f32 v22 = At<f32>((void*)v16, 0x68);  // cold
            f32 v23 = At<f32>((void*)v16, 0x6C);  // cold
            f32 t80 = v23 - v22;  // cold
            v4f m61;  // cold
            f32 m59;  // cold
            if (!(t80 > 0.0f)) {  // cold
                u64 v24 = At<u64>(loc0, 0x0);  // cold
                u64 v25 = At<u64>(loc0, 0x8);  // cold
                m61 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25)));  // cold
                m59 = v22;  // cold
            } else {
                f32 t81 = v23 + 1.1920928955078125e-07f;  // cold
                v4f m57;  // cold
                f32 m55;  // cold
                if (r2 > t81) {  // cold
                    f32 t82 = r2 - v23;  // cold
                    f32 t83 = t82 / t80;  // cold
                    u32 t84 = (u32)(t83 != t83 ? 0 : t83 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t83 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t83);  // cold
                    u32 t85 = (u32)(t84 + 0x1u);  // cold
                    f32 t86 = (f32)(s32)t85;  // cold
                    f32 t87 = __builtin_elementwise_fma(-(t80), t86, r2);  // cold
                    u64 v26 = At<u64>(loc0, 0x0);  // cold
                    u64 v27 = At<u64>(loc0, 0x8);  // cold
                    m57 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27)));  // cold
                    m55 = t87;  // cold
                } else {
                    f32 t88 = v22 + -1.1920928955078125e-07f;  // cold
                    u64 v28 = At<u64>(loc0, 0x0);  // cold
                    u64 v29 = At<u64>(loc0, 0x8);  // cold
                    f32 m52;  // cold
                    if (!(r2 < t88)) {  // cold
                        m52 = r2;  // cold
                    } else {
                        f32 t89 = r2 - v22;  // cold
                        f32 t90 = t89 / t80;  // cold
                        u32 t91 = (u32)(t90 != t90 ? 0 : t90 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t90 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t90);  // cold
                        u32 t92 = (u32)(((s32)(t91 - 0x0u) < 0) ? -t91 : t91);  // cold
                        u32 t93 = (u32)(t92 + 0x1u);  // cold
                        f32 t94 = (f32)(s32)t93;  // cold
                        f32 t95 = __builtin_elementwise_fma(t80, t94, r2);  // cold
                        m52 = t95;  // cold
                    }
                    m57 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29)));  // cold
                    m55 = m52;  // cold
                }
                m61 = m57;  // cold
                m59 = m55;  // cold
            }
            m66 = m61;  // cold
            m63 = m59;  // cold
        } else {
            u64 v30 = At<u64>(loc0, 0x0);
            u64 v31 = At<u64>(loc0, 0x8);
            m66 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v30), vcreate_u64(v31)));
            m63 = r2;
        }
        m71 = m66;
        m68 = m63;
    }
    f32 t96 = vgetq_lane_f32(m71, 0) * m68;
    f32 t97 = m44 * m68;
    f32 t98 = m45 * m68;
    f32 v32 = At<f32>(loc14, 0x0);
    f32 v33 = At<f32>(loc14, 0x4);
    f32 t99 = t96 + v32;
    f32 t100 = t97 + v33;
    f32 v34 = At<f32>(loc14, 0x8);
    f32 t101 = t98 + v34;
    return {t99, t100, t101, t98};
}
