// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE960 __asm__("g_71013BE960");

struct ObjECAA4 {
    u8 mData[1];
};

struct RetECAA4 {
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
    f32 mUnk68;  // 0x68
    f32 mUnk6C;  // 0x6C
    f32 mUnk70;  // 0x70
    f32 mUnk74;  // 0x74
    f32 mUnk78;  // 0x78
    f32 mUnk7C;  // 0x7C
    f32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    f32 mUnk94;  // 0x94
    f32 mUnk98;  // 0x98
    f32 mUnk9C;  // 0x9C
    f32 mUnkA0;  // 0xA0
    f32 mUnkA4;  // 0xA4
    f32 mUnkA8;  // 0xA8
    f32 mUnkAC;  // 0xAC
    f32 mUnkB0;  // 0xB0
    f32 mUnkB4;  // 0xB4
    f32 mUnkB8;  // 0xB8
    f32 mUnkBC;  // 0xBC
    f32 mUnkC0;  // 0xC0
    f32 mUnkC4;  // 0xC4
    u8 mUnkC8;  // 0xC8
    u8 mPadC9[0x7];
};

RetECAA4 Fn_71000ECAA4(ObjECAA4* self, u8* a1, u64 a2, f32 f0, f32 f1) __asm__("Fn_71000ECAA4");

// 0x71000ECAA4
RetECAA4 Fn_71000ECAA4(ObjECAA4* self, u8* a1, u64 a2, f32 f0, f32 f1) {
    alignas(16) u8 frame[0x70];
    RetECAA4 ret;
    f32 t0 = f1 / f0;
    f32 v0 = At<f32>(self, 0x0);
    f32 v1 = At<f32>(self, 0x4);
    f32 v2 = At<f32>(self, 0x10);
    f32 v3 = At<f32>(self, 0x14);
    f32 v4 = At<f32>(self, 0x20);
    f32 v5 = At<f32>(self, 0x24);
    ret.mUnk64 = 0x8;
    f32 v6 = At<f32>(a1, 0x0);
    f32 v7 = At<f32>(a1, 0x4);
    f32 v8 = At<f32>(a1, 0x8);
    f32 v9 = At<f32>(a1, 0xC);
    f32 t1 = v9 * v1;
    f32 t2 = __builtin_elementwise_fma(v0, v6, t1);
    f32 t3 = v9 * v3;
    f32 t4 = __builtin_elementwise_fma(v2, v6, t3);
    f32 t5 = v9 * v5;
    f32 t6 = __builtin_elementwise_fma(v4, v6, t5);
    f32 t7 = v1 * v7;
    f32 t8 = __builtin_elementwise_fma(v0, v6, t7);
    f32 t9 = v3 * v7;
    f32 t10 = __builtin_elementwise_fma(v2, v6, t9);
    f32 t11 = v5 * v7;
    f32 t12 = __builtin_elementwise_fma(v4, v6, t11);
    f32 t13 = __builtin_elementwise_fma(v0, v8, t7);
    f32 t14 = __builtin_elementwise_fma(v2, v8, t9);
    f32 t15 = __builtin_elementwise_fma(v4, v8, t11);
    f32 t16 = __builtin_elementwise_fma(v0, v8, t1);
    f32 t17 = __builtin_elementwise_fma(v2, v8, t3);
    f32 t18 = __builtin_elementwise_fma(v4, v8, t5);
    ret.mUnk00 = 0x0;
    f32 v10 = At<f32>(self, 0x8);
    f32 v11 = At<f32>(self, 0xC);
    At<f32>(frame, 0x10) = v11;
    ret.mUnkC8 = (u8)(u32)a2;
    At<f32>(frame, 0x14) = f1;
    f32 t19 = __builtin_elementwise_fma(v10, f0, t16);
    f32 t20 = __builtin_elementwise_fma(v10, f0, t2);
    f32 t21 = t0 * v6;
    f32 t22 = t0 * v7;
    f32 t23 = t0 * v8;
    f32 t24 = t0 * v9;
    f32 t25 = v1 * t24;
    f32 t26 = __builtin_elementwise_fma(v0, t21, t25);
    f32 t27 = v3 * t24;
    f32 t28 = __builtin_elementwise_fma(v2, t21, t27);
    f32 t29 = v5 * t24;
    f32 t30 = v1 * t22;
    f32 t31 = __builtin_elementwise_fma(v0, t21, t30);
    f32 t32 = v3 * t22;
    f32 t33 = v5 * t22;
    f32 t34 = __builtin_elementwise_fma(v2, t21, t32);
    f32 t35 = __builtin_elementwise_fma(v0, t23, t30);
    f32 t36 = __builtin_elementwise_fma(v2, t23, t32);
    f32 t37 = __builtin_elementwise_fma(v0, t23, t25);
    f32 t38 = __builtin_elementwise_fma(v2, t23, t27);
    f32 v12 = At<f32>(self, 0x28);
    f32 v13 = At<f32>(self, 0x2C);
    At<f32>(frame, 0xC) = v13;
    f32 t39 = __builtin_elementwise_fma(v10, f0, t13);
    f32 t40 = __builtin_elementwise_fma(v10, f1, t26);
    f32 t41 = __builtin_elementwise_fma(v10, f1, t31);
    f32 t42 = __builtin_elementwise_fma(v4, t23, t33);
    f32 t43 = __builtin_elementwise_fma(v10, f1, t35);
    f32 t44 = __builtin_elementwise_fma(v10, f1, t37);
    f32 t45 = __builtin_elementwise_fma(v10, f0, t8);
    f32 t46 = __builtin_elementwise_fma(v12, f0, t6);
    ret.mUnk70 = t46;
    ret.mUnk74 = t45;
    f32 t47 = __builtin_elementwise_fma(v12, f1, t42);
    ret.mUnkB8 = t47;
    ret.mUnkBC = t44;
    f32 v14 = At<f32>(self, 0x18);
    f32 v15 = At<f32>(self, 0x1C);
    f32 t48 = __builtin_elementwise_fma(v14, f1, t28);
    f32 t49 = __builtin_elementwise_fma(v14, f0, t10);
    f32 t50 = __builtin_elementwise_fma(v14, f0, t14);
    f32 t51 = __builtin_elementwise_fma(v14, f1, t36);
    f32 t52 = __builtin_elementwise_fma(v4, t21, t33);
    f32 t53 = __builtin_elementwise_fma(v4, t23, t29);
    f32 t54 = __builtin_elementwise_fma(v14, f0, t4);
    f32 t55 = __builtin_elementwise_fma(v14, f0, t17);
    f32 t56 = __builtin_elementwise_fma(v14, f1, t34);
    f32 t57 = __builtin_elementwise_fma(v14, f1, t38);
    f32 t58 = __builtin_elementwise_fma(v12, f0, t12);
    f32 t59 = __builtin_elementwise_fma(v12, f0, t18);
    At<f32>(frame, 0x18) = t48;
    At<f32>(frame, 0x1C) = t40;
    ret.mUnk98 = t40;
    ret.mUnk9C = t48;
    f32 t60 = __builtin_elementwise_fma(v4, t21, t29);
    ret.mUnk80 = t39;
    ret.mUnk84 = t50;
    f32 t61 = __builtin_elementwise_fma(v12, f0, t15);
    At<f32>(frame, 0x20) = t56;
    At<f32>(frame, 0x24) = t41;
    At<f32>(frame, 0x28) = t51;
    At<f32>(frame, 0x2C) = t43;
    ret.mUnkB0 = t43;
    ret.mUnkB4 = t51;
    ret.mUnk68 = t20;
    ret.mUnk6C = t54;
    ret.mUnk78 = t49;
    ret.mUnk7C = t58;
    ret.mUnk90 = t55;
    ret.mUnk94 = t59;
    f32 t62 = __builtin_elementwise_fma(v12, f1, t60);
    f32 t63 = __builtin_elementwise_fma(v12, f1, t52);
    f32 t64 = __builtin_elementwise_fma(v12, f1, t53);
    ret.mUnk88 = t61;
    ret.mUnk8C = t19;
    ret.mUnkC0 = t57;
    ret.mUnkC4 = t64;
    f32 t65 = -(t54 * t58);
    f32 t66 = __builtin_elementwise_fma(t49, t46, t65);
    ret.mUnkA8 = t56;
    ret.mUnkAC = t63;
    ret.mUnkA0 = t62;
    ret.mUnkA4 = t41;
    u32 t67 = __builtin_bit_cast(u32, t66);
    f32 m24;
    v4f m26;
    f32 m25;
    if ((u32)(0x7F800000u & (u32)~t67) == 0) {
        m24 = 0.0f;
        m26 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m25 = 0.0f;
    } else {
        f32 t68 = -(t46 * t45);
        f32 t69 = __builtin_elementwise_fma(t58, t20, t68);
        u32 t70 = __builtin_bit_cast(u32, t69);
        f32 m14;
        v4f m16;
        f32 m15;
        if ((u32)(0x7F800000u & (u32)~t70) == 0) {
            m14 = 0.0f;
            m16 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m15 = 0.0f;
        } else {
            f32 t71 = -(t20 * t49);
            f32 t72 = __builtin_elementwise_fma(t45, t54, t71);
            u32 t73 = __builtin_bit_cast(u32, t72);
            f32 m7;
            v4f m9;
            f32 m8;
            if ((u32)(0x7F800000u & (u32)~t73) == 0) {
                m7 = 0.0f;
                m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m8 = 0.0f;
            } else {
                f32 t74 = t69 * t69;
                f32 t75 = __builtin_elementwise_fma(t66, t66, t74);
                f32 v16 = G_71013BE960;
                f32 t76 = __builtin_elementwise_fma(t72, t72, t75);
                f32 m0;
                v4f m2;
                f32 m1;
                if (!(t76 >= v16)) {
                    m0 = 0.0f;
                    m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m1 = 0.0f;
                } else {
                    v4f t77 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t69, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t66, vdupq_n_f32(0), 0), 1);
                    f64 t78 = __builtin_bit_cast(f64, (u64)t73);
                    v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t77), vget_low_f32(t77)), vdup_n_f32(0));
                    v4f t80 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t78, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t77), 1));
                    v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t78, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t78, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t82 = vcombine_f32(vget_low_f32(vaddq_f32(t81, t79)), vdup_n_f32(0));
                    v4f t83 = vcombine_f32(vpadd_f32(vget_low_f32(t82), vget_low_f32(t82)), vdup_n_f32(0));
                    v4f t84 = vcombine_f32(vrsqrte_f32(vget_low_f32(t83)), vdup_n_f32(0));
                    v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(t84), vget_low_f32(t84)), vdup_n_f32(0));
                    v4f t86 = vcombine_f32(vrsqrts_f32(vget_low_f32(t83), vget_low_f32(t85)), vdup_n_f32(0));
                    v4f t87 = vcombine_f32(vmul_f32(vget_low_f32(t84), vget_low_f32(t86)), vdup_n_f32(0));
                    v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t87)), vdup_n_f32(0));
                    v4f t89 = vcombine_f32(vrsqrts_f32(vget_low_f32(t83), vget_low_f32(t88)), vdup_n_f32(0));
                    v4f t90 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t89)), vdup_n_f32(0));
                    v4f t91 = vmulxq_laneq_f32(t80, t90, 0);
                    f32 t92 = vgetq_lane_f32(t91, 2);
                    f32 t93 = vgetq_lane_f32(t91, 1);
                    m0 = t93;
                    m2 = t91;
                    m1 = t92;
                }
                m7 = m0;
                m9 = m2;
                m8 = m1;
            }
            m14 = m7;
            m16 = m9;
            m15 = m8;
        }
        m24 = m14;
        m26 = m16;
        m25 = m15;
    }
    f32 v17 = At<f32>(frame, 0x10);
    f32 t94 = v15 * m24;
    ret.mUnk04 = vgetq_lane_f32(m26, 0);
    ret.mUnk08 = m24;
    f32 t95 = -(t50 * t59);
    f32 t96 = __builtin_elementwise_fma(t55, t61, t95);
    f32 v18 = At<f32>(frame, 0xC);
    u64 v19 = At<u64>(self, 0x20);
    u64 v20 = At<u64>(self, 0x28);
    f32 t97 = __builtin_elementwise_fma(v17, vgetq_lane_f32(m26, 0), t94);
    u64 v21 = At<u64>(self, 0x0);
    u64 v22 = At<u64>(self, 0x8);
    u64 v23 = At<u64>(self, 0x10);
    u64 v24 = At<u64>(self, 0x18);
    f32 t98 = __builtin_elementwise_fma(v18, m25, t97);
    u32 t99 = __builtin_bit_cast(u32, t96);
    ret.mUnk0C = m25;
    ret.mUnk10 = t98;
    f32 m58;
    v4f m60;
    f32 m61;
    if ((u32)(0x7F800000u & (u32)~t99) == 0) {
        m58 = 0.0f;
        m60 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m61 = 0.0f;
    } else {
        f32 t100 = -(t61 * t19);
        f32 t101 = __builtin_elementwise_fma(t59, t39, t100);
        u32 t102 = __builtin_bit_cast(u32, t101);
        f32 m49;
        v4f m51;
        f32 m52;
        if ((u32)(0x7F800000u & (u32)~t102) == 0) {
            m49 = 0.0f;
            m51 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m52 = 0.0f;
        } else {
            f32 t103 = -(t39 * t55);
            f32 t104 = __builtin_elementwise_fma(t19, t50, t103);
            u32 t105 = __builtin_bit_cast(u32, t104);
            f32 m41;
            v4f m43;
            f32 m44;
            if ((u32)(0x7F800000u & (u32)~t105) == 0) {
                m41 = 0.0f;
                m43 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m44 = 0.0f;
            } else {
                f32 t106 = t101 * t101;
                f32 t107 = __builtin_elementwise_fma(t96, t96, t106);
                f32 v25 = G_71013BE960;
                f32 t108 = __builtin_elementwise_fma(t104, t104, t107);
                f32 m33;
                v4f m35;
                f32 m36;
                if (!(t108 >= v25)) {
                    m33 = 0.0f;
                    m35 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m36 = 0.0f;
                } else {
                    v4f t109 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t101, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t96, vdupq_n_f32(0), 0), 1);
                    f64 t110 = __builtin_bit_cast(f64, (u64)t105);
                    v4f t111 = vcombine_f32(vmul_f32(vget_low_f32(t109), vget_low_f32(t109)), vdup_n_f32(0));
                    v4f t112 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t110, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t109), 1));
                    v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t110, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t110, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t114 = vcombine_f32(vget_low_f32(vaddq_f32(t113, t111)), vdup_n_f32(0));
                    v4f t115 = vcombine_f32(vpadd_f32(vget_low_f32(t114), vget_low_f32(t114)), vdup_n_f32(0));
                    v4f t116 = vcombine_f32(vrsqrte_f32(vget_low_f32(t115)), vdup_n_f32(0));
                    v4f t117 = vcombine_f32(vmul_f32(vget_low_f32(t116), vget_low_f32(t116)), vdup_n_f32(0));
                    v4f t118 = vcombine_f32(vrsqrts_f32(vget_low_f32(t115), vget_low_f32(t117)), vdup_n_f32(0));
                    v4f t119 = vcombine_f32(vmul_f32(vget_low_f32(t116), vget_low_f32(t118)), vdup_n_f32(0));
                    v4f t120 = vcombine_f32(vmul_f32(vget_low_f32(t119), vget_low_f32(t119)), vdup_n_f32(0));
                    v4f t121 = vcombine_f32(vrsqrts_f32(vget_low_f32(t115), vget_low_f32(t120)), vdup_n_f32(0));
                    v4f t122 = vcombine_f32(vmul_f32(vget_low_f32(t119), vget_low_f32(t121)), vdup_n_f32(0));
                    v4f t123 = vmulxq_laneq_f32(t112, t122, 0);
                    f32 t124 = vgetq_lane_f32(t123, 2);
                    f32 t125 = vgetq_lane_f32(t123, 1);
                    m33 = t125;
                    m35 = t123;
                    m36 = t124;
                }
                m41 = m33;
                m43 = m35;
                m44 = m36;
            }
            m49 = m41;
            m51 = m43;
            m52 = m44;
        }
        m58 = m49;
        m60 = m51;
        m61 = m52;
    }
    f32 t126 = v15 * m58;
    f32 t127 = __builtin_elementwise_fma(v17, vgetq_lane_f32(m60, 0), t126);
    ret.mUnk14 = vgetq_lane_f32(m60, 0);
    ret.mUnk18 = m58;
    f32 t128 = -(t55 * t46);
    f32 t129 = __builtin_elementwise_fma(t54, t59, t128);
    u32 t130 = __builtin_bit_cast(u32, t129);
    f32 t131 = __builtin_elementwise_fma(v18, m61, t127);
    ret.mUnk1C = m61;
    ret.mUnk20 = t131;
    f32 m93;
    v4f m96;
    f32 m94;
    if ((u32)(0x7F800000u & (u32)~t130) == 0) {
        m93 = 0.0f;
        m96 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m94 = 0.0f;
    } else {
        f32 t132 = -(t59 * t20);
        f32 t133 = __builtin_elementwise_fma(t46, t19, t132);
        u32 t134 = __builtin_bit_cast(u32, t133);
        f32 m83;
        v4f m86;
        f32 m84;
        if ((u32)(0x7F800000u & (u32)~t134) == 0) {
            m83 = 0.0f;
            m86 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m84 = 0.0f;
        } else {
            f32 t135 = -(t19 * t54);
            f32 t136 = __builtin_elementwise_fma(t20, t55, t135);
            u32 t137 = __builtin_bit_cast(u32, t136);
            f32 m76;
            v4f m79;
            f32 m77;
            if ((u32)(0x7F800000u & (u32)~t137) == 0) {
                m76 = 0.0f;
                m79 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m77 = 0.0f;
            } else {
                f32 t138 = t133 * t133;
                f32 t139 = __builtin_elementwise_fma(t129, t129, t138);
                f32 v26 = G_71013BE960;
                f32 t140 = __builtin_elementwise_fma(t136, t136, t139);
                f32 m69;
                v4f m72;
                f32 m70;
                if (!(t140 >= v26)) {
                    m69 = 0.0f;
                    m72 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m70 = 0.0f;
                } else {
                    v4f t141 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t133, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t129, vdupq_n_f32(0), 0), 1);
                    f64 t142 = __builtin_bit_cast(f64, (u64)t137);
                    v4f t143 = vcombine_f32(vmul_f32(vget_low_f32(t141), vget_low_f32(t141)), vdup_n_f32(0));
                    v4f t144 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t142, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t141), 1));
                    v4f t145 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t142, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t142, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t146 = vcombine_f32(vget_low_f32(vaddq_f32(t145, t143)), vdup_n_f32(0));
                    v4f t147 = vcombine_f32(vpadd_f32(vget_low_f32(t146), vget_low_f32(t146)), vdup_n_f32(0));
                    v4f t148 = vcombine_f32(vrsqrte_f32(vget_low_f32(t147)), vdup_n_f32(0));
                    v4f t149 = vcombine_f32(vmul_f32(vget_low_f32(t148), vget_low_f32(t148)), vdup_n_f32(0));
                    v4f t150 = vcombine_f32(vrsqrts_f32(vget_low_f32(t147), vget_low_f32(t149)), vdup_n_f32(0));
                    v4f t151 = vcombine_f32(vmul_f32(vget_low_f32(t148), vget_low_f32(t150)), vdup_n_f32(0));
                    v4f t152 = vcombine_f32(vmul_f32(vget_low_f32(t151), vget_low_f32(t151)), vdup_n_f32(0));
                    v4f t153 = vcombine_f32(vrsqrts_f32(vget_low_f32(t147), vget_low_f32(t152)), vdup_n_f32(0));
                    v4f t154 = vcombine_f32(vmul_f32(vget_low_f32(t151), vget_low_f32(t153)), vdup_n_f32(0));
                    v4f t155 = vmulxq_laneq_f32(t144, t154, 0);
                    f32 t156 = vgetq_lane_f32(t155, 2);
                    f32 t157 = vgetq_lane_f32(t155, 1);
                    m69 = t157;
                    m72 = t155;
                    m70 = t156;
                }
                m76 = m69;
                m79 = m72;
                m77 = m70;
            }
            m83 = m76;
            m86 = m79;
            m84 = m77;
        }
        m93 = m83;
        m96 = m86;
        m94 = m84;
    }
    f32 t158 = v15 * m93;
    f32 t159 = __builtin_elementwise_fma(v17, vgetq_lane_f32(m96, 0), t158);
    ret.mUnk24 = vgetq_lane_f32(m96, 0);
    ret.mUnk28 = m93;
    f32 t160 = -(t49 * t61);
    f32 t161 = __builtin_elementwise_fma(t50, t58, t160);
    u32 t162 = __builtin_bit_cast(u32, t161);
    f32 t163 = __builtin_elementwise_fma(v18, m94, t159);
    ret.mUnk2C = m94;
    ret.mUnk30 = t163;
    f32 m128;
    v4f m126;
    f32 m127;
    if ((u32)(0x7F800000u & (u32)~t162) == 0) {
        m128 = 0.0f;
        m126 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m127 = 0.0f;
    } else {
        f32 t164 = -(t58 * t39);
        f32 t165 = __builtin_elementwise_fma(t61, t45, t164);
        u32 t166 = __builtin_bit_cast(u32, t165);
        f32 m119;
        v4f m117;
        f32 m118;
        if ((u32)(0x7F800000u & (u32)~t166) == 0) {
            m119 = 0.0f;
            m117 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m118 = 0.0f;
        } else {
            f32 t167 = -(t45 * t50);
            f32 t168 = __builtin_elementwise_fma(t39, t49, t167);
            u32 t169 = __builtin_bit_cast(u32, t168);
            f32 m111;
            v4f m109;
            f32 m110;
            if ((u32)(0x7F800000u & (u32)~t169) == 0) {
                m111 = 0.0f;
                m109 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m110 = 0.0f;
            } else {
                f32 t170 = t165 * t165;
                f32 t171 = __builtin_elementwise_fma(t161, t161, t170);
                f32 v27 = G_71013BE960;
                f32 t172 = __builtin_elementwise_fma(t168, t168, t171);
                f32 m103;
                v4f m101;
                f32 m102;
                if (!(t172 >= v27)) {
                    m103 = 0.0f;
                    m101 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m102 = 0.0f;
                } else {
                    v4f t173 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t165, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t161, vdupq_n_f32(0), 0), 1);
                    f64 t174 = __builtin_bit_cast(f64, (u64)t169);
                    v4f t175 = vcombine_f32(vmul_f32(vget_low_f32(t173), vget_low_f32(t173)), vdup_n_f32(0));
                    v4f t176 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t174, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t173), 1));
                    v4f t177 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t174, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t174, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t178 = vcombine_f32(vget_low_f32(vaddq_f32(t177, t175)), vdup_n_f32(0));
                    v4f t179 = vcombine_f32(vpadd_f32(vget_low_f32(t178), vget_low_f32(t178)), vdup_n_f32(0));
                    v4f t180 = vcombine_f32(vrsqrte_f32(vget_low_f32(t179)), vdup_n_f32(0));
                    v4f t181 = vcombine_f32(vmul_f32(vget_low_f32(t180), vget_low_f32(t180)), vdup_n_f32(0));
                    v4f t182 = vcombine_f32(vrsqrts_f32(vget_low_f32(t179), vget_low_f32(t181)), vdup_n_f32(0));
                    v4f t183 = vcombine_f32(vmul_f32(vget_low_f32(t180), vget_low_f32(t182)), vdup_n_f32(0));
                    v4f t184 = vcombine_f32(vmul_f32(vget_low_f32(t183), vget_low_f32(t183)), vdup_n_f32(0));
                    v4f t185 = vcombine_f32(vrsqrts_f32(vget_low_f32(t179), vget_low_f32(t184)), vdup_n_f32(0));
                    v4f t186 = vcombine_f32(vmul_f32(vget_low_f32(t183), vget_low_f32(t185)), vdup_n_f32(0));
                    v4f t187 = vmulxq_laneq_f32(t176, t186, 0);
                    f32 t188 = vgetq_lane_f32(t187, 2);
                    f32 t189 = vgetq_lane_f32(t187, 1);
                    m103 = t189;
                    m101 = t187;
                    m102 = t188;
                }
                m111 = m103;
                m109 = m101;
                m110 = m102;
            }
            m119 = m111;
            m117 = m109;
            m118 = m110;
        }
        m128 = m119;
        m126 = m117;
        m127 = m118;
    }
    f32 t190 = v15 * m128;
    f32 t191 = __builtin_elementwise_fma(v17, vgetq_lane_f32(m126, 0), t190);
    f32 t192 = t50 - t54;
    ret.mUnk34 = vgetq_lane_f32(m126, 0);
    ret.mUnk38 = m128;
    f32 t193 = __builtin_elementwise_fma(v18, m127, t191);
    ret.mUnk3C = m127;
    ret.mUnk40 = t193;
    f32 t194 = t61 - t46;
    f32 t195 = t49 - t54;
    f32 t196 = t58 - t46;
    f32 t197 = -(t195 * t194);
    f32 t198 = __builtin_elementwise_fma(t192, t196, t197);
    u32 t199 = __builtin_bit_cast(u32, t198);
    v4f m164;
    f32 m166;
    f32 m163;
    if ((u32)(0x7F800000u & (u32)~t199) == 0) {
        m164 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m166 = 0.0f;
        m163 = 0.0f;
    } else {
        f32 t200 = t39 - t20;
        f32 t201 = t45 - t20;
        f32 t202 = -(t196 * t200);
        f32 t203 = __builtin_elementwise_fma(t194, t201, t202);
        u32 t204 = __builtin_bit_cast(u32, t203);
        v4f m154;
        f32 m155;
        f32 m153;
        if ((u32)(0x7F800000u & (u32)~t204) == 0) {
            m154 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m155 = 0.0f;
            m153 = 0.0f;
        } else {
            f32 t205 = -(t201 * t192);
            f32 t206 = __builtin_elementwise_fma(t200, t195, t205);
            u32 t207 = __builtin_bit_cast(u32, t206);
            v4f m146;
            f32 m147;
            f32 m145;
            if ((u32)(0x7F800000u & (u32)~t207) == 0) {
                m146 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m147 = 0.0f;
                m145 = 0.0f;
            } else {
                f32 t208 = t203 * t203;
                f32 t209 = __builtin_elementwise_fma(t198, t198, t208);
                f32 v28 = G_71013BE960;
                f32 t210 = __builtin_elementwise_fma(t206, t206, t209);
                v4f m138;
                f32 m139;
                f32 m137;
                if (!(t210 >= v28)) {
                    m138 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m139 = 0.0f;
                    m137 = 0.0f;
                } else {
                    v4f t211 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t203, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t198, vdupq_n_f32(0), 0), 1);
                    f64 t212 = __builtin_bit_cast(f64, (u64)t207);
                    v4f t213 = vcombine_f32(vmul_f32(vget_low_f32(t211), vget_low_f32(t211)), vdup_n_f32(0));
                    v4f t214 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t212, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t211), 1));
                    v4f t215 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t212, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t212, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t216 = vcombine_f32(vget_low_f32(vaddq_f32(t215, t213)), vdup_n_f32(0));
                    v4f t217 = vcombine_f32(vpadd_f32(vget_low_f32(t216), vget_low_f32(t216)), vdup_n_f32(0));
                    v4f t218 = vcombine_f32(vrsqrte_f32(vget_low_f32(t217)), vdup_n_f32(0));
                    v4f t219 = vcombine_f32(vmul_f32(vget_low_f32(t218), vget_low_f32(t218)), vdup_n_f32(0));
                    v4f t220 = vcombine_f32(vrsqrts_f32(vget_low_f32(t217), vget_low_f32(t219)), vdup_n_f32(0));
                    v4f t221 = vcombine_f32(vmul_f32(vget_low_f32(t218), vget_low_f32(t220)), vdup_n_f32(0));
                    v4f t222 = vcombine_f32(vmul_f32(vget_low_f32(t221), vget_low_f32(t221)), vdup_n_f32(0));
                    v4f t223 = vcombine_f32(vrsqrts_f32(vget_low_f32(t217), vget_low_f32(t222)), vdup_n_f32(0));
                    v4f t224 = vcombine_f32(vmul_f32(vget_low_f32(t221), vget_low_f32(t223)), vdup_n_f32(0));
                    v4f t225 = vmulxq_laneq_f32(t214, t224, 0);
                    f32 t226 = vgetq_lane_f32(t225, 2);
                    f32 t227 = vgetq_lane_f32(t225, 1);
                    m138 = t225;
                    m139 = t227;
                    m137 = t226;
                }
                m146 = m138;
                m147 = m139;
                m145 = m137;
            }
            m154 = m146;
            m155 = m147;
            m153 = m145;
        }
        m164 = m154;
        m166 = m155;
        m163 = m153;
    }
    f32 t228 = v18 + t62;
    f32 v29 = At<f32>(frame, 0x24);
    v4f t229 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))));
    v4f t230 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v19), vcreate_u64(v20))));
    v4f t231 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t232 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v23), vcreate_u64(v24))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    ret.mUnk44 = vgetq_lane_f32(m164, 0);
    ret.mUnk48 = m166;
    f32 t233 = v17 + v29;
    ret.mUnk00 = 0x6;
    v4f t234 = vzip2q_f32(t229, t231);
    v4f t235 = vzip1q_f32(t229, t231);
    ret.mUnkA0 = t228;
    ret.mUnkA4 = t233;
    v4f t236 = vzip1q_f32(t230, t232);
    v4f t237 = vmulq_f32(t235, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x8000000080000000ull), vcreate_u64(0x8000000080000000ull))));
    v4f t238 = vfmaq_f32(t237, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t234);
    f32 v30 = At<f32>(frame, 0x18);
    f32 v31 = At<f32>(frame, 0x1C);
    f32 t239 = -(vgetq_lane_f32(m164, 0));
    f32 t240 = -(m166);
    ret.mUnk54 = t239;
    ret.mUnk58 = t240;
    f32 t241 = v18 + t63;
    v4f t242 = vzip2q_f32(t230, t232);
    f32 t243 = v17 + v31;
    v4f t244 = vfmaq_laneq_f32(t238, t236, vsetq_lane_f32(f0, vdupq_n_f32(0), 0), 0);
    f32 v32 = At<f32>(frame, 0x20);
    f32 t245 = v15 + v30;
    f32 t246 = v15 + v32;
    ret.mUnk98 = t243;
    ret.mUnk9C = t245;
    f32 v33 = At<f32>(frame, 0x28);
    f32 v34 = At<f32>(frame, 0x2C);
    f32 t247 = v17 + v34;
    ret.mUnkA8 = t246;
    ret.mUnkAC = t241;
    v4f t248 = vaddq_f32(t242, t244);
    f32 v35 = ret.mUnk68;
    f32 v36 = ret.mUnk6C;
    f32 t249 = v15 + v33;
    f32 t250 = v15 + v36;
    f32 t251 = v17 + v35;
    ret.mUnkB0 = t247;
    ret.mUnkB4 = t249;
    f32 v37 = ret.mUnk70;
    f32 v38 = ret.mUnk74;
    f32 t252 = v17 + v38;
    ret.mUnk68 = t251;
    ret.mUnk6C = t250;
    f32 t253 = m166 * vgetq_lane_f32(t248, 1);
    f32 t254 = __builtin_elementwise_fma(vgetq_lane_f32(m164, 0), vgetq_lane_f32(t248, 0), t253);
    f32 t255 = v18 + v37;
    f32 t256 = __builtin_elementwise_fma(m163, vgetq_lane_f32(t248, 2), t254);
    ret.mUnk70 = t255;
    ret.mUnk74 = t252;
    f32 v39 = ret.mUnk78;
    f32 v40 = ret.mUnk7C;
    f32 t257 = v18 + v40;
    f32 v41 = ret.mUnk80;
    f32 v42 = ret.mUnk84;
    f32 t258 = v15 + v42;
    f32 t259 = v15 + v39;
    f32 t260 = v17 + v41;
    ret.mUnk4C = m163;
    ret.mUnk50 = t256;
    ret.mUnk78 = t259;
    ret.mUnk7C = t257;
    ret.mUnk80 = t260;
    ret.mUnk84 = t258;
    f32 v43 = ret.mUnk88;
    f32 v44 = ret.mUnk8C;
    f32 t261 = v17 + v44;
    f32 v45 = ret.mUnkB8;
    f32 v46 = ret.mUnkBC;
    f32 t262 = v17 + v46;
    f32 v47 = At<f32>(frame, 0x14);
    f32 v48 = ret.mUnk90;
    f32 v49 = ret.mUnk94;
    f32 t263 = v18 + v49;
    f32 t264 = v18 + v43;
    f32 t265 = v18 + v45;
    f32 t266 = v15 + v48;
    f32 t267 = v47 - t256;
    ret.mUnk88 = t264;
    ret.mUnk8C = t261;
    ret.mUnkB8 = t265;
    ret.mUnkBC = t262;
    f32 v50 = ret.mUnkC0;
    f32 v51 = ret.mUnkC4;
    f32 t268 = -(m163);
    ret.mUnk90 = t266;
    ret.mUnk94 = t263;
    ret.mUnk5C = t268;
    ret.mUnk60 = t267;
    f32 t269 = v18 + v51;
    f32 t270 = v15 + v50;
    ret.mUnkC0 = t270;
    ret.mUnkC4 = t269;
    return ret;
}
