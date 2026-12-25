// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));

struct Obj2553D0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

struct Ret2553D0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
};

Ret2553D0 Init2553D0(Obj2553D0* self, u8* a1, u8* a2);

// 0x71002553D0
Ret2553D0 Init2553D0(Obj2553D0* self, u8* a1, u8* a2) {
    Ret2553D0 ret;
    f32 v0 = self->mUnk00;
    f32 v1 = self->mUnk04;
    f32 v2 = self->mUnk08;
    f32 t0 = v1 * v1;
    f32 t1 = __builtin_elementwise_fma(v0, v0, t0);
    f32 t2 = __builtin_elementwise_fma(v2, v2, t1);
    f32 t3 = __builtin_fabsf(t2);
    f32 v3 = At<f32>(G_71013BEEAC, 0);
    void* m9;
    f32 m4;
    f32 m3;
    f32 m5;
    if (t3 < v3) {
        goto tail0;  // cold
    }
    {
        f32 t4 = __builtin_elementwise_fma(v0, 0.0f, v1);
        f32 t5 = __builtin_elementwise_fma(v2, 0.0f, t4);
        f32 t6 = __builtin_fabsf(t5);
        f32 t7 = t6 + -1.0f;
        f32 t8 = __builtin_fabsf(t7);
        if (t8 < v3) {
            goto tail0;  // cold
        }
        m9 = a2;
        m4 = v1;
        m3 = v0;
        m5 = v2;
        goto tail1;
    }
    tail0:;
    {
        f32 v4 = At<f32>(a2, 0x8);
        f32 v5 = At<f32>(a2, 0x18);
        f32 v6 = At<f32>(a2, 0x28);
        m9 = a2;
        m4 = v5;
        m3 = v4;
        m5 = v6;
    }
    tail1:;
    u32 v7 = (u32)At<u8>(a1, 0x10);
    f32 m26;
    f32 m34;
    f32 m33;
    f32 m29;
    v4f m25;
    f32 m28;
    if (v7 == 0) {
        f32 v8 = At<f32>((void*)m9, 0x4);  // cold
        f32 v9 = At<f32>((void*)m9, 0x14);  // cold
        f32 v10 = At<f32>((void*)m9, 0x24);  // cold
        m26 = m4;  // cold
        m34 = v10;  // cold
        m33 = v9;  // cold
        m29 = m5;  // cold
        m25 = vsetq_lane_f32(m3, vdupq_n_f32(0), 0);  // cold
        m28 = v8;  // cold
    } else {
        f32 v11 = At<f32>(a1, 0x0);
        f32 v12 = At<f32>(a1, 0x4);
        f32 v13 = At<f32>(a1, 0x8);
        f32 t9 = m4 * v12;
        f32 t10 = __builtin_elementwise_fma(m3, v11, t9);
        f32 t11 = __builtin_elementwise_fma(m5, v13, t10);
        f32 t12 = v11 * t11;
        f32 t13 = m3 - t12;
        u32 t14 = __builtin_bit_cast(u32, t13);
        f32 m18;
        f32 m19;
        v4f m17;
        if ((u32)(0x7F800000u & (u32)~t14) == 0) {
            goto tail2;  // cold
        }
        {
            f32 t15 = v12 * t11;
            f32 t16 = m4 - t15;
            u32 t17 = __builtin_bit_cast(u32, t16);
            if ((u32)(0x7F800000u & (u32)~t17) == 0) {
                goto tail2;  // cold
            }
            f32 t18 = v13 * t11;
            f32 t19 = m5 - t18;
            u32 t20 = __builtin_bit_cast(u32, t19);
            if ((u32)(0x7F800000u & (u32)~t20) == 0) {
                goto tail2;  // cold
            }
            f32 t21 = t16 * t16;
            f32 t22 = __builtin_elementwise_fma(t13, t13, t21);
            f32 v14 = At<f32>(G_71013BE960, 0);
            f32 t23 = __builtin_elementwise_fma(t19, t19, t22);
            if (!(t23 >= v14)) {
                goto tail2;  // cold
            }
            v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 1);
            f64 t25 = __builtin_bit_cast(f64, (u64)t20);
            v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
            v4f t27 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t25, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t24), 1));
            v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t25, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t25, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t29 = vcombine_f32(vget_low_f32(vaddq_f32(t28, t26)), vdup_n_f32(0));
            v4f t30 = vcombine_f32(vpadd_f32(vget_low_f32(t29), vget_low_f32(t29)), vdup_n_f32(0));
            v4f t31 = vcombine_f32(vrsqrte_f32(vget_low_f32(t30)), vdup_n_f32(0));
            v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
            v4f t33 = vcombine_f32(vrsqrts_f32(vget_low_f32(t30), vget_low_f32(t32)), vdup_n_f32(0));
            v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t33)), vdup_n_f32(0));
            v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
            v4f t36 = vcombine_f32(vrsqrts_f32(vget_low_f32(t30), vget_low_f32(t35)), vdup_n_f32(0));
            v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
            v4f t38 = vmulxq_laneq_f32(t27, t37, 0);
            f32 t39 = vgetq_lane_f32(t38, 2);
            f32 t40 = vgetq_lane_f32(t38, 1);
            m18 = t40;
            m19 = t39;
            m17 = t38;
            goto tail5;
        }
        tail2:;
        {
            m18 = 0.0f;
            m19 = 0.0f;
            m17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        }
        tail5:;
        m26 = m18;
        m34 = 0.0f;
        m33 = 1.0f;
        m29 = m19;
        m25 = m17;
        m28 = 0.0f;
    }
    f32 t41 = -(m26 * m34);
    f32 t42 = __builtin_elementwise_fma(m33, m29, t41);
    f32 t43 = -(m26);
    f32 t44 = -(m29);
    u32 t45 = __builtin_bit_cast(u32, t42);
    f32 t46 = -(vgetq_lane_f32(m25, 0));
    v4f m49;
    f32 m45;
    f32 m50;
    if ((u32)(0x7F800000u & (u32)~t45) == 0) {
        goto tail6;  // cold
    }
    {
        f32 t47 = -(m29 * m28);
        f32 t48 = __builtin_elementwise_fma(m34, vgetq_lane_f32(m25, 0), t47);
        u32 t49 = __builtin_bit_cast(u32, t48);
        if ((u32)(0x7F800000u & (u32)~t49) == 0) {
            goto tail6;  // cold
        }
        f32 t50 = -(vgetq_lane_f32(m25, 0) * m33);
        f32 t51 = __builtin_elementwise_fma(m28, m26, t50);
        u32 t52 = __builtin_bit_cast(u32, t51);
        if ((u32)(0x7F800000u & (u32)~t52) == 0) {
            goto tail6;  // cold
        }
        f32 t53 = t48 * t48;
        f32 t54 = __builtin_elementwise_fma(t42, t42, t53);
        f32 v15 = At<f32>(G_71013BE960, 0);
        f32 t55 = __builtin_elementwise_fma(t51, t51, t54);
        v4f m39;
        f32 m37;
        f32 m40;
        if (!(t55 >= v15)) {
            m39 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m37 = 0.0f;
            m40 = 0.0f;
        } else {
            v4f t56 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t48, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t42, vdupq_n_f32(0), 0), 1);
            f64 t57 = __builtin_bit_cast(f64, (u64)t52);
            v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t56)), vdup_n_f32(0));
            v4f t59 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t57, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t56), 1));
            v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t57, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t57, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t61 = vcombine_f32(vget_low_f32(vaddq_f32(t60, t58)), vdup_n_f32(0));
            v4f t62 = vcombine_f32(vpadd_f32(vget_low_f32(t61), vget_low_f32(t61)), vdup_n_f32(0));
            v4f t63 = vcombine_f32(vrsqrte_f32(vget_low_f32(t62)), vdup_n_f32(0));
            v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t63), vget_low_f32(t63)), vdup_n_f32(0));
            v4f t65 = vcombine_f32(vrsqrts_f32(vget_low_f32(t62), vget_low_f32(t64)), vdup_n_f32(0));
            v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(t63), vget_low_f32(t65)), vdup_n_f32(0));
            v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t66), vget_low_f32(t66)), vdup_n_f32(0));
            v4f t68 = vcombine_f32(vrsqrts_f32(vget_low_f32(t62), vget_low_f32(t67)), vdup_n_f32(0));
            v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(t66), vget_low_f32(t68)), vdup_n_f32(0));
            v4f t70 = vmulxq_laneq_f32(t59, t69, 0);
            f32 t71 = vgetq_lane_f32(t70, 2);
            f32 t72 = vgetq_lane_f32(t70, 1);
            m39 = t70;
            m37 = t72;
            m40 = t71;
        }
        m49 = m39;
        m45 = m37;
        m50 = m40;
        goto tail8;
    }
    tail6:;
    {
        m49 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m45 = 0.0f;
        m50 = 0.0f;
    }
    tail8:;
    ret.mUnk0C = 0x0;
    f32 t73 = -(vgetq_lane_f32(m49, 0));
    f32 t74 = -(m45);
    ret.mUnk1C = 0x0;
    f32 t75 = -(m50);
    ret.mUnk2C = 0x0;
    v4f t76 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t75, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t76)), vdup_n_f32(0));
    v4f t78 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t73, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t79 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t74, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t73, vdupq_n_f32(0), 0), 1);
    v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(t79), vget_low_f32(t79)), vdup_n_f32(0));
    v4f t81 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t74, vdupq_n_f32(0), 0), 0), t78, 1);
    v4f t82 = vcombine_f32(vget_low_f32(vaddq_f32(t77, t80)), vdup_n_f32(0));
    v4f t83 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t75, vdupq_n_f32(0), 0), 0), t81, 2);
    v4f t84 = vcombine_f32(vpadd_f32(vget_low_f32(t82), vget_low_f32(t82)), vdup_n_f32(0));
    v4f t85 = vcombine_f32(vrsqrte_f32(vget_low_f32(t84)), vdup_n_f32(0));
    v4f t86 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t85)), vdup_n_f32(0));
    v4f t87 = vcombine_f32(vrsqrts_f32(vget_low_f32(t84), vget_low_f32(t86)), vdup_n_f32(0));
    v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t87)), vdup_n_f32(0));
    v4f t89 = vcombine_f32(vmul_f32(vget_low_f32(t88), vget_low_f32(t88)), vdup_n_f32(0));
    v4f t90 = vcombine_f32(vrsqrts_f32(vget_low_f32(t84), vget_low_f32(t89)), vdup_n_f32(0));
    v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(t88), vget_low_f32(t90)), vdup_n_f32(0));
    v4f t92 = vmulxq_laneq_f32(t83, t91, 0);
    f32 t93 = t44 * vgetq_lane_f32(t92, 0);
    f32 t94 = t43 * vgetq_lane_f32(t92, 2);
    f32 t95 = __builtin_elementwise_fma(m29, vgetq_lane_f32(t92, 1), t94);
    f32 t96 = t46 * vgetq_lane_f32(t92, 1);
    f32 t97 = __builtin_elementwise_fma(m26, vgetq_lane_f32(t92, 0), t96);
    f32 t98 = __builtin_elementwise_fma(vgetq_lane_f32(m25, 0), vgetq_lane_f32(t92, 2), t93);
    f32 t99 = vgetq_lane_f32(t92, 2);
    v4f t100 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t97, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t101 = vcombine_f32(vmul_f32(vget_low_f32(t100), vget_low_f32(t100)), vdup_n_f32(0));
    v4f t102 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t95, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t103 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t98, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t95, vdupq_n_f32(0), 0), 1);
    v4f t104 = vcombine_f32(vmul_f32(vget_low_f32(t103), vget_low_f32(t103)), vdup_n_f32(0));
    v4f t105 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t98, vdupq_n_f32(0), 0), 0), t102, 1);
    f32 t106 = -(vgetq_lane_f32(t92, 0));
    v4f t107 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t97, vdupq_n_f32(0), 0), 0), t105, 2);
    v4f t108 = vcombine_f32(vget_low_f32(vaddq_f32(t101, t104)), vdup_n_f32(0));
    f32 t109 = vgetq_lane_f32(t92, 1);
    v4f t110 = vcombine_f32(vpadd_f32(vget_low_f32(t108), vget_low_f32(t108)), vdup_n_f32(0));
    f32 t111 = -(t109);
    ret.mUnk10 = t111;
    v4f t112 = vcombine_f32(vrsqrte_f32(vget_low_f32(t110)), vdup_n_f32(0));
    v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(t112), vget_low_f32(t112)), vdup_n_f32(0));
    v4f t114 = vcombine_f32(vrsqrts_f32(vget_low_f32(t110), vget_low_f32(t113)), vdup_n_f32(0));
    v4f t115 = vcombine_f32(vmul_f32(vget_low_f32(t112), vget_low_f32(t114)), vdup_n_f32(0));
    v4f t116 = vcombine_f32(vmul_f32(vget_low_f32(t115), vget_low_f32(t115)), vdup_n_f32(0));
    v4f t117 = vcombine_f32(vrsqrts_f32(vget_low_f32(t110), vget_low_f32(t116)), vdup_n_f32(0));
    v4f t118 = vcombine_f32(vmul_f32(vget_low_f32(t115), vget_low_f32(t117)), vdup_n_f32(0));
    f32 t119 = -(t99);
    ret.mUnk20 = t119;
    v4f t120 = vmulxq_laneq_f32(t107, t118, 0);
    f32 t121 = t119 * vgetq_lane_f32(t120, 0);
    f32 t122 = t111 * vgetq_lane_f32(t120, 2);
    f32 t123 = __builtin_elementwise_fma(t99, vgetq_lane_f32(t120, 1), t122);
    f32 t124 = t106 * vgetq_lane_f32(t120, 1);
    f32 t125 = __builtin_elementwise_fma(t109, vgetq_lane_f32(t120, 0), t124);
    ret.mUnk00 = t106;
    ret.mUnk04 = vgetq_lane_f32(t120, 0);
    ret.mUnk14 = vgetq_lane_f32(t120, 1);
    f32 t126 = __builtin_elementwise_fma(vgetq_lane_f32(t92, 0), vgetq_lane_f32(t120, 2), t121);
    ret.mUnk08 = t123;
    ret.mUnk28 = t125;
    ret.mUnk18 = t126;
    ret.mUnk24 = vgetq_lane_f32(t120, 2);
    return ret;
}
