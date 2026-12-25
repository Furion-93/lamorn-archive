// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE734 __asm__("g_71013BE734");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEA70 __asm__("g_71013BEA70");
f32 Fn_acosf(f32) __asm__("acosf");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct ObjD36FBC {
    u8 mPad0[0x34];
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    u8 mUnk58;  // 0x58
};

f32 Fn_7100D36FBC(ObjD36FBC* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_7100D36FBC");

// 0x7100D36FBC
f32 Fn_7100D36FBC(ObjD36FBC* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0xB0];
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    f32 v2 = self->mUnk3C;
    f32 v3 = self->mUnk40;
    f32 v4 = self->mUnk44;
    f32 v5 = self->mUnk48;
    At<f32>(frame, 0x88) = v0;
    f32 v6 = self->mUnk34;
    f32 v7 = self->mUnk38;
    f32 v8 = self->mUnk54;
    At<f32>(frame, 0x28) = v6;
    At<f32>(frame, 0x2C) = v1;
    f32 v9 = self->mUnk4C;
    f32 v10 = self->mUnk50;
    u32 v11 = (u32)At<u8>(a3, 0x25);
    At<f32>(frame, 0x8C) = v9;
    f32 m81;
    f32 m82;
    f32 m88;
    u64 m97;
    if (v11 == 0) {
        m81 = v3;
        m82 = v5;
        m88 = v9;
        m97 = (u64)(u64)self;
    } else {
        f32 v12 = At<f32>(a3, 0x2C);
        At<f32>(frame, 0x20) = v3;
        At<f32>(frame, 0x24) = v5;
        f32 r0 = Fn_sinf(v12);
        f32 v13 = At<f32>(a3, 0x2C);
        f32 r1 = Fn_cosf(v13);
        f32 v14 = At<f32>(a3, 0x28);
        f32 r2 = Fn_sinf(v14);
        f32 v15 = At<f32>(a3, 0x28);
        f32 r3 = Fn_cosf(v15);
        f32 t0 = r1 * r2;
        f32 t1 = r1 * r3;
        f32 v16 = At<f32>(frame, 0x8C);
        f32 v17 = G_71013BE734;
        f32 t2 = __builtin_elementwise_fma(r3, 0.0f, t0);
        f32 t3 = r1 * 0.0f;
        f32 t4 = __builtin_elementwise_fma(-(r2), 0.0f, t1);
        f32 v18 = At<f32>(frame, 0x20);
        f32 v19 = At<f32>(frame, 0x24);
        f32 t5 = __builtin_fabsf(v19);
        f32 t6 = __builtin_elementwise_fma(-(r0), 0.0f, t2);
        f32 t7 = __builtin_elementwise_fma(-(r0), 0.0f, t4);
        f32 t8 = t3 + 0.0f;
        f32 t9 = t8 - r0;
        f32 v20 = At<f32>(frame, 0x28);
        v4f m28;
        f32 m29;
        f32 m34;
        f32 m31;
        v4f m36;
        f32 m30;
        if (t5 > v17) {
            m28 = vsetq_lane_f32(v20, vdupq_n_f32(0), 0);
            m29 = v7;
            m34 = v2;
            m31 = v8;
            m36 = vsetq_lane_f32(v16, vdupq_n_f32(0), 0);
            m30 = v10;
        } else {
            f32 t10 = v19 * -0.0f;
            f32 t11 = v4 + t10;
            u32 t12 = __builtin_bit_cast(u32, t11);
            f32 m10;
            f32 m11;
            v4f m7;
            if ((u32)(0x7F800000u & (u32)~t12) == 0) {
                goto tail0;
            }
            {
                f32 t13 = __builtin_elementwise_fma(v19, 0.0f, -(v18));
                u32 t14 = __builtin_bit_cast(u32, t13);
                if ((u32)(0x7F800000u & (u32)~t14) == 0) {
                    goto tail0;
                }
                f32 t15 = v4 * -0.0f;
                f32 t16 = __builtin_elementwise_fma(v18, 0.0f, t15);
                u32 t17 = __builtin_bit_cast(u32, t16);
                if ((u32)(0x7F800000u & (u32)~t17) == 0) {
                    goto tail0;
                }
                [[gnu::nodebug]] f32 t18 = t13 * t13;
                [[gnu::nodebug]] f32 t19 = __builtin_elementwise_fma(t11, t11, t18);
                f32 v21 = G_71013BE960;
                [[gnu::nodebug]] f32 t20 = __builtin_elementwise_fma(t16, t16, t19);
                [[gnu::nodebug]] f32 m1;
                [[gnu::nodebug]] f32 m2;
                v4f m0;
                if (!(t20 >= v21)) {
                    m1 = 0.0f;
                    m2 = 0.0f;
                    m0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                } else {
                    v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 1);
                    f64 t22 = __builtin_bit_cast(f64, (u64)t17);
                    v4f t23 = vcombine_f32(vget_low_f32(vmulq_f32(t21, t21)), vdup_n_f32(0));
                    v4f t24 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t21), 1));
                    v4f t25 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t26 = vcombine_f32(vget_low_f32(vaddq_f32(t25, t23)), vdup_n_f32(0));
                    v4f t27 = vcombine_f32(vpadd_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
                    v4f t28 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t27)), vdup_n_f32(0));
                    v4f t29 = vcombine_f32(vget_low_f32(vmulq_f32(t28, t28)), vdup_n_f32(0));
                    v4f t30 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t27, t29)), vdup_n_f32(0));
                    v4f t31 = vcombine_f32(vget_low_f32(vmulq_f32(t28, t30)), vdup_n_f32(0));
                    v4f t32 = vcombine_f32(vget_low_f32(vmulq_f32(t31, t31)), vdup_n_f32(0));
                    v4f t33 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t27, t32)), vdup_n_f32(0));
                    v4f t34 = vcombine_f32(vget_low_f32(vmulq_f32(t31, t33)), vdup_n_f32(0));
                    v4f t35 = vmulxq_laneq_f32(t24, t34, 0);
                    f32 t36 = vgetq_lane_f32(t35, 2);
                    f32 t37 = vgetq_lane_f32(t35, 1);
                    m1 = t36;
                    m2 = t37;
                    m0 = t35;
                }
                m10 = m1;
                m11 = m2;
                m7 = m0;
                goto tail2;
            }
            tail0:;
            {
                m10 = 0.0f;
                m11 = 0.0f;
                m7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            }
            tail2:;
            f32 t38 = -(v4 * m10);
            f32 t39 = __builtin_elementwise_fma(m11, v19, t38);
            u32 t40 = __builtin_bit_cast(u32, t39);
            f32 m22;
            v4f m25;
            f32 m21;
            if ((u32)(0x7F800000u & (u32)~t40) == 0) {
                goto tail3;
            }
            {
                f32 t41 = -(v19 * vgetq_lane_f32(m7, 0));
                f32 t42 = __builtin_elementwise_fma(m10, v18, t41);
                u32 t43 = __builtin_bit_cast(u32, t42);
                if ((u32)(0x7F800000u & (u32)~t43) == 0) {
                    goto tail3;
                }
                f32 t44 = -(v18);
                f32 t45 = m11 * t44;
                f32 t46 = __builtin_elementwise_fma(vgetq_lane_f32(m7, 0), v4, t45);
                u32 t47 = __builtin_bit_cast(u32, t46);
                if ((u32)(0x7F800000u & (u32)~t47) == 0) {
                    goto tail3;
                }
                f32 t48 = t42 * t42;
                f32 t49 = __builtin_elementwise_fma(t39, t39, t48);
                f32 v22 = G_71013BE960;
                f32 t50 = __builtin_elementwise_fma(t46, t46, t49);
                if (!(t50 >= v22)) {
                    goto tail3;
                }
                v4f t51 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t42, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t39, vdupq_n_f32(0), 0), 1);
                f64 t52 = __builtin_bit_cast(f64, (u64)t47);
                v4f t53 = vcombine_f32(vget_low_f32(vmulq_f32(t51, t51)), vdup_n_f32(0));
                v4f t54 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t52, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t51), 1));
                v4f t55 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t52, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t52, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t56 = vcombine_f32(vget_low_f32(vaddq_f32(t55, t53)), vdup_n_f32(0));
                v4f t57 = vcombine_f32(vpadd_f32(vget_low_f32(t56), vget_low_f32(t56)), vdup_n_f32(0));
                v4f t58 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t57)), vdup_n_f32(0));
                v4f t59 = vcombine_f32(vget_low_f32(vmulq_f32(t58, t58)), vdup_n_f32(0));
                v4f t60 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t57, t59)), vdup_n_f32(0));
                v4f t61 = vcombine_f32(vget_low_f32(vmulq_f32(t58, t60)), vdup_n_f32(0));
                v4f t62 = vcombine_f32(vget_low_f32(vmulq_f32(t61, t61)), vdup_n_f32(0));
                v4f t63 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t57, t62)), vdup_n_f32(0));
                v4f t64 = vcombine_f32(vget_low_f32(vmulq_f32(t61, t63)), vdup_n_f32(0));
                v4f t65 = vmulxq_laneq_f32(t54, t64, 0);
                f32 t66 = vgetq_lane_f32(t65, 2);
                f32 t67 = vgetq_lane_f32(t65, 1);
                m22 = t66;
                m25 = t65;
                m21 = t67;
                goto tail6;
            }
            tail3:;
            {
                m22 = 0.0f;
                m25 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m21 = 0.0f;
            }
            tail6:;
            m28 = m7;
            m29 = m11;
            m34 = m10;
            m31 = m22;
            m36 = m25;
            m30 = m21;
        }
        f32 t68 = v18 * t7;
        f32 t69 = __builtin_elementwise_fma(t6, vgetq_lane_f32(m28, 0), t68);
        f32 t70 = v4 * t7;
        f32 t71 = __builtin_elementwise_fma(t6, m29, t70);
        f32 t72 = v19 * t7;
        f32 t73 = __builtin_elementwise_fma(t6, m34, t72);
        f32 t74 = __builtin_elementwise_fma(t9, m31, t73);
        f32 t75 = __builtin_elementwise_fma(t9, vgetq_lane_f32(m36, 0), t69);
        f32 t76 = __builtin_elementwise_fma(t9, m30, t71);
        f32 t77 = __builtin_fabsf(t74);
        At<f32>(a3, 0x0) = t75;
        At<f32>(a3, 0x4) = t76;
        At<f32>(a3, 0x8) = t74;
        f32 t78 = -(t75);
        f32 m58;
        f32 m54;
        v4f m53;
        if (t77 > v17) {
            m58 = m34;
            m54 = m29;
            m53 = m28;
        } else {
            f32 t79 = t74 * -0.0f;
            f32 t80 = t76 + t79;
            u32 t81 = __builtin_bit_cast(u32, t80);
            f32 m50;
            f32 m46;
            v4f m45;
            if ((u32)(0x7F800000u & (u32)~t81) == 0) {
                goto tail7;
            }
            {
                f32 t82 = __builtin_elementwise_fma(t74, 0.0f, -(t75));
                u32 t83 = __builtin_bit_cast(u32, t82);
                if ((u32)(0x7F800000u & (u32)~t83) == 0) {
                    goto tail7;
                }
                f32 t84 = t76 * -0.0f;
                f32 t85 = __builtin_elementwise_fma(t75, 0.0f, t84);
                u32 t86 = __builtin_bit_cast(u32, t85);
                if ((u32)(0x7F800000u & (u32)~t86) == 0) {
                    goto tail7;
                }
                f32 t87 = t82 * t82;
                f32 t88 = __builtin_elementwise_fma(t80, t80, t87);
                f32 v23 = G_71013BE960;
                f32 t89 = __builtin_elementwise_fma(t85, t85, t88);
                if (!(t89 >= v23)) {
                    goto tail7;
                }
                v4f t90 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t82, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t80, vdupq_n_f32(0), 0), 1);
                f64 t91 = __builtin_bit_cast(f64, (u64)t86);
                v4f t92 = vcombine_f32(vget_low_f32(vmulq_f32(t90, t90)), vdup_n_f32(0));
                v4f t93 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t91, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t90), 1));
                v4f t94 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t91, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t91, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t95 = vcombine_f32(vget_low_f32(vaddq_f32(t94, t92)), vdup_n_f32(0));
                v4f t96 = vcombine_f32(vpadd_f32(vget_low_f32(t95), vget_low_f32(t95)), vdup_n_f32(0));
                v4f t97 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t96)), vdup_n_f32(0));
                v4f t98 = vcombine_f32(vget_low_f32(vmulq_f32(t97, t97)), vdup_n_f32(0));
                v4f t99 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t96, t98)), vdup_n_f32(0));
                v4f t100 = vcombine_f32(vget_low_f32(vmulq_f32(t97, t99)), vdup_n_f32(0));
                v4f t101 = vcombine_f32(vget_low_f32(vmulq_f32(t100, t100)), vdup_n_f32(0));
                v4f t102 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t96, t101)), vdup_n_f32(0));
                v4f t103 = vcombine_f32(vget_low_f32(vmulq_f32(t100, t102)), vdup_n_f32(0));
                v4f t104 = vmulxq_laneq_f32(t93, t103, 0);
                f32 t105 = vgetq_lane_f32(t104, 2);
                f32 t106 = vgetq_lane_f32(t104, 1);
                m50 = t105;
                m46 = t106;
                m45 = t104;
                goto tail10;
            }
            tail7:;
            {
                m50 = 0.0f;
                m46 = 0.0f;
                m45 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            }
            tail10:;
            m58 = m50;
            m54 = m46;
            m53 = m45;
        }
        f32 t107 = -(t76 * m58);
        f32 t108 = __builtin_elementwise_fma(m54, t74, t107);
        At<f32>(a3, 0xC) = vgetq_lane_f32(m53, 0);
        At<f32>(a3, 0x10) = m54;
        At<f32>(a3, 0x14) = m58;
        u32 t109 = __builtin_bit_cast(u32, t108);
        v4f m71;
        f32 m74;
        f32 m73;
        if ((u32)(0x7F800000u & (u32)~t109) == 0) {
            goto tail11;
        }
        {
            f32 t110 = -(t74 * vgetq_lane_f32(m53, 0));
            f32 t111 = __builtin_elementwise_fma(m58, t75, t110);
            u32 t112 = __builtin_bit_cast(u32, t111);
            if ((u32)(0x7F800000u & (u32)~t112) == 0) {
                goto tail11;
            }
            f32 t113 = m54 * t78;
            f32 t114 = __builtin_elementwise_fma(vgetq_lane_f32(m53, 0), t76, t113);
            u32 t115 = __builtin_bit_cast(u32, t114);
            if ((u32)(0x7F800000u & (u32)~t115) == 0) {
                goto tail11;
            }
            f32 t116 = t111 * t111;
            f32 t117 = __builtin_elementwise_fma(t108, t108, t116);
            f32 t118 = __builtin_elementwise_fma(t114, t114, t117);
            f32 v24 = G_71013BE960;
            v4f m61;
            f32 m64;
            f32 m63;
            if (!(t118 >= v24)) {
                m61 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m64 = 0.0f;
                m63 = 0.0f;
            } else {
                v4f t119 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t111, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t108, vdupq_n_f32(0), 0), 1);
                f64 t120 = __builtin_bit_cast(f64, (u64)t115);
                v4f t121 = vcombine_f32(vget_low_f32(vmulq_f32(t119, t119)), vdup_n_f32(0));
                v4f t122 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t120, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t119), 1));
                v4f t123 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t120, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t120, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t124 = vcombine_f32(vget_low_f32(vaddq_f32(t123, t121)), vdup_n_f32(0));
                v4f t125 = vcombine_f32(vpadd_f32(vget_low_f32(t124), vget_low_f32(t124)), vdup_n_f32(0));
                v4f t126 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t125)), vdup_n_f32(0));
                v4f t127 = vcombine_f32(vget_low_f32(vmulq_f32(t126, t126)), vdup_n_f32(0));
                v4f t128 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t125, t127)), vdup_n_f32(0));
                v4f t129 = vcombine_f32(vget_low_f32(vmulq_f32(t126, t128)), vdup_n_f32(0));
                v4f t130 = vcombine_f32(vget_low_f32(vmulq_f32(t129, t129)), vdup_n_f32(0));
                v4f t131 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t125, t130)), vdup_n_f32(0));
                v4f t132 = vcombine_f32(vget_low_f32(vmulq_f32(t129, t131)), vdup_n_f32(0));
                v4f t133 = vmulxq_laneq_f32(t122, t132, 0);
                f32 t134 = vgetq_lane_f32(t133, 2);
                f32 t135 = vgetq_lane_f32(t133, 1);
                m61 = t133;
                m64 = t135;
                m63 = t134;
            }
            m71 = m61;
            m74 = m64;
            m73 = m63;
            goto tail13;
        }
        tail11:;
        {
            m71 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m74 = 0.0f;
            m73 = 0.0f;
        }
        tail13:;
        At<f32>(a3, 0x18) = vgetq_lane_f32(m71, 0);
        At<f32>(a3, 0x1C) = m74;
        At<f32>(a3, 0x20) = m73;
        At<u8>(a3, 0x25) = 0x0;
        At<u64>(a3, 0x28) = 0x0;
        m81 = v18;
        m82 = v19;
        m88 = v16;
        m97 = 0x0;
    }
    u32 v25 = (u32)self->mUnk58;
    f32 m127;
    f32 m144;
    f32 m139;
    f32 m131;
    f32 m137;
    f32 m130;
    f32 m138;
    u64 m146;
    if (((v25 >> 0) & 1) != 0) {
        f32 v26 = At<f32>(a3, 0x18);
        f32 v27 = At<f32>(a3, 0x1C);
        At<f32>(frame, 0x20) = v2;
        At<f32>(frame, 0x24) = v7;
        At<f32>(frame, 0x18) = v8;
        At<f32>(frame, 0x1C) = v10;
        f32 t136 = v4 * v27;
        f32 t137 = __builtin_elementwise_fma(m81, v26, t136);
        f32 v28 = At<f32>(a3, 0x20);
        f32 t138 = __builtin_elementwise_fma(m82, v28, t137);
        f32 t139 = -1.0f - t138;
        f32 t140 = (t139 >= 0.0f) ? -1.0f : t138;
        f32 t141 = t140 + -1.0f;
        f32 t142 = (t141 >= 0.0f) ? 1.0f : t140;
        f32 r4 = Fn_acosf(t142);
        f32 v29 = G_71013BEA70;
        f32 t143 = r4 * -2.0f;
        f32 t144 = __builtin_elementwise_fma(t143, v29, 1.0f);
        f32 v30 = At<f32>(a3, 0x18);
        f32 t145 = t138 * v30;
        f32 t146 = m81 - t145;
        u32 t147 = __builtin_bit_cast(u32, t146);
        f32 m120;
        v4f m122;
        f32 m121;
        if ((u32)(0x7F800000u & (u32)~t147) == 0) {
            goto tail14;
        }
        {
            f32 v31 = At<f32>(a3, 0x1C);
            f32 t148 = t138 * v31;
            f32 t149 = v4 - t148;
            u32 t150 = __builtin_bit_cast(u32, t149);
            if ((u32)(0x7F800000u & (u32)~t150) == 0) {
                goto tail14;
            }
            f32 v32 = At<f32>(a3, 0x20);
            f32 t151 = t138 * v32;
            f32 t152 = m82 - t151;
            u32 t153 = __builtin_bit_cast(u32, t152);
            if ((u32)(0x7F800000u & (u32)~t153) == 0) {
                goto tail14;
            }
            f32 t154 = t149 * t149;
            f32 t155 = __builtin_elementwise_fma(t146, t146, t154);
            f32 v33 = G_71013BE960;
            f32 t156 = __builtin_elementwise_fma(t152, t152, t155);
            f32 m110;
            v4f m112;
            f32 m111;
            if (!(t156 >= v33)) {
                m110 = 0.0f;
                m112 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m111 = 0.0f;
            } else {
                v4f t157 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t149, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t146, vdupq_n_f32(0), 0), 1);
                f64 t158 = __builtin_bit_cast(f64, (u64)t153);
                v4f t159 = vcombine_f32(vget_low_f32(vmulq_f32(t157, t157)), vdup_n_f32(0));
                v4f t160 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t158, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t157), 1));
                v4f t161 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t158, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t158, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t162 = vcombine_f32(vget_low_f32(vaddq_f32(t161, t159)), vdup_n_f32(0));
                v4f t163 = vcombine_f32(vpadd_f32(vget_low_f32(t162), vget_low_f32(t162)), vdup_n_f32(0));
                v4f t164 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t163)), vdup_n_f32(0));
                v4f t165 = vcombine_f32(vget_low_f32(vmulq_f32(t164, t164)), vdup_n_f32(0));
                v4f t166 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t163, t165)), vdup_n_f32(0));
                v4f t167 = vcombine_f32(vget_low_f32(vmulq_f32(t164, t166)), vdup_n_f32(0));
                v4f t168 = vcombine_f32(vget_low_f32(vmulq_f32(t167, t167)), vdup_n_f32(0));
                v4f t169 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t163, t168)), vdup_n_f32(0));
                v4f t170 = vcombine_f32(vget_low_f32(vmulq_f32(t167, t169)), vdup_n_f32(0));
                v4f t171 = vmulxq_laneq_f32(t160, t170, 0);
                f32 t172 = vgetq_lane_f32(t171, 2);
                f32 t173 = vgetq_lane_f32(t171, 1);
                m110 = t173;
                m112 = t171;
                m111 = t172;
            }
            m120 = m110;
            m122 = m112;
            m121 = m111;
            goto tail16;
        }
        tail14:;
        {
            m120 = 0.0f;
            m122 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m121 = 0.0f;
        }
        tail16:;
        f32 v34 = At<f32>(a3, 0x0);
        f32 v35 = At<f32>(a3, 0x4);
        f32 t174 = m120 * v35;
        f32 v36 = At<f32>(a3, 0x8);
        f32 t175 = __builtin_elementwise_fma(vgetq_lane_f32(m122, 0), v34, t174);
        f32 t176 = __builtin_elementwise_fma(m121, v36, t175);
        At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m122), 0);
        At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m122), 1);
        f32 t177 = -1.0f - t176;
        f32 t178 = (t177 >= 0.0f) ? -1.0f : t176;
        f32 t179 = t178 + -1.0f;
        f32 t180 = (t179 >= 0.0f) ? 1.0f : t178;
        f32 r5 = Fn_acosf(t180);
        f32 v37 = At<f32>(a3, 0xC);
        f32 v38 = At<f32>(a3, 0x10);
        f32 t181 = m120 * v38;
        u64 v39 = At<u64>(frame, 0x0);
        u64 v40 = At<u64>(frame, 0x8);
        f32 v41 = At<f32>(a3, 0x14);
        f32 v42 = At<f32>(frame, 0x8C);
        f32 v43 = At<f32>(frame, 0x18);
        f32 v44 = At<f32>(frame, 0x1C);
        At<f32>(a1, 0x4) = t144;
        f32 t182 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v39), v37, t181);
        f32 t183 = __builtin_elementwise_fma(m121, v41, t182);
        f32 t184 = -(r5);
        f32 v45 = At<f32>(frame, 0x20);
        f32 v46 = At<f32>(frame, 0x24);
        f32 t185 = (t183 >= 0.0f) ? r5 : t184;
        f32 t186 = t185 + t185;
        f32 t187 = t186 * v29;
        At<f32>(a1, 0x0) = t187;
        m127 = t187;
        m144 = t144;
        m139 = v46;
        m131 = v45;
        m137 = v42;
        m130 = v44;
        m138 = v43;
        m146 = 0x0;
    } else {
        At<u64>(a1, 0x0) = 0x0;
        m127 = 0.0f;
        m144 = 0.0f;
        m139 = v7;
        m131 = v2;
        m137 = m88;
        m130 = v10;
        m138 = v8;
        m146 = m97;
    }
    f32 v47 = At<f32>(frame, 0x88);
    f32 t188 = m127 - v47;
    f32 v48 = At<f32>(frame, 0x2C);
    f32 t189 = m144 - v48;
    f32 t190 = t188 * 16.0f;
    f32 t191 = t189 * 16.0f;
    At<f32>(a2, 0x0) = t190;
    At<f32>(a2, 0x4) = t191;
    u32 v49 = (u32)At<u8>(a3, 0x24);
    f32 m234;
    if (v49 == 0) {
        m234 = t190;
    } else {
        u32 t192 = __builtin_bit_cast(u32, m81);
        At<u64>(a1, 0x0) = 0x0;
        At<u64>(a2, 0x0) = 0x0;
        f32 m222;
        if ((u32)(0x7F800000u & (u32)~t192) == 0) {
            m222 = t190;
        } else {
            u32 t193 = __builtin_bit_cast(u32, v4);
            f32 m210;
            if ((u32)(0x7F800000u & (u32)~t193) == 0) {
                m210 = t190;
            } else {
                u32 t194 = __builtin_bit_cast(u32, m82);
                f32 m198;
                if ((u32)(0x7F800000u & (u32)~t194) == 0) {
                    m198 = t190;
                } else {
                    f32 t195 = v4 * v4;
                    f32 t196 = __builtin_elementwise_fma(m81, m81, t195);
                    f32 v50 = G_71013BE960;
                    f32 t197 = __builtin_elementwise_fma(m82, m82, t196);
                    f32 m186;
                    if (!(t197 >= v50)) {
                        m186 = t197;
                    } else {
                        f32 t198 = __builtin_fabsf(m82);
                        At<f32>(a3, 0x0) = m81;
                        At<f32>(a3, 0x4) = v4;
                        f32 v51 = G_71013BE734;
                        At<f32>(a3, 0x8) = m82;
                        f32 m181;
                        f32 m177;
                        f32 m179;
                        f32 m176;
                        f32 m180;
                        f32 m174;
                        if (!(t198 > v51)) {
                            f32 t199 = m82 * -0.0f;
                            f32 t200 = v4 + t199;
                            f32 t201 = -(m81);
                            u32 t202 = __builtin_bit_cast(u32, t200);
                            f32 m167;
                            f32 m169;
                            v4f m168;
                            if ((u32)(0x7F800000u & (u32)~t202) == 0) {
                                goto tail17;
                            }
                            {
                                f32 t203 = __builtin_elementwise_fma(m82, 0.0f, -(m81));
                                u32 t204 = __builtin_bit_cast(u32, t203);
                                if ((u32)(0x7F800000u & (u32)~t204) == 0) {
                                    goto tail17;
                                }
                                f32 t205 = v4 * -0.0f;
                                f32 t206 = __builtin_elementwise_fma(m81, 0.0f, t205);
                                u32 t207 = __builtin_bit_cast(u32, t206);
                                if ((u32)(0x7F800000u & (u32)~t207) == 0) {
                                    goto tail17;
                                }
                                f32 t208 = t203 * t203;
                                f32 t209 = __builtin_elementwise_fma(t200, t200, t208);
                                f32 t210 = __builtin_elementwise_fma(t206, t206, t209);
                                f32 m158;
                                f32 m160;
                                v4f m159;
                                if (!(t210 >= v50)) {
                                    m158 = 0.0f;
                                    m160 = 0.0f;
                                    m159 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                } else {
                                    v4f t211 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t203, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t200, vdupq_n_f32(0), 0), 1);
                                    f64 t212 = __builtin_bit_cast(f64, (u64)t207);
                                    v4f t213 = vcombine_f32(vget_low_f32(vmulq_f32(t211, t211)), vdup_n_f32(0));
                                    v4f t214 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t212, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t211), 1));
                                    v4f t215 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t212, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t212, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t216 = vcombine_f32(vget_low_f32(vaddq_f32(t215, t213)), vdup_n_f32(0));
                                    v4f t217 = vcombine_f32(vpadd_f32(vget_low_f32(t216), vget_low_f32(t216)), vdup_n_f32(0));
                                    v4f t218 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t217)), vdup_n_f32(0));
                                    v4f t219 = vcombine_f32(vget_low_f32(vmulq_f32(t218, t218)), vdup_n_f32(0));
                                    v4f t220 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t217, t219)), vdup_n_f32(0));
                                    v4f t221 = vcombine_f32(vget_low_f32(vmulq_f32(t218, t220)), vdup_n_f32(0));
                                    v4f t222 = vcombine_f32(vget_low_f32(vmulq_f32(t221, t221)), vdup_n_f32(0));
                                    v4f t223 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t217, t222)), vdup_n_f32(0));
                                    v4f t224 = vcombine_f32(vget_low_f32(vmulq_f32(t221, t223)), vdup_n_f32(0));
                                    v4f t225 = vmulxq_laneq_f32(t214, t224, 0);
                                    f32 t226 = vgetq_lane_f32(t225, 2);
                                    f32 t227 = vgetq_lane_f32(t225, 1);
                                    m158 = t226;
                                    m160 = t227;
                                    m159 = t225;
                                }
                                m167 = m158;
                                m169 = m160;
                                m168 = m159;
                                goto tail19;
                            }
                            tail17:;
                            {
                                m167 = 0.0f;
                                m169 = 0.0f;
                                m168 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            }
                            tail19:;
                            f32 t228 = -(v4 * m167);
                            f32 t229 = __builtin_elementwise_fma(m169, m82, t228);
                            At<f32>(a3, 0xC) = vgetq_lane_f32(m168, 0);
                            f32 t230 = -(m82 * vgetq_lane_f32(m168, 0));
                            f32 t231 = __builtin_elementwise_fma(m167, m81, t230);
                            f32 t232 = m169 * t201;
                            f32 t233 = __builtin_elementwise_fma(vgetq_lane_f32(m168, 0), v4, t232);
                            m181 = m169;
                            m177 = m167;
                            m179 = t229;
                            m176 = t231;
                            m180 = t233;
                            m174 = t232;
                        } else {
                            f32 v52 = At<f32>(frame, 0x28);
                            At<f32>(a3, 0xC) = v52;
                            m181 = m139;
                            m177 = m131;
                            m179 = m137;
                            m176 = m130;
                            m180 = m138;
                            m174 = v52;
                        }
                        At<f32>(a3, 0x10) = m181;
                        At<f32>(a3, 0x14) = m177;
                        At<f32>(a3, 0x18) = m179;
                        At<f32>(a3, 0x1C) = m176;
                        At<f32>(a3, 0x20) = m180;
                        At<u8>(a3, 0x24) = 0x0;
                        m186 = m174;
                    }
                    m198 = m186;
                }
                m210 = m198;
            }
            m222 = m210;
        }
        m234 = m222;
    }
    return m234;
}
