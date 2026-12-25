// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
f32 Fn_asinf(f32) __asm__("asinf");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj23595C {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
};

u32 Init23595C(Obj23595C* self, u8* a1, u8* a2);

// 0x710023595C
u32 Init23595C(Obj23595C* self, u8* a1, u8* a2) {
    f32 v0 = self->mUnk00;
    f32 v1 = self->mUnk04;
    f32 v2 = self->mUnk08;
    f32 v3 = At<f32>(G_71013BEEAC, 0);
    f32 t0 = v1 * v1;
    f32 t1 = __builtin_elementwise_fma(v0, v0, t0);
    f32 t2 = v2 + v3;
    f32 t3 = t2 * t2;
    u32 m55;
    f32 m51;
    f32 m52;
    f32 m53;
    if (t1 < t3) {
        u32 t4 = __builtin_bit_cast(u32, v0);  // cold
        u32 m30;  // cold
        f32 m23;  // cold
        f32 m24;  // cold
        f32 m25;  // cold
        if ((u32)(0x7F800000u & (u32)~t4) == 0) {  // cold
            At<u64>(a2, 0x0) = 0x0;  // cold
            At<u64>(a1, 0x0) = 0x0;  // cold
            m30 = 0x0;  // cold
            m23 = v2;  // cold
            m24 = v1;  // cold
            m25 = v0;  // cold
        } else {
            u32 t5 = __builtin_bit_cast(u32, v1);  // warm 1
            u32 t6 = (u32)(t5 & 0x7F800000u);  // warm 1
            u32 m21;  // warm 1
            f32 m14;  // warm 1
            f32 m15;  // warm 1
            f32 m16;  // warm 1
            if (t6 == 0x7F800000u) {  // warm 1
                At<u64>(a2, 0x0) = 0x0;  // warm 1
                At<u64>(a1, 0x0) = 0x0;  // warm 1
                m21 = 0x0;  // warm 1
                m14 = v2;  // warm 1
                m15 = v1;  // warm 1
                m16 = v0;  // warm 1
            } else {
                f32 v4 = At<f32>(G_71013BE960, 0);  // warm 2
                u32 m12;  // warm 2
                f32 m5;  // warm 2
                f32 m6;  // warm 2
                f32 m7;  // warm 2
                if (!(t1 >= v4)) {  // warm 2
                    At<u64>(a2, 0x0) = 0x0;  // warm 2
                    At<u64>(a1, 0x0) = 0x0;  // warm 2
                    m12 = 0x0;  // warm 2
                    m5 = v2;  // warm 2
                    m6 = v1;  // warm 2
                    m7 = v0;  // warm 2
                } else {
                    f32 t7 = v0 * v0;  // warm 3
                    f32 t8 = __builtin_elementwise_fma(v1, v1, t7);  // warm 3
                    f32 m0;  // warm 3
                    if (!(t8 > 0.0f)) {  // warm 3
                        m0 = 0.0f;  // warm 3
                    } else {
                        v4f t9 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // warm 4
                        f64 v5 = At<f64>(G_71013BF2E0, 0);  // warm 4
                        v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), t9, 0);  // warm 4
                        v4f t11 = vcombine_f32(vget_low_f32(vmaxq_f32(t10, vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 4
                        v4f t12 = vcombine_f32(vrsqrte_f32(vget_low_f32(t11)), vdup_n_f32(0));  // warm 4
                        v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));  // warm 4
                        v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t11), vget_low_f32(t13)), vdup_n_f32(0));  // warm 4
                        v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));  // warm 4
                        v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));  // warm 4
                        v4f t17 = vcombine_f32(vrsqrts_f32(vget_low_f32(t11), vget_low_f32(t16)), vdup_n_f32(0));  // warm 4
                        v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));  // warm 4
                        f32 t19 = t8 * vgetq_lane_f32(t18, 0);  // warm 4
                        m0 = t19;  // warm 4
                    }
                    v4f t20 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // warm 5
                    f32 t21 = -(v0);  // warm 5
                    f32 t22 = -(v1);  // warm 5
                    f32 t23 = v2 - m0;  // warm 5
                    v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m0, vdupq_n_f32(0), 0), 0), t20, 0);  // warm 5
                    v4f t25 = vcombine_f32(vrecpe_f32(vget_low_f32(t24)), vdup_n_f32(0));  // warm 5
                    v4f t26 = vcombine_f32(vrecps_f32(vget_low_f32(t25), vget_low_f32(t24)), vdup_n_f32(0));  // warm 5
                    v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t26)), vdup_n_f32(0));  // warm 5
                    v4f t28 = vcombine_f32(vrecps_f32(vget_low_f32(t27), vget_low_f32(t24)), vdup_n_f32(0));  // warm 5
                    v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t28)), vdup_n_f32(0));  // warm 5
                    f32 t30 = t21 * vgetq_lane_f32(t29, 0);  // warm 5
                    f32 t31 = t22 * vgetq_lane_f32(t29, 0);  // warm 5
                    f32 t32 = t23 * t30;  // warm 5
                    f32 t33 = t23 * t31;  // warm 5
                    At<f32>(a2, 0x0) = t32;  // warm 5
                    At<f32>(a2, 0x4) = t33;  // warm 5
                    u64 v6 = At<u64>(a2, 0x0);  // warm 5
                    At<u64>(a1, 0x0) = v6;  // warm 5
                    m12 = 0x1;  // warm 5
                    m5 = t23;  // warm 5
                    m6 = t31;  // warm 5
                    m7 = t32;  // warm 5
                }
                m21 = m12;  // warm 6
                m14 = m5;  // warm 6
                m15 = m6;  // warm 6
                m16 = m7;  // warm 6
            }
            m30 = m21;  // warm 7
            m23 = m14;  // warm 7
            m24 = m15;  // warm 7
            m25 = m16;  // warm 7
        }
        m55 = m30;  // warm 8
        m51 = m23;  // warm 8
        m52 = m24;  // warm 8
        m53 = m25;  // warm 8
    } else {
        v4f t34 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f32 v7 = self->mUnk0C;
        v4f t35 = vsetq_lane_f32(v7, t34, 0);
        v4f t36 = vcombine_f32(vrecpe_f32(vget_low_f32(t35)), vdup_n_f32(0));
        v4f t37 = vcombine_f32(vrecps_f32(vget_low_f32(t36), vget_low_f32(t35)), vdup_n_f32(0));
        v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t37)), vdup_n_f32(0));
        v4f t39 = vcombine_f32(vrecps_f32(vget_low_f32(t38), vget_low_f32(t35)), vdup_n_f32(0));
        v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t39)), vdup_n_f32(0));
        f32 t41 = v2 * vgetq_lane_f32(t40, 0);
        f32 t42 = v1 * vgetq_lane_f32(t40, 0);
        f32 t43 = v0 * vgetq_lane_f32(t40, 0);
        f32 t44 = __builtin_fabsf(t41);
        u32 m48;
        f32 m44;
        f32 m45;
        f32 m46;
        if (t44 < v3) {
            At<f32>(a2, 0x0) = t43;  // warm 9
            At<f32>(a2, 0x4) = t42;  // warm 9
            At<f32>(a1, 0x0) = t43;  // warm 9
            At<f32>(a1, 0x4) = t42;  // warm 9
            m48 = 0x1;  // warm 9
            m44 = t41;  // warm 9
            m45 = t44;  // warm 9
            m46 = v0;  // warm 9
        } else {
            f32 t45 = t43 * t43;
            f32 t46 = __builtin_elementwise_fma(t42, t42, t45);
            f32 m33;
            if (!(t46 > 0.0f)) {
                m33 = 0.0f;
            } else {
                f64 v8 = At<f64>(G_71013BF2E0, 0);
                v4f t47 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t46, vdupq_n_f32(0), 0), 0), t34, 0);
                v4f t48 = vcombine_f32(vget_low_f32(vmaxq_f32(t47, vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t49 = vcombine_f32(vrsqrte_f32(vget_low_f32(t48)), vdup_n_f32(0));
                v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));
                v4f t51 = vcombine_f32(vrsqrts_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));
                v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
                v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t52)), vdup_n_f32(0));
                v4f t54 = vcombine_f32(vrsqrts_f32(vget_low_f32(t48), vget_low_f32(t53)), vdup_n_f32(0));
                v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t54)), vdup_n_f32(0));
                f32 t56 = t46 * vgetq_lane_f32(t55, 0);
                m33 = t56;
            }
            v4f t57 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m33, vdupq_n_f32(0), 0), 0), t34, 0);
            v4f t58 = vcombine_f32(vrecpe_f32(vget_low_f32(t57)), vdup_n_f32(0));
            v4f t59 = vcombine_f32(vrecps_f32(vget_low_f32(t58), vget_low_f32(t57)), vdup_n_f32(0));
            v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t59)), vdup_n_f32(0));
            v4f t61 = vcombine_f32(vrecps_f32(vget_low_f32(t60), vget_low_f32(t57)), vdup_n_f32(0));
            v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t61)), vdup_n_f32(0));
            f32 t63 = t41 * vgetq_lane_f32(t62, 0);
            f32 t64 = -1.0f - t63;
            f32 t65 = (t64 >= 0.0f) ? -1.0f : t63;
            f32 t66 = t65 + -1.0f;
            f32 t67 = (t66 >= 0.0f) ? 1.0f : t65;
            f32 r0 = Fn_asinf(t67);
            f32 r1 = Fn_cosf(r0);
            f32 r2 = Fn_sinf(r0);
            f32 t68 = t42 * r2;
            f32 t69 = __builtin_elementwise_fma(r1, t43, t68);
            f32 t70 = t42 * r1;
            f32 t71 = __builtin_elementwise_fma(-(r2), t43, t70);
            f32 t72 = t71 * t71;
            f32 t73 = __builtin_elementwise_fma(t69, t69, t72);
            u32 t74 = __builtin_bit_cast(u32, t73);
            u32 t75 = (u32)(t74 & 0x7F800000u);
            u32 t76 = (u32)(t74 & 0x7FFFFFu);
            f32 m37;
            f32 m39;
            if ((t75 == 0x0u) ? t76 == 0x0u : 0) {
                m37 = 0.0f;
                m39 = 0.0f;
            } else {
                f32 t77 = t42 * t71;
                f32 t78 = __builtin_elementwise_fma(t43, t69, t77);
                f32 t79 = t78 / t73;
                f32 t80 = t69 * t79;
                f32 t81 = t71 * t79;
                m37 = t80;
                m39 = t81;
            }
            At<f32>(a1, 0x0) = m37;
            At<f32>(a1, 0x4) = m39;
            f32 r3 = Fn_cosf(r0);
            f32 r4 = Fn_sinf(r0);
            f32 t82 = -(r4 * t42);
            f32 t83 = __builtin_elementwise_fma(r3, t43, t82);
            f32 t84 = t42 * r3;
            f32 t85 = __builtin_elementwise_fma(r4, t43, t84);
            f32 t86 = t85 * t85;
            f32 t87 = __builtin_elementwise_fma(t83, t83, t86);
            u32 t88 = __builtin_bit_cast(u32, t87);
            u32 t89 = (u32)(t88 & 0x7F800000u);
            u32 t90 = (u32)(t88 & 0x7FFFFFu);
            f32 m41;
            f32 m40;
            f32 m42;
            if ((t89 == 0x0u) ? t90 == 0x0u : 0) {
                m41 = 0.0f;  // warm 10
                m40 = 0.0f;  // warm 10
                m42 = t87;  // warm 10
            } else {
                f32 t91 = t42 * t85;
                f32 t92 = __builtin_elementwise_fma(t43, t83, t91);
                f32 t93 = t92 / t87;
                f32 t94 = t83 * t93;
                f32 t95 = t85 * t93;
                m41 = t94;
                m40 = t95;
                m42 = t93;
            }
            At<f32>(a2, 0x0) = m41;
            At<f32>(a2, 0x4) = m40;
            m48 = 0x2;
            m44 = m40;
            m45 = m41;
            m46 = m42;
        }
        m55 = m48;
        m51 = m44;
        m52 = m45;
        m53 = m46;
    }
    return m55;
}
