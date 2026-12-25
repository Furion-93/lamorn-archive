// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));

struct Obj433630 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0xC4];
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    f32 mUnkD8;  // 0xD8
    f32 mUnkDC;  // 0xDC
    f32 mUnkE0;  // 0xE0
};

Floats4f Init433630(Obj433630* self, u8* a1, f32 f0, f32 f1);

// 0x7100433630
Floats4f Init433630(Obj433630* self, u8* a1, f32 f0, f32 f1) {
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    f32 v2 = self->mUnkD8;
    f32 v3 = self->mUnkDC;
    f32 v4 = At<f32>(a1, 0x8);
    f32 t0 = (f0 >= 0.0f) ? f0 : 0.0f;
    f32 t1 = v0 - v2;
    f32 t2 = v1 - v3;
    f32 v5 = self->mUnkE0;
    f32 t3 = t0 * 0.5f;
    f32 t4 = v4 - v5;
    f32 t5 = t1 * t1;
    f32 t6 = __builtin_elementwise_fma(t2, t2, t5);
    f32 t7 = t0 - t3;
    f32 t8 = __builtin_elementwise_fma(t4, t4, t6);
    v4f t9 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 m0;
    if (!(t8 > 0.0f)) {
        m0 = 0.0f;
    } else {
        f64 v6 = At<f64>(G_71013BF2E0, 0);
        v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), t9, 0);
        v4f t11 = vcombine_f32(vget_low_f32(vmaxq_f32(t10, vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vrsqrte_f32(vget_low_f32(t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t11), vget_low_f32(t13)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
        v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
        v4f t17 = vcombine_f32(vrsqrts_f32(vget_low_f32(t11), vget_low_f32(t16)), vdup_n_f32(0));
        v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
        f32 t19 = t8 * vgetq_lane_f32(t18, 0);
        m0 = t19;
    }
    f32 m7;
    if (!(t7 > 0.0f)) {
        m7 = 0.0f;
    } else {
        f32 t20 = 0.0f - m0;
        f32 t21 = (t20 >= 0.0f) ? 0.0f : m0;
        f32 t22 = t21 - t3;
        f32 t23 = (t22 >= 0.0f) ? t3 : t21;
        f32 t24 = t23 + 0.0f;
        f32 m3;
        if (m0 > t3) {
            f32 t25 = t0 - m0;  // cold
            f32 t26 = __builtin_elementwise_fma(t7, 0.5f, t24);  // cold
            f32 t27 = 0.0f - t25;  // cold
            f32 t28 = (t27 >= 0.0f) ? 0.0f : t25;  // cold
            f32 t29 = t28 - t7;  // cold
            f32 t30 = (t29 >= 0.0f) ? t7 : t28;  // cold
            f32 t31 = __builtin_elementwise_fma(t30, -0.5f, t26);  // cold
            m3 = t31;  // cold
        } else {
            m3 = t24;
        }
        m7 = m3;
    }
    f32 t32 = m7 / m0;
    u64 v7 = self->mUnkD0;
    u32 v8 = self->mUnk00;
    f32 t33 = (m0 > 0.0f) ? t32 : 0.0f;
    f32 t34 = t1 * t33;
    f32 t35 = t2 * t33;
    f32 t36 = t4 * t33;
    At<f32>((void*)v7, 0x0) = t34;
    At<f32>((void*)v7, 0x4) = t35;
    At<f32>((void*)v7, 0x8) = t36;
    u64 v9 = self->mUnkD0;
    u64 t37 = (u64)(((u64)((u64)v9 + 0xC) == (u64)((u64)self + 0xC4)) ? (u64)((u64)self + 0x4) : (u64)((u64)v9 + 0xC));
    self->mUnkD0 = t37;
    u32 m11;
    u64 m10;
    if (v8 != 0x10u) {
        u32 v10 = self->mUnk00;  // warm 1
        u32 t38 = (u32)(v10 + 0x1u);  // warm 1
        u64 v11 = self->mUnkC8;  // warm 1
        self->mUnk00 = t38;  // warm 1
        m11 = t38;  // warm 1
        m10 = v11;  // warm 1
    } else {
        u32 v12 = self->mUnk00;
        self->mUnkC8 = t37;
        m11 = v12;
        m10 = t37;
    }
    f32 t39 = 1.0f - t33;
    f32 m26;
    f32 m25;
    f32 m24;
    if (m11 == 0) {
        m26 = 0.0f;
        m25 = 0.0f;
        m24 = 0.0f;
    } else {
        f32 m20;
        f32 m19;
        f32 m18;
        if (m10 == 0) {
            m20 = 0.0f;
            m19 = 0.0f;
            m18 = 0.0f;
        } else {
            f32 m14;
            f32 m13;
            f32 m12;
            f32 l0 = 0.0f;
            f32 l1 = 0.0f;
            f32 l2 = 0.0f;
            u64 l3 = m10;
            for (;;) {
                f32 v13 = At<f32>((void*)l3, 0x0);
                f32 v14 = At<f32>((void*)l3, 0x4);
                f32 t40 = l1 + v14;
                f32 t41 = l2 + v13;
                f32 v15 = At<f32>((void*)l3, 0x8);
                u64 t42 = (u64)(((u64)((u64)l3 + 0xC) == (u64)((u64)self + 0xC4)) ? (u64)((u64)self + 0x4) : (u64)((u64)l3 + 0xC));
                f32 t43 = l0 + v15;
                if (t42 != t37) {
                    f32 nl0 = t43;
                    f32 nl1 = t40;
                    f32 nl2 = t41;
                    u64 nl3 = t42;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m14 = t41;
                    m13 = t40;
                    m12 = t43;
                    break;
                }
            }
            f32 t44 = m14 * 0.0625f;
            f32 t45 = m13 * 0.0625f;
            f32 t46 = m12 * 0.0625f;
            m20 = t44;
            m19 = t45;
            m18 = t46;
        }
        m26 = m20;
        m25 = m19;
        m24 = m18;
    }
    f32 t47 = t1 * t39;
    f32 t48 = t2 * t39;
    f32 t49 = t4 * t39;
    f32 t50 = (f1 >= 0.0f) ? f1 : 0.0f;
    f32 t51 = t47 + m26;
    f32 t52 = t48 + m25;
    f32 t53 = t49 + m24;
    f32 t54 = t51 * t51;
    f32 t55 = __builtin_elementwise_fma(t52, t52, t54);
    f32 t56 = __builtin_elementwise_fma(t53, t53, t55);
    f32 m31;
    if (!(t56 > 0.0f)) {
        m31 = 0.0f;
    } else {
        v4f t57 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t56, vdupq_n_f32(0), 0), 0), t9, 0);
        f64 v16 = At<f64>(G_71013BF2E0, 0);
        v4f t58 = vcombine_f32(vget_low_f32(vmaxq_f32(t57, vreinterpretq_f32_f64(vsetq_lane_f64(v16, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t59 = vcombine_f32(vrsqrte_f32(vget_low_f32(t58)), vdup_n_f32(0));
        v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t59), vget_low_f32(t59)), vdup_n_f32(0));
        v4f t61 = vcombine_f32(vrsqrts_f32(vget_low_f32(t58), vget_low_f32(t60)), vdup_n_f32(0));
        v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t59), vget_low_f32(t61)), vdup_n_f32(0));
        v4f t63 = vcombine_f32(vmul_f32(vget_low_f32(t62), vget_low_f32(t62)), vdup_n_f32(0));
        v4f t64 = vcombine_f32(vrsqrts_f32(vget_low_f32(t58), vget_low_f32(t63)), vdup_n_f32(0));
        v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t62), vget_low_f32(t64)), vdup_n_f32(0));
        f32 t66 = t56 * vgetq_lane_f32(t65, 0);
        m31 = t66;
    }
    f32 m38;
    if (!(t50 > 0.0f)) {
        m38 = 1.0f;
    } else {
        f32 m35;
        if (!(m31 < t50)) {
            m35 = 1.0f;
        } else {
            f32 t67 = m31 / t50;
            f32 t68 = 0.0f - t67;
            f32 t69 = (t68 >= 0.0f) ? 0.0f : t67;
            f32 t70 = t69 + -1.0f;
            f32 t71 = (t70 >= 0.0f) ? 1.0f : t69;
            m35 = t71;
        }
        m38 = m35;
    }
    f32 t72 = t51 * m38;
    f32 t73 = t52 * m38;
    f32 t74 = t53 * m38;
    f32 v17 = self->mUnkD8;
    f32 v18 = self->mUnkDC;
    self->mUnkD8 = v0;
    self->mUnkDC = v1;
    f32 t75 = t72 + v17;
    f32 v19 = self->mUnkE0;
    f32 t76 = t73 + v18;
    self->mUnkE0 = v4;
    f32 t77 = t74 + v19;
    return {t75, t76, t77, v0};
}
