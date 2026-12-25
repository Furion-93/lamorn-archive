// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE960 __asm__("g_71013BE960");

struct Obj52F7C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

struct Ret52F7C {
    u32 mUnk00;  // 0x00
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
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
    f32 mUnk60;  // 0x60
    u32 mUnk64;  // 0x64
    u8 mPad68[0x8];
    f32 mUnk70;  // 0x70
    u8 mPad74[0x8];
    f32 mUnk7C;  // 0x7C
    u8 mPad80[0x8];
    f32 mUnk88;  // 0x88
    u8 mPad8C[0x8];
    f32 mUnk94;  // 0x94
    u8 mPad98[0x8];
    f32 mUnkA0;  // 0xA0
    u8 mPadA4[0x24];
    u8 mUnkC8;  // 0xC8
    u8 mPadC9[0x7];
};

Ret52F7C Fn_7100052F7C(Obj52F7C* self, u8* a1, u64 a2) __asm__("Fn_7100052F7C");

// 0x7100052F7C
Ret52F7C Fn_7100052F7C(Obj52F7C* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x50];
    Ret52F7C ret;
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    u64 v2 = self->mUnk10;
    u64 v3 = self->mUnk18;
    u64 v4 = self->mUnk20;
    u64 v5 = self->mUnk28;
    f32 v6 = At<f32>(a1, 0x10);
    f32 v7 = At<f32>(a1, 0x14);
    ret.mUnk64 = 0x8;
    v4f t0 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    f32 v8 = At<f32>(a1, 0x0);
    f32 v9 = At<f32>(a1, 0x4);
    At<f32>(&ret, 0x68) = v8;
    At<f32>(&ret, 0x6C) = v6;
    v4f t1 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))));
    v4f t2 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))));
    v4f t3 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    f64 v10 = At<f64>(&ret, 0x68);
    f32 v11 = At<f32>(a1, 0xC);
    f64 v12 = At<f64>(a1, 0x8);
    At<f32>(&ret, 0x80) = v11;
    At<f32>(&ret, 0x84) = v9;
    At<f32>(&ret, 0x98) = v8;
    At<f32>(&ret, 0x9C) = v6;
    At<f32>(&ret, 0x74) = v8;
    At<f32>(&ret, 0x78) = v9;
    At<f32>(&ret, 0xA4) = v8;
    At<f32>(&ret, 0xA8) = v9;
    At<f32>(&ret, 0x8C) = v11;
    At<f32>(&ret, 0x90) = v6;
    At<f32>(&ret, 0xAC) = v7;
    At<f32>(&ret, 0xB0) = v11;
    v4f t4 = vzip1q_f32(t1, t0);
    v4f t5 = vzip2q_f32(t1, t0);
    v4f t6 = vzip1q_f32(t2, t3);
    v4f t7 = vzip2q_f32(t2, t3);
    f64 v13 = At<f64>(&ret, 0x80);
    At<f32>(&ret, 0xBC) = v11;
    At<f32>(&ret, 0xC0) = v6;
    f64 v14 = At<f64>(&ret, 0x74);
    At<f32>(&ret, 0xB4) = v9;
    At<f32>(&ret, 0xB8) = v7;
    At<f32>(&ret, 0xC4) = v7;
    f64 v15 = At<f64>(&ret, 0x8C);
    v4f t8 = vmulq_laneq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)), 0);
    v4f t9 = vfmaq_laneq_f32(t8, t5, vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)), 1);
    v4f t10 = vmulq_laneq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0)), 0);
    v4f t11 = vfmaq_laneq_f32(t10, t5, vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0)), 1);
    f64 v16 = At<f64>(&ret, 0x98);
    v4f t12 = vmulq_laneq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0)), 0);
    v4f t13 = vfmaq_laneq_f32(t12, t5, vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0)), 1);
    v4f t14 = vmulq_laneq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0)), 0);
    v4f t15 = vfmaq_laneq_f32(t9, t6, vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)), 0);
    v4f t16 = vfmaq_laneq_f32(t11, t6, vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)), 0);
    v4f t17 = vfmaq_laneq_f32(t13, t6, vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)), 0);
    v4f t18 = vfmaq_laneq_f32(t14, t5, vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0)), 1);
    v4f t19 = vfmaq_laneq_f32(t18, t6, vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)), 0);
    ret.mUnk00 = 0x0;
    ret.mUnkC8 = (u8)(u32)a2;
    v4f t20 = vaddq_f32(t7, t15);
    ret.mUnk70 = vgetq_lane_f32(t20, 2);
    v4f t21 = vmulq_laneq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v16, vdupq_n_f64(0), 0)), 0);
    v4f t22 = vfmaq_laneq_f32(t21, t5, vreinterpretq_f32_f64(vsetq_lane_f64(v16, vdupq_n_f64(0), 0)), 1);
    v4f t23 = vfmaq_laneq_f32(t22, t6, vsetq_lane_f32(v7, vdupq_n_f32(0), 0), 0);
    f64 v17 = At<f64>(&ret, 0xA4);
    u32 v18 = At<u32>(&ret, 0xAC);
    v4f t24 = vaddq_f32(t7, t16);
    f64 v19 = At<f64>(&ret, 0xBC);
    v4f t25 = vaddq_f32(t7, t17);
    At<f64>(&ret, 0x68) = vgetq_lane_f64(vreinterpretq_f64_f32(t20), 0);
    f32 t26 = vgetq_lane_f32(t25, 2);
    At<f64>(&ret, 0x74) = vgetq_lane_f64(vreinterpretq_f64_f32(t25), 0);
    f32 t27 = vgetq_lane_f32(t25, 1);
    ret.mUnk7C = vgetq_lane_f32(t25, 2);
    v4f t28 = vaddq_f32(t7, t19);
    At<f64>(&ret, 0x80) = vgetq_lane_f64(vreinterpretq_f64_f32(t24), 0);
    f32 t29 = vgetq_lane_f32(t24, 2);
    ret.mUnk88 = vgetq_lane_f32(t24, 2);
    f32 t30 = vgetq_lane_f32(t24, 1);
    At<f64>(&ret, 0x8C) = vgetq_lane_f64(vreinterpretq_f64_f32(t28), 0);
    ret.mUnk94 = vgetq_lane_f32(t28, 2);
    v4f t31 = vmulq_laneq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v19, vdupq_n_f64(0), 0)), 0);
    v4f t32 = vfmaq_laneq_f32(t31, t5, vreinterpretq_f32_f64(vsetq_lane_f64(v19, vdupq_n_f64(0), 0)), 1);
    At<f32>(frame, 0xC) = t27;
    v4f t33 = vaddq_f32(t7, t23);
    ret.mUnkA0 = vgetq_lane_f32(t33, 2);
    v4f t34 = vmulq_laneq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)), 0);
    v4f t35 = vfmaq_laneq_f32(t34, t5, vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)), 1);
    f64 t36 = __builtin_bit_cast(f64, (u64)v18);
    v4f t37 = vfmaq_laneq_f32(t35, t6, vreinterpretq_f32_f64(vsetq_lane_f64(t36, vdupq_n_f64(0), 0)), 0);
    f64 v20 = At<f64>(&ret, 0xB0);
    u32 v21 = At<u32>(&ret, 0xB8);
    f32 t38 = vgetq_lane_f32(t33, 2);
    f32 t39 = vgetq_lane_f32(t33, 1);
    At<f64>(&ret, 0x98) = vgetq_lane_f64(vreinterpretq_f64_f32(t33), 0);
    f32 t40 = t39 - t27;
    v4f t41 = vaddq_f32(t7, t37);
    v4f t42 = vmulq_laneq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)), 0);
    v4f t43 = vfmaq_laneq_f32(t42, t5, vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)), 1);
    f64 t44 = __builtin_bit_cast(f64, (u64)v21);
    f32 t45 = t38 - t26;
    At<f32>(&ret, 0xAC) = vgetq_lane_f32(t41, 2);
    u32 v22 = At<u32>(&ret, 0xC4);
    f32 t46 = vgetq_lane_f32(t41, 2);
    f32 t47 = vgetq_lane_f32(t41, 1);
    v4f t48 = vfmaq_laneq_f32(t43, t6, vreinterpretq_f32_f64(vsetq_lane_f64(t44, vdupq_n_f64(0), 0)), 0);
    At<f64>(&ret, 0xA4) = vgetq_lane_f64(vreinterpretq_f64_f32(t41), 0);
    f64 t49 = __builtin_bit_cast(f64, (u64)v22);
    f32 t50 = t47 - t27;
    At<f32>(frame, 0x0) = t46;
    v4f t51 = vfmaq_laneq_f32(t32, t6, vreinterpretq_f32_f64(vsetq_lane_f64(t49, vdupq_n_f64(0), 0)), 0);
    f32 t52 = t46 - t26;
    v4f t53 = vaddq_f32(t7, t48);
    f32 t54 = -(t40 * t52);
    f32 t55 = __builtin_elementwise_fma(t50, t45, t54);
    f32 t56 = vgetq_lane_f32(t53, 2);
    At<f32>(&ret, 0xB8) = vgetq_lane_f32(t53, 2);
    f32 t57 = vgetq_lane_f32(t53, 1);
    At<f64>(&ret, 0xB0) = vgetq_lane_f64(vreinterpretq_f64_f32(t53), 0);
    v4f t58 = vaddq_f32(t7, t51);
    f32 t59 = vgetq_lane_f32(t58, 2);
    At<f32>(&ret, 0xC4) = vgetq_lane_f32(t58, 2);
    f32 t60 = vgetq_lane_f32(t58, 1);
    u32 t61 = __builtin_bit_cast(u32, t55);
    At<f64>(&ret, 0xBC) = vgetq_lane_f64(vreinterpretq_f64_f32(t58), 0);
    v4f m26;
    f32 m32;
    f32 m27;
    if ((u32)(0x7F800000u & (u32)~t61) == 0) {
        m26 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m32 = 0.0f;
        m27 = 0.0f;
    } else {
        v4f t62 = vsubq_f32(t41, t25);
        f32 t63 = -(t45);
        v4f t64 = vsubq_f32(t33, t25);
        f32 t65 = t63 * vgetq_lane_f32(t62, 0);
        f32 t66 = __builtin_elementwise_fma(t52, vgetq_lane_f32(t64, 0), t65);
        u32 t67 = __builtin_bit_cast(u32, t66);
        v4f m16;
        f32 m21;
        f32 m17;
        if ((u32)(0x7F800000u & (u32)~t67) == 0) {
            m16 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m21 = 0.0f;
            m17 = 0.0f;
        } else {
            f32 t68 = -(vgetq_lane_f32(t64, 0) * t50);
            f32 t69 = __builtin_elementwise_fma(t40, vgetq_lane_f32(t62, 0), t68);
            u32 t70 = __builtin_bit_cast(u32, t69);
            v4f m8;
            f32 m13;
            f32 m9;
            if ((u32)(0x7F800000u & (u32)~t70) == 0) {
                m8 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m13 = 0.0f;
                m9 = 0.0f;
            } else {
                f32 t71 = t66 * t66;
                f32 t72 = __builtin_elementwise_fma(t55, t55, t71);
                f32 v23 = G_71013BE960;
                f32 t73 = __builtin_elementwise_fma(t69, t69, t72);
                v4f m0;
                f32 m5;
                f32 m1;
                if (!(t73 >= v23)) {
                    m0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m5 = 0.0f;
                    m1 = 0.0f;
                } else {
                    v4f t74 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t66, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t55, vdupq_n_f32(0), 0), 1);
                    f64 t75 = __builtin_bit_cast(f64, (u64)t70);
                    v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t74), vget_low_f32(t74)), vdup_n_f32(0));
                    v4f t77 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t75, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t74), 1));
                    v4f t78 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t75, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t75, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t79 = vcombine_f32(vget_low_f32(vaddq_f32(t78, t76)), vdup_n_f32(0));
                    v4f t80 = vcombine_f32(vpadd_f32(vget_low_f32(t79), vget_low_f32(t79)), vdup_n_f32(0));
                    v4f t81 = vcombine_f32(vrsqrte_f32(vget_low_f32(t80)), vdup_n_f32(0));
                    v4f t82 = vcombine_f32(vmul_f32(vget_low_f32(t81), vget_low_f32(t81)), vdup_n_f32(0));
                    v4f t83 = vcombine_f32(vrsqrts_f32(vget_low_f32(t80), vget_low_f32(t82)), vdup_n_f32(0));
                    v4f t84 = vcombine_f32(vmul_f32(vget_low_f32(t81), vget_low_f32(t83)), vdup_n_f32(0));
                    v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(t84), vget_low_f32(t84)), vdup_n_f32(0));
                    v4f t86 = vcombine_f32(vrsqrts_f32(vget_low_f32(t80), vget_low_f32(t85)), vdup_n_f32(0));
                    v4f t87 = vcombine_f32(vmul_f32(vget_low_f32(t84), vget_low_f32(t86)), vdup_n_f32(0));
                    v4f t88 = vmulxq_laneq_f32(t77, t87, 0);
                    f32 t89 = vgetq_lane_f32(t88, 2);
                    f32 t90 = vgetq_lane_f32(t88, 1);
                    m0 = t88;
                    m5 = t90;
                    m1 = t89;
                }
                m8 = m0;
                m13 = m5;
                m9 = m1;
            }
            m16 = m8;
            m21 = m13;
            m17 = m9;
        }
        m26 = m16;
        m32 = m21;
        m27 = m17;
    }
    f32 v24 = At<f32>(frame, 0xC);
    ret.mUnk04 = vgetq_lane_f32(m26, 0);
    ret.mUnk08 = m32;
    f32 t91 = t59 - t29;
    f32 t92 = t57 - t30;
    f32 t93 = vgetq_lane_f32(t28, 2);
    f32 t94 = vgetq_lane_f32(t28, 1);
    ret.mUnk00 = 0x1;
    v4f t95 = vsubq_f32(t53, t24);
    At<f32>(frame, 0x4) = t26;
    f32 t96 = v24 * m32;
    f32 t97 = __builtin_elementwise_fma(vgetq_lane_f32(t25, 0), vgetq_lane_f32(m26, 0), t96);
    f32 t98 = t56 - t29;
    f32 t99 = -(t92 * t91);
    f32 t100 = __builtin_elementwise_fma(t26, m27, t97);
    ret.mUnk0C = m27;
    ret.mUnk10 = t100;
    f32 t101 = t60 - t30;
    f32 t102 = __builtin_elementwise_fma(t101, t98, t99);
    u32 t103 = __builtin_bit_cast(u32, t102);
    f32 m66;
    v4f m64;
    f32 m61;
    if ((u32)(0x7F800000u & (u32)~t103) == 0) {
        m66 = 0.0f;
        m64 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m61 = 0.0f;
    } else {
        v4f t104 = vsubq_f32(t58, t24);
        f32 t105 = -(t98);
        f32 t106 = t105 * vgetq_lane_f32(t104, 0);
        f32 t107 = __builtin_elementwise_fma(t91, vgetq_lane_f32(t95, 0), t106);
        u32 t108 = __builtin_bit_cast(u32, t107);
        f32 m57;
        v4f m55;
        f32 m52;
        if ((u32)(0x7F800000u & (u32)~t108) == 0) {
            m57 = 0.0f;
            m55 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m52 = 0.0f;
        } else {
            f32 t109 = -(vgetq_lane_f32(t95, 0) * t101);
            f32 t110 = __builtin_elementwise_fma(t92, vgetq_lane_f32(t104, 0), t109);
            u32 t111 = __builtin_bit_cast(u32, t110);
            f32 m50;
            v4f m48;
            f32 m45;
            if ((u32)(0x7F800000u & (u32)~t111) == 0) {
                m50 = 0.0f;
                m48 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m45 = 0.0f;
            } else {
                f32 t112 = t107 * t107;
                f32 t113 = __builtin_elementwise_fma(t102, t102, t112);
                f32 v25 = G_71013BE960;
                f32 t114 = __builtin_elementwise_fma(t110, t110, t113);
                f32 m43;
                v4f m41;
                f32 m38;
                if (!(t114 >= v25)) {
                    m43 = 0.0f;
                    m41 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m38 = 0.0f;
                } else {
                    v4f t115 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t107, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t102, vdupq_n_f32(0), 0), 1);
                    f64 t116 = __builtin_bit_cast(f64, (u64)t111);
                    v4f t117 = vcombine_f32(vmul_f32(vget_low_f32(t115), vget_low_f32(t115)), vdup_n_f32(0));
                    v4f t118 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t116, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t115), 1));
                    v4f t119 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t116, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t116, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t120 = vcombine_f32(vget_low_f32(vaddq_f32(t119, t117)), vdup_n_f32(0));
                    v4f t121 = vcombine_f32(vpadd_f32(vget_low_f32(t120), vget_low_f32(t120)), vdup_n_f32(0));
                    v4f t122 = vcombine_f32(vrsqrte_f32(vget_low_f32(t121)), vdup_n_f32(0));
                    v4f t123 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t122)), vdup_n_f32(0));
                    v4f t124 = vcombine_f32(vrsqrts_f32(vget_low_f32(t121), vget_low_f32(t123)), vdup_n_f32(0));
                    v4f t125 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t124)), vdup_n_f32(0));
                    v4f t126 = vcombine_f32(vmul_f32(vget_low_f32(t125), vget_low_f32(t125)), vdup_n_f32(0));
                    v4f t127 = vcombine_f32(vrsqrts_f32(vget_low_f32(t121), vget_low_f32(t126)), vdup_n_f32(0));
                    v4f t128 = vcombine_f32(vmul_f32(vget_low_f32(t125), vget_low_f32(t127)), vdup_n_f32(0));
                    v4f t129 = vmulxq_laneq_f32(t118, t128, 0);
                    f32 t130 = vgetq_lane_f32(t129, 2);
                    f32 t131 = vgetq_lane_f32(t129, 1);
                    m43 = t131;
                    m41 = t129;
                    m38 = t130;
                }
                m50 = m43;
                m48 = m41;
                m45 = m38;
            }
            m57 = m50;
            m55 = m48;
            m52 = m45;
        }
        m66 = m57;
        m64 = m55;
        m61 = m52;
    }
    f32 t132 = t30 * m66;
    f32 t133 = __builtin_elementwise_fma(vgetq_lane_f32(t24, 0), vgetq_lane_f32(m64, 0), t132);
    ret.mUnk14 = vgetq_lane_f32(m64, 0);
    ret.mUnk18 = m66;
    f32 t134 = t39 - t94;
    At<f32>(frame, 0x8) = t60;
    f32 t135 = t38 - t93;
    f32 t136 = t60 - t94;
    f32 t137 = t59 - t93;
    f32 t138 = __builtin_elementwise_fma(t29, m61, t133);
    ret.mUnk1C = m61;
    ret.mUnk20 = t138;
    f32 t139 = -(t136 * t135);
    f32 t140 = __builtin_elementwise_fma(t134, t137, t139);
    u32 t141 = __builtin_bit_cast(u32, t140);
    f32 m94;
    v4f m95;
    f32 m98;
    if ((u32)(0x7F800000u & (u32)~t141) == 0) {
        m94 = 0.0f;
        m95 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m98 = 0.0f;
    } else {
        v4f t142 = vsubq_f32(t33, t28);
        f32 t143 = -(t137);
        v4f t144 = vsubq_f32(t58, t28);
        f32 t145 = t143 * vgetq_lane_f32(t142, 0);
        f32 t146 = __builtin_elementwise_fma(t135, vgetq_lane_f32(t144, 0), t145);
        u32 t147 = __builtin_bit_cast(u32, t146);
        f32 m84;
        v4f m85;
        f32 m88;
        if ((u32)(0x7F800000u & (u32)~t147) == 0) {
            m84 = 0.0f;
            m85 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m88 = 0.0f;
        } else {
            f32 t148 = -(vgetq_lane_f32(t144, 0) * t134);
            f32 t149 = __builtin_elementwise_fma(t136, vgetq_lane_f32(t142, 0), t148);
            u32 t150 = __builtin_bit_cast(u32, t149);
            f32 m77;
            v4f m78;
            f32 m81;
            if ((u32)(0x7F800000u & (u32)~t150) == 0) {
                m77 = 0.0f;
                m78 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m81 = 0.0f;
            } else {
                f32 t151 = t146 * t146;
                f32 t152 = __builtin_elementwise_fma(t140, t140, t151);
                f32 t153 = __builtin_elementwise_fma(t149, t149, t152);
                f32 v26 = G_71013BE960;
                f32 m70;
                v4f m71;
                f32 m74;
                if (!(t153 >= v26)) {
                    m70 = 0.0f;
                    m71 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m74 = 0.0f;
                } else {
                    v4f t154 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t146, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t140, vdupq_n_f32(0), 0), 1);
                    f64 t155 = __builtin_bit_cast(f64, (u64)t150);
                    v4f t156 = vcombine_f32(vmul_f32(vget_low_f32(t154), vget_low_f32(t154)), vdup_n_f32(0));
                    v4f t157 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t155, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t154), 1));
                    v4f t158 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t155, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t155, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t159 = vcombine_f32(vget_low_f32(vaddq_f32(t158, t156)), vdup_n_f32(0));
                    v4f t160 = vcombine_f32(vpadd_f32(vget_low_f32(t159), vget_low_f32(t159)), vdup_n_f32(0));
                    v4f t161 = vcombine_f32(vrsqrte_f32(vget_low_f32(t160)), vdup_n_f32(0));
                    v4f t162 = vcombine_f32(vmul_f32(vget_low_f32(t161), vget_low_f32(t161)), vdup_n_f32(0));
                    v4f t163 = vcombine_f32(vrsqrts_f32(vget_low_f32(t160), vget_low_f32(t162)), vdup_n_f32(0));
                    v4f t164 = vcombine_f32(vmul_f32(vget_low_f32(t161), vget_low_f32(t163)), vdup_n_f32(0));
                    v4f t165 = vcombine_f32(vmul_f32(vget_low_f32(t164), vget_low_f32(t164)), vdup_n_f32(0));
                    v4f t166 = vcombine_f32(vrsqrts_f32(vget_low_f32(t160), vget_low_f32(t165)), vdup_n_f32(0));
                    v4f t167 = vcombine_f32(vmul_f32(vget_low_f32(t164), vget_low_f32(t166)), vdup_n_f32(0));
                    v4f t168 = vmulxq_laneq_f32(t157, t167, 0);
                    f32 t169 = vgetq_lane_f32(t168, 2);
                    f32 t170 = vgetq_lane_f32(t168, 1);
                    m70 = t170;
                    m71 = t168;
                    m74 = t169;
                }
                m77 = m70;
                m78 = m71;
                m81 = m74;
            }
            m84 = m77;
            m85 = m78;
            m88 = m81;
        }
        m94 = m84;
        m95 = m85;
        m98 = m88;
    }
    f32 t171 = t94 * m94;
    f32 t172 = __builtin_elementwise_fma(vgetq_lane_f32(t28, 0), vgetq_lane_f32(m95, 0), t171);
    ret.mUnk24 = vgetq_lane_f32(m95, 0);
    ret.mUnk28 = m94;
    f32 t173 = vgetq_lane_f32(t20, 2);
    f32 t174 = __builtin_elementwise_fma(t93, m98, t172);
    f32 t175 = vgetq_lane_f32(t20, 1);
    ret.mUnk2C = m98;
    ret.mUnk30 = t174;
    f32 v27 = At<f32>(frame, 0x0);
    f32 t176 = t47 - t30;
    f32 t177 = v27 - t29;
    f32 t178 = -(t176 * t98);
    f32 t179 = __builtin_elementwise_fma(t92, t177, t178);
    u32 t180 = __builtin_bit_cast(u32, t179);
    f32 m133;
    v4f m131;
    f32 m127;
    f32 m130;
    if ((u32)(0x7F800000u & (u32)~t180) == 0) {
        f32 v28 = At<f32>(frame, 0x4);
        m133 = 0.0f;
        m131 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m127 = v28;
        m130 = 0.0f;
    } else {
        v4f t181 = vsubq_f32(t41, t24);
        f32 t182 = -(t177 * vgetq_lane_f32(t95, 0));
        f32 t183 = __builtin_elementwise_fma(t98, vgetq_lane_f32(t181, 0), t182);
        u32 t184 = __builtin_bit_cast(u32, t183);
        f32 m123;
        v4f m121;
        f32 m118;
        f32 m120;
        if ((u32)(0x7F800000u & (u32)~t184) == 0) {
            f32 v29 = At<f32>(frame, 0x4);
            m123 = 0.0f;
            m121 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m118 = v29;
            m120 = 0.0f;
        } else {
            f32 t185 = -(vgetq_lane_f32(t181, 0) * t92);
            f32 t186 = __builtin_elementwise_fma(vgetq_lane_f32(t95, 0), t176, t185);
            u32 t187 = __builtin_bit_cast(u32, t186);
            f32 v30 = At<f32>(frame, 0x4);
            f32 m115;
            v4f m113;
            f32 m112;
            if ((u32)(0x7F800000u & (u32)~t187) == 0) {
                m115 = 0.0f;
                m113 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m112 = 0.0f;
            } else {
                f32 t188 = t183 * t183;
                f32 t189 = __builtin_elementwise_fma(t179, t179, t188);
                f32 v31 = G_71013BE960;
                f32 t190 = __builtin_elementwise_fma(t186, t186, t189);
                f32 m108;
                v4f m106;
                f32 m105;
                if (!(t190 >= v31)) {
                    m108 = 0.0f;
                    m106 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m105 = 0.0f;
                } else {
                    v4f t191 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t183, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t179, vdupq_n_f32(0), 0), 1);
                    f64 t192 = __builtin_bit_cast(f64, (u64)t187);
                    v4f t193 = vcombine_f32(vmul_f32(vget_low_f32(t191), vget_low_f32(t191)), vdup_n_f32(0));
                    v4f t194 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t192, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t191), 1));
                    v4f t195 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t192, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t192, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t196 = vcombine_f32(vget_low_f32(vaddq_f32(t195, t193)), vdup_n_f32(0));
                    v4f t197 = vcombine_f32(vpadd_f32(vget_low_f32(t196), vget_low_f32(t196)), vdup_n_f32(0));
                    v4f t198 = vcombine_f32(vrsqrte_f32(vget_low_f32(t197)), vdup_n_f32(0));
                    v4f t199 = vcombine_f32(vmul_f32(vget_low_f32(t198), vget_low_f32(t198)), vdup_n_f32(0));
                    v4f t200 = vcombine_f32(vrsqrts_f32(vget_low_f32(t197), vget_low_f32(t199)), vdup_n_f32(0));
                    v4f t201 = vcombine_f32(vmul_f32(vget_low_f32(t198), vget_low_f32(t200)), vdup_n_f32(0));
                    v4f t202 = vcombine_f32(vmul_f32(vget_low_f32(t201), vget_low_f32(t201)), vdup_n_f32(0));
                    v4f t203 = vcombine_f32(vrsqrts_f32(vget_low_f32(t197), vget_low_f32(t202)), vdup_n_f32(0));
                    v4f t204 = vcombine_f32(vmul_f32(vget_low_f32(t201), vget_low_f32(t203)), vdup_n_f32(0));
                    v4f t205 = vmulxq_laneq_f32(t194, t204, 0);
                    f32 t206 = vgetq_lane_f32(t205, 2);
                    f32 t207 = vgetq_lane_f32(t205, 1);
                    m108 = t207;
                    m106 = t205;
                    m105 = t206;
                }
                m115 = m108;
                m113 = m106;
                m112 = m105;
            }
            m123 = m115;
            m121 = m113;
            m118 = v30;
            m120 = m112;
        }
        m133 = m123;
        m131 = m121;
        m127 = m118;
        m130 = m120;
    }
    f32 t208 = t30 * m133;
    f32 t209 = __builtin_elementwise_fma(vgetq_lane_f32(t24, 0), vgetq_lane_f32(m131, 0), t208);
    ret.mUnk34 = vgetq_lane_f32(m131, 0);
    ret.mUnk38 = m133;
    f32 v32 = At<f32>(frame, 0xC);
    f32 t210 = m127 - t29;
    f32 t211 = t173 - t29;
    f32 t212 = v32 - t30;
    f32 t213 = __builtin_elementwise_fma(t29, m130, t209);
    ret.mUnk3C = m130;
    ret.mUnk40 = t213;
    f32 t214 = t175 - t30;
    f32 t215 = -(t214 * t210);
    f32 t216 = __builtin_elementwise_fma(t212, t211, t215);
    u32 t217 = __builtin_bit_cast(u32, t216);
    f32 m163;
    v4f m164;
    f32 m165;
    if ((u32)(0x7F800000u & (u32)~t217) == 0) {
        m163 = 0.0f;
        m164 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m165 = 0.0f;
    } else {
        v4f t218 = vsubq_f32(t25, t24);
        f32 t219 = -(t211);
        v4f t220 = vsubq_f32(t20, t24);
        f32 t221 = t219 * vgetq_lane_f32(t218, 0);
        f32 t222 = __builtin_elementwise_fma(t210, vgetq_lane_f32(t220, 0), t221);
        u32 t223 = __builtin_bit_cast(u32, t222);
        f32 m153;
        v4f m154;
        f32 m155;
        if ((u32)(0x7F800000u & (u32)~t223) == 0) {
            m153 = 0.0f;
            m154 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m155 = 0.0f;
        } else {
            f32 t224 = -(vgetq_lane_f32(t220, 0) * t212);
            f32 t225 = __builtin_elementwise_fma(t214, vgetq_lane_f32(t218, 0), t224);
            u32 t226 = __builtin_bit_cast(u32, t225);
            f32 m146;
            v4f m147;
            f32 m148;
            if ((u32)(0x7F800000u & (u32)~t226) == 0) {
                m146 = 0.0f;
                m147 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m148 = 0.0f;
            } else {
                f32 t227 = t222 * t222;
                f32 t228 = __builtin_elementwise_fma(t216, t216, t227);
                f32 t229 = __builtin_elementwise_fma(t225, t225, t228);
                f32 v33 = G_71013BE960;
                f32 m139;
                v4f m140;
                f32 m141;
                if (!(t229 >= v33)) {
                    m139 = 0.0f;
                    m140 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m141 = 0.0f;
                } else {
                    v4f t230 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t222, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t216, vdupq_n_f32(0), 0), 1);
                    f64 t231 = __builtin_bit_cast(f64, (u64)t226);
                    v4f t232 = vcombine_f32(vmul_f32(vget_low_f32(t230), vget_low_f32(t230)), vdup_n_f32(0));
                    v4f t233 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t231, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t230), 1));
                    v4f t234 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t231, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t231, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t235 = vcombine_f32(vget_low_f32(vaddq_f32(t234, t232)), vdup_n_f32(0));
                    v4f t236 = vcombine_f32(vpadd_f32(vget_low_f32(t235), vget_low_f32(t235)), vdup_n_f32(0));
                    v4f t237 = vcombine_f32(vrsqrte_f32(vget_low_f32(t236)), vdup_n_f32(0));
                    v4f t238 = vcombine_f32(vmul_f32(vget_low_f32(t237), vget_low_f32(t237)), vdup_n_f32(0));
                    v4f t239 = vcombine_f32(vrsqrts_f32(vget_low_f32(t236), vget_low_f32(t238)), vdup_n_f32(0));
                    v4f t240 = vcombine_f32(vmul_f32(vget_low_f32(t237), vget_low_f32(t239)), vdup_n_f32(0));
                    v4f t241 = vcombine_f32(vmul_f32(vget_low_f32(t240), vget_low_f32(t240)), vdup_n_f32(0));
                    v4f t242 = vcombine_f32(vrsqrts_f32(vget_low_f32(t236), vget_low_f32(t241)), vdup_n_f32(0));
                    v4f t243 = vcombine_f32(vmul_f32(vget_low_f32(t240), vget_low_f32(t242)), vdup_n_f32(0));
                    v4f t244 = vmulxq_laneq_f32(t233, t243, 0);
                    f32 t245 = vgetq_lane_f32(t244, 2);
                    f32 t246 = vgetq_lane_f32(t244, 1);
                    m139 = t246;
                    m140 = t244;
                    m141 = t245;
                }
                m146 = m139;
                m147 = m140;
                m148 = m141;
            }
            m153 = m146;
            m154 = m147;
            m155 = m148;
        }
        m163 = m153;
        m164 = m154;
        m165 = m155;
    }
    f32 t247 = t30 * m163;
    f32 t248 = __builtin_elementwise_fma(vgetq_lane_f32(t24, 0), vgetq_lane_f32(m164, 0), t247);
    f32 v34 = At<f32>(frame, 0x8);
    f32 t249 = t59 - t56;
    f32 t250 = t38 - t56;
    ret.mUnk44 = vgetq_lane_f32(m164, 0);
    ret.mUnk48 = m163;
    f32 t251 = __builtin_elementwise_fma(t29, m165, t248);
    f32 t252 = v34 - t57;
    ret.mUnk4C = m165;
    ret.mUnk50 = t251;
    f32 t253 = t39 - t57;
    f32 t254 = -(t253 * t249);
    f32 t255 = __builtin_elementwise_fma(t252, t250, t254);
    u32 t256 = __builtin_bit_cast(u32, t255);
    f32 m188;
    v4f m191;
    f32 m192;
    v4f m189;
    if ((u32)(0x7F800000u & (u32)~t256) == 0) {
        m188 = 0.0f;
        m191 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m192 = 0.0f;
        m189 = t33;
    } else {
        v4f t257 = vsubq_f32(t58, t53);
        v4f t258 = vsubq_f32(t33, t53);
        f32 t259 = -(t250);
        f32 t260 = t259 * vgetq_lane_f32(t257, 0);
        f32 t261 = __builtin_elementwise_fma(t249, vgetq_lane_f32(t258, 0), t260);
        u32 t262 = __builtin_bit_cast(u32, t261);
        f32 m180;
        v4f m183;
        f32 m184;
        v4f m181;
        if ((u32)(0x7F800000u & (u32)~t262) == 0) {
            m180 = 0.0f;
            m183 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m184 = 0.0f;
            m181 = vsetq_lane_f32(t261, vdupq_n_f32(0), 0);
        } else {
            f32 t263 = -(vgetq_lane_f32(t258, 0) * t252);
            f32 t264 = __builtin_elementwise_fma(t253, vgetq_lane_f32(t257, 0), t263);
            u32 t265 = __builtin_bit_cast(u32, t264);
            f32 m174;
            v4f m177;
            f32 m178;
            v4f m175;
            if ((u32)(0x7F800000u & (u32)~t265) == 0) {
                m174 = 0.0f;
                m177 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m178 = 0.0f;
                m175 = vsetq_lane_f32(t261, vdupq_n_f32(0), 0);
            } else {
                f32 t266 = t261 * t261;
                f32 t267 = __builtin_elementwise_fma(t255, t255, t266);
                f32 v35 = G_71013BE960;
                f32 t268 = __builtin_elementwise_fma(t264, t264, t267);
                f32 m169;
                v4f m172;
                f32 m173;
                v4f m170;
                if (!(t268 >= v35)) {
                    m169 = 0.0f;
                    m172 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m173 = 0.0f;
                    m170 = vsetq_lane_f32(t261, vdupq_n_f32(0), 0);
                } else {
                    v4f t269 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t261, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t255, vdupq_n_f32(0), 0), 1);
                    f64 t270 = __builtin_bit_cast(f64, (u64)t265);
                    v4f t271 = vcombine_f32(vmul_f32(vget_low_f32(t269), vget_low_f32(t269)), vdup_n_f32(0));
                    v4f t272 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t270, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t269), 1));
                    v4f t273 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t270, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t270, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t274 = vcombine_f32(vget_low_f32(vaddq_f32(t273, t271)), vdup_n_f32(0));
                    v4f t275 = vcombine_f32(vpadd_f32(vget_low_f32(t274), vget_low_f32(t274)), vdup_n_f32(0));
                    v4f t276 = vcombine_f32(vrsqrte_f32(vget_low_f32(t275)), vdup_n_f32(0));
                    v4f t277 = vcombine_f32(vmul_f32(vget_low_f32(t276), vget_low_f32(t276)), vdup_n_f32(0));
                    v4f t278 = vcombine_f32(vrsqrts_f32(vget_low_f32(t275), vget_low_f32(t277)), vdup_n_f32(0));
                    v4f t279 = vcombine_f32(vmul_f32(vget_low_f32(t276), vget_low_f32(t278)), vdup_n_f32(0));
                    v4f t280 = vcombine_f32(vmul_f32(vget_low_f32(t279), vget_low_f32(t279)), vdup_n_f32(0));
                    v4f t281 = vcombine_f32(vrsqrts_f32(vget_low_f32(t275), vget_low_f32(t280)), vdup_n_f32(0));
                    v4f t282 = vcombine_f32(vmul_f32(vget_low_f32(t279), vget_low_f32(t281)), vdup_n_f32(0));
                    v4f t283 = vmulxq_laneq_f32(t272, t282, 0);
                    f32 t284 = vgetq_lane_f32(t283, 2);
                    f32 t285 = vgetq_lane_f32(t283, 1);
                    m169 = t285;
                    m172 = t283;
                    m173 = t284;
                    m170 = t282;
                }
                m174 = m169;
                m177 = m172;
                m178 = m173;
                m175 = m170;
            }
            m180 = m174;
            m183 = m177;
            m184 = m178;
            m181 = m175;
        }
        m188 = m180;
        m191 = m183;
        m192 = m184;
        m189 = m181;
    }
    f32 t286 = t57 * m188;
    f32 t287 = __builtin_elementwise_fma(vgetq_lane_f32(t53, 0), vgetq_lane_f32(m191, 0), t286);
    ret.mUnk54 = vgetq_lane_f32(m191, 0);
    ret.mUnk58 = m188;
    ret.mUnk00 = 0x6;
    f32 t288 = __builtin_elementwise_fma(t56, m192, t287);
    ret.mUnk5C = m192;
    ret.mUnk60 = t288;
    return ret;
}
