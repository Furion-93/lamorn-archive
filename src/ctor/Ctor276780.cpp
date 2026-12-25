// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE8FC[] __asm__("g_71013BE8FC") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE9B4[] __asm__("g_71013BE9B4") __attribute__((aligned(4)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BEC3C[] __asm__("g_71013BEC3C") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BED94[] __asm__("g_71013BED94") __attribute__((aligned(4)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF7C[] __asm__("g_71013BEF7C") __attribute__((aligned(4)));
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj276780 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x30];
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    u8 mUnk4C;  // 0x4C
};

u64 Fn_7100276780(Obj276780* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_7100276780");

// 0x7100276780
u64 Fn_7100276780(Obj276780* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0x90];
    u32 v0 = (u32)self->mUnk4C;
    u64 m51;
    f32 m44;
    f32 m45;
    f32 m46;
    f32 m47;
    if (v0 == 0) {
        self->mUnk4C = 0x1;
        u64 v1 = At<u64>(a1, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x28);
        u64 r0 = ((u64 (*)(void*))v2)(a1);
        u64 v3 = self->mUnk08;
        f32 v4 = At<f32>(G_71013BED94, 0);
        f32 v5 = At<f32>(G_71013BE478, 0);
        f32 v6 = At<f32>((void*)v3, 0x2C);
        f32 v7 = At<f32>((void*)v3, 0x30);
        u32 v8 = At<u32>((void*)r0, 0x0);
        f32 t0 = v7 * v4;
        u32 t1 = (u32)(0x3039u + v8 * 0x41C64E6Du);
        f32 t2 = v6 * v4;
        u32 t3 = (u32)(t1 & 0xFFFFFFFu);
        At<u32>((void*)r0, 0x0) = t1;
        f32 t4 = (f32)(u32)t3;
        f32 t5 = t0 * v5;
        f32 t6 = t5 * 0.5f;
        f32 t7 = t2 * v5;
        f32 t8 = t7 * 0.5f;
        At<f32>(frame, 0x18) = v5;
        At<f32>(frame, 0x1C) = t8;
        f32 t9 = t4 * 3.725290298461914e-09f;
        f32 t10 = __builtin_elementwise_fma(t9, 2.0f, -1.0f);
        f32 t11 = t6 * t10;
        f32 t12 = t11 * 0.5f;
        f32 r1 = Fn_cosf(t12);
        f32 r2 = Fn_sinf(t12);
        u32 v9 = At<u32>((void*)r0, 0x0);
        f32 t13 = r2 * 0.0f;
        f32 t14 = __builtin_elementwise_fma(r1, 0.0f, r2);
        f32 t15 = __builtin_elementwise_fma(r1, 0.0f, t13);
        u32 t16 = (u32)(0x3039u + v9 * 0x41C64E6Du);
        At<u32>((void*)r0, 0x0) = t16;
        u32 t17 = (u32)(t16 & 0xFFFFFFFu);
        f32 t18 = __builtin_elementwise_fma(t13, 0.0f, t13);
        f32 t19 = __builtin_elementwise_fma(t13, 0.0f, t14);
        f32 t20 = __builtin_elementwise_fma(t13, 0.0f, t18);
        f32 t21 = __builtin_elementwise_fma(t13, -0.0f, t19);
        f32 t22 = __builtin_elementwise_fma(t13, 0.0f, t15);
        f32 t23 = __builtin_elementwise_fma(r2, -0.0f, t22);
        f32 t24 = r1 - t20;
        f32 t25 = __builtin_elementwise_fma(r2, 0.0f, t15);
        f32 t26 = (f32)(u32)t17;
        f32 t27 = __builtin_elementwise_fma(t13, -0.0f, t25);
        f32 t28 = t26 * 3.725290298461914e-09f;
        f32 t29 = __builtin_elementwise_fma(t28, 2.0f, -1.0f);
        f32 v10 = At<f32>(G_71013BEEAC, 0);
        f32 t30 = __builtin_fabsf(t6);
        f32 m7;
        f32 m11;
        if (t30 < v10) {
            f32 v11 = At<f32>(frame, 0x1C);
            m7 = 1.0f;
            m11 = v11;
        } else {
            f32 t31 = __builtin_fabsf(t11);
            f32 v12 = At<f32>(G_71013BED30, 0);
            f32 m1;
            if (t31 <= v12) {
                m1 = t31;
            } else {
                f32 v13 = At<f32>(G_71013BEE04, 0);
                f32 v14 = At<f32>(G_71013BEC34, 0);
                f32 v15 = At<f32>(G_71013BEB2C, 0);
                f32 t32 = t31 * v13;
                f32 t33 = __builtin_bit_cast(f32, (u32)(t32 != t32 ? 0 : t32 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t32 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t32));
                f32 t34 = (f32)__builtin_bit_cast(s32, t33);
                f32 t35 = __builtin_elementwise_fma(t34, v14, t31);
                f32 t36 = t35 + v14;
                f32 v16 = At<f32>(frame, 0x18);
                f32 t37 = t35 + v15;
                f32 t38 = v15 - t35;
                f32 t39 = t35 + v16;
                f32 t40 = (t38 >= 0.0f) ? t39 : t35;
                f32 t41 = (t37 >= 0.0f) ? t36 : t40;
                m1 = t41;
            }
            f32 t42 = m1 * m1;
            f32 v17 = At<f32>(G_71013BEC3C, 0);
            f32 v18 = At<f32>(frame, 0x1C);
            f32 t43 = m1 * t42;
            f32 t44 = m1 * v17;
            f32 v19 = At<f32>(G_71013BEF7C, 0);
            f32 t45 = __builtin_elementwise_fma(t43, v19, t44);
            f32 t46 = t42 * t43;
            f32 v20 = At<f32>(G_71013BE8FC, 0);
            f32 t47 = __builtin_elementwise_fma(t46, v20, t45);
            f32 t48 = t42 * t46;
            f32 v21 = At<f32>(G_71013BE9B4, 0);
            f32 t49 = __builtin_elementwise_fma(t48, v21, t47);
            f32 m4;
            if (t30 <= v12) {
                m4 = t6;
            } else {
                f32 v22 = At<f32>(frame, 0x18);
                f32 v23 = At<f32>(G_71013BEE04, 0);
                f32 t50 = t6 * v23;
                f32 v24 = At<f32>(G_71013BEC34, 0);
                f32 v25 = At<f32>(G_71013BEB2C, 0);
                f32 t51 = __builtin_bit_cast(f32, (u32)(t50 != t50 ? 0 : t50 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t50 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t50));
                f32 t52 = (f32)__builtin_bit_cast(s32, t51);
                f32 t53 = __builtin_elementwise_fma(t52, v24, t6);
                f32 t54 = t53 + v25;
                f32 t55 = v25 - t53;
                f32 t56 = t53 + v22;
                f32 t57 = t53 + v24;
                f32 t58 = (t55 >= 0.0f) ? t56 : t53;
                f32 t59 = (t54 >= 0.0f) ? t57 : t58;
                m4 = t59;
            }
            f32 t60 = m4 * m4;
            f32 t61 = m4 * v17;
            f32 t62 = m4 * t60;
            f32 t63 = __builtin_elementwise_fma(t62, v19, t61);
            f32 t64 = t60 * t62;
            f32 t65 = t60 * t64;
            f32 t66 = __builtin_elementwise_fma(t64, v20, t63);
            f32 t67 = __builtin_elementwise_fma(t65, v21, t66);
            f32 t68 = t49 / t67;
            f32 t69 = 1.0f - t68;
            m7 = t69;
            m11 = v18;
        }
        f32 t70 = t29 * m7;
        f32 t71 = t27 * t27;
        f32 t72 = __builtin_elementwise_fma(t24, t24, t71);
        f32 t73 = -(t21);
        f32 t74 = __builtin_elementwise_fma(-(t23), t23, t72);
        f32 t75 = m11 * t70;
        f32 t76 = -(t23);
        f32 t77 = __builtin_elementwise_fma(-(t21), t21, t74);
        At<f32>(frame, 0x18) = t73;
        At<f32>(frame, 0x1C) = t76;
        u32 t78 = __builtin_bit_cast(u32, t77);
        v4f m41;
        f32 m39;
        f32 m38;
        if ((u32)(0x7F800000u & (u32)~t78) == 0) {
            m41 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m39 = 0.0f;
            m38 = 0.0f;
        } else {
            f32 t79 = t21 + t21;
            f32 t80 = t23 + t23;
            f32 t81 = t24 * t80;
            f32 t82 = t27 * t79;
            f32 t83 = t82 + t81;
            u32 t84 = __builtin_bit_cast(u32, t83);
            v4f m32;
            f32 m30;
            f32 m29;
            if ((u32)(0x7F800000u & (u32)~t84) == 0) {
                m32 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m30 = 0.0f;
                m29 = 0.0f;
            } else {
                f32 t85 = t24 * t79;
                f32 t86 = t27 * t80;
                f32 t87 = t86 - t85;
                u32 t88 = __builtin_bit_cast(u32, t87);
                v4f m24;
                f32 m22;
                f32 m21;
                if ((u32)(0x7F800000u & (u32)~t88) == 0) {
                    m24 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m22 = 0.0f;
                    m21 = 0.0f;
                } else {
                    f32 t89 = t83 * t83;
                    f32 t90 = __builtin_elementwise_fma(t77, t77, t89);
                    f32 v26 = At<f32>(G_71013BE960, 0);
                    f32 t91 = __builtin_elementwise_fma(t87, t87, t90);
                    v4f m18;
                    f32 m16;
                    f32 m15;
                    if (!(t91 >= v26)) {
                        m18 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m16 = 0.0f;
                        m15 = 0.0f;
                    } else {
                        v4f t92 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t83, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t77, vdupq_n_f32(0), 0), 1);
                        f64 t93 = __builtin_bit_cast(f64, (u64)t88);
                        v4f t94 = vcombine_f32(vmul_f32(vget_low_f32(t92), vget_low_f32(t92)), vdup_n_f32(0));
                        v4f t95 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t93, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t92), 1));
                        v4f t96 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t93, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t93, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t97 = vcombine_f32(vget_low_f32(vaddq_f32(t96, t94)), vdup_n_f32(0));
                        v4f t98 = vcombine_f32(vpadd_f32(vget_low_f32(t97), vget_low_f32(t97)), vdup_n_f32(0));
                        v4f t99 = vcombine_f32(vrsqrte_f32(vget_low_f32(t98)), vdup_n_f32(0));
                        v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t99)), vdup_n_f32(0));
                        v4f t101 = vcombine_f32(vrsqrts_f32(vget_low_f32(t98), vget_low_f32(t100)), vdup_n_f32(0));
                        v4f t102 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t101)), vdup_n_f32(0));
                        v4f t103 = vcombine_f32(vmul_f32(vget_low_f32(t102), vget_low_f32(t102)), vdup_n_f32(0));
                        v4f t104 = vcombine_f32(vrsqrts_f32(vget_low_f32(t98), vget_low_f32(t103)), vdup_n_f32(0));
                        v4f t105 = vcombine_f32(vmul_f32(vget_low_f32(t102), vget_low_f32(t104)), vdup_n_f32(0));
                        v4f t106 = vmulxq_laneq_f32(t95, t105, 0);
                        f32 t107 = vgetq_lane_f32(t106, 2);
                        f32 t108 = vgetq_lane_f32(t106, 1);
                        m18 = t106;
                        m16 = t108;
                        m15 = t107;
                    }
                    m24 = m18;
                    m22 = m16;
                    m21 = m15;
                }
                m32 = m24;
                m30 = m22;
                m29 = m21;
            }
            m41 = m32;
            m39 = m30;
            m38 = m29;
        }
        f32 t109 = t75 * 0.5f;
        At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m41), 0);
        At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m41), 1);
        f32 r3 = Fn_cosf(t109);
        f32 r4 = Fn_sinf(t109);
        u64 v27 = At<u64>(frame, 0x0);
        u64 v28 = At<u64>(frame, 0x8);
        f32 t110 = m39 * r4;
        f32 t111 = __builtin_bit_cast(f32, (u32)v27) * r4;
        f32 t112 = m38 * r4;
        f32 v29 = At<f32>(frame, 0x18);
        f32 v30 = At<f32>(frame, 0x1C);
        f32 t113 = t21 * t110;
        f32 t114 = t24 * t111;
        f32 t115 = __builtin_elementwise_fma(r3, t27, t114);
        f32 t116 = __builtin_elementwise_fma(t111, t27, t113);
        f32 t117 = __builtin_elementwise_fma(t110, t23, t115);
        f32 t118 = __builtin_elementwise_fma(t112, t23, t116);
        f32 t119 = __builtin_elementwise_fma(v29, t112, t117);
        f32 t120 = t24 * t110;
        f32 t121 = __builtin_elementwise_fma(r3, t21, t120);
        f32 t122 = __builtin_elementwise_fma(r3, t24, -(t118));
        f32 t123 = __builtin_elementwise_fma(t112, t27, t121);
        f32 t124 = t24 * t112;
        f32 t125 = __builtin_elementwise_fma(r3, t23, t124);
        f32 t126 = __builtin_elementwise_fma(v30, t111, t123);
        f32 t127 = __builtin_elementwise_fma(t111, t21, t125);
        f32 t128 = t119 + t119;
        f32 t129 = __builtin_elementwise_fma(-(t27), t110, t127);
        f32 t130 = t122 * t128;
        f32 t131 = t119 * t128;
        f32 t132 = t126 + t126;
        f32 t133 = t129 * t128;
        f32 t134 = t122 * t132;
        f32 t135 = t129 * t132;
        f32 t136 = t126 * t132;
        f32 t137 = 1.0f - t131;
        f32 t138 = t133 + t134;
        f32 t139 = t135 - t130;
        self->mUnk40 = t138;
        self->mUnk44 = t139;
        f32 t140 = t137 - t136;
        self->mUnk48 = t140;
        m51 = 0x0;
        m44 = t140;
        m45 = t138;
        m46 = t137;
        m47 = t134;
    } else {
        m51 = (u64)(u64)self;
        m44 = f0;
        m45 = f1;
        m46 = f2;
        m47 = f3;
    }
    return m51;
}
