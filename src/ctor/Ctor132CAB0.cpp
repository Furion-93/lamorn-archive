// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE220[] __asm__("g_71013BE220") __attribute__((aligned(8)));
extern u8 G_71013BE958[] __asm__("g_71013BE958") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEBE4[] __asm__("g_71013BEBE4") __attribute__((aligned(4)));
extern u8 G_71013BF300[] __asm__("g_71013BF300") __attribute__((aligned(8)));

struct Obj132CAB0 {
    u8 mData[1];
};

struct Ret132CAB0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
};

Ret132CAB0 Init132CAB0(Obj132CAB0* self);

// 0x710132CAB0
Ret132CAB0 Init132CAB0(Obj132CAB0* self) {
    Ret132CAB0 ret;
    u64 t0 = (u64)((u64)(u64)self + 0x6FA4ull);
    u32 v0 = At<u32>((void*)t0, 0x0);
    f32 m22;
    f32 m24;
    v4f m27;
    f32 m21;
    f32 m28;
    f32 m25;
    if (v0 != 0) {
        f32 v1 = At<f32>((void*)t0, 0x50);  // cold
        f32 v2 = At<f32>((void*)t0, 0x54);  // cold
        f32 v3 = At<f32>(G_71013BE958, 0);  // cold
        f32 t1 = v1 + 0.0f;  // cold
        f32 t2 = v2 + v3;  // cold
        f64 v4 = At<f64>(G_71013BF300, 0);  // cold
        v4f t3 = vcombine_f32(vpadd_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
        ret.mUnk00 = t1;  // cold
        ret.mUnk04 = t2;  // cold
        v4f t4 = vcombine_f32(vrsqrte_f32(vget_low_f32(t3)), vdup_n_f32(0));  // cold
        v4f t5 = vcombine_f32(vmul_f32(vget_low_f32(t4), vget_low_f32(t4)), vdup_n_f32(0));  // cold
        v4f t6 = vcombine_f32(vrsqrts_f32(vget_low_f32(t3), vget_low_f32(t5)), vdup_n_f32(0));  // cold
        v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t4), vget_low_f32(t6)), vdup_n_f32(0));  // cold
        v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t7)), vdup_n_f32(0));  // cold
        v4f t9 = vcombine_f32(vrsqrts_f32(vget_low_f32(t3), vget_low_f32(t8)), vdup_n_f32(0));  // cold
        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t9)), vdup_n_f32(0));  // cold
        u64 v5 = At<u64>(G_71013BE220, 0);  // cold
        u64 v6 = At<u64>(G_71013BE220, 0x8);  // cold
        v4f t11 = vmulxq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))), t10, 0);  // cold
        f32 v7 = At<f32>((void*)t0, 0x58);  // cold
        f32 v8 = At<f32>(G_71013BEBE4, 0);  // cold
        f32 t12 = v7 + 0.0f;  // cold
        f32 t13 = vgetq_lane_f32(t11, 2);  // cold
        f32 t14 = v8 * vgetq_lane_f32(t11, 0);  // cold
        f32 t15 = v8 * vgetq_lane_f32(t11, 1);  // cold
        f32 t16 = v8 * vgetq_lane_f32(t11, 2);  // cold
        f32 t17 = t1 + t14;  // cold
        f32 t18 = t2 + t15;  // cold
        f32 t19 = t12 + t16;  // cold
        ret.mUnk08 = t12;  // cold
        ret.mUnk0C = t17;  // cold
        f32 t20 = vgetq_lane_f32(t11, 1);  // cold
        f32 t21 = t17 - t1;  // cold
        f32 t22 = t18 - t2;  // cold
        f32 t23 = t19 - t12;  // cold
        ret.mUnk10 = t18;  // cold
        ret.mUnk14 = t19;  // cold
        ret.mUnk18 = t21;  // cold
        m22 = t22;  // cold
        m24 = t23;  // cold
        m27 = t11;  // cold
        m21 = t20;  // cold
        m28 = t13;  // cold
        m25 = t12;  // cold
    } else {
        f32 v9 = At<f32>((void*)t0, 0x1C);
        f32 v10 = At<f32>((void*)t0, 0x20);
        f32 v11 = At<f32>((void*)t0, 0x14);
        f32 v12 = At<f32>((void*)t0, 0x18);
        f32 t24 = v12 + v12;
        f32 t25 = v9 + v9;
        f32 t26 = v11 * t24;
        f32 t27 = v12 * t24;
        f32 t28 = t24 * v10;
        f32 t29 = v11 * t25;
        f32 t30 = v9 * t25;
        f32 t31 = t25 * v10;
        f32 t32 = t28 + t29;
        f32 t33 = t31 - t26;
        f32 t34 = 1.0f - t27;
        f32 v13 = At<f32>(G_71013BEBE4, 0);
        u32 t35 = __builtin_bit_cast(u32, t32);
        f32 t36 = t34 - t30;
        f32 t37 = t32 * v13;
        f32 t38 = t33 * v13;
        f32 t39 = t36 * v13;
        f32 t40 = t37 * 0.5f;
        f32 t41 = t38 * 0.5f;
        f32 t42 = t39 * 0.5f;
        f32 v14 = At<f32>((void*)t0, 0x2C);
        f32 v15 = At<f32>((void*)t0, 0x30);
        f32 t43 = v15 - t41;
        f32 t44 = v14 - t40;
        f32 v16 = At<f32>((void*)t0, 0x34);
        f32 t45 = v16 - t42;
        v4f m16;
        f32 m15;
        f32 m17;
        if ((u32)(0x7F800000u & (u32)~t35) == 0) {
            m16 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
            m15 = 0.0f;  // cold
            m17 = 0.0f;  // cold
        } else {
            u32 t46 = __builtin_bit_cast(u32, t33);
            v4f m10;
            f32 m9;
            f32 m11;
            if ((u32)(0x7F800000u & (u32)~t46) == 0) {
                m10 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                m9 = 0.0f;  // cold
                m11 = 0.0f;  // cold
            } else {
                u32 t47 = __builtin_bit_cast(u32, t36);
                v4f m5;
                f32 m4;
                f32 m6;
                if ((u32)(0x7F800000u & (u32)~t47) == 0) {
                    m5 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                    m4 = 0.0f;  // warm 1
                    m6 = 0.0f;  // warm 1
                } else {
                    f32 t48 = t33 * t33;
                    f32 t49 = __builtin_elementwise_fma(t32, t32, t48);
                    f32 v17 = At<f32>(G_71013BE960, 0);
                    [[gnu::nodebug]] f32 t50 = __builtin_elementwise_fma(t36, t36, t49);
                    v4f m1;
                    f32 m0;
                    f32 m2;
                    if (!(t50 >= v17)) {
                        m1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m0 = 0.0f;
                        m2 = 0.0f;
                    } else {
                        v4f t51 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 1);
                        f64 t52 = __builtin_bit_cast(f64, (u64)t47);
                        v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
                        v4f t54 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t52, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t51), 1));
                        v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t52, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t52, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t56 = vcombine_f32(vget_low_f32(vaddq_f32(t55, t53)), vdup_n_f32(0));
                        v4f t57 = vcombine_f32(vpadd_f32(vget_low_f32(t56), vget_low_f32(t56)), vdup_n_f32(0));
                        v4f t58 = vcombine_f32(vrsqrte_f32(vget_low_f32(t57)), vdup_n_f32(0));
                        v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t58)), vdup_n_f32(0));
                        v4f t60 = vcombine_f32(vrsqrts_f32(vget_low_f32(t57), vget_low_f32(t59)), vdup_n_f32(0));
                        v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t60)), vdup_n_f32(0));
                        v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t61)), vdup_n_f32(0));
                        v4f t63 = vcombine_f32(vrsqrts_f32(vget_low_f32(t57), vget_low_f32(t62)), vdup_n_f32(0));
                        v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t63)), vdup_n_f32(0));
                        v4f t65 = vmulxq_laneq_f32(t54, t64, 0);
                        f32 t66 = vgetq_lane_f32(t65, 2);
                        f32 t67 = vgetq_lane_f32(t65, 1);
                        m1 = t65;
                        m0 = t67;
                        m2 = t66;
                    }
                    m5 = m1;
                    m4 = m0;
                    m6 = m2;
                }
                m10 = m5;
                m9 = m4;
                m11 = m6;
            }
            m16 = m10;
            m15 = m9;
            m17 = m11;
        }
        f32 t68 = vgetq_lane_f32(m16, 0) * v13;
        f32 t69 = m15 * v13;
        ret.mUnk00 = t44;
        ret.mUnk04 = t43;
        f32 t70 = m17 * v13;
        f32 t71 = t44 + t68;
        f32 t72 = t43 + t69;
        f32 t73 = t45 + t70;
        f32 t74 = t71 - t44;
        ret.mUnk08 = t45;
        ret.mUnk0C = t71;
        ret.mUnk10 = t72;
        ret.mUnk14 = t73;
        f32 t75 = t72 - t43;
        f32 t76 = t73 - t45;
        ret.mUnk18 = t74;
        m22 = t75;
        m24 = t76;
        m27 = m16;
        m21 = m15;
        m28 = m17;
        m25 = t74;
    }
    ret.mUnk1C = m22;
    ret.mUnk20 = m24;
    ret.mUnk24 = vgetq_lane_f32(m27, 0);
    ret.mUnk28 = m21;
    ret.mUnk2C = m28;
    ret.mUnk30 = 0x453B8000;
    return ret;
}
