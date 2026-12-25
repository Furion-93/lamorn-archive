// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const u64 G_71013BE320 __asm__("g_71013BE320");
extern const u64 G_71013BE328 __asm__("g_71013BE328");
extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE8FC __asm__("g_71013BE8FC");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BE9B0 __asm__("g_71013BE9B0");
extern const f32 G_71013BE9B4 __asm__("g_71013BE9B4");
extern const f32 G_71013BEB2C __asm__("g_71013BEB2C");
extern const f32 G_71013BEC34 __asm__("g_71013BEC34");
extern const f32 G_71013BEC3C __asm__("g_71013BEC3C");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF7C __asm__("g_71013BEF7C");
extern const f64 G_71013BF300 __asm__("g_71013BF300");
f32 Fn_acosf(f32) __asm__("acosf");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj4532C8 {
    u8 mPad0[0x20];
    f32 mUnk20;  // 0x20
    u8 mPad24[0x2A4];
    f32 mUnk2C8;  // 0x2C8
    u8 mPad2CC[0x1C4];
    u32 mUnk490;  // 0x490
    u8 mPad494[0x498];
    f32 mUnk92C;  // 0x92C
};

Floats4f Init4532C8(Obj4532C8* self, u8* a1);

// 0x71004532C8
Floats4f Init4532C8(Obj4532C8* self, u8* a1) {
    alignas(16) u8 frame[0xA0];
    u32 v0 = At<u32>(a1, 0x0);
    v4f m15;
    f32 m16;
    f32 m17;
    if ((u32)(0x7F800000u & (u32)~v0) == 0) {
        m15 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m16 = 0.0f;
        m17 = 0.0f;
    } else {
        u32 v1 = At<u32>(a1, 0x4);
        v4f m9;
        f32 m10;
        f32 m11;
        if ((u32)(0x7F800000u & (u32)~v1) == 0) {
            m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m10 = 0.0f;
            m11 = 0.0f;
        } else {
            u32 v2 = At<u32>(a1, 0x8);
            v4f m4;
            f32 m5;
            f32 m6;
            if ((u32)(0x7F800000u & (u32)~v2) == 0) {
                m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m5 = 0.0f;
                m6 = 0.0f;
            } else {
                f32 t0 = __builtin_bit_cast(f32, v0);
                f32 t1 = __builtin_bit_cast(f32, v1);
                f32 t2 = t1 * t1;
                f32 t3 = __builtin_bit_cast(f32, v2);
                f32 t4 = __builtin_elementwise_fma(t0, t0, t2);
                f32 v3 = G_71013BE960;
                f32 t5 = __builtin_elementwise_fma(t3, t3, t4);
                v4f m0;
                f32 m1;
                f32 m2;
                if (!(t5 >= v3)) {
                    m0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m1 = 0.0f;
                    m2 = 0.0f;
                } else {
                    f64 v4 = At<f64>(a1, 0x0);
                    v4f t6 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    f64 t7 = __builtin_bit_cast(f64, (u64)v2);
                    v4f t8 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0))), 1));
                    v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t10 = vcombine_f32(vget_low_f32(vaddq_f32(t9, t6)), vdup_n_f32(0));
                    v4f t11 = vcombine_f32(vpadd_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
                    v4f t12 = vcombine_f32(vrsqrte_f32(vget_low_f32(t11)), vdup_n_f32(0));
                    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t11), vget_low_f32(t13)), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vrsqrts_f32(vget_low_f32(t11), vget_low_f32(t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t19 = vmulxq_laneq_f32(t8, t18, 0);
                    f32 t20 = vgetq_lane_f32(t19, 2);
                    f32 t21 = vgetq_lane_f32(t19, 1);
                    m0 = t19;
                    m1 = t21;
                    m2 = t20;
                }
                m4 = m0;
                m5 = m1;
                m6 = m2;
            }
            m9 = m4;
            m10 = m5;
            m11 = m6;
        }
        m15 = m9;
        m16 = m10;
        m17 = m11;
    }
    f32 t22 = __builtin_elementwise_fma(vgetq_lane_f32(m15, 0), 0.0f, m16);
    f32 v5 = G_71013BEEAC;
    f32 t23 = __builtin_elementwise_fma(m17, 0.0f, t22);
    f32 t24 = __builtin_fabsf(t23);
    f32 t25 = t24 + -1.0f;
    f32 t26 = __builtin_fabsf(t25);
    f32 m41;
    if (t26 < v5) {
        m41 = 0.0f;
    } else {
        u32 t27 = __builtin_bit_cast(u32, vgetq_lane_f32(m15, 0));
        v4f m34;
        f32 m33;
        f32 m35;
        if ((u32)(0x7F800000u & (u32)~t27) == 0) {
            m34 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m33 = 0.0f;
            m35 = 0.0f;
        } else {
            u32 t28 = __builtin_bit_cast(u32, m17);
            v4f m29;
            f32 m28;
            f32 m30;
            if ((u32)(0x7F800000u & (u32)~t28) == 0) {
                m29 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m28 = 0.0f;
                m30 = 0.0f;
            } else {
                f32 t29 = __builtin_elementwise_fma(vgetq_lane_f32(m15, 0), vgetq_lane_f32(m15, 0), 0.0f);
                f32 t30 = __builtin_elementwise_fma(m17, m17, t29);
                f32 v6 = G_71013BE960;
                v4f m24;
                f32 m23;
                f32 m25;
                if (!(t30 >= v6)) {
                    m24 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m23 = 0.0f;
                    m25 = 0.0f;
                } else {
                    v4f t31 = vsetq_lane_f32(vgetq_lane_f32(m15, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    f64 t32 = __builtin_bit_cast(f64, (u64)t28);
                    v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
                    v4f t34 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t32, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t31), 1));
                    v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t32, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t32, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t36 = vcombine_f32(vget_low_f32(vaddq_f32(t35, t33)), vdup_n_f32(0));
                    v4f t37 = vcombine_f32(vpadd_f32(vget_low_f32(t36), vget_low_f32(t36)), vdup_n_f32(0));
                    v4f t38 = vcombine_f32(vrsqrte_f32(vget_low_f32(t37)), vdup_n_f32(0));
                    v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
                    v4f t40 = vcombine_f32(vrsqrts_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
                    v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
                    v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
                    v4f t43 = vcombine_f32(vrsqrts_f32(vget_low_f32(t37), vget_low_f32(t42)), vdup_n_f32(0));
                    v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
                    v4f t45 = vmulxq_laneq_f32(t34, t44, 0);
                    f32 t46 = vgetq_lane_f32(t45, 2);
                    f32 t47 = 0.0f * vgetq_lane_f32(t45, 1);
                    m24 = t45;
                    m23 = t47;
                    m25 = t46;
                }
                m29 = m24;
                m28 = m23;
                m30 = m25;
            }
            m34 = m29;
            m33 = m28;
            m35 = m30;
        }
        f32 t48 = __builtin_elementwise_fma(vgetq_lane_f32(m34, 0), 0.0f, m33);
        f32 t49 = m35 * 0.0f;
        f32 t50 = vgetq_lane_f32(m34, 0) - t49;
        f32 t51 = m35 + t48;
        f32 t52 = -1.0f - t51;
        f32 t53 = (t52 >= 0.0f) ? -1.0f : t51;
        f32 t54 = t53 + -1.0f;
        f32 t55 = (t54 >= 0.0f) ? 1.0f : t53;
        f32 r0 = Fn_acosf(t55);
        f32 t56 = -(r0);
        f32 t57 = (t50 < 0.0f) ? t56 : r0;
        f32 v7 = G_71013BEB2C;
        f32 t58 = v7 - t57;
        f32 v8 = G_71013BE478;
        f32 t59 = (t58 >= 0.0f) ? v7 : t57;
        f32 t60 = t59 + v7;
        f32 v9 = G_71013BED30;
        f32 t61 = (t60 >= 0.0f) ? v9 : t59;
        f32 v10 = G_71013BEE04;
        f32 t62 = t61 * v10;
        f32 t63 = __builtin_bit_cast(f32, (u32)(t62 != t62 ? 0 : t62 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t62 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t62));
        f32 t64 = (f32)__builtin_bit_cast(s32, t63);
        f32 t65 = __builtin_elementwise_fma(-(t64), v8, t61);
        f32 t66 = t65 + v8;
        f32 t67 = (t65 < 0.0f) ? t66 : t65;
        m41 = t67;
    }
    f32 v11 = self->mUnk2C8;
    u32 v12 = self->mUnk490;
    f32 m146;
    if (v12 != 0) {
        f32 m88;
        if (v11 < 1.0f) {
            f32 t68 = 0.5f - v11;
            f32 v13 = G_71013BED30;
            f32 t69 = (t68 >= 0.0f) ? 0.5f : v11;
            f32 t70 = t69 + -1.0f;
            f32 t71 = t69 + -0.5f;
            f32 v14 = G_71013BE9B0;
            f32 t72 = t71 + t71;
            f32 t73 = t72 * v14;
            f32 t74 = (t70 >= 0.0f) ? v14 : t73;
            f32 t75 = __builtin_fabsf(t74);
            f32 m44;
            if (t75 <= v13) {
                m44 = t74;
            } else {
                f32 v15 = G_71013BEE04;
                f32 t76 = t74 * v15;
                f32 v16 = G_71013BEC34;
                f32 v17 = G_71013BEB2C;
                f32 t77 = __builtin_bit_cast(f32, (u32)(t76 != t76 ? 0 : t76 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t76 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t76));
                f32 t78 = (f32)__builtin_bit_cast(s32, t77);
                f32 t79 = __builtin_elementwise_fma(t78, v16, t74);
                f32 t80 = t79 + v16;
                f32 v18 = G_71013BE478;
                f32 t81 = t79 + v17;
                f32 t82 = v17 - t79;
                f32 t83 = t79 + v18;
                f32 t84 = (t82 >= 0.0f) ? t83 : t79;
                f32 t85 = (t81 >= 0.0f) ? t80 : t84;
                m44 = t85;
            }
            f32 t86 = m44 * m44;
            u32 v19 = At<u32>(a1, 0x0);
            f32 v20 = G_71013BEC3C;
            f32 v21 = G_71013BEF7C;
            f32 v22 = G_71013BE8FC;
            f32 t87 = m44 * v20;
            f32 t88 = m44 * t86;
            f32 t89 = __builtin_elementwise_fma(t88, v21, t87);
            f32 t90 = t86 * t88;
            v4f m59;
            f32 m61;
            f32 m60;
            if ((u32)(0x7F800000u & (u32)~v19) == 0) {
                m59 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m61 = 0.0f;
                m60 = 0.0f;
            } else {
                u32 v23 = At<u32>(a1, 0x4);
                v4f m55;
                f32 m57;
                f32 m56;
                if ((u32)(0x7F800000u & (u32)~v23) == 0) {
                    m55 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m57 = 0.0f;
                    m56 = 0.0f;
                } else {
                    u32 v24 = At<u32>(a1, 0x8);
                    v4f m52;
                    f32 m54;
                    f32 m53;
                    if ((u32)(0x7F800000u & (u32)~v24) == 0) {
                        m52 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m54 = 0.0f;
                        m53 = 0.0f;
                    } else {
                        f32 t91 = __builtin_bit_cast(f32, v19);
                        f32 t92 = __builtin_bit_cast(f32, v23);
                        f32 t93 = t92 * t92;
                        f32 t94 = __builtin_bit_cast(f32, v24);
                        f32 t95 = __builtin_elementwise_fma(t91, t91, t93);
                        f32 v25 = G_71013BE960;
                        f32 t96 = __builtin_elementwise_fma(t94, t94, t95);
                        v4f m49;
                        f32 m51;
                        f32 m50;
                        if (!(t96 >= v25)) {
                            m49 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m51 = 0.0f;
                            m50 = 0.0f;
                        } else {
                            f64 v26 = At<f64>(a1, 0x0);
                            v4f t97 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v26, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v26, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            f64 t98 = __builtin_bit_cast(f64, (u64)v24);
                            v4f t99 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t98, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v26, vdupq_n_f64(0), 0))), 1));
                            v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t98, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t98, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t101 = vcombine_f32(vget_low_f32(vaddq_f32(t100, t97)), vdup_n_f32(0));
                            v4f t102 = vcombine_f32(vpadd_f32(vget_low_f32(t101), vget_low_f32(t101)), vdup_n_f32(0));
                            v4f t103 = vcombine_f32(vrsqrte_f32(vget_low_f32(t102)), vdup_n_f32(0));
                            v4f t104 = vcombine_f32(vmul_f32(vget_low_f32(t103), vget_low_f32(t103)), vdup_n_f32(0));
                            v4f t105 = vcombine_f32(vrsqrts_f32(vget_low_f32(t102), vget_low_f32(t104)), vdup_n_f32(0));
                            v4f t106 = vcombine_f32(vmul_f32(vget_low_f32(t103), vget_low_f32(t105)), vdup_n_f32(0));
                            v4f t107 = vcombine_f32(vmul_f32(vget_low_f32(t106), vget_low_f32(t106)), vdup_n_f32(0));
                            v4f t108 = vcombine_f32(vrsqrts_f32(vget_low_f32(t102), vget_low_f32(t107)), vdup_n_f32(0));
                            v4f t109 = vcombine_f32(vmul_f32(vget_low_f32(t106), vget_low_f32(t108)), vdup_n_f32(0));
                            v4f t110 = vmulxq_laneq_f32(t99, t109, 0);
                            f32 t111 = vgetq_lane_f32(t110, 2);
                            f32 t112 = vgetq_lane_f32(t110, 1);
                            m49 = t110;
                            m51 = t112;
                            m50 = t111;
                        }
                        m52 = m49;
                        m54 = m51;
                        m53 = m50;
                    }
                    m55 = m52;
                    m57 = m54;
                    m56 = m53;
                }
                m59 = m55;
                m61 = m57;
                m60 = m56;
            }
            f32 t113 = t86 * t90;
            f32 t114 = __builtin_elementwise_fma(t90, v22, t89);
            f32 v27 = G_71013BE9B4;
            f32 v28 = self->mUnk20;
            At<f32>(frame, 0x6C) = t113;
            f32 t115 = __builtin_elementwise_fma(vgetq_lane_f32(m59, 0), 0.0f, m61);
            f32 t116 = __builtin_elementwise_fma(m60, 0.0f, t115);
            At<f32>(frame, 0x0) = t114;
            f32 t117 = __builtin_fabsf(t116);
            f32 t118 = t117 + -1.0f;
            f32 t119 = __builtin_fabsf(t118);
            f32 m79;
            if (t119 < v5) {
                m79 = 0.0f;
            } else {
                u32 t120 = __builtin_bit_cast(u32, vgetq_lane_f32(m59, 0));
                v4f m75;
                f32 m73;
                f32 m76;
                if ((u32)(0x7F800000u & (u32)~t120) == 0) {
                    m75 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m73 = 0.0f;
                    m76 = 0.0f;
                } else {
                    u32 t121 = __builtin_bit_cast(u32, m60);
                    v4f m70;
                    f32 m68;
                    f32 m71;
                    if ((u32)(0x7F800000u & (u32)~t121) == 0) {
                        m70 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m68 = 0.0f;
                        m71 = 0.0f;
                    } else {
                        f32 t122 = __builtin_elementwise_fma(vgetq_lane_f32(m59, 0), vgetq_lane_f32(m59, 0), 0.0f);
                        f32 v29 = G_71013BE960;
                        f32 t123 = __builtin_elementwise_fma(m60, m60, t122);
                        v4f m65;
                        f32 m63;
                        f32 m66;
                        if (!(t123 >= v29)) {
                            m65 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m63 = 0.0f;
                            m66 = 0.0f;
                        } else {
                            v4f t124 = vsetq_lane_f32(vgetq_lane_f32(m59, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            f64 t125 = __builtin_bit_cast(f64, (u64)t121);
                            v4f t126 = vcombine_f32(vmul_f32(vget_low_f32(t124), vget_low_f32(t124)), vdup_n_f32(0));
                            v4f t127 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t125, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t124), 1));
                            v4f t128 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t125, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t125, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t129 = vcombine_f32(vget_low_f32(vaddq_f32(t128, t126)), vdup_n_f32(0));
                            v4f t130 = vcombine_f32(vpadd_f32(vget_low_f32(t129), vget_low_f32(t129)), vdup_n_f32(0));
                            v4f t131 = vcombine_f32(vrsqrte_f32(vget_low_f32(t130)), vdup_n_f32(0));
                            v4f t132 = vcombine_f32(vmul_f32(vget_low_f32(t131), vget_low_f32(t131)), vdup_n_f32(0));
                            v4f t133 = vcombine_f32(vrsqrts_f32(vget_low_f32(t130), vget_low_f32(t132)), vdup_n_f32(0));
                            v4f t134 = vcombine_f32(vmul_f32(vget_low_f32(t131), vget_low_f32(t133)), vdup_n_f32(0));
                            v4f t135 = vcombine_f32(vmul_f32(vget_low_f32(t134), vget_low_f32(t134)), vdup_n_f32(0));
                            v4f t136 = vcombine_f32(vrsqrts_f32(vget_low_f32(t130), vget_low_f32(t135)), vdup_n_f32(0));
                            v4f t137 = vcombine_f32(vmul_f32(vget_low_f32(t134), vget_low_f32(t136)), vdup_n_f32(0));
                            v4f t138 = vmulxq_laneq_f32(t127, t137, 0);
                            f32 t139 = vgetq_lane_f32(t138, 2);
                            f32 t140 = 0.0f * vgetq_lane_f32(t138, 1);
                            m65 = t138;
                            m63 = t140;
                            m66 = t139;
                        }
                        m70 = m65;
                        m68 = m63;
                        m71 = m66;
                    }
                    m75 = m70;
                    m73 = m68;
                    m76 = m71;
                }
                f32 t141 = __builtin_elementwise_fma(vgetq_lane_f32(m75, 0), 0.0f, m73);
                f32 t142 = m76 * 0.0f;
                f32 t143 = vgetq_lane_f32(m75, 0) - t142;
                f32 t144 = m76 + t141;
                f32 t145 = -1.0f - t144;
                f32 t146 = (t145 >= 0.0f) ? -1.0f : t144;
                f32 t147 = t146 + -1.0f;
                f32 t148 = (t147 >= 0.0f) ? 1.0f : t146;
                f32 r1 = Fn_acosf(t148);
                f32 t149 = -(r1);
                f32 t150 = (t143 < 0.0f) ? t149 : r1;
                f32 v30 = G_71013BEB2C;
                f32 t151 = v30 - t150;
                f32 v31 = G_71013BE478;
                f32 t152 = (t151 >= 0.0f) ? v30 : t150;
                f32 t153 = t152 + v30;
                f32 v32 = G_71013BEE04;
                f32 t154 = (t153 >= 0.0f) ? v13 : t152;
                f32 t155 = t154 * v32;
                f32 t156 = __builtin_bit_cast(f32, (u32)(t155 != t155 ? 0 : t155 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t155 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t155));
                f32 t157 = (f32)__builtin_bit_cast(s32, t156);
                f32 t158 = __builtin_elementwise_fma(-(t157), v31, t154);
                f32 t159 = t158 + v31;
                f32 t160 = (t158 < 0.0f) ? t159 : t158;
                m79 = t160;
            }
            f32 v33 = At<f32>(frame, 0x0);
            f32 t161 = __builtin_fabsf(v28 - m79);
            f32 v34 = At<f32>(frame, 0x6C);
            f32 t162 = __builtin_elementwise_fma(v34, v27, v33);
            f32 t163 = (v28 < m79) ? -1.0f : 1.0f;
            f32 m86;
            f32 m85;
            if (t161 > v13) {
                f32 v35 = G_71013BE478;
                f32 t164 = -(t163);
                f32 t165 = v35 - t161;
                m86 = t164;
                m85 = t165;
            } else {
                m86 = t163;
                m85 = t161;
            }
            f32 t166 = m86 * m85;
            f32 v36 = G_71013BE478;
            f32 t167 = t162 * t166;
            f32 v37 = G_71013BEE04;
            f32 t168 = m41 + t167;
            f32 t169 = t168 * v37;
            f32 t170 = __builtin_bit_cast(f32, (u32)(t169 != t169 ? 0 : t169 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t169 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t169));
            f32 t171 = (f32)__builtin_bit_cast(s32, t170);
            f32 t172 = __builtin_elementwise_fma(-(t171), v36, t168);
            f32 t173 = t172 + v36;
            f32 t174 = (t172 < 0.0f) ? t173 : t172;
            m88 = t174;
        } else {
            f32 v38 = self->mUnk20;
            m88 = v38;
        }
        m146 = m88;
    } else {
        f32 m139;
        if (v11 < 4.0f) {
            f32 t175 = 0.5f - v11;
            f32 v39 = G_71013BED30;
            f32 t176 = (t175 >= 0.0f) ? 0.5f : v11;
            f32 t177 = t176 + -4.0f;
            f32 t178 = t176 + -0.5f;
            f32 t179 = t178 / 3.5f;
            f32 v40 = G_71013BE9B0;
            f32 t180 = t179 * v40;
            f32 t181 = (t177 >= 0.0f) ? v40 : t180;
            f32 t182 = __builtin_fabsf(t181);
            f32 m94;
            if (t182 <= v39) {
                m94 = t181;
            } else {
                f32 v41 = G_71013BEE04;
                f32 t183 = t181 * v41;
                f32 v42 = G_71013BEC34;
                f32 v43 = G_71013BEB2C;
                f32 t184 = __builtin_bit_cast(f32, (u32)(t183 != t183 ? 0 : t183 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t183 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t183));
                f32 t185 = (f32)__builtin_bit_cast(s32, t184);
                f32 t186 = __builtin_elementwise_fma(t185, v42, t181);
                f32 t187 = t186 + v42;
                f32 v44 = G_71013BE478;
                f32 t188 = t186 + v43;
                f32 t189 = v43 - t186;
                f32 t190 = t186 + v44;
                f32 t191 = (t189 >= 0.0f) ? t190 : t186;
                f32 t192 = (t188 >= 0.0f) ? t187 : t191;
                m94 = t192;
            }
            f32 t193 = m94 * m94;
            u32 v45 = At<u32>(a1, 0x0);
            f32 v46 = G_71013BEC3C;
            f32 v47 = G_71013BEF7C;
            f32 v48 = G_71013BE8FC;
            f32 t194 = m94 * v46;
            f32 t195 = m94 * t193;
            f32 t196 = __builtin_elementwise_fma(t195, v47, t194);
            f32 t197 = t193 * t195;
            v4f m109;
            f32 m111;
            f32 m110;
            if ((u32)(0x7F800000u & (u32)~v45) == 0) {
                m109 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m111 = 0.0f;
                m110 = 0.0f;
            } else {
                u32 v49 = At<u32>(a1, 0x4);
                v4f m105;
                f32 m107;
                f32 m106;
                if ((u32)(0x7F800000u & (u32)~v49) == 0) {
                    m105 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m107 = 0.0f;
                    m106 = 0.0f;
                } else {
                    u32 v50 = At<u32>(a1, 0x8);
                    v4f m102;
                    f32 m104;
                    f32 m103;
                    if ((u32)(0x7F800000u & (u32)~v50) == 0) {
                        m102 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m104 = 0.0f;
                        m103 = 0.0f;
                    } else {
                        f32 t198 = __builtin_bit_cast(f32, v45);
                        f32 t199 = __builtin_bit_cast(f32, v49);
                        f32 t200 = t199 * t199;
                        f32 t201 = __builtin_bit_cast(f32, v50);
                        f32 t202 = __builtin_elementwise_fma(t198, t198, t200);
                        f32 v51 = G_71013BE960;
                        f32 t203 = __builtin_elementwise_fma(t201, t201, t202);
                        v4f m99;
                        f32 m101;
                        f32 m100;
                        if (!(t203 >= v51)) {
                            m99 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m101 = 0.0f;
                            m100 = 0.0f;
                        } else {
                            f64 v52 = At<f64>(a1, 0x0);
                            v4f t204 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v52, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v52, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            f64 t205 = __builtin_bit_cast(f64, (u64)v50);
                            v4f t206 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t205, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v52, vdupq_n_f64(0), 0))), 1));
                            v4f t207 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t205, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t205, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t208 = vcombine_f32(vget_low_f32(vaddq_f32(t207, t204)), vdup_n_f32(0));
                            v4f t209 = vcombine_f32(vpadd_f32(vget_low_f32(t208), vget_low_f32(t208)), vdup_n_f32(0));
                            v4f t210 = vcombine_f32(vrsqrte_f32(vget_low_f32(t209)), vdup_n_f32(0));
                            v4f t211 = vcombine_f32(vmul_f32(vget_low_f32(t210), vget_low_f32(t210)), vdup_n_f32(0));
                            v4f t212 = vcombine_f32(vrsqrts_f32(vget_low_f32(t209), vget_low_f32(t211)), vdup_n_f32(0));
                            v4f t213 = vcombine_f32(vmul_f32(vget_low_f32(t210), vget_low_f32(t212)), vdup_n_f32(0));
                            v4f t214 = vcombine_f32(vmul_f32(vget_low_f32(t213), vget_low_f32(t213)), vdup_n_f32(0));
                            v4f t215 = vcombine_f32(vrsqrts_f32(vget_low_f32(t209), vget_low_f32(t214)), vdup_n_f32(0));
                            v4f t216 = vcombine_f32(vmul_f32(vget_low_f32(t213), vget_low_f32(t215)), vdup_n_f32(0));
                            v4f t217 = vmulxq_laneq_f32(t206, t216, 0);
                            f32 t218 = vgetq_lane_f32(t217, 2);
                            f32 t219 = vgetq_lane_f32(t217, 1);
                            m99 = t217;
                            m101 = t219;
                            m100 = t218;
                        }
                        m102 = m99;
                        m104 = m101;
                        m103 = m100;
                    }
                    m105 = m102;
                    m107 = m104;
                    m106 = m103;
                }
                m109 = m105;
                m111 = m107;
                m110 = m106;
            }
            f32 t220 = t193 * t197;
            f32 t221 = __builtin_elementwise_fma(vgetq_lane_f32(m109, 0), 0.0f, m111);
            f32 v53 = G_71013BE9B4;
            f32 t222 = __builtin_elementwise_fma(t197, v48, t196);
            f32 t223 = __builtin_elementwise_fma(m110, 0.0f, t221);
            f32 t224 = __builtin_fabsf(t223);
            f32 t225 = t224 + -1.0f;
            f32 t226 = __builtin_fabsf(t225);
            f32 m129;
            if (t226 < v5) {
                m129 = 0.0f;
            } else {
                u32 t227 = __builtin_bit_cast(u32, vgetq_lane_f32(m109, 0));
                v4f m125;
                f32 m123;
                f32 m126;
                if ((u32)(0x7F800000u & (u32)~t227) == 0) {
                    m125 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m123 = 0.0f;
                    m126 = 0.0f;
                } else {
                    u32 t228 = __builtin_bit_cast(u32, m110);
                    v4f m120;
                    f32 m118;
                    f32 m121;
                    if ((u32)(0x7F800000u & (u32)~t228) == 0) {
                        m120 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m118 = 0.0f;
                        m121 = 0.0f;
                    } else {
                        f32 t229 = __builtin_elementwise_fma(vgetq_lane_f32(m109, 0), vgetq_lane_f32(m109, 0), 0.0f);
                        f32 v54 = G_71013BE960;
                        f32 t230 = __builtin_elementwise_fma(m110, m110, t229);
                        v4f m115;
                        f32 m113;
                        f32 m116;
                        if (!(t230 >= v54)) {
                            m115 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m113 = 0.0f;
                            m116 = 0.0f;
                        } else {
                            v4f t231 = vsetq_lane_f32(vgetq_lane_f32(m109, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            f64 t232 = __builtin_bit_cast(f64, (u64)t228);
                            v4f t233 = vcombine_f32(vmul_f32(vget_low_f32(t231), vget_low_f32(t231)), vdup_n_f32(0));
                            v4f t234 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t232, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t231), 1));
                            v4f t235 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t232, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t232, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t236 = vcombine_f32(vget_low_f32(vaddq_f32(t235, t233)), vdup_n_f32(0));
                            v4f t237 = vcombine_f32(vpadd_f32(vget_low_f32(t236), vget_low_f32(t236)), vdup_n_f32(0));
                            v4f t238 = vcombine_f32(vrsqrte_f32(vget_low_f32(t237)), vdup_n_f32(0));
                            v4f t239 = vcombine_f32(vmul_f32(vget_low_f32(t238), vget_low_f32(t238)), vdup_n_f32(0));
                            v4f t240 = vcombine_f32(vrsqrts_f32(vget_low_f32(t237), vget_low_f32(t239)), vdup_n_f32(0));
                            v4f t241 = vcombine_f32(vmul_f32(vget_low_f32(t238), vget_low_f32(t240)), vdup_n_f32(0));
                            v4f t242 = vcombine_f32(vmul_f32(vget_low_f32(t241), vget_low_f32(t241)), vdup_n_f32(0));
                            v4f t243 = vcombine_f32(vrsqrts_f32(vget_low_f32(t237), vget_low_f32(t242)), vdup_n_f32(0));
                            v4f t244 = vcombine_f32(vmul_f32(vget_low_f32(t241), vget_low_f32(t243)), vdup_n_f32(0));
                            v4f t245 = vmulxq_laneq_f32(t234, t244, 0);
                            f32 t246 = vgetq_lane_f32(t245, 2);
                            f32 t247 = 0.0f * vgetq_lane_f32(t245, 1);
                            m115 = t245;
                            m113 = t247;
                            m116 = t246;
                        }
                        m120 = m115;
                        m118 = m113;
                        m121 = m116;
                    }
                    m125 = m120;
                    m123 = m118;
                    m126 = m121;
                }
                f32 t248 = __builtin_elementwise_fma(vgetq_lane_f32(m125, 0), 0.0f, m123);
                f32 t249 = m126 * 0.0f;
                f32 t250 = vgetq_lane_f32(m125, 0) - t249;
                f32 t251 = m126 + t248;
                f32 t252 = -1.0f - t251;
                f32 t253 = (t252 >= 0.0f) ? -1.0f : t251;
                f32 t254 = t253 + -1.0f;
                f32 t255 = (t254 >= 0.0f) ? 1.0f : t253;
                f32 r2 = Fn_acosf(t255);
                f32 t256 = -(r2);
                f32 t257 = (t250 < 0.0f) ? t256 : r2;
                f32 v55 = G_71013BEB2C;
                f32 t258 = v55 - t257;
                f32 v56 = G_71013BE478;
                f32 t259 = (t258 >= 0.0f) ? v55 : t257;
                f32 t260 = t259 + v55;
                f32 v57 = G_71013BEE04;
                f32 t261 = (t260 >= 0.0f) ? v39 : t259;
                f32 t262 = t261 * v57;
                f32 t263 = __builtin_bit_cast(f32, (u32)(t262 != t262 ? 0 : t262 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t262 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t262));
                f32 t264 = (f32)__builtin_bit_cast(s32, t263);
                f32 t265 = __builtin_elementwise_fma(-(t264), v56, t261);
                f32 t266 = t265 + v56;
                f32 t267 = (t265 < 0.0f) ? t266 : t265;
                m129 = t267;
            }
            f32 v58 = self->mUnk92C;
            f32 t268 = __builtin_elementwise_fma(t220, v53, t222);
            f32 t269 = __builtin_fabsf(v58 - m129);
            f32 t270 = (v58 < m129) ? -1.0f : 1.0f;
            f32 m137;
            f32 m136;
            if (t269 > v39) {
                f32 v59 = G_71013BE478;
                f32 t271 = -(t270);
                f32 t272 = v59 - t269;
                m137 = t271;
                m136 = t272;
            } else {
                m137 = t270;
                m136 = t269;
            }
            f32 t273 = m137 * m136;
            f32 v60 = G_71013BE478;
            f32 t274 = t268 * t273;
            f32 v61 = G_71013BEE04;
            f32 t275 = m41 + t274;
            f32 t276 = t275 * v61;
            f32 t277 = __builtin_bit_cast(f32, (u32)(t276 != t276 ? 0 : t276 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t276 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t276));
            f32 t278 = (f32)__builtin_bit_cast(s32, t277);
            f32 t279 = __builtin_elementwise_fma(-(t278), v60, t275);
            f32 t280 = t279 + v60;
            f32 t281 = (t279 < 0.0f) ? t280 : t279;
            m139 = t281;
        } else {
            f32 v62 = self->mUnk92C;
            m139 = v62;
        }
        m146 = m139;
    }
    f32 t282 = m146 * 0.5f;
    f64 v63 = G_71013BF300;
    v4f t283 = vcombine_f32(vpadd_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v63, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v63, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t284 = vcombine_f32(vrsqrte_f32(vget_low_f32(t283)), vdup_n_f32(0));
    v4f t285 = vcombine_f32(vmul_f32(vget_low_f32(t284), vget_low_f32(t284)), vdup_n_f32(0));
    v4f t286 = vcombine_f32(vrsqrts_f32(vget_low_f32(t283), vget_low_f32(t285)), vdup_n_f32(0));
    v4f t287 = vcombine_f32(vmul_f32(vget_low_f32(t284), vget_low_f32(t286)), vdup_n_f32(0));
    v4f t288 = vcombine_f32(vmul_f32(vget_low_f32(t287), vget_low_f32(t287)), vdup_n_f32(0));
    v4f t289 = vcombine_f32(vrsqrts_f32(vget_low_f32(t283), vget_low_f32(t288)), vdup_n_f32(0));
    v4f t290 = vcombine_f32(vmul_f32(vget_low_f32(t287), vget_low_f32(t289)), vdup_n_f32(0));
    u64 v64 = G_71013BE320;
    u64 v65 = G_71013BE328;
    v4f t291 = vmulxq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65))), t290, 0);
    At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t291), 0);
    At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t291), 1);
    f32 r3 = Fn_cosf(t282);
    f32 r4 = Fn_sinf(t282);
    u64 v66 = At<u64>(frame, 0x0);
    u64 v67 = At<u64>(frame, 0x8);
    f32 t292 = r4 * __builtin_bit_cast(f32, (u32)v66);
    f32 t293 = r4 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67))), 1);
    f32 t294 = r4 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v66), vcreate_u64(v67))), 2);
    f32 t295 = t293 * 0.0f;
    f32 t296 = __builtin_elementwise_fma(t292, 0.0f, t295);
    f32 t297 = t294 * 0.0f;
    f32 t298 = __builtin_elementwise_fma(r3, 0.0f, t297);
    f32 t299 = t294 + t296;
    f32 t300 = __builtin_elementwise_fma(r3, 0.0f, t293);
    f32 t301 = t292 * 0.0f;
    f32 t302 = t298 - t292;
    f32 t303 = __builtin_elementwise_fma(t294, -0.0f, t300);
    f32 t304 = r3 + t301;
    f32 t305 = t293 * t299;
    f32 t306 = __builtin_elementwise_fma(t302, r3, t305);
    f32 t307 = __builtin_elementwise_fma(t293, -0.0f, t304);
    f32 t308 = t292 * t299;
    f32 t309 = __builtin_elementwise_fma(t303, r3, t308);
    f32 t310 = __builtin_elementwise_fma(-(t302), t294, t309);
    f32 t311 = __builtin_elementwise_fma(-(t307), t292, t306);
    f32 t312 = __builtin_elementwise_fma(t293, t307, t310);
    f32 t313 = __builtin_elementwise_fma(t294, t303, t311);
    f32 t314 = t294 * t299;
    f32 t315 = __builtin_elementwise_fma(t307, r3, t314);
    f32 t316 = __builtin_elementwise_fma(-(t303), t293, t315);
    f32 t317 = __builtin_elementwise_fma(t292, t302, t316);
    return {t312, t313, t317, t293};
}
