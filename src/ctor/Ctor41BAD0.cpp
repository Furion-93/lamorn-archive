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
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BE8FC[] __asm__("g_71013BE8FC") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE9B4[] __asm__("g_71013BE9B4") __attribute__((aligned(4)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BEC3C[] __asm__("g_71013BEC3C") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
u64 Fn_710041BE50(void*, u64, void*, void*, f32) __asm__("Fn_710041BE50");

struct Obj41BAD0 {
    u8 mData[1];
};

u32 Get41BAD0(Obj41BAD0* self, u64 a1, u8* a2, u8* a3, u8* a4, u8* a5, f32 f0);

// 0x710041BAD0
u32 Get41BAD0(Obj41BAD0* self, u64 a1, u8* a2, u8* a3, u8* a4, u8* a5, f32 f0) {
    u64 r0 = Fn_710041BE50(self, a1, a2, a5, f0);
    u32 m49;
    if ((((u32)r0 >> 0) & 1) == 0) {
        m49 = 0x0;  // cold
    } else {
        f32 v0 = At<f32>(a3, 0x8);
        f32 t0 = __builtin_fabsf(v0);
        f32 v1 = At<f32>(G_71013BED30, 0);
        f32 m0;
        if (t0 <= v1) {
            m0 = v0;
        } else {
            f32 v2 = At<f32>(G_71013BEE04, 0);
            f32 v3 = At<f32>(G_71013BEC34, 0);
            f32 t1 = v0 * v2;
            f32 t2 = __builtin_bit_cast(f32, (u32)(t1 != t1 ? 0 : t1 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1));
            f32 t3 = (f32)__builtin_bit_cast(s32, t2);
            f32 t4 = __builtin_elementwise_fma(t3, v3, v0);
            f32 t5 = t4 + v3;
            f32 v4 = At<f32>(G_71013BE478, 0);
            f32 v5 = At<f32>(G_71013BEB2C, 0);
            f32 t6 = t4 + v4;
            f32 t7 = t4 + v5;
            f32 t8 = v5 - t4;
            f32 t9 = (t8 >= 0.0f) ? t6 : t4;
            f32 t10 = (t7 >= 0.0f) ? t5 : t9;
            m0 = t10;
        }
        f32 v6 = At<f32>(a3, 0xC);
        f32 t11 = __builtin_fabsf(v6);
        f32 m2;
        if (t11 <= v1) {
            m2 = v6;
        } else {
            f32 v7 = At<f32>(G_71013BEE04, 0);
            f32 v8 = At<f32>(G_71013BEC34, 0);
            f32 t12 = v6 * v7;
            f32 t13 = __builtin_bit_cast(f32, (u32)(t12 != t12 ? 0 : t12 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t12 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t12));
            f32 t14 = (f32)__builtin_bit_cast(s32, t13);
            f32 t15 = __builtin_elementwise_fma(t14, v8, v6);
            f32 t16 = t15 + v8;
            f32 v9 = At<f32>(G_71013BE478, 0);
            f32 v10 = At<f32>(G_71013BEB2C, 0);
            f32 t17 = t15 + v9;
            f32 t18 = t15 + v10;
            f32 t19 = v10 - t15;
            f32 t20 = (t19 >= 0.0f) ? t17 : t15;
            f32 t21 = (t18 >= 0.0f) ? t16 : t20;
            m2 = t21;
        }
        f32 v11 = At<f32>(a3, 0x10);
        f32 t22 = __builtin_fabsf(v11);
        f32 m5;
        if (t22 <= v1) {
            m5 = v11;
        } else {
            f32 v12 = At<f32>(G_71013BEE04, 0);
            f32 v13 = At<f32>(G_71013BEC34, 0);
            f32 v14 = At<f32>(G_71013BE478, 0);
            f32 v15 = At<f32>(G_71013BEB2C, 0);
            f32 t23 = v11 * v12;
            f32 t24 = __builtin_bit_cast(f32, (u32)(t23 != t23 ? 0 : t23 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t23 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t23));
            f32 t25 = (f32)__builtin_bit_cast(s32, t24);
            f32 t26 = __builtin_elementwise_fma(t25, v13, v11);
            f32 t27 = t26 + v15;
            f32 t28 = v15 - t26;
            f32 t29 = t26 + v14;
            f32 t30 = t26 + v13;
            f32 t31 = (t28 >= 0.0f) ? t29 : t26;
            f32 t32 = (t27 >= 0.0f) ? t30 : t31;
            m5 = t32;
        }
        f32 v16 = At<f32>(a5, 0x0);
        f32 v17 = At<f32>(a2, 0x0);
        f32 t33 = v16 - v17;
        u32 t34 = __builtin_bit_cast(u32, t33);
        f32 m22;
        v4f m23;
        f32 m24;
        if ((u32)(0x7F800000u & (u32)~t34) == 0) {
            m22 = 0.0f;  // cold
            m23 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
            m24 = 0.0f;  // cold
        } else {
            f32 v18 = At<f32>(a5, 0x4);
            f32 v19 = At<f32>(a2, 0x4);
            f32 t35 = v18 - v19;
            u32 t36 = __builtin_bit_cast(u32, t35);
            f32 m16;
            v4f m17;
            f32 m18;
            if ((u32)(0x7F800000u & (u32)~t36) == 0) {
                m16 = 0.0f;  // cold
                m17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                m18 = 0.0f;  // cold
            } else {
                f32 v20 = At<f32>(a5, 0x8);
                f32 v21 = At<f32>(a2, 0x8);
                f32 t37 = v20 - v21;
                u32 t38 = __builtin_bit_cast(u32, t37);
                f32 m11;
                v4f m12;
                f32 m13;
                if ((u32)(0x7F800000u & (u32)~t38) == 0) {
                    m11 = 0.0f;  // cold
                    m12 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                    m13 = 0.0f;  // cold
                } else {
                    f32 t39 = t35 * t35;
                    f32 t40 = __builtin_elementwise_fma(t33, t33, t39);
                    f32 v22 = At<f32>(G_71013BE960, 0);
                    f32 t41 = __builtin_elementwise_fma(t37, t37, t40);
                    f32 m7;
                    v4f m8;
                    f32 m9;
                    if (!(t41 >= v22)) {
                        m7 = 0.0f;
                        m8 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m9 = 0.0f;
                    } else {
                        v4f t42 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 1);
                        f64 t43 = __builtin_bit_cast(f64, (u64)t38);
                        v4f t44 = vcombine_f32(vget_low_f32(vmulq_f32(t42, t42)), vdup_n_f32(0));
                        v4f t45 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t43, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t42), 1));
                        v4f t46 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t43, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t43, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t47 = vcombine_f32(vget_low_f32(vaddq_f32(t46, t44)), vdup_n_f32(0));
                        v4f t48 = vcombine_f32(vpadd_f32(vget_low_f32(t47), vget_low_f32(t47)), vdup_n_f32(0));
                        v4f t49 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t48)), vdup_n_f32(0));
                        v4f t50 = vcombine_f32(vget_low_f32(vmulq_f32(t49, t49)), vdup_n_f32(0));
                        v4f t51 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t48, t50)), vdup_n_f32(0));
                        v4f t52 = vcombine_f32(vget_low_f32(vmulq_f32(t49, t51)), vdup_n_f32(0));
                        v4f t53 = vcombine_f32(vget_low_f32(vmulq_f32(t52, t52)), vdup_n_f32(0));
                        v4f t54 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t48, t53)), vdup_n_f32(0));
                        v4f t55 = vcombine_f32(vget_low_f32(vmulq_f32(t52, t54)), vdup_n_f32(0));
                        v4f t56 = vmulxq_laneq_f32(t45, t55, 0);
                        f32 t57 = vgetq_lane_f32(t56, 2);
                        f32 t58 = vgetq_lane_f32(t56, 1);
                        m7 = t58;
                        m8 = t56;
                        m9 = t57;
                    }
                    m11 = m7;
                    m12 = m8;
                    m13 = m9;
                }
                m16 = m11;
                m17 = m12;
                m18 = m13;
            }
            m22 = m16;
            m23 = m17;
            m24 = m18;
        }
        f32 v23 = At<f32>(a4, 0x4);
        f32 v24 = At<f32>(a4, 0x14);
        f32 v25 = At<f32>(a4, 0x24);
        u32 m47;
        if (v11 < v1) {
            f32 t59 = m5 * m5;  // cold
            f32 v26 = At<f32>(G_71013BE5A4, 0);  // cold
            f32 v27 = At<f32>(G_71013BE69C, 0);  // cold
            f32 t60 = __builtin_elementwise_fma(t59, v26, 1.0f);  // cold
            f32 t61 = t59 * t59;  // cold
            f32 v28 = At<f32>(a4, 0x20);  // cold
            f32 t62 = __builtin_elementwise_fma(t61, v27, t60);  // cold
            f32 t63 = t59 * t61;  // cold
            f32 v29 = At<f32>(G_71013BE6E4, 0);  // cold
            f32 t64 = __builtin_elementwise_fma(t63, v29, t62);  // cold
            f32 t65 = t59 * t63;  // cold
            f32 v30 = At<f32>(G_71013BEF78, 0);  // cold
            f32 v31 = At<f32>(a4, 0x10);  // cold
            f32 t66 = __builtin_elementwise_fma(t65, v30, t64);  // cold
            f32 v32 = At<f32>(a4, 0x0);  // cold
            f32 t67 = m22 * v31;  // cold
            f32 v33 = At<f32>(a4, 0x18);  // cold
            f32 t68 = __builtin_elementwise_fma(v32, vgetq_lane_f32(m23, 0), t67);  // cold
            f32 v34 = At<f32>(a4, 0x8);  // cold
            f32 v35 = At<f32>(a4, 0x28);  // cold
            f32 t69 = m22 * v33;  // cold
            f32 t70 = __builtin_elementwise_fma(v28, m24, t68);  // cold
            f32 t71 = __builtin_elementwise_fma(v34, vgetq_lane_f32(m23, 0), t69);  // cold
            f32 t72 = __builtin_elementwise_fma(v35, m24, t71);  // cold
            f32 t73 = __builtin_elementwise_fma(t70, 0.0f, t72);  // cold
            f32 t74 = t73 * t73;  // cold
            f32 t75 = -(t73 * t73);  // cold
            f32 t76 = (t73 >= 0.0f) ? t74 : t75;  // cold
            f32 t77 = t66 * t66;  // cold
            f32 t78 = -(t66 * t66);  // cold
            f32 t79 = (t66 >= 0.0f) ? t77 : t78;  // cold
            f32 t80 = t72 * t72;  // cold
            f32 t81 = __builtin_elementwise_fma(t70, t70, t80);  // cold
            f32 t82 = t79 * t81;  // cold
            u32 m36;  // cold
            if (t76 > t82) {  // cold
                f32 t83 = m0 * m0;  // cold
                f32 t84 = m2 * m2;  // cold
                f32 v36 = At<f32>(G_71013BEC3C, 0);  // cold
                f32 v37 = At<f32>(G_71013BEF78, 0x4);  // cold
                f32 v38 = At<f32>(G_71013BE8FC, 0);  // cold
                f32 t85 = m0 * v36;  // cold
                f32 t86 = m0 * t83;  // cold
                f32 t87 = m2 * v36;  // cold
                f32 t88 = m2 * t84;  // cold
                f32 t89 = __builtin_elementwise_fma(t86, v37, t85);  // cold
                f32 t90 = t83 * t86;  // cold
                f32 t91 = __builtin_elementwise_fma(t88, v37, t87);  // cold
                f32 t92 = t84 * t88;  // cold
                f32 t93 = __builtin_elementwise_fma(t90, v38, t89);  // cold
                f32 t94 = t83 * t90;  // cold
                f32 v39 = At<f32>(G_71013BE9B4, 0);  // cold
                f32 t95 = __builtin_elementwise_fma(t92, v38, t91);  // cold
                f32 t96 = t84 * t92;  // cold
                f32 t97 = __builtin_elementwise_fma(t94, v39, t93);  // cold
                f32 t98 = __builtin_elementwise_fma(t96, v39, t95);  // cold
                f32 t99 = m22 * v24;  // cold
                f32 t100 = __builtin_elementwise_fma(v23, vgetq_lane_f32(m23, 0), t99);  // cold
                f32 t101 = __builtin_elementwise_fma(v25, m24, t100);  // cold
                u32 t102 = (u32)((t101 >= t97) ? 1 : 0);  // cold
                u32 t103 = (u32)((!(t101 <= t98)) ? 0x0u : t102);  // cold
                m36 = t103;  // cold
            } else {
                m36 = 0x0;  // cold
            }
            m47 = m36;  // cold
        } else {
            f32 t104 = m0 * m0;
            f32 t105 = m2 * m2;
            f32 v40 = At<f32>(G_71013BEC3C, 0);
            f32 v41 = At<f32>(G_71013BEF78, 0x4);
            f32 v42 = At<f32>(G_71013BE8FC, 0);
            f32 t106 = m0 * v40;
            f32 t107 = m0 * t104;
            f32 t108 = m2 * v40;
            f32 t109 = m2 * t105;
            f32 t110 = __builtin_elementwise_fma(t107, v41, t106);
            f32 t111 = t104 * t107;
            f32 t112 = __builtin_elementwise_fma(t109, v41, t108);
            f32 t113 = t105 * t109;
            f32 t114 = __builtin_elementwise_fma(t111, v42, t110);
            f32 t115 = t104 * t111;
            f32 v43 = At<f32>(G_71013BE9B4, 0);
            f32 t116 = __builtin_elementwise_fma(t113, v42, t112);
            f32 t117 = t105 * t113;
            f32 t118 = __builtin_elementwise_fma(t115, v43, t114);
            f32 t119 = __builtin_elementwise_fma(t117, v43, t116);
            f32 t120 = m22 * v24;
            f32 t121 = __builtin_elementwise_fma(v23, vgetq_lane_f32(m23, 0), t120);
            f32 t122 = __builtin_elementwise_fma(v25, m24, t121);
            u32 t123 = (u32)((t122 >= t118) ? 1 : 0);
            u32 t124 = (u32)((!(t122 <= t119)) ? 0x0u : t123);
            m47 = t124;
        }
        m49 = m47;
    }
    return m49;
}
