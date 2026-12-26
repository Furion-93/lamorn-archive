// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};
typedef float32x4_t v4f;

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 kRsqrtMin[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));

struct Obj63EA40 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

struct Arg1_63EA40 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

struct Arg2_63EA40 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

struct Arg3_63EA40 {
    f32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
};

struct Arg4_63EA40 {
    f32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
};

struct Arg5_63EA40 {
    f32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
};

Floats3f Fn_710063EA40(Obj63EA40* self, Arg1_63EA40* a1, Arg2_63EA40* a2, Arg3_63EA40* a3, Arg4_63EA40* a4,
                       Arg5_63EA40* a5, f32 f0) __asm__("Fn_710063EA40");

// 0x710063EA40
Floats3f Fn_710063EA40(Obj63EA40* self, Arg1_63EA40* a1, Arg2_63EA40* a2, Arg3_63EA40* a3, Arg4_63EA40* a4,
                       Arg5_63EA40* a5, f32 f0) {
    u32 v0 = (u32)a4->mUnk04;
    u32 v1 = (u32)a5->mUnk04;
    u32 t0 = v0 | v1;
    void* m35;
    f32 m23;
    f32 m24;
    f32 m28;
    f32 m30;
    if (t0 == 0) {
        f32 v2 = a2->mUnk08;  // cold
        f32 t1 = 1.0f - f0;  // cold
        f32 t2 = (t1 >= 0.0f) ? 1.0f : f0;  // cold
        f32 t3 = t2 * v2;  // cold
        f32 v3 = a2->mUnk00;  // cold
        f32 v4 = a2->mUnk04;  // cold
        f32 t4 = t2 * v4;  // cold
        f32 t5 = t2 * v3;  // cold
        f32 v5 = self->mUnk00;  // cold
        f32 v6 = self->mUnk04;  // cold
        f32 t6 = t5 + v5;  // cold
        f32 t7 = t4 + v6;  // cold
        f32 v7 = self->mUnk08;  // cold
        f32 t8 = t3 + v7;  // cold
        m35 = self;  // cold
        m23 = t6;  // cold
        m24 = t7;  // cold
        m28 = t8;  // cold
        m30 = t3;  // cold
        goto tail0;  // cold
    } else {
        f32 v8 = a2->mUnk00;
        f32 v9 = a2->mUnk04;
        f32 v10 = a2->mUnk08;
        f32 v11 = a1->mUnk00;
        f32 v12 = a1->mUnk04;
        f32 t9 = v9 * v9;
        f32 v13 = a1->mUnk08;
        [[gnu::nodebug]] f32 t10 = __builtin_elementwise_fma(v8, v8, t9);
        f32 t11 = __builtin_elementwise_fma(v10, v10, t10);
        u32 t12 = __builtin_bit_cast(u32, t11);
        u32 t13 = t12 & 0x7F800000u;
        u32 t14 = t12 & 0x7FFFFFu;
        f32 m2;
        f32 m1;
        f32 m3;
        void* m5;
        if (t13 == 0 && t14 == 0) {
            m2 = 0.0f;
            m1 = 0.0f;
            m3 = 0.0f;
            m5 = self;
        } else {
            f32 v14 = self->mUnk00;
            f32 v15 = self->mUnk04;
            f32 t15 = v15 - v12;
            f32 v16 = self->mUnk08;
            f32 t16 = v14 - v11;
            f32 t17 = v16 - v13;
            f32 t18 = t15 * v9;
            f32 t19 = __builtin_elementwise_fma(t16, v8, t18);
            f32 t20 = __builtin_elementwise_fma(t17, v10, t19);
            f32 t21 = t20 / t11;
            f32 t22 = v8 * t21;
            f32 t23 = v9 * t21;
            f32 t24 = v10 * t21;
            m2 = t23;
            m1 = t22;
            m3 = t24;
            m5 = self;
        }
        f32 t25 = v9 * m2;
        f32 t26 = __builtin_elementwise_fma(m1, v8, t25);
        f32 t27 = __builtin_elementwise_fma(m3, v10, t26);
        v4f t28 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f32 m9;
        if (t27 < 0.0f) {
            m9 = 0.0f;
        } else {
            f32 t29 = m1 * m1;
            f32 t30 = __builtin_elementwise_fma(m2, m2, t29);
            f32 t31 = __builtin_elementwise_fma(m3, m3, t30);
            f32 m6;
            if (!(t31 > 0.0f)) {
                m6 = 0.0f;
            } else {
                f64 v17 = At<f64>(kRsqrtMin, 0);
                v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t31, vdupq_n_f32(0), 0), 0), t28, 0);
                v4f t33 = vcombine_f32(vget_low_f32(vmaxq_f32(t32, vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t34 = vcombine_f32(vrsqrte_f32(vget_low_f32(t33)), vdup_n_f32(0));
                v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
                v4f t36 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t35)), vdup_n_f32(0));
                v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
                v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
                v4f t39 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t38)), vdup_n_f32(0));
                v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
                f32 t41 = t31 * vgetq_lane_f32(t40, 0);
                m6 = t41;
            }
            m9 = m6;
        }
        f32 t42 = m9 + f0;
        f32 t43 = 1.0f - t9;
        f32 m16;
        if (!(t43 > 0.0f)) {
            m16 = 0.0f;  // warm 1
        } else {
            v4f t44 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t43, vdupq_n_f32(0), 0), 0), t28, 0);
            f64 v18 = At<f64>(kRsqrtMin, 0);
            v4f t45 = vcombine_f32(vget_low_f32(vmaxq_f32(t44, vreinterpretq_f32_f64(vsetq_lane_f64(v18, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t46 = vcombine_f32(vrsqrte_f32(vget_low_f32(t45)), vdup_n_f32(0));
            v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
            v4f t48 = vcombine_f32(vrsqrts_f32(vget_low_f32(t45), vget_low_f32(t47)), vdup_n_f32(0));
            v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t48)), vdup_n_f32(0));
            v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));
            v4f t51 = vcombine_f32(vrsqrts_f32(vget_low_f32(t45), vget_low_f32(t50)), vdup_n_f32(0));
            v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
            f32 t53 = t43 * vgetq_lane_f32(t52, 0);
            m16 = t53;
        }
        f32 v19 = At<f32>(kEpsilon, 0);
        f32 t54 = v19 - m16;
        f32 t55 = (t54 >= 0.0f) ? v19 : m16;
        f32 t56 = t55 + -1.0f;
        f32 t57 = (t56 >= 0.0f) ? 1.0f : t55;
        f32 t58 = t42 * t57;
        f32 m21;
        if (v0 == 0) {
            goto tail1;
        }
        {
            f32 v20 = a4->mUnk00;
            if (!(t58 < v20)) {
                goto tail1;
            }
            f32 t59 = v20 / t57;
            m21 = t59;
            goto tail2;
        }
        tail1:;
        {
            f32 m19;
            if (v1 != 0) {
                f32 v21 = a5->mUnk00;  // warm 1
                f32 m18;  // warm 1
                if (!(t58 > v21)) {  // warm 1
                    m18 = t42;  // warm 1
                } else {
                    f32 t60 = v21 / t57;  // warm 1
                    m18 = t60;  // warm 1
                }
                m19 = m18;  // warm 1
            } else {
                m19 = t42;
            }
            m21 = m19;
        }
        tail2:;
        f32 t61 = v8 * m21;
        f32 t62 = v10 * m21;
        u32 v22 = (u32)a3->mUnk04;
        f32 t63 = v11 + t61;
        f32 t64 = v13 + t62;
        f32 t65 = v9 * t42;
        f32 t66 = v12 + t65;
        if (v22 != 0) {
            f32 v23 = a3->mUnk00;  // warm 1
            f32 t67 = (!(t66 < v23)) ? t66 : v23;  // warm 1
            return {t63, t67, t64};  // warm 1
        }
        m35 = m5;
        m23 = t63;
        m24 = t66;
        m28 = t64;
        m30 = t65;
        goto tail0;
    }
    tail0:;
    {
        (void)m35;
        (void)m30;
        return {m23, m24, m28};
    }
}
