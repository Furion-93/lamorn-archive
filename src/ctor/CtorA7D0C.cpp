// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE1E0[] __asm__("g_71013BE1E0") __attribute__((aligned(8)));
extern u8 G_71013BE320[] __asm__("g_71013BE320") __attribute__((aligned(8)));
extern u8 G_71013BE5C0[] __asm__("g_71013BE5C0") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BF300[] __asm__("g_71013BF300") __attribute__((aligned(8)));
extern u8 G_71013BF308[] __asm__("g_71013BF308") __attribute__((aligned(8)));
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct ObjA7D0C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

struct RetA7D0C {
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
};

RetA7D0C Fn_71000A7D0C(ObjA7D0C* self) __asm__("Fn_71000A7D0C");

// 0x71000A7D0C
RetA7D0C Fn_71000A7D0C(ObjA7D0C* self) {
    alignas(16) u8 frame[0x80];
    RetA7D0C ret;
    u64 v0 = self->mUnk08;
    u64 v1 = At<u64>((void*)v0, 0x1A0);
    u64 t0 = (u64)(v1 + 0x1F7Cull);
    u64 t1 = (u64)(v1 + 0x1F78ull);
    u32 v2 = (u32)At<u8>((void*)t0, 0x4);
    u64 t2 = (u64)((v2 == 0x0u) ? t1 : t0);
    u64 v3 = (u64)(s32)At<u32>((void*)t2, 0x0);
    u64 t3 = (u64)(v1 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0xF80u);
    f32 v4 = At<f32>((void*)t3, 0xFD4);
    f32 t4 = -5.0f - v4;
    f32 t5 = (t4 >= 0.0f) ? -5.0f : v4;
    f32 t6 = t5 + -5.0f;
    At<f32>(frame, 0x1C) = t6;
    f32 v5 = At<f32>(G_71013BEF24, 0);
    f32 t7 = t5 * v5;
    At<f32>(frame, 0x18) = t7;
    f32 v6 = At<f32>((void*)t3, 0xFD8);
    f32 t8 = -5.0f - v6;
    f32 t9 = (t8 >= 0.0f) ? -5.0f : v6;
    f32 t10 = t9 * v5;
    f64 v7 = At<f64>(G_71013BF308, 0);
    f32 t11 = t9 + -5.0f;
    v4f t12 = vcombine_f32(vpadd_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t13 = vcombine_f32(vrsqrte_f32(vget_low_f32(t12)), vdup_n_f32(0));
    v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
    v4f t15 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
    v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
    v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
    v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t17)), vdup_n_f32(0));
    v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
    u64 v8 = At<u64>(G_71013BE1E0, 0);
    u64 v9 = At<u64>(G_71013BE1E0, 0x8);
    f32 v10 = At<f32>(G_71013BE5C0, 0);
    v4f t20 = vmulxq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), t19, 0);
    At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t20), 0);
    At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t20), 1);
    f32 t21 = t10 * 0.5f;
    f32 t22 = (t11 >= 0.0f) ? v10 : t21;
    f32 r0 = Fn_cosf(t22);
    f32 r1 = Fn_sinf(t22);
    u64 v11 = At<u64>(frame, 0x0);
    u64 v12 = At<u64>(frame, 0x8);
    f32 t23 = r1 * __builtin_bit_cast(f32, (u32)v11);
    f32 t24 = r1 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), 1);
    f32 t25 = r1 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), 2);
    f32 t26 = t24 * 0.0f;
    f32 t27 = __builtin_elementwise_fma(t23, 0.0f, t26);
    f32 t28 = __builtin_elementwise_fma(r0, 0.0f, t24);
    f32 t29 = t23 * 0.0f;
    f32 t30 = t25 * 0.0f;
    f32 t31 = __builtin_elementwise_fma(r0, 0.0f, t30);
    f32 t32 = __builtin_elementwise_fma(t25, -0.0f, t28);
    f32 t33 = r0 + t29;
    f32 t34 = t25 + t27;
    f32 t35 = t31 - t23;
    f32 t36 = __builtin_elementwise_fma(t24, -0.0f, t33);
    f32 t37 = t23 * t34;
    f32 t38 = __builtin_elementwise_fma(t32, r0, t37);
    f32 t39 = t25 * t34;
    f32 t40 = __builtin_elementwise_fma(-(t35), t25, t38);
    f32 t41 = __builtin_elementwise_fma(t36, r0, t39);
    f32 t42 = __builtin_elementwise_fma(t24, t36, t40);
    f32 t43 = t24 * t34;
    f32 t44 = __builtin_elementwise_fma(t35, r0, t43);
    f32 t45 = __builtin_elementwise_fma(-(t32), t24, t41);
    f32 t46 = __builtin_elementwise_fma(-(t36), t23, t44);
    f32 t47 = __builtin_elementwise_fma(t23, t35, t45);
    f32 t48 = __builtin_elementwise_fma(t25, t32, t46);
    f64 v13 = At<f64>(G_71013BF300, 0);
    v4f t49 = vcombine_f32(vpadd_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t50 = vcombine_f32(vrsqrte_f32(vget_low_f32(t49)), vdup_n_f32(0));
    v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
    v4f t52 = vcombine_f32(vrsqrts_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
    v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));
    v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
    v4f t55 = vcombine_f32(vrsqrts_f32(vget_low_f32(t49), vget_low_f32(t54)), vdup_n_f32(0));
    v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t55)), vdup_n_f32(0));
    u64 v14 = At<u64>(G_71013BE320, 0);
    u64 v15 = At<u64>(G_71013BE320, 0x8);
    v4f t57 = vmulxq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), t56, 0);
    At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t57), 0);
    At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t57), 1);
    f32 v16 = At<f32>(frame, 0x18);
    f32 t58 = v16 * 0.5f;
    f32 v17 = At<f32>(frame, 0x1C);
    f32 t59 = (v17 >= 0.0f) ? v10 : t58;
    f32 r2 = Fn_cosf(t59);
    f32 r3 = Fn_sinf(t59);
    u64 v18 = At<u64>(frame, 0x0);
    u64 v19 = At<u64>(frame, 0x8);
    f32 t60 = r3 * __builtin_bit_cast(f32, (u32)v18);
    f32 t61 = r3 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 1);
    f32 t62 = r3 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 2);
    f32 t63 = t48 * t61;
    f32 t64 = __builtin_elementwise_fma(t60, t42, t63);
    f32 t65 = t47 * t61;
    f32 t66 = __builtin_elementwise_fma(r2, t42, t65);
    f32 t67 = __builtin_elementwise_fma(t62, t47, t64);
    f32 t68 = t42 * t62;
    f32 t69 = __builtin_elementwise_fma(r2, t48, t68);
    f32 t70 = __builtin_elementwise_fma(-(t48), t62, t66);
    f32 t71 = t48 * t60;
    f32 t72 = __builtin_elementwise_fma(r2, t47, t71);
    f32 t73 = __builtin_elementwise_fma(-(t47), t60, t69);
    f32 t74 = __builtin_elementwise_fma(-(t42), t61, t72);
    f32 t75 = t61 * t67;
    f32 t76 = t60 * t67;
    f32 t77 = __builtin_elementwise_fma(t70, r2, t76);
    f32 t78 = __builtin_elementwise_fma(t73, r2, t75);
    f32 t79 = __builtin_elementwise_fma(-(t73), t62, t77);
    f32 t80 = __builtin_elementwise_fma(-(t74), t60, t78);
    f32 t81 = __builtin_elementwise_fma(t61, t74, t79);
    f32 t82 = __builtin_elementwise_fma(t62, t70, t80);
    f32 t83 = t62 * t67;
    f32 t84 = __builtin_elementwise_fma(t74, r2, t83);
    f32 t85 = __builtin_elementwise_fma(-(t70), t61, t84);
    f32 t86 = __builtin_elementwise_fma(t60, t73, t85);
    f32 t87 = t82 * -0.0f;
    f32 t88 = t86 + t87;
    u32 t89 = __builtin_bit_cast(u32, t88);
    f32 m15;
    f32 m17;
    v4f m16;
    if ((u32)(0x7F800000u & (u32)~t89) == 0) {
        m15 = 0.0f;
        m17 = 0.0f;
        m16 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    } else {
        f32 t90 = t86 * -0.0f;
        f32 t91 = __builtin_elementwise_fma(t81, 0.0f, t90);
        u32 t92 = __builtin_bit_cast(u32, t91);
        f32 m9;
        f32 m11;
        v4f m10;
        if ((u32)(0x7F800000u & (u32)~t92) == 0) {
            m9 = 0.0f;
            m11 = 0.0f;
            m10 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        } else {
            f32 t93 = __builtin_elementwise_fma(t82, 0.0f, -(t81));
            u32 t94 = __builtin_bit_cast(u32, t93);
            f32 m4;
            f32 m6;
            v4f m5;
            if ((u32)(0x7F800000u & (u32)~t94) == 0) {
                m4 = 0.0f;
                m6 = 0.0f;
                m5 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            } else {
                f32 t95 = t91 * t91;
                f32 t96 = __builtin_elementwise_fma(t88, t88, t95);
                f32 v20 = At<f32>(G_71013BE960, 0);
                f32 t97 = __builtin_elementwise_fma(t93, t93, t96);
                f32 m0;
                f32 m2;
                v4f m1;
                if (!(t97 >= v20)) {
                    m0 = 0.0f;
                    m2 = 0.0f;
                    m1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                } else {
                    v4f t98 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t91, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t88, vdupq_n_f32(0), 0), 1);
                    f64 t99 = __builtin_bit_cast(f64, (u64)t94);
                    v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t98)), vdup_n_f32(0));
                    v4f t101 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t99, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t98), 1));
                    v4f t102 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t99, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t99, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t103 = vcombine_f32(vget_low_f32(vaddq_f32(t102, t100)), vdup_n_f32(0));
                    v4f t104 = vcombine_f32(vpadd_f32(vget_low_f32(t103), vget_low_f32(t103)), vdup_n_f32(0));
                    v4f t105 = vcombine_f32(vrsqrte_f32(vget_low_f32(t104)), vdup_n_f32(0));
                    v4f t106 = vcombine_f32(vmul_f32(vget_low_f32(t105), vget_low_f32(t105)), vdup_n_f32(0));
                    v4f t107 = vcombine_f32(vrsqrts_f32(vget_low_f32(t104), vget_low_f32(t106)), vdup_n_f32(0));
                    v4f t108 = vcombine_f32(vmul_f32(vget_low_f32(t105), vget_low_f32(t107)), vdup_n_f32(0));
                    v4f t109 = vcombine_f32(vmul_f32(vget_low_f32(t108), vget_low_f32(t108)), vdup_n_f32(0));
                    v4f t110 = vcombine_f32(vrsqrts_f32(vget_low_f32(t104), vget_low_f32(t109)), vdup_n_f32(0));
                    v4f t111 = vcombine_f32(vmul_f32(vget_low_f32(t108), vget_low_f32(t110)), vdup_n_f32(0));
                    v4f t112 = vmulxq_laneq_f32(t101, t111, 0);
                    f32 t113 = vgetq_lane_f32(t112, 2);
                    f32 t114 = vgetq_lane_f32(t112, 1);
                    m0 = t114;
                    m2 = t113;
                    m1 = t112;
                }
                m4 = m0;
                m6 = m2;
                m5 = m1;
            }
            m9 = m4;
            m11 = m6;
            m10 = m5;
        }
        m15 = m9;
        m17 = m11;
        m16 = m10;
    }
    f32 t115 = -(m15 * t86);
    f32 t116 = __builtin_elementwise_fma(t82, m17, t115);
    u32 t117 = __builtin_bit_cast(u32, t116);
    v4f m39;
    f32 m38;
    f32 m40;
    if ((u32)(0x7F800000u & (u32)~t117) == 0) {
        m39 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
        m38 = 0.0f;  // cold
        m40 = 0.0f;  // cold
    } else {
        f32 t118 = -(m17 * t81);
        f32 t119 = __builtin_elementwise_fma(t86, vgetq_lane_f32(m16, 0), t118);
        u32 t120 = __builtin_bit_cast(u32, t119);
        v4f m32;
        f32 m31;
        f32 m33;
        if ((u32)(0x7F800000u & (u32)~t120) == 0) {
            m32 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
            m31 = 0.0f;  // warm 1
            m33 = 0.0f;  // warm 1
        } else {
            f32 t121 = -(vgetq_lane_f32(m16, 0) * t82);
            f32 t122 = __builtin_elementwise_fma(t81, m15, t121);
            u32 t123 = __builtin_bit_cast(u32, t122);
            v4f m26;
            f32 m25;
            f32 m27;
            if ((u32)(0x7F800000u & (u32)~t123) == 0) {
                m26 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
                m25 = 0.0f;  // warm 1
                m27 = 0.0f;  // warm 1
            } else {
                f32 t124 = t119 * t119;
                f32 t125 = __builtin_elementwise_fma(t116, t116, t124);
                f32 v21 = At<f32>(G_71013BE960, 0);
                f32 t126 = __builtin_elementwise_fma(t122, t122, t125);
                v4f m21;
                f32 m20;
                f32 m22;
                if (!(t126 >= v21)) {
                    m21 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m20 = 0.0f;
                    m22 = 0.0f;
                } else {
                    v4f t127 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t119, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t116, vdupq_n_f32(0), 0), 1);
                    f64 t128 = __builtin_bit_cast(f64, (u64)t123);
                    v4f t129 = vcombine_f32(vmul_f32(vget_low_f32(t127), vget_low_f32(t127)), vdup_n_f32(0));
                    v4f t130 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t128, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t127), 1));
                    v4f t131 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t128, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t128, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t132 = vcombine_f32(vget_low_f32(vaddq_f32(t131, t129)), vdup_n_f32(0));
                    v4f t133 = vcombine_f32(vpadd_f32(vget_low_f32(t132), vget_low_f32(t132)), vdup_n_f32(0));
                    v4f t134 = vcombine_f32(vrsqrte_f32(vget_low_f32(t133)), vdup_n_f32(0));
                    v4f t135 = vcombine_f32(vmul_f32(vget_low_f32(t134), vget_low_f32(t134)), vdup_n_f32(0));
                    v4f t136 = vcombine_f32(vrsqrts_f32(vget_low_f32(t133), vget_low_f32(t135)), vdup_n_f32(0));
                    v4f t137 = vcombine_f32(vmul_f32(vget_low_f32(t134), vget_low_f32(t136)), vdup_n_f32(0));
                    v4f t138 = vcombine_f32(vmul_f32(vget_low_f32(t137), vget_low_f32(t137)), vdup_n_f32(0));
                    v4f t139 = vcombine_f32(vrsqrts_f32(vget_low_f32(t133), vget_low_f32(t138)), vdup_n_f32(0));
                    v4f t140 = vcombine_f32(vmul_f32(vget_low_f32(t137), vget_low_f32(t139)), vdup_n_f32(0));
                    v4f t141 = vmulxq_laneq_f32(t130, t140, 0);
                    f32 t142 = vgetq_lane_f32(t141, 2);
                    f32 t143 = vgetq_lane_f32(t141, 1);
                    m21 = t141;
                    m20 = t143;
                    m22 = t142;
                }
                m26 = m21;
                m25 = m20;
                m27 = m22;
            }
            m32 = m26;
            m31 = m25;
            m33 = m27;
        }
        m39 = m32;
        m38 = m31;
        m40 = m33;
    }
    u64 v22 = self->mUnk08;
    ret.mUnk18 = t82;
    ret.mUnk08 = t81;
    u64 v23 = At<u64>((void*)v22, 0x1A0);
    ret.mUnk00 = vgetq_lane_f32(m16, 0);
    ret.mUnk10 = m15;
    ret.mUnk20 = m17;
    f32 v24 = At<f32>((void*)v23, 0x1F8C);
    ret.mUnk04 = vgetq_lane_f32(m39, 0);
    ret.mUnk14 = m38;
    ret.mUnk24 = m40;
    ret.mUnk28 = t86;
    f32 m50;
    f32 m51;
    f32 m52;
    if (v24 > 0.0f) {
        u32 v25 = At<u32>((void*)v23, 0x1F9C);  // warm 1
        f32 m46;  // warm 1
        f32 m47;  // warm 1
        f32 m48;  // warm 1
        if (v25 > 0x1u) {  // warm 1
            m46 = 0.0f;  // warm 1
            m47 = 0.0f;  // warm 1
            m48 = 0.0f;  // warm 1
        } else {
            f32 v26 = At<f32>((void*)v23, 0x1F94);  // warm 1
            f32 t144 = v26 * 0.0f;  // warm 1
            f32 v27 = At<f32>((void*)v23, 0x1FA0);  // warm 1
            f32 v28 = At<f32>((void*)v23, 0x1FA4);  // warm 1
            f32 v29 = At<f32>((void*)v23, 0x1FA8);  // warm 1
            f32 t145 = v27 * t144;  // warm 1
            f32 t146 = t144 * v28;  // warm 1
            f32 t147 = t144 * v29;  // warm 1
            m46 = t145;  // warm 1
            m47 = t146;  // warm 1
            m48 = t147;  // warm 1
        }
        m50 = m46;  // warm 1
        m51 = m47;  // warm 1
        m52 = m48;  // warm 1
    } else {
        m50 = 0.0f;
        m51 = 0.0f;
        m52 = 0.0f;
    }
    u64 t148 = (u64)(v23 + 0x1F7Cull);
    u64 t149 = (u64)(v23 + 0x1F78ull);
    u32 v30 = (u32)At<u8>((void*)t148, 0x4);
    u64 t150 = (u64)((v30 == 0x0u) ? t149 : t148);
    u32 v31 = At<u32>((void*)t150, 0x0);
    u64 t151 = (u64)(v23 + (u64)(u64)(u32)v31 * (u64)(u64)(u32)0xF80u);
    f32 v32 = At<f32>((void*)t151, 0xFC8);
    f32 t152 = m50 + v32;
    f32 v33 = At<f32>((void*)t151, 0xFCC);
    f32 t153 = m51 + v33;
    f32 v34 = At<f32>((void*)t151, 0xFD0);
    f32 t154 = m52 + v34;
    f32 t155 = -1.0f - t152;
    f32 t156 = -1.0f - t153;
    f32 t157 = (t155 >= 0.0f) ? -1.0f : t152;
    f32 t158 = t157 + -1.0f;
    f32 t159 = (t158 >= 0.0f) ? 1.0f : t157;
    f32 t160 = (t156 >= 0.0f) ? -1.0f : t153;
    ret.mUnk0C = t159;
    f32 t161 = t160 + -1.0f;
    f32 t162 = (t161 >= 0.0f) ? 1.0f : t160;
    f32 t163 = -1.0f - t154;
    ret.mUnk1C = t162;
    f32 t164 = (t163 >= 0.0f) ? -1.0f : t154;
    f32 t165 = t164 + -0.25f;
    f32 t166 = (t165 >= 0.0f) ? 0.25f : t164;
    ret.mUnk2C = t166;
    return ret;
}
