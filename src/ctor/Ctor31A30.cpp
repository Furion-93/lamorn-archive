// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));

struct Obj31A30 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
};

u32 Fn_7100031A30(Obj31A30* self, u8* a1) __asm__("Fn_7100031A30");

// 0x7100031A30
u32 Fn_7100031A30(Obj31A30* self, u8* a1) {
    f32 v0 = self->mUnk00;
    f32 v1 = self->mUnk04;
    f32 v2 = At<f32>(a1, 0x8);
    f32 v3 = At<f32>(a1, 0x0);
    f32 v4 = At<f32>(a1, 0x4);
    f32 v5 = self->mUnk08;
    f32 v6 = self->mUnk0C;
    f32 t0 = v3 - v0;
    f32 v7 = self->mUnk10;
    f32 v8 = self->mUnk14;
    f32 t1 = v4 - v1;
    f32 t2 = v2 - v5;
    f32 v9 = self->mUnk18;
    f32 t3 = v7 * t1;
    [[gnu::nodebug]] f32 t4 = __builtin_elementwise_fma(t0, v6, t3);
    f32 t5 = __builtin_elementwise_fma(t2, v8, t4);
    f32 m1;
    f32 m2;
    f32 m3;
    if (t5 > v9) {
        f32 t6 = t5 - v9;  // cold
        f32 t7 = v6 * t6;  // cold
        f32 t8 = v7 * t6;  // cold
        f32 t9 = v8 * t6;  // cold
        f32 t10 = v3 - t7;  // cold
        f32 t11 = v4 - t8;  // cold
        f32 t12 = v2 - t9;  // cold
        m1 = t10;  // cold
        m2 = t11;  // cold
        m3 = t12;  // cold
    } else {
        m1 = v3;
        m2 = v4;
        m3 = v2;
    }
    f32 t13 = -(v9);
    f32 v10 = self->mUnk1C;
    f32 m7;
    f32 m8;
    f32 m9;
    if (t5 < t13) {
        f32 t14 = v9 + t5;  // warm 1
        f32 t15 = v6 * t14;  // warm 1
        f32 t16 = v7 * t14;  // warm 1
        f32 t17 = v8 * t14;  // warm 1
        f32 t18 = m1 - t15;  // warm 1
        f32 t19 = m2 - t16;  // warm 1
        f32 t20 = m3 - t17;  // warm 1
        m7 = t18;  // warm 1
        m8 = t19;  // warm 1
        m9 = t20;  // warm 1
    } else {
        m7 = m1;
        m8 = m2;
        m9 = m3;
    }
    f32 t21 = __builtin_fabsf(v10);
    f32 v11 = At<f32>(a1, 0xC);
    f32 v12 = At<f32>(G_71013BEEAC, 0);
    f32 m25;
    f32 m26;
    f32 m27;
    f32 m24;
    if (t21 < v12) {
        m25 = m7;
        m26 = m8;
        m27 = m9;
        m24 = v10;
    } else {
        f32 t22 = m7 - v0;
        f32 t23 = m8 - v1;
        f32 t24 = m9 - v5;
        [[gnu::nodebug]] f32 t25 = v7 * t23;
        f32 t26 = __builtin_elementwise_fma(t22, v6, t25);
        f32 t27 = __builtin_elementwise_fma(t24, v8, t26);
        f32 t28 = v6 * t27;
        f32 t29 = v7 * t27;
        f32 t30 = v8 * t27;
        f32 t31 = v10 * v10;
        f32 t32 = v0 + t28;
        f32 t33 = v1 + t29;
        f32 t34 = v5 + t30;
        f32 t35 = m7 - t32;
        f32 t36 = m8 - t33;
        f32 t37 = m9 - t34;
        f32 t38 = t36 * t36;
        f32 t39 = __builtin_elementwise_fma(t35, t35, t38);
        f32 t40 = __builtin_elementwise_fma(t37, t37, t39);
        f32 m12;
        f32 m13;
        f32 m14;
        f32 m11;
        if (!(t40 > t31)) {
            m12 = m7;
            m13 = m8;
            m14 = m9;
            m11 = v10;
        } else {
            v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 1);
            v4f t42 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
            v4f t44 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t42), 0), vreinterpretq_u64_f32(t41), 1));
            v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));
            v4f t46 = vcombine_f32(vget_low_f32(vaddq_f32(t45, t43)), vdup_n_f32(0));
            v4f t47 = vcombine_f32(vpadd_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
            v4f t48 = vcombine_f32(vrsqrte_f32(vget_low_f32(t47)), vdup_n_f32(0));
            v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
            v4f t50 = vcombine_f32(vrsqrts_f32(vget_low_f32(t47), vget_low_f32(t49)), vdup_n_f32(0));
            v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));
            v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
            v4f t53 = vcombine_f32(vrsqrts_f32(vget_low_f32(t47), vget_low_f32(t52)), vdup_n_f32(0));
            v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
            v4f t55 = vmulxq_laneq_f32(t44, t54, 0);
            f32 t56 = v10 * vgetq_lane_f32(t55, 0);
            f32 t57 = v10 * vgetq_lane_f32(t55, 1);
            f32 t58 = v10 * vgetq_lane_f32(t55, 2);
            f32 t59 = t32 + t56;
            f32 t60 = t33 + t57;
            f32 t61 = t34 + t58;
            m12 = t59;
            m13 = t60;
            m14 = t61;
            m11 = t58;
        }
        m25 = m12;
        m26 = m13;
        m27 = m14;
        m24 = m11;
    }
    f32 t62 = m25 - v3;
    f32 t63 = m26 - v4;
    f32 t64 = m27 - v2;
    f32 t65 = t63 * t63;
    [[gnu::nodebug]] f32 t66 = __builtin_elementwise_fma(t62, t62, t65);
    [[gnu::nodebug]] f32 t67 = v11 * v11;
    f32 t68 = __builtin_elementwise_fma(t64, t64, t66);
    u32 t69 = (u32)((t68 < t67) ? 1 : 0);
    return t69;
}
