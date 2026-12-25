// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj7107D4 {
    u64 mUnk00;  // 0x00
};

u64 Fn_71007107D4(Obj7107D4* self, u8* a1, f32 f0) __asm__("Fn_71007107D4");

// 0x71007107D4
u64 Fn_71007107D4(Obj7107D4* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x10];
    u64 v0 = At<u64>(a1, 0x6F0268);
    u64 v1 = At<u64>((void*)v0, 0x20);
    u64 m129;
    if (v1 == 0) {
        m129 = (u64)(u64)self;
    } else {
        u64 v2 = self->mUnk00;
        u64 v3 = At<u64>((void*)v2, 0x70);
        u64 r0 = ((u64 (*)(void*))v3)(self);
        u64 v4 = At<u64>(a1, 0x6F02B8);
        u64 m122;
        if (v4 == 0) {
            m122 = r0;
        } else {
            u32 v5 = At<u32>((void*)r0, 0x140);
            u64 m115;
            if ((u32)(v5 + 0x1u) == 0) {
                m115 = r0;
            } else {
                u64 t0 = (u64)((u64)v5 & 0x7FFull);
                u64 t1 = (u64)&((u64*)(v4))[t0];
                u64 v6 = At<u64>((void*)t1, 0x10);
                u64 m109;
                if (v6 == 0) {
                    m109 = r0;
                } else {
                    u32 v7 = At<u32>((void*)v6, 0x0);
                    u64 m103;
                    if (v7 != v5) {
                        m103 = r0;
                    } else {
                        f32 v8 = At<f32>((void*)v6, 0x84);
                        f32 v9 = At<f32>((void*)v6, 0x8C);
                        u32 t2 = __builtin_bit_cast(u32, v8);
                        v4f m10;
                        f32 m12;
                        f32 m9;
                        if ((u32)(0x7F800000u & (u32)~t2) == 0) {
                            m10 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                            m12 = 0.0f;  // cold
                            m9 = 0.0f;  // cold
                        } else {
                            u32 t3 = __builtin_bit_cast(u32, v9);
                            v4f m6;
                            f32 m8;
                            f32 m5;
                            if ((u32)(0x7F800000u & (u32)~t3) == 0) {
                                m6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m8 = 0.0f;
                                m5 = 0.0f;
                            } else {
                                f32 t4 = __builtin_elementwise_fma(v8, v8, 0.0f);
                                f32 v10 = At<f32>(G_71013BE960, 0);
                                f32 t5 = __builtin_elementwise_fma(v9, v9, t4);
                                v4f m1;
                                f32 m4;
                                f32 m0;
                                if (!(t5 >= v10)) {
                                    m1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m4 = 0.0f;
                                    m0 = 0.0f;
                                } else {
                                    f64 t6 = __builtin_bit_cast(f64, (u64)t3);
                                    v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v8, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                    v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t7)), vdup_n_f32(0));
                                    v4f t9 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t6, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t7), 1));
                                    v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t6, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t6, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t11 = vcombine_f32(vget_low_f32(vaddq_f32(t10, t8)), vdup_n_f32(0));
                                    v4f t12 = vcombine_f32(vpadd_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
                                    v4f t13 = vcombine_f32(vrsqrte_f32(vget_low_f32(t12)), vdup_n_f32(0));
                                    v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
                                    v4f t15 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
                                    v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
                                    v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                                    v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t17)), vdup_n_f32(0));
                                    v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                                    v4f t20 = vmulxq_laneq_f32(t9, t19, 0);
                                    f32 t21 = vgetq_lane_f32(t20, 2);
                                    f32 t22 = vgetq_lane_f32(t20, 1);
                                    m1 = t20;
                                    m4 = t22;
                                    m0 = t21;
                                }
                                m6 = m1;
                                m8 = m4;
                                m5 = m0;
                            }
                            m10 = m6;
                            m12 = m8;
                            m9 = m5;
                        }
                        v4f m28;
                        f32 m27;
                        f32 m29;
                        f32 m33;
                        v4f m34;
                        f32 m35;
                        f32 m46;
                        f32 m45;
                        f32 m42;
                        v4f m43;
                        f32 m44;
                        f32 m70;
                        f32 m69;
                        v4f m74;
                        v4f m84;
                        f32 m87;
                        f32 m73;
                        f32 m83;
                        f32 m75;
                        f32 m85;
                        f32 m81;
                        f32 m80;
                        u64 m77;
                        u64 m89;
                        u64 m97;
                        if (!(vgetq_lane_f32(m10, 0) == 0.0f)) {
                            goto tail0;
                        }
                        {
                            if (!(m12 == 0.0f)) {
                                goto tail0;
                            }
                            if (!(m9 == 0.0f)) {
                                goto tail0;
                            }
                            m97 = r0;
                            goto tail8;
                        }
                        tail0:;
                        {
                            f64 v11 = At<f64>((void*)v6, 0x28);
                            f64 v12 = At<f64>((void*)v6, 0x120);
                            f64 t23 = v11 - v12;
                            u64 v13 = At<u64>((void*)v1, 0x38);
                            f32 v14 = At<f32>((void*)v13, 0x3C);
                            f32 t24 = (f32)t23;
                            f32 t25 = v14 - t24;
                            u32 t26 = __builtin_bit_cast(u32, t25);
                            v4f m23;
                            f32 m22;
                            f32 m24;
                            if ((u32)(0x7F800000u & (u32)~t26) == 0) {
                                m23 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                                m22 = 0.0f;  // cold
                                m24 = 0.0f;  // cold
                            } else {
                                f64 v15 = At<f64>((void*)v6, 0x38);
                                f64 v16 = At<f64>((void*)v6, 0x130);
                                f64 t27 = v15 - v16;
                                f32 v17 = At<f32>((void*)v13, 0x44);
                                f32 t28 = (f32)t27;
                                f32 t29 = v17 - t28;
                                u32 t30 = __builtin_bit_cast(u32, t29);
                                v4f m19;
                                f32 m18;
                                f32 m20;
                                if ((u32)(0x7F800000u & (u32)~t30) == 0) {
                                    m19 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m18 = 0.0f;
                                    m20 = 0.0f;
                                } else {
                                    f32 t31 = __builtin_elementwise_fma(t25, t25, 0.0f);
                                    f32 v18 = At<f32>(G_71013BE960, 0);
                                    f32 t32 = __builtin_elementwise_fma(t29, t29, t31);
                                    v4f m15;
                                    f32 m14;
                                    f32 m16;
                                    if (!(t32 >= v18)) {
                                        m15 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m14 = 0.0f;
                                        m16 = 0.0f;
                                    } else {
                                        f64 t33 = __builtin_bit_cast(f64, (u64)t30);
                                        v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t25, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
                                        v4f t36 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t33, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t34), 1));
                                        v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t33, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t33, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t38 = vcombine_f32(vget_low_f32(vaddq_f32(t37, t35)), vdup_n_f32(0));
                                        v4f t39 = vcombine_f32(vpadd_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
                                        v4f t40 = vcombine_f32(vrsqrte_f32(vget_low_f32(t39)), vdup_n_f32(0));
                                        v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
                                        v4f t42 = vcombine_f32(vrsqrts_f32(vget_low_f32(t39), vget_low_f32(t41)), vdup_n_f32(0));
                                        v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
                                        v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
                                        v4f t45 = vcombine_f32(vrsqrts_f32(vget_low_f32(t39), vget_low_f32(t44)), vdup_n_f32(0));
                                        v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t45)), vdup_n_f32(0));
                                        v4f t47 = vmulxq_laneq_f32(t36, t46, 0);
                                        f32 t48 = vgetq_lane_f32(t47, 2);
                                        f32 t49 = vgetq_lane_f32(t47, 1);
                                        m15 = t47;
                                        m14 = t49;
                                        m16 = t48;
                                    }
                                    m19 = m15;
                                    m18 = m14;
                                    m20 = m16;
                                }
                                m23 = m19;
                                m22 = m18;
                                m24 = m20;
                            }
                            m28 = m23;
                            m27 = m22;
                            m29 = m24;
                            goto tail1;
                        }
                        tail1:;
                        {
                            if (!(vgetq_lane_f32(m28, 0) == 0.0f)) {
                                m33 = m27;
                                m34 = m28;
                                m35 = m29;
                                goto tail2;
                            }
                            if (!(m27 == 0.0f)) {
                                m33 = m27;
                                m34 = m28;
                                m35 = m29;
                                goto tail2;
                            }
                            if (!(m29 == 0.0f)) {
                                m33 = m27;
                                m34 = m28;
                                m35 = m29;
                                goto tail2;
                            }
                            m97 = r0;
                            goto tail8;
                        }
                        tail2:;
                        {
                            f32 v19 = At<f32>(G_71013BED30, 0);
                            if (!(f0 > v19)) {
                                f32 t50 = m12 * m33;
                                f32 t51 = __builtin_elementwise_fma(vgetq_lane_f32(m10, 0), vgetq_lane_f32(m34, 0), t50);
                                f32 t52 = __builtin_fabsf(f0);
                                f32 t53 = __builtin_elementwise_fma(m9, m35, t51);
                                f32 m40;
                                if (t52 <= v19) {
                                    m40 = f0;
                                } else {
                                    f32 v20 = At<f32>(G_71013BEE04, 0);
                                    f32 v21 = At<f32>(G_71013BEC34, 0);
                                    f32 v22 = At<f32>(G_71013BE478, 0);
                                    f32 v23 = At<f32>(G_71013BEB2C, 0);
                                    f32 t54 = f0 * v20;
                                    f32 t55 = __builtin_bit_cast(f32, (u32)(t54 != t54 ? 0 : t54 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t54 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t54));
                                    f32 t56 = (f32)__builtin_bit_cast(s32, t55);
                                    f32 t57 = __builtin_elementwise_fma(t56, v21, f0);
                                    f32 t58 = t57 + v23;
                                    f32 t59 = v23 - t57;
                                    f32 t60 = t57 + v22;
                                    f32 t61 = t57 + v21;
                                    f32 t62 = (t59 >= 0.0f) ? t60 : t57;
                                    f32 t63 = (t58 >= 0.0f) ? t61 : t62;
                                    m40 = t63;
                                }
                                m46 = m40;
                                m45 = t53;
                                m42 = m33;
                                m43 = m34;
                                m44 = m35;
                                goto tail3;
                            }
                            m70 = v8;
                            m69 = v9;
                            m74 = m34;
                            m73 = m33;
                            m75 = m35;
                            m77 = r0;
                            goto tail5;
                        }
                        tail3:;
                        {
                            f32 t64 = m46 * m46;
                            f32 v24 = At<f32>(G_71013BE5A4, 0);
                            f32 v25 = At<f32>(G_71013BE69C, 0);
                            f32 t65 = __builtin_elementwise_fma(t64, v24, 1.0f);
                            f32 t66 = t64 * t64;
                            f32 t67 = __builtin_elementwise_fma(t66, v25, t65);
                            f32 t68 = t64 * t66;
                            f32 v26 = At<f32>(G_71013BE6E4, 0);
                            f32 t69 = __builtin_elementwise_fma(t68, v26, t67);
                            f32 t70 = t64 * t68;
                            f32 v27 = At<f32>(G_71013BEF78, 0);
                            f32 t71 = -(m45 * m45);
                            f32 t72 = __builtin_elementwise_fma(t70, v27, t69);
                            f32 t73 = m45 * m45;
                            f32 t74 = (m45 >= 0.0f) ? t73 : t71;
                            f32 t75 = t72 * t72;
                            f32 t76 = -(t72 * t72);
                            f32 t77 = (t72 >= 0.0f) ? t75 : t76;
                            f32 t78 = m12 * m12;
                            f32 t79 = __builtin_elementwise_fma(vgetq_lane_f32(m10, 0), vgetq_lane_f32(m10, 0), t78);
                            f32 t80 = m42 * m42;
                            f32 t81 = __builtin_elementwise_fma(vgetq_lane_f32(m43, 0), vgetq_lane_f32(m43, 0), t80);
                            f32 t82 = __builtin_elementwise_fma(m9, m9, t79);
                            f32 t83 = __builtin_elementwise_fma(m44, m44, t81);
                            f32 t84 = t82 * t77;
                            f32 t85 = t83 * t84;
                            f32 m49;
                            f32 m48;
                            v4f m53;
                            f32 m52;
                            f32 m54;
                            u64 m56;
                            if (t74 > t85) {
                                m49 = v8;
                                m48 = v9;
                                m53 = m43;
                                m52 = m42;
                                m54 = m44;
                                m56 = r0;
                            } else {
                                f32 t86 = -(m42 * m9);
                                f32 t87 = __builtin_elementwise_fma(m12, m44, t86);
                                u32 t88 = __builtin_bit_cast(u32, t87);
                                if ((u32)(0x7F800000u & (u32)~t88) == 0) {
                                    goto tail4;  // cold
                                }
                                f32 t89 = -(m44 * vgetq_lane_f32(m10, 0));
                                f32 t90 = __builtin_elementwise_fma(m9, vgetq_lane_f32(m43, 0), t89);
                                u32 t91 = __builtin_bit_cast(u32, t90);
                                if ((u32)(0x7F800000u & (u32)~t91) == 0) {
                                    goto tail4;  // cold
                                }
                                f32 t92 = -(vgetq_lane_f32(m43, 0) * m12);
                                f32 t93 = __builtin_elementwise_fma(vgetq_lane_f32(m10, 0), m42, t92);
                                u32 t94 = __builtin_bit_cast(u32, t93);
                                if ((u32)(0x7F800000u & (u32)~t94) == 0) {
                                    goto tail4;  // cold
                                }
                                f32 t95 = t90 * t90;
                                f32 t96 = __builtin_elementwise_fma(t87, t87, t95);
                                f32 v28 = At<f32>(G_71013BE960, 0);
                                f32 t97 = __builtin_elementwise_fma(t93, t93, t96);
                                if (!(t97 >= v28)) {
                                    goto tail4;  // cold
                                }
                                v4f t98 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t90, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t87, vdupq_n_f32(0), 0), 1);
                                v4f t99 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t93, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t99)), vdup_n_f32(0));
                                At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m10), 0);
                                At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m10), 1);
                                v4f t101 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t99), 0), vreinterpretq_u64_f32(t98), 1));
                                v4f t102 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t98)), vdup_n_f32(0));
                                v4f t103 = vcombine_f32(vget_low_f32(vaddq_f32(t100, t102)), vdup_n_f32(0));
                                v4f t104 = vcombine_f32(vpadd_f32(vget_low_f32(t103), vget_low_f32(t103)), vdup_n_f32(0));
                                v4f t105 = vcombine_f32(vrsqrte_f32(vget_low_f32(t104)), vdup_n_f32(0));
                                v4f t106 = vcombine_f32(vmul_f32(vget_low_f32(t105), vget_low_f32(t105)), vdup_n_f32(0));
                                v4f t107 = vcombine_f32(vrsqrts_f32(vget_low_f32(t104), vget_low_f32(t106)), vdup_n_f32(0));
                                v4f t108 = vcombine_f32(vmul_f32(vget_low_f32(t105), vget_low_f32(t107)), vdup_n_f32(0));
                                v4f t109 = vcombine_f32(vmul_f32(vget_low_f32(t108), vget_low_f32(t108)), vdup_n_f32(0));
                                v4f t110 = vcombine_f32(vrsqrts_f32(vget_low_f32(t104), vget_low_f32(t109)), vdup_n_f32(0));
                                v4f t111 = vcombine_f32(vmul_f32(vget_low_f32(t108), vget_low_f32(t110)), vdup_n_f32(0));
                                v4f t112 = vmulxq_laneq_f32(t101, t111, 0);
                                f32 t113 = -(m12);
                                f32 t114 = t113 * vgetq_lane_f32(t112, 2);
                                f32 t115 = -(m9);
                                f32 t116 = __builtin_elementwise_fma(m9, vgetq_lane_f32(t112, 1), t114);
                                f32 t117 = t115 * vgetq_lane_f32(t112, 0);
                                f32 t118 = -(vgetq_lane_f32(m10, 0));
                                f32 t119 = t118 * vgetq_lane_f32(t112, 1);
                                f32 t120 = __builtin_elementwise_fma(m12, vgetq_lane_f32(t112, 0), t119);
                                f32 t121 = __builtin_elementwise_fma(vgetq_lane_f32(m10, 0), vgetq_lane_f32(t112, 2), t117);
                                f32 r1 = Fn_cosf(f0);
                                u64 v29 = At<u64>(frame, 0x0);
                                u64 v30 = At<u64>(frame, 0x8);
                                f32 t122 = m12 * r1;
                                f32 t123 = m9 * r1;
                                f32 t124 = __builtin_bit_cast(f32, (u32)v29) * r1;
                                f32 r2 = Fn_sinf(f0);
                                u64 xj2_0 = JUNK_X(0);
                                f32 t125 = r2 * t116;
                                f32 t126 = r2 * t121;
                                f32 t127 = r2 * t120;
                                f32 t128 = t124 + t125;
                                f32 t129 = t122 + t126;
                                f32 t130 = t123 + t127;
                                f32 v31 = At<f32>((void*)v6, 0x84);
                                f32 v32 = At<f32>((void*)v6, 0x8C);
                                m49 = v31;
                                m48 = v32;
                                m53 = vsetq_lane_f32(t128, vdupq_n_f32(0), 0);
                                m52 = t129;
                                m54 = t130;
                                m56 = xj2_0;
                            }
                            m70 = m49;
                            m69 = m48;
                            m74 = m53;
                            m73 = m52;
                            m75 = m54;
                            m77 = m56;
                            goto tail5;
                        }
                        tail4:;
                        {
                            m70 = v8;
                            m69 = v9;
                            m74 = vsetq_lane_f32(vgetq_lane_f32(m10, 0), vdupq_n_f32(0), 0);
                            m73 = m12;
                            m75 = m9;
                            m77 = r0;
                            goto tail5;
                        }
                        tail5:;
                        {
                            f32 t131 = m70 * m70;
                            f32 t132 = __builtin_elementwise_fma(m69, m69, t131);
                            f32 m79;
                            if (!(t132 > 0.0f)) {
                                m79 = 0.0f;
                            } else {
                                v4f t133 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                f64 v33 = At<f64>(G_71013BF2E0, 0);
                                v4f t134 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t132, vdupq_n_f32(0), 0), 0), t133, 0);
                                v4f t135 = vcombine_f32(vget_low_f32(vmaxq_f32(t134, vreinterpretq_f32_f64(vsetq_lane_f64(v33, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t136 = vcombine_f32(vrsqrte_f32(vget_low_f32(t135)), vdup_n_f32(0));
                                v4f t137 = vcombine_f32(vmul_f32(vget_low_f32(t136), vget_low_f32(t136)), vdup_n_f32(0));
                                v4f t138 = vcombine_f32(vrsqrts_f32(vget_low_f32(t135), vget_low_f32(t137)), vdup_n_f32(0));
                                v4f t139 = vcombine_f32(vmul_f32(vget_low_f32(t136), vget_low_f32(t138)), vdup_n_f32(0));
                                v4f t140 = vcombine_f32(vmul_f32(vget_low_f32(t139), vget_low_f32(t139)), vdup_n_f32(0));
                                v4f t141 = vcombine_f32(vrsqrts_f32(vget_low_f32(t135), vget_low_f32(t140)), vdup_n_f32(0));
                                v4f t142 = vcombine_f32(vmul_f32(vget_low_f32(t139), vget_low_f32(t141)), vdup_n_f32(0));
                                f32 t143 = t132 * vgetq_lane_f32(t142, 0);
                                m79 = t143;
                            }
                            m84 = m74;
                            m87 = m79;
                            m83 = m73;
                            m85 = m75;
                            m81 = m70;
                            m80 = m69;
                            m89 = m77;
                            goto tail6;
                        }
                        tail6:;
                        {
                            f32 v34 = At<f32>((void*)v6, 0x88);
                            f32 t144 = vgetq_lane_f32(m84, 0) * m87;
                            f32 t145 = m83 * m87;
                            f32 t146 = m85 * m87;
                            f32 t147 = v34 * 0.0f;
                            f32 t148 = t145 + v34;
                            f32 t149 = t144 + t147;
                            f32 t150 = t146 + t147;
                            f32 t151 = __builtin_fabsf(m81 - t149);
                            f32 t152 = __builtin_fabsf(m80 - t150);
                            f32 t153 = __builtin_fabsf(v34 - t148);
                            if (!(((t151 < 1.1920928955078125e-07f) ? t153 < 1.1920928955078125e-07f : 0) ? t152 < 1.1920928955078125e-07f : 0)) {
                                u64 v35 = At<u64>((void*)v6, 0x18);
                                At<f32>((void*)v6, 0x84) = t149;
                                At<f32>((void*)v6, 0x88) = t148;
                                At<f32>((void*)v6, 0x8C) = t150;
                                u64 t154 = (u64)(v35 | 0x40ull);
                                At<u64>((void*)v6, 0x18) = t154;
                            }
                            m97 = m89;
                            goto tail8;
                        }
                        tail8:;
                        m103 = m97;
                    }
                    m109 = m103;
                }
                m115 = m109;
            }
            m122 = m115;
        }
        m129 = m122;
    }
    return m129;
}
