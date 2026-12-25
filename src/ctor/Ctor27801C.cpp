// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE668 __asm__("g_71013BE668");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
f32 Fn_acosf(f32) __asm__("acosf");

struct Obj27801C {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
};

f32 Fn_710027801C(Obj27801C* self, u64 a1, u8* a2) __asm__("Fn_710027801C");

// 0x710027801C
f32 Fn_710027801C(Obj27801C* self, u64 a1, u8* a2) {
    u32 v0 = self->mUnk08;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    u64 r0 = ((u64 (*)(u64))v3)(v1);
    u64 v4 = At<u64>((void*)v1, 0x2E8);
    u64 v5 = At<u64>((void*)v4, 0x0);
    u64 v6 = At<u64>((void*)v5, 0x0);
    u64 v7 = At<u64>((void*)v6, 0x38);
    f32 v8 = At<f32>((void*)v7, 0x4);
    u32 t3 = __builtin_bit_cast(u32, v8);
    f32 m20;
    v4f m21;
    f32 m22;
    if ((u32)(0x7F800000u & (u32)~t3) == 0) {
        m20 = 0.0f;
        m21 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m22 = 0.0f;
    } else {
        f32 v9 = At<f32>((void*)v7, 0x14);
        u32 t4 = __builtin_bit_cast(u32, v9);
        f32 m12;
        v4f m13;
        f32 m15;
        if ((u32)(0x7F800000u & (u32)~t4) == 0) {
            m12 = 0.0f;
            m13 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m15 = 0.0f;
        } else {
            f32 v10 = At<f32>((void*)v7, 0x24);
            u32 t5 = __builtin_bit_cast(u32, v10);
            f32 m6;
            v4f m7;
            f32 m9;
            if ((u32)(0x7F800000u & (u32)~t5) == 0) {
                m6 = 0.0f;
                m7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m9 = 0.0f;
            } else {
                f32 t6 = v9 * v9;
                f32 t7 = __builtin_elementwise_fma(v8, v8, t6);
                f32 v11 = G_71013BE960;
                f32 t8 = __builtin_elementwise_fma(v10, v10, t7);
                f32 m1;
                v4f m2;
                f32 m4;
                if (!(t8 >= v11)) {
                    m1 = 0.0f;
                    m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m4 = 0.0f;
                } else {
                    v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v9, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v8, vdupq_n_f32(0), 0), 1);
                    f64 t10 = __builtin_bit_cast(f64, (u64)t5);
                    v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
                    v4f t12 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t9), 1));
                    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vget_low_f32(vaddq_f32(t13, t11)), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vpadd_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vrsqrte_f32(vget_low_f32(t15)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vmulxq_laneq_f32(t12, t22, 0);
                    f32 t24 = vgetq_lane_f32(t23, 2);
                    f32 t25 = vgetq_lane_f32(t23, 1);
                    m1 = t25;
                    m2 = t23;
                    m4 = t24;
                }
                m6 = m1;
                m7 = m2;
                m9 = m4;
            }
            m12 = m6;
            m13 = m7;
            m15 = m9;
        }
        m20 = m12;
        m21 = m13;
        m22 = m15;
    }
    f32 v12 = At<f32>(a2, 0x0);
    f32 v13 = At<f32>(a2, 0x4);
    f32 t26 = m20 * 0.0f;
    f32 v14 = At<f32>(a2, 0x8);
    f32 t27 = __builtin_elementwise_fma(vgetq_lane_f32(m21, 0), 0.0f, t26);
    f32 t28 = m20 * v13;
    f32 t29 = __builtin_elementwise_fma(m22, 0.0f, t27);
    f32 t30 = __builtin_elementwise_fma(vgetq_lane_f32(m21, 0), v12, t28);
    f32 t31 = __builtin_elementwise_fma(m22, v14, t30);
    f32 t32 = t31 - t29;
    f32 t33 = vgetq_lane_f32(m21, 0) * t32;
    f32 t34 = m20 * t32;
    f32 t35 = m22 * t32;
    f32 t36 = v12 - t33;
    f32 t37 = v13 - t34;
    f32 t38 = v14 - t35;
    f32 v15 = G_71013BE668;
    f32 t39 = t37 * t37;
    f32 t40 = __builtin_elementwise_fma(t36, t36, t39);
    f32 t41 = __builtin_elementwise_fma(t38, t38, t40);
    f32 m63;
    u64 m72;
    if (!(t41 > v15)) {
        m63 = 0.0f;
        m72 = r0;
    } else {
        f32 t42 = t36 * t36;
        f32 t43 = __builtin_elementwise_fma(t37, t37, t42);
        f32 v16 = At<f32>((void*)v7, 0x8);
        f32 v17 = At<f32>((void*)v7, 0x18);
        v4f t44 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f32 v18 = At<f32>((void*)v7, 0x28);
        f32 t45 = __builtin_elementwise_fma(t38, t38, t43);
        f32 m27;
        if (!(t45 > 0.0f)) {
            m27 = 0.0f;
        } else {
            f64 v19 = G_71013BF2E0;
            v4f t46 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 0), t44, 0);
            v4f t47 = vcombine_f32(vget_low_f32(vmaxq_f32(t46, vreinterpretq_f32_f64(vsetq_lane_f64(v19, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t48 = vcombine_f32(vrsqrte_f32(vget_low_f32(t47)), vdup_n_f32(0));
            v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
            v4f t50 = vcombine_f32(vrsqrts_f32(vget_low_f32(t47), vget_low_f32(t49)), vdup_n_f32(0));
            v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));
            v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
            v4f t53 = vcombine_f32(vrsqrts_f32(vget_low_f32(t47), vget_low_f32(t52)), vdup_n_f32(0));
            v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
            f32 t55 = t45 * vgetq_lane_f32(t54, 0);
            m27 = t55;
        }
        f32 t56 = v16 * v16;
        f32 t57 = __builtin_elementwise_fma(v17, v17, t56);
        f32 t58 = __builtin_elementwise_fma(v18, v18, t57);
        f32 m51;
        u64 m59;
        if (!(t58 > 0.0f)) {
            m51 = 0.0f;
            m59 = r0;
        } else {
            f32 m39;
            u64 m47;
            if (!(m27 > 1.1920928955078125e-07f)) {
                m39 = 0.0f;
                m47 = r0;
            } else {
                v4f t59 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t58, vdupq_n_f32(0), 0), 0), t44, 0);
                f64 v20 = G_71013BF2E0;
                v4f t60 = vcombine_f32(vget_low_f32(vmaxq_f32(t59, vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t61 = vcombine_f32(vrsqrte_f32(vget_low_f32(t60)), vdup_n_f32(0));
                v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t61)), vdup_n_f32(0));
                v4f t63 = vcombine_f32(vrsqrts_f32(vget_low_f32(t60), vget_low_f32(t62)), vdup_n_f32(0));
                v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t63)), vdup_n_f32(0));
                v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t64)), vdup_n_f32(0));
                v4f t66 = vcombine_f32(vrsqrts_f32(vget_low_f32(t60), vget_low_f32(t65)), vdup_n_f32(0));
                v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t66)), vdup_n_f32(0));
                f32 t68 = t58 * vgetq_lane_f32(t67, 0);
                f32 m28;
                u64 m35;
                if (!(t68 > 1.1920928955078125e-07f)) {
                    m28 = 0.0f;
                    m35 = r0;
                } else {
                    f32 t69 = t37 * v17;
                    f32 t70 = __builtin_elementwise_fma(t36, v16, t69);
                    f32 t71 = m27 * t68;
                    f32 t72 = __builtin_elementwise_fma(t38, v18, t70);
                    f32 t73 = t72 / t71;
                    f32 t74 = -1.0f - t73;
                    f32 t75 = (t74 >= 0.0f) ? -1.0f : t73;
                    f32 t76 = t75 + -1.0f;
                    f32 t77 = (t76 >= 0.0f) ? 1.0f : t75;
                    f32 r1 = Fn_acosf(t77);
                    u64 xj1_0 = JUNK_X(0);
                    m28 = r1;
                    m35 = xj1_0;
                }
                m39 = m28;
                m47 = m35;
            }
            m51 = m39;
            m59 = m47;
        }
        f32 v21 = At<f32>((void*)v7, 0x0);
        f32 v22 = At<f32>((void*)v7, 0x10);
        [[gnu::nodebug]] f32 t78 = t37 * v22;
        f32 v23 = At<f32>((void*)v7, 0x20);
        f32 t79 = __builtin_elementwise_fma(v21, t36, t78);
        f32 t80 = -(m51);
        f32 t81 = __builtin_elementwise_fma(v23, t38, t79);
        f32 t82 = (t81 >= 0.0f) ? m51 : t80;
        m63 = t82;
        m72 = m59;
    }
    return m63;
}
