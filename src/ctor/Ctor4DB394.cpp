// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE4C4 __asm__("g_71013BE4C4");
extern const f32 G_71013BE5A4 __asm__("g_71013BE5A4");
extern const f32 G_71013BE69C __asm__("g_71013BE69C");
extern const f32 G_71013BE6E4 __asm__("g_71013BE6E4");
extern const f32 G_71013BE73C __asm__("g_71013BE73C");
extern const f32 G_71013BE8FC __asm__("g_71013BE8FC");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BE9B0 __asm__("g_71013BE9B0");
extern const f32 G_71013BE9B4 __asm__("g_71013BE9B4");
extern const f32 G_71013BEB2C __asm__("g_71013BEB2C");
extern const f32 G_71013BEC34 __asm__("g_71013BEC34");
extern const f32 G_71013BEC3C __asm__("g_71013BEC3C");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern const f32 G_71013BED34 __asm__("g_71013BED34");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEE08 __asm__("g_71013BEE08");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern const f32 G_71013BEF78 __asm__("g_71013BEF78");
extern const f32 G_71013BEF7C __asm__("g_71013BEF7C");
extern const f32 G_71013BEF80 __asm__("g_71013BEF80");
extern const f64 G_71013BF2C8 __asm__("g_71013BF2C8");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern const f64 G_71013BF490 __asm__("g_71013BF490");
extern const f64 G_71013BF590 __asm__("g_71013BF590");
extern u8 G_71013BFF60[] __asm__("g_71013BFF60");
f32 Fn_71000F0E7C(void*, void*, void*, u32) __asm__("Fn_71000F0E7C");

struct Obj4DB394 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u32 Fn_71004DB394(Obj4DB394* self, u8* a1) __asm__("Fn_71004DB394");

// 0x71004DB394
u32 Fn_71004DB394(Obj4DB394* self, u8* a1) {
    u64 v0 = self->mUnk30;
    f32 r0 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v0 + 0x44, (u8*)a1 + 0x6F0480, 0x0);
    f32 r1 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v0 + 0x30, (u8*)a1 + 0x6F0480, 0x0);
    f32 t0 = r0 - r1;
    f32 r2 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v0 + 0x8, (u8*)a1 + 0x6F0480, 0x0);
    f32 r3 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v0 + 0x1C, (u8*)a1 + 0x6F0480, 0x0);
    f32 t1 = r2 - r3;
    u64 v1 = self->mUnk30;
    [[gnu::nodebug]] f32 t2 = t1 * t1;
    f32 t3 = __builtin_elementwise_fma(t0, t0, t2);
    f32 v2 = At<f32>((void*)v1, 0x64);
    [[gnu::nodebug]] f32 t4 = v2 * v2;
    f32 t5 = t3 + -1.0f;
    f32 t6 = (t5 >= 0.0f) ? 1.0f : t3;
    u32 m43;
    f32 m38;
    f32 m39;
    f32 m40;
    f32 m41;
    if (!(t6 <= t4)) {
        m43 = 0x0;
        m38 = t6;
        m39 = v2;
        m40 = -1.0f;
        m41 = 1.0f;
    } else {
        f32 v3 = At<f32>((void*)v1, 0x60);
        f32 t7 = v3 * v3;
        u32 m37;
        f32 m32;
        f32 m33;
        f32 m34;
        f32 m35;
        if (t6 >= t7) {
            f32 v4 = At<f32>((void*)v1, 0x68);
            f32 v5 = G_71013BEF24;
            f32 t8 = v4 * v5;
            f32 v6 = G_71013BED30;
            f32 t9 = __builtin_fabsf(t8);
            f32 m0;
            if (t9 <= v6) {
                m0 = t8;
            } else {
                f32 v7 = G_71013BEE04;
                f32 v8 = G_71013BEC34;
                f32 v9 = G_71013BE478;
                f32 v10 = G_71013BEB2C;
                f32 t10 = t8 * v7;
                f32 t11 = __builtin_bit_cast(f32, (u32)(t10 != t10 ? 0 : t10 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t10 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t10));
                f32 t12 = (f32)__builtin_bit_cast(s32, t11);
                f32 t13 = __builtin_elementwise_fma(t12, v8, t8);
                f32 t14 = t13 + v10;
                f32 t15 = v10 - t13;
                f32 t16 = t13 + v9;
                f32 t17 = t13 + v8;
                f32 t18 = (t15 >= 0.0f) ? t16 : t13;
                f32 t19 = (t14 >= 0.0f) ? t17 : t18;
                m0 = t19;
            }
            f32 t20 = m0 * m0;
            f32 v11 = G_71013BE5A4;
            f32 v12 = G_71013BE69C;
            f32 t21 = t20 * t20;
            f32 t22 = __builtin_elementwise_fma(t20, v11, 1.0f);
            f32 t23 = __builtin_elementwise_fma(t21, v12, t22);
            f32 t24 = t20 * t21;
            f32 v13 = G_71013BE6E4;
            f32 t25 = __builtin_elementwise_fma(t24, v13, t23);
            f32 t26 = t20 * t24;
            f32 v14 = G_71013BEF78;
            f32 t27 = __builtin_elementwise_fma(t26, v14, t25);
            f32 m5;
            if (t9 <= v6) {
                m5 = t8;
            } else {
                f32 v15 = G_71013BEE04;
                f32 v16 = G_71013BEC34;
                f32 t28 = t8 * v15;
                f32 t29 = __builtin_bit_cast(f32, (u32)(t28 != t28 ? 0 : t28 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t28 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t28));
                f32 t30 = (f32)__builtin_bit_cast(s32, t29);
                f32 t31 = __builtin_elementwise_fma(t30, v16, t8);
                f32 t32 = t31 + v16;
                f32 v17 = G_71013BE478;
                f32 v18 = G_71013BEB2C;
                f32 t33 = t31 + v17;
                f32 t34 = t31 + v18;
                f32 t35 = v18 - t31;
                f32 t36 = (t35 >= 0.0f) ? t33 : t31;
                f32 t37 = (t34 >= 0.0f) ? t32 : t36;
                m5 = t37;
            }
            f32 t38 = m5 * m5;
            f32 v19 = G_71013BEC3C;
            f32 v20 = G_71013BEF7C;
            f32 t39 = m5 * v19;
            f32 t40 = m5 * t38;
            f32 t41 = __builtin_elementwise_fma(t40, v20, t39);
            f32 t42 = t38 * t40;
            f32 v21 = G_71013BE8FC;
            f32 t43 = __builtin_elementwise_fma(t42, v21, t41);
            f32 t44 = t38 * t42;
            f32 v22 = G_71013BE9B4;
            f32 t45 = __builtin_elementwise_fma(t44, v22, t43);
            f32 t46 = t27 * t27;
            v4f t47 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f32 t48 = __builtin_elementwise_fma(t45, t45, t46);
            f32 m6;
            if (!(t48 > 0.0f)) {
                m6 = 0.0f;
            } else {
                f64 v23 = G_71013BF2E0;
                v4f t49 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t48, vdupq_n_f32(0), 0), 0), t47, 0);
                v4f t50 = vcombine_f32(vget_low_f32(vmaxq_f32(t49, vreinterpretq_f32_f64(vsetq_lane_f64(v23, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t51 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t50)), vdup_n_f32(0));
                v4f t52 = vcombine_f32(vget_low_f32(vmulq_f32(t51, t51)), vdup_n_f32(0));
                v4f t53 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t50, t52)), vdup_n_f32(0));
                v4f t54 = vcombine_f32(vget_low_f32(vmulq_f32(t51, t53)), vdup_n_f32(0));
                v4f t55 = vcombine_f32(vget_low_f32(vmulq_f32(t54, t54)), vdup_n_f32(0));
                v4f t56 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t50, t55)), vdup_n_f32(0));
                v4f t57 = vcombine_f32(vget_low_f32(vmulq_f32(t54, t56)), vdup_n_f32(0));
                f32 t58 = t48 * vgetq_lane_f32(t57, 0);
                m6 = t58;
            }
            f32 t59 = 1.0f / m6;
            f32 t60 = t27 * t59;
            f32 t61 = t45 * t59;
            f32 v24 = G_71013BE960;
            f32 m23;
            f32 m20;
            if (!(t3 >= v24)) {
                m23 = 0.0f;
                m20 = 0.0f;
            } else {
                u32 t62 = __builtin_bit_cast(u32, t0);
                u32 t63 = (u32)(t62 & 0x7F800000u);
                f32 m18;
                f32 m15;
                if (t63 == 0x7F800000u) {
                    m18 = 0.0f;
                    m15 = 0.0f;
                } else {
                    u32 t64 = __builtin_bit_cast(u32, t1);
                    u32 t65 = (u32)(t64 & 0x7F800000u);
                    f32 m14;
                    f32 m11;
                    if (t65 == 0x7F800000u) {
                        m14 = 0.0f;
                        m11 = 0.0f;
                    } else {
                        f32 t66 = t0 * t0;
                        f32 t67 = __builtin_elementwise_fma(t1, t1, t66);
                        f32 m10;
                        if (!(t67 > 0.0f)) {
                            m10 = 0.0f;
                        } else {
                            v4f t68 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t67, vdupq_n_f32(0), 0), 0), t47, 0);
                            f64 v25 = G_71013BF2E0;
                            v4f t69 = vcombine_f32(vget_low_f32(vmaxq_f32(t68, vreinterpretq_f32_f64(vsetq_lane_f64(v25, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t70 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t69)), vdup_n_f32(0));
                            v4f t71 = vcombine_f32(vget_low_f32(vmulq_f32(t70, t70)), vdup_n_f32(0));
                            v4f t72 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t69, t71)), vdup_n_f32(0));
                            v4f t73 = vcombine_f32(vget_low_f32(vmulq_f32(t70, t72)), vdup_n_f32(0));
                            v4f t74 = vcombine_f32(vget_low_f32(vmulq_f32(t73, t73)), vdup_n_f32(0));
                            v4f t75 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t69, t74)), vdup_n_f32(0));
                            v4f t76 = vcombine_f32(vget_low_f32(vmulq_f32(t73, t75)), vdup_n_f32(0));
                            f32 t77 = t67 * vgetq_lane_f32(t76, 0);
                            m10 = t77;
                        }
                        f32 t78 = 1.0f / m10;
                        f32 t79 = t0 * t78;
                        f32 t80 = t1 * t78;
                        m14 = t80;
                        m11 = t79;
                    }
                    m18 = m14;
                    m15 = m11;
                }
                m23 = m18;
                m20 = m15;
            }
            f32 t81 = t61 * m23;
            f32 t82 = __builtin_elementwise_fma(t60, m20, t81);
            f32 t83 = -1.0f - t82;
            f32 t84 = (t83 >= 0.0f) ? -1.0f : t82;
            f32 t85 = t84 + -1.0f;
            f32 t86 = (t85 >= 0.0f) ? 1.0f : t84;
            f32 m28;
            if ((!(t86 < -1.0f)) ? t86 > 1.0f : 1) {
                m28 = __builtin_bit_cast(f32, 0x7FC00000u);
            } else {
                f32 t87 = __builtin_fabsf(t86);
                f32 v26 = G_71013BE73C;
                f32 m25;
                if (!(t87 <= v26)) {
                    f64 t88 = (f64)t87;
                    f64 v27 = G_71013BF490;
                    f64 t89 = t88 + v27;
                    f64 v28 = G_71013BF2C8;
                    f64 t90 = t89 / v28;
                    f64 v29 = G_71013BF590;
                    f64 t91 = t90 * v29;
                    u32 t92 = (u32)(__builtin_floor(t91) != __builtin_floor(t91) ? 0 : __builtin_floor(t91) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floor(t91) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floor(t91));
                    f64 t93 = __builtin_floor(t91);
                    f64 t94 = __builtin_elementwise_fma(t90, v29, -(t93));
                    u64 t95 = (u64)((u64)(u64)G_71013BFF60 + ((u64)(s32)t92 << 3));
                    f64 v30 = At<f64>((void*)t95, 0x0);
                    f64 v31 = At<f64>((void*)t95, 0x8);
                    f64 t96 = v31 - v30;
                    f64 t97 = __builtin_elementwise_fma(t96, t94, v30);
                    f32 t98 = (f32)t97;
                    m25 = t98;
                } else {
                    f32 t99 = t86 * t86;
                    f32 v32 = G_71013BE9B0;
                    f32 v33 = G_71013BED34;
                    f32 t100 = __builtin_elementwise_fma(t87, v33, v32);
                    f32 t101 = t99 * t87;
                    f32 v34 = G_71013BEE08;
                    f32 t102 = __builtin_elementwise_fma(t101, v34, t100);
                    f32 t103 = t99 * t101;
                    f32 v35 = G_71013BE4C4;
                    f32 t104 = __builtin_elementwise_fma(t103, v35, t102);
                    f32 t105 = t99 * t103;
                    f32 v36 = G_71013BEF80;
                    f32 t106 = __builtin_elementwise_fma(t105, v36, t104);
                    m25 = t106;
                }
                f32 t107 = v6 - m25;
                f32 t108 = (t86 < 0.0f) ? t107 : m25;
                m28 = t108;
            }
            f32 v37 = At<f32>((void*)v1, 0x6C);
            f32 t109 = v37 * v5;
            [[gnu::nodebug]] f32 t110 = t109 * 0.5f;
            u32 t111 = (u32)((m28 <= t110) ? 1 : 0);
            m37 = t111;
            m32 = t109;
            m33 = m28;
            m34 = 0.5f;
            m35 = t110;
        } else {
            m37 = 0x0;
            m32 = t6;
            m33 = t7;
            m34 = -1.0f;
            m35 = 1.0f;
        }
        m43 = m37;
        m38 = m32;
        m39 = m33;
        m40 = m34;
        m41 = m35;
    }
    return m43;
}
