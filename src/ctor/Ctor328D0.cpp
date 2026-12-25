// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));

struct Obj328D0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
};

Pair2 Fn_71000328D0(Obj328D0* self, u8* a1) __asm__("Fn_71000328D0");

// 0x71000328D0
Pair2 Fn_71000328D0(Obj328D0* self, u8* a1) {
    f32 v0 = self->mUnk00;
    f32 v1 = self->mUnk04;
    f32 v2 = self->mUnk08;
    f32 v3 = self->mUnk0C;
    f32 t0 = __builtin_fabsf(v3 - v0);
    f32 v4 = At<f32>(G_71013BEE0C, 0);
    f32 v5 = At<f32>(a1, 0x0);
    f32 v6 = At<f32>(a1, 0x4);
    f32 v7 = At<f32>(a1, 0x8);
    f32 v8 = self->mUnk10;
    f32 v9 = self->mUnk14;
    f32 m13;
    f32 m9;
    f32 m19;
    f32 m8;
    u32 m36;
    if (!(t0 < v4)) {
        goto tail0;
    } else {
        f32 t1 = __builtin_fabsf(v8 - v1);
        if (!(t1 < v4)) {
            goto tail0;
        } else {
            f32 t2 = __builtin_fabsf(v9 - v2);
            if (t2 < v4) {
                goto tail1;
            } else {
                goto tail0;
            }
        }
    }
    tail0:;
    {
        f32 t3 = v5 - v0;
        f32 t4 = v6 - v1;
        f32 t5 = v3 - v0;
        f32 t6 = v8 - v1;
        f32 t7 = v7 - v2;
        f32 t8 = v9 - v2;
        f32 t9 = t4 * t6;
        f32 t10 = __builtin_elementwise_fma(t3, t5, t9);
        f32 t11 = __builtin_elementwise_fma(t7, t8, t10);
        if (t11 < 0.0f) {
            goto tail1;
        }
        f32 t12 = v5 - v3;
        f32 t13 = v6 - v8;
        f32 t14 = v7 - v9;
        f32 t15 = t13 * t6;
        f32 t16 = __builtin_elementwise_fma(t12, t5, t15);
        f32 t17 = __builtin_elementwise_fma(t14, t8, t16);
        if (!(!(t17 > 0.0f))) {
            f32 v12 = self->mUnk18;
            f32 t47 = v3 - v5;
            f32 t48 = v8 - v6;
            f32 t49 = v9 - v7;
            m13 = t48;
            m9 = t47;
            m19 = t49;
            m8 = v12;
            goto tail2;
        }
        f32 v10 = At<f32>(a1, 0xC);
        f32 v11 = self->mUnk18;
        f32 t18 = v10 + v11;
        v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 1);
        v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
        v4f t22 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t20), 0), vreinterpretq_u64_f32(t19), 1));
        v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
        v4f t24 = vcombine_f32(vget_low_f32(vaddq_f32(t23, t21)), vdup_n_f32(0));
        v4f t25 = vcombine_f32(vpadd_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
        v4f t26 = vcombine_f32(vrsqrte_f32(vget_low_f32(t25)), vdup_n_f32(0));
        v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
        v4f t28 = vcombine_f32(vrsqrts_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
        v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
        v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t29)), vdup_n_f32(0));
        v4f t31 = vcombine_f32(vrsqrts_f32(vget_low_f32(t25), vget_low_f32(t30)), vdup_n_f32(0));
        v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t31)), vdup_n_f32(0));
        v4f t33 = vmulxq_laneq_f32(t22, t32, 0);
        f32 t34 = -(t4);
        f32 t35 = t34 * vgetq_lane_f32(t33, 2);
        f32 t36 = __builtin_elementwise_fma(t7, vgetq_lane_f32(t33, 1), t35);
        f32 t37 = -(t7);
        f32 t38 = t37 * vgetq_lane_f32(t33, 0);
        f32 t39 = __builtin_elementwise_fma(t3, vgetq_lane_f32(t33, 2), t38);
        f32 t40 = -(t3);
        f32 t41 = t40 * vgetq_lane_f32(t33, 1);
        f32 t42 = __builtin_elementwise_fma(t4, vgetq_lane_f32(t33, 0), t41);
        [[gnu::nodebug]] f32 t43 = t18 * t18;
        f32 t44 = t39 * t39;
        f32 t45 = __builtin_elementwise_fma(t36, t36, t44);
        f32 t46 = __builtin_elementwise_fma(t42, t42, t45);
        m36 = (u32)(t46 < t43);
        goto tail5;
    }
    tail1:;
    {
        f32 v13 = self->mUnk18;
        f32 t50 = v0 - v5;
        f32 t51 = v1 - v6;
        f32 t52 = v2 - v7;
        m13 = t51;
        m9 = t50;
        m19 = t52;
        m8 = v13;
        goto tail2;
    }
    tail2:;
    {
        f32 t53 = m13 * m13;
        f32 v14 = At<f32>(a1, 0xC);
        f32 t54 = __builtin_elementwise_fma(m9, m9, t53);
        f32 t55 = __builtin_elementwise_fma(m19, m19, t54);
        f32 t56 = m8 + v14;
        f32 t57 = t56 * t56;
        m36 = (u32)(t55 < t57);
        goto tail5;
    }
    tail5:;
    u32 t58 = (u32)((m36 != 0) ? 1 : 0);
    return Pair2{(u64)t58, (u64)(u64)a1};
}
