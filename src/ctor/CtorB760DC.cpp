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

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));

struct ObjB760DC {
    f32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    f32 mUnk08;  // 0x08
};

Floats4f InitB760DC(ObjB760DC* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100B760DC
Floats4f InitB760DC(ObjB760DC* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3) {
    f32 v0 = self->mUnk00;
    u32 t0 = (u32)((f0 == 0.0f) ? 1 : 0);
    f32 v1 = self->mUnk08;
    f32 t1 = __builtin_fabsf(v0);
    f32 t2 = __builtin_fabsf(v1);
    f32 t3 = f1 - t2;
    f32 t4 = f0 - t1;
    u32 t5 = (u32)((!(t3 < t4)) ? t0 : 0x0u + 1);
    u32 t6 = (u32)((!(f1 == 0.0f)) ? 1 : 0);
    u32 t7 = (u32)(t6 & t5);
    f32 t8 = ((u32)(t6 & t5) != 0) ? f1 : f0;
    f32 t9 = ((u32)(t6 & t5) != 0) ? t2 : t1;
    f32 m41;
    f32 m42;
    f32 m45;
    f32 m46;
    if (f3 == 0.0f) {
        m41 = f0;
        m42 = f1;
        m45 = f2;
        m46 = f3;
    } else {
        f32 m28;
        f32 m29;
        f32 m32;
        f32 m33;
        if (t8 == 0.0f) {
            m28 = f0;
            m29 = f1;
            m32 = f2;
            m33 = f3;
        } else {
            f32 t10 = v1 * v1;
            f32 t11 = __builtin_elementwise_fma(v0, v0, t10);
            v4f t12 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0), t12, 0);
            v4f t14 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t13)), vdup_n_f32(0));
            v4f t15 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t13, vdupq_n_f32(0)))), vdup_n_f32(0));
            v4f t16 = vcombine_f32(vget_low_f32(vmulq_f32(t14, t14)), vdup_n_f32(0));
            v4f t17 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t13, t16)), vdup_n_f32(0));
            v4f t18 = vcombine_f32(vget_low_f32(vmulq_f32(t14, t17)), vdup_n_f32(0));
            v4f t19 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t18), vreinterpretq_u32_f32(t15)))), vdup_n_f32(0));
            f32 t20 = t11 * vgetq_lane_f32(t19, 0);
            f32 m11;
            f32 m12;
            f32 m17;
            f32 m20;
            if (t20 == 0.0f) {
                m11 = f0;
                m12 = f1;
                m17 = f2;
                m20 = f3;
            } else {
                f32 t21 = t20 / f3;
                v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v1, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                f32 t23 = t21 * f2;
                v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t25 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t23, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v0, vdupq_n_f32(0), 0), 1);
                v4f t26 = vcombine_f32(vget_low_f32(vmulq_f32(t25, t25)), vdup_n_f32(0));
                v4f t27 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t23, vdupq_n_f32(0), 0), 0), t24, 1);
                v4f t28 = vcombine_f32(vget_low_f32(vmulq_f32(t22, t22)), vdup_n_f32(0));
                v4f t29 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v1, vdupq_n_f32(0), 0), 0), t27, 2);
                v4f t30 = vcombine_f32(vget_low_f32(vaddq_f32(t28, t26)), vdup_n_f32(0));
                v4f t31 = vcombine_f32(vpadd_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));
                v4f t32 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t31)), vdup_n_f32(0));
                v4f t33 = vcombine_f32(vget_low_f32(vmulq_f32(t32, t32)), vdup_n_f32(0));
                v4f t34 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t31, t33)), vdup_n_f32(0));
                v4f t35 = vcombine_f32(vget_low_f32(vmulq_f32(t32, t34)), vdup_n_f32(0));
                v4f t36 = vcombine_f32(vget_low_f32(vmulq_f32(t35, t35)), vdup_n_f32(0));
                v4f t37 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t31, t36)), vdup_n_f32(0));
                v4f t38 = vcombine_f32(vget_low_f32(vmulq_f32(t35, t37)), vdup_n_f32(0));
                v4f t39 = vmulxq_laneq_f32(t29, t38, 0);
                f32 v2 = At<f32>(a1, 0x0);
                f32 v3 = At<f32>(a1, 0x4);
                f32 t40 = v2 * v2;
                f32 t41 = __builtin_elementwise_fma(v3, v3, t40);
                f32 v4 = At<f32>(a1, 0x8);
                f32 t42 = __builtin_elementwise_fma(v4, v4, t41);
                f32 m1;
                if (!(t42 > 0.0f)) {
                    m1 = 0.0f;  // cold
                } else {
                    v4f t43 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t42, vdupq_n_f32(0), 0), 0), t12, 0);
                    f64 v5 = At<f64>(G_71013BF2E0, 0);
                    v4f t44 = vcombine_f32(vget_low_f32(vmaxq_f32(t43, vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t45 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t44)), vdup_n_f32(0));
                    v4f t46 = vcombine_f32(vget_low_f32(vmulq_f32(t45, t45)), vdup_n_f32(0));
                    v4f t47 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t44, t46)), vdup_n_f32(0));
                    v4f t48 = vcombine_f32(vget_low_f32(vmulq_f32(t45, t47)), vdup_n_f32(0));
                    v4f t49 = vcombine_f32(vget_low_f32(vmulq_f32(t48, t48)), vdup_n_f32(0));
                    v4f t50 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t44, t49)), vdup_n_f32(0));
                    v4f t51 = vcombine_f32(vget_low_f32(vmulq_f32(t48, t50)), vdup_n_f32(0));
                    f32 t52 = t42 * vgetq_lane_f32(t51, 0);
                    m1 = t52;
                }
                f32 t53 = m1 * vgetq_lane_f32(t39, 1);
                f32 t54 = vgetq_lane_f32(t39, 2);
                f32 t55 = (v3 >= 0.0f) ? 1.0f : -1.0f;
                f32 t56 = (t53 >= 0.0f) ? 1.0f : -1.0f;
                f32 m4;
                if (!(t55 == t56)) {
                    f32 t57 = -(t53);  // warm 1
                    m4 = t57;  // warm 1
                } else {
                    m4 = t53;
                }
                f32 t58 = m1 * vgetq_lane_f32(t39, 0);
                f32 t59 = t54 * m1;
                f32 m7;
                if (f0 == f1) {
                    f32 t60 = t9 / t8;
                    m7 = t60;
                } else {
                    u32 t61 = (u32)((f0 > f1) ? 1 : 0);
                    u32 t62 = (u32)(t61 ^ t7);
                    f32 m5;
                    if (((t62 >> 0) & 1) != 0) {
                        f32 t63 = __builtin_fabsf(f0 - f1);  // warm 2
                        f32 t64 = t9 - t63;  // warm 2
                        f32 t65 = t8 - t63;  // warm 2
                        f32 t66 = t64 / t65;  // warm 2
                        m5 = t66;  // warm 2
                    } else {
                        f32 t67 = t9 / t8;
                        m5 = t67;
                    }
                    m7 = m5;
                }
                f32 t68 = 1.0f - m7;
                f32 t69 = t58 * m7;
                f32 t70 = m4 * m7;
                f32 t71 = t59 * m7;
                f32 t72 = __builtin_elementwise_fma(v2, t68, t69);
                f32 t73 = __builtin_elementwise_fma(v3, t68, t70);
                f32 t74 = __builtin_elementwise_fma(v4, t68, t71);
                At<f32>(a2, 0x0) = t72;
                At<f32>(a2, 0x4) = t73;
                At<f32>(a2, 0x8) = t74;
                m11 = t74;
                m12 = t68;
                m17 = t72;
                m20 = v4;
            }
            m28 = m11;
            m29 = m12;
            m32 = m17;
            m33 = m20;
        }
        m41 = m28;
        m42 = m29;
        m45 = m32;
        m46 = m33;
    }
    return {m41, m42, m45, m46};
}
